#include "all-declarations-8.h"
//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItReplace::GGS_FixitElementAST_5F_fixItReplace (void) :
mProperty_exp (),
mProperty_errorLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItReplace::GGS_FixitElementAST_5F_fixItReplace (const GGS_FixitElementAST_5F_fixItReplace & inSource) :
mProperty_exp (inSource.mProperty_exp),
mProperty_errorLocation (inSource.mProperty_errorLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItReplace & GGS_FixitElementAST_5F_fixItReplace::operator = (const GGS_FixitElementAST_5F_fixItReplace & inSource) {
  mProperty_exp = inSource.mProperty_exp ;
  mProperty_errorLocation = inSource.mProperty_errorLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItReplace GGS_FixitElementAST_5F_fixItReplace::init_21__21_ (const GGS_SemanticExpressionAST & in_exp,
                                                                                       const GGS_Location & in_errorLocation,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FixitElementAST_5F_fixItReplace result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_exp = in_exp ;
  result.mProperty_errorLocation = in_errorLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST_5F_fixItReplace::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItReplace::GGS_FixitElementAST_5F_fixItReplace (const GGS_SemanticExpressionAST & inOperand0,
                                                                          const GGS_Location & inOperand1) :
mProperty_exp (inOperand0),
mProperty_errorLocation (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementAST_5F_fixItReplace::isValid (void) const {
  return mProperty_exp.isValid () && mProperty_errorLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST_5F_fixItReplace::drop (void) {
  mProperty_exp.drop () ;
  mProperty_errorLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementAST_5F_fixItReplace::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FixitElementAST_fixItReplace" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @FixitElementAST_fixItReplace?
//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItReplace_3F_::GGS_FixitElementAST_5F_fixItReplace_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItReplace_3F_::GGS_FixitElementAST_5F_fixItReplace_3F_ (const GGS_FixitElementAST_5F_fixItReplace & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItReplace_3F_ GGS_FixitElementAST_5F_fixItReplace_3F_::init_nil (void) {
  GGS_FixitElementAST_5F_fixItReplace_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementAST_5F_fixItReplace_3F_::isValid (void) const {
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

bool GGS_FixitElementAST_5F_fixItReplace_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST_5F_fixItReplace_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_FixitElementAST_5F_fixItReplace () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementAST_5F_fixItReplace_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_FixitElementAST_5F_fixItInsertAfter::GGS_FixitElementAST_5F_fixItInsertAfter (void) :
mProperty_exp (),
mProperty_errorLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertAfter::GGS_FixitElementAST_5F_fixItInsertAfter (const GGS_FixitElementAST_5F_fixItInsertAfter & inSource) :
mProperty_exp (inSource.mProperty_exp),
mProperty_errorLocation (inSource.mProperty_errorLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertAfter & GGS_FixitElementAST_5F_fixItInsertAfter::operator = (const GGS_FixitElementAST_5F_fixItInsertAfter & inSource) {
  mProperty_exp = inSource.mProperty_exp ;
  mProperty_errorLocation = inSource.mProperty_errorLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertAfter GGS_FixitElementAST_5F_fixItInsertAfter::init_21__21_ (const GGS_SemanticExpressionAST & in_exp,
                                                                                               const GGS_Location & in_errorLocation,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FixitElementAST_5F_fixItInsertAfter result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_exp = in_exp ;
  result.mProperty_errorLocation = in_errorLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST_5F_fixItInsertAfter::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertAfter::GGS_FixitElementAST_5F_fixItInsertAfter (const GGS_SemanticExpressionAST & inOperand0,
                                                                                  const GGS_Location & inOperand1) :
mProperty_exp (inOperand0),
mProperty_errorLocation (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementAST_5F_fixItInsertAfter::isValid (void) const {
  return mProperty_exp.isValid () && mProperty_errorLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST_5F_fixItInsertAfter::drop (void) {
  mProperty_exp.drop () ;
  mProperty_errorLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementAST_5F_fixItInsertAfter::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FixitElementAST_fixItInsertAfter" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @FixitElementAST_fixItInsertAfter?
//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertAfter_3F_::GGS_FixitElementAST_5F_fixItInsertAfter_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertAfter_3F_::GGS_FixitElementAST_5F_fixItInsertAfter_3F_ (const GGS_FixitElementAST_5F_fixItInsertAfter & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertAfter_3F_ GGS_FixitElementAST_5F_fixItInsertAfter_3F_::init_nil (void) {
  GGS_FixitElementAST_5F_fixItInsertAfter_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementAST_5F_fixItInsertAfter_3F_::isValid (void) const {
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

bool GGS_FixitElementAST_5F_fixItInsertAfter_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST_5F_fixItInsertAfter_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_FixitElementAST_5F_fixItInsertAfter () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementAST_5F_fixItInsertAfter_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_FixitElementAST_5F_fixItInsertBefore::GGS_FixitElementAST_5F_fixItInsertBefore (void) :
mProperty_exp (),
mProperty_errorLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertBefore::GGS_FixitElementAST_5F_fixItInsertBefore (const GGS_FixitElementAST_5F_fixItInsertBefore & inSource) :
mProperty_exp (inSource.mProperty_exp),
mProperty_errorLocation (inSource.mProperty_errorLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertBefore & GGS_FixitElementAST_5F_fixItInsertBefore::operator = (const GGS_FixitElementAST_5F_fixItInsertBefore & inSource) {
  mProperty_exp = inSource.mProperty_exp ;
  mProperty_errorLocation = inSource.mProperty_errorLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertBefore GGS_FixitElementAST_5F_fixItInsertBefore::init_21__21_ (const GGS_SemanticExpressionAST & in_exp,
                                                                                                 const GGS_Location & in_errorLocation,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FixitElementAST_5F_fixItInsertBefore result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_exp = in_exp ;
  result.mProperty_errorLocation = in_errorLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST_5F_fixItInsertBefore::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertBefore::GGS_FixitElementAST_5F_fixItInsertBefore (const GGS_SemanticExpressionAST & inOperand0,
                                                                                    const GGS_Location & inOperand1) :
mProperty_exp (inOperand0),
mProperty_errorLocation (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementAST_5F_fixItInsertBefore::isValid (void) const {
  return mProperty_exp.isValid () && mProperty_errorLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST_5F_fixItInsertBefore::drop (void) {
  mProperty_exp.drop () ;
  mProperty_errorLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementAST_5F_fixItInsertBefore::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FixitElementAST_fixItInsertBefore" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @FixitElementAST_fixItInsertBefore?
//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertBefore_3F_::GGS_FixitElementAST_5F_fixItInsertBefore_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertBefore_3F_::GGS_FixitElementAST_5F_fixItInsertBefore_3F_ (const GGS_FixitElementAST_5F_fixItInsertBefore & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertBefore_3F_ GGS_FixitElementAST_5F_fixItInsertBefore_3F_::init_nil (void) {
  GGS_FixitElementAST_5F_fixItInsertBefore_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementAST_5F_fixItInsertBefore_3F_::isValid (void) const {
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

bool GGS_FixitElementAST_5F_fixItInsertBefore_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST_5F_fixItInsertBefore_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_FixitElementAST_5F_fixItInsertBefore () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementAST_5F_fixItInsertBefore_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_FixitElementForGeneration_5F_fixItReplace::GGS_FixitElementForGeneration_5F_fixItReplace (void) :
mProperty_exp () {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItReplace::GGS_FixitElementForGeneration_5F_fixItReplace (const GGS_FixitElementForGeneration_5F_fixItReplace & inSource) :
mProperty_exp (inSource.mProperty_exp) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItReplace & GGS_FixitElementForGeneration_5F_fixItReplace::operator = (const GGS_FixitElementForGeneration_5F_fixItReplace & inSource) {
  mProperty_exp = inSource.mProperty_exp ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItReplace GGS_FixitElementForGeneration_5F_fixItReplace::init_21_ (const GGS_SemanticExpressionForGeneration & in_exp,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FixitElementForGeneration_5F_fixItReplace result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_exp = in_exp ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration_5F_fixItReplace::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItReplace::GGS_FixitElementForGeneration_5F_fixItReplace (const GGS_SemanticExpressionForGeneration & inOperand0) :
mProperty_exp (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementForGeneration_5F_fixItReplace::isValid (void) const {
  return mProperty_exp.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration_5F_fixItReplace::drop (void) {
  mProperty_exp.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementForGeneration_5F_fixItReplace::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FixitElementForGeneration_fixItReplace" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @FixitElementForGeneration_fixItReplace?
//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItReplace_3F_::GGS_FixitElementForGeneration_5F_fixItReplace_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItReplace_3F_::GGS_FixitElementForGeneration_5F_fixItReplace_3F_ (const GGS_FixitElementForGeneration_5F_fixItReplace & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItReplace_3F_ GGS_FixitElementForGeneration_5F_fixItReplace_3F_::init_nil (void) {
  GGS_FixitElementForGeneration_5F_fixItReplace_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementForGeneration_5F_fixItReplace_3F_::isValid (void) const {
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

bool GGS_FixitElementForGeneration_5F_fixItReplace_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration_5F_fixItReplace_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_FixitElementForGeneration_5F_fixItReplace () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementForGeneration_5F_fixItReplace_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_FixitElementForGeneration_5F_fixItInsertBefore::GGS_FixitElementForGeneration_5F_fixItInsertBefore (void) :
mProperty_exp () {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertBefore::GGS_FixitElementForGeneration_5F_fixItInsertBefore (const GGS_FixitElementForGeneration_5F_fixItInsertBefore & inSource) :
mProperty_exp (inSource.mProperty_exp) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertBefore & GGS_FixitElementForGeneration_5F_fixItInsertBefore::operator = (const GGS_FixitElementForGeneration_5F_fixItInsertBefore & inSource) {
  mProperty_exp = inSource.mProperty_exp ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertBefore GGS_FixitElementForGeneration_5F_fixItInsertBefore::init_21_ (const GGS_SemanticExpressionForGeneration & in_exp,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FixitElementForGeneration_5F_fixItInsertBefore result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_exp = in_exp ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration_5F_fixItInsertBefore::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertBefore::GGS_FixitElementForGeneration_5F_fixItInsertBefore (const GGS_SemanticExpressionForGeneration & inOperand0) :
mProperty_exp (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementForGeneration_5F_fixItInsertBefore::isValid (void) const {
  return mProperty_exp.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration_5F_fixItInsertBefore::drop (void) {
  mProperty_exp.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementForGeneration_5F_fixItInsertBefore::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FixitElementForGeneration_fixItInsertBefore" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @FixitElementForGeneration_fixItInsertBefore?
//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_::GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_::GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ (const GGS_FixitElementForGeneration_5F_fixItInsertBefore & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_::init_nil (void) {
  GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_::isValid (void) const {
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

bool GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_FixitElementForGeneration_5F_fixItInsertBefore () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_FixitElementForGeneration_5F_fixItInsertAfter::GGS_FixitElementForGeneration_5F_fixItInsertAfter (void) :
mProperty_exp () {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertAfter::GGS_FixitElementForGeneration_5F_fixItInsertAfter (const GGS_FixitElementForGeneration_5F_fixItInsertAfter & inSource) :
mProperty_exp (inSource.mProperty_exp) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertAfter & GGS_FixitElementForGeneration_5F_fixItInsertAfter::operator = (const GGS_FixitElementForGeneration_5F_fixItInsertAfter & inSource) {
  mProperty_exp = inSource.mProperty_exp ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertAfter GGS_FixitElementForGeneration_5F_fixItInsertAfter::init_21_ (const GGS_SemanticExpressionForGeneration & in_exp,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FixitElementForGeneration_5F_fixItInsertAfter result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_exp = in_exp ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration_5F_fixItInsertAfter::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertAfter::GGS_FixitElementForGeneration_5F_fixItInsertAfter (const GGS_SemanticExpressionForGeneration & inOperand0) :
mProperty_exp (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementForGeneration_5F_fixItInsertAfter::isValid (void) const {
  return mProperty_exp.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration_5F_fixItInsertAfter::drop (void) {
  mProperty_exp.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementForGeneration_5F_fixItInsertAfter::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FixitElementForGeneration_fixItInsertAfter" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @FixitElementForGeneration_fixItInsertAfter?
//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_::GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_::GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ (const GGS_FixitElementForGeneration_5F_fixItInsertAfter & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_::init_nil (void) {
  GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_::isValid (void) const {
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

bool GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_FixitElementForGeneration_5F_fixItInsertAfter () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AssignmentSupplementAST_5F_property::GGS_AssignmentSupplementAST_5F_property (void) :
mProperty_name () {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_property::GGS_AssignmentSupplementAST_5F_property (const GGS_AssignmentSupplementAST_5F_property & inSource) :
mProperty_name (inSource.mProperty_name) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_property & GGS_AssignmentSupplementAST_5F_property::operator = (const GGS_AssignmentSupplementAST_5F_property & inSource) {
  mProperty_name = inSource.mProperty_name ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_property GGS_AssignmentSupplementAST_5F_property::init_21_ (const GGS_LocatedString & in_name,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AssignmentSupplementAST_5F_property result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_name = in_name ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementAST_5F_property::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_property::GGS_AssignmentSupplementAST_5F_property (const GGS_LocatedString & inOperand0) :
mProperty_name (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssignmentSupplementAST_5F_property::isValid (void) const {
  return mProperty_name.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementAST_5F_property::drop (void) {
  mProperty_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementAST_5F_property::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AssignmentSupplementAST_property" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AssignmentSupplementAST_property?
//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_property_3F_::GGS_AssignmentSupplementAST_5F_property_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_property_3F_::GGS_AssignmentSupplementAST_5F_property_3F_ (const GGS_AssignmentSupplementAST_5F_property & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_property_3F_ GGS_AssignmentSupplementAST_5F_property_3F_::init_nil (void) {
  GGS_AssignmentSupplementAST_5F_property_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssignmentSupplementAST_5F_property_3F_::isValid (void) const {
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

bool GGS_AssignmentSupplementAST_5F_property_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementAST_5F_property_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AssignmentSupplementAST_5F_property () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementAST_5F_property_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AssignmentSupplementAST_5F_subcript::GGS_AssignmentSupplementAST_5F_subcript (void) :
mProperty_subscriptArgs (),
mProperty_errorLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_subcript::GGS_AssignmentSupplementAST_5F_subcript (const GGS_AssignmentSupplementAST_5F_subcript & inSource) :
mProperty_subscriptArgs (inSource.mProperty_subscriptArgs),
mProperty_errorLocation (inSource.mProperty_errorLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_subcript & GGS_AssignmentSupplementAST_5F_subcript::operator = (const GGS_AssignmentSupplementAST_5F_subcript & inSource) {
  mProperty_subscriptArgs = inSource.mProperty_subscriptArgs ;
  mProperty_errorLocation = inSource.mProperty_errorLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_subcript GGS_AssignmentSupplementAST_5F_subcript::init_21__21_ (const GGS__5B_ActualOutputArgumentAST_5D_ & in_subscriptArgs,
                                                                                               const GGS_Location & in_errorLocation,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AssignmentSupplementAST_5F_subcript result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_subscriptArgs = in_subscriptArgs ;
  result.mProperty_errorLocation = in_errorLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementAST_5F_subcript::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_subcript::GGS_AssignmentSupplementAST_5F_subcript (const GGS__5B_ActualOutputArgumentAST_5D_ & inOperand0,
                                                                                  const GGS_Location & inOperand1) :
mProperty_subscriptArgs (inOperand0),
mProperty_errorLocation (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssignmentSupplementAST_5F_subcript::isValid (void) const {
  return mProperty_subscriptArgs.isValid () && mProperty_errorLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementAST_5F_subcript::drop (void) {
  mProperty_subscriptArgs.drop () ;
  mProperty_errorLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementAST_5F_subcript::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AssignmentSupplementAST_subcript" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AssignmentSupplementAST_subcript?
//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_subcript_3F_::GGS_AssignmentSupplementAST_5F_subcript_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_subcript_3F_::GGS_AssignmentSupplementAST_5F_subcript_3F_ (const GGS_AssignmentSupplementAST_5F_subcript & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_subcript_3F_ GGS_AssignmentSupplementAST_5F_subcript_3F_::init_nil (void) {
  GGS_AssignmentSupplementAST_5F_subcript_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssignmentSupplementAST_5F_subcript_3F_::isValid (void) const {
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

bool GGS_AssignmentSupplementAST_5F_subcript_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementAST_5F_subcript_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AssignmentSupplementAST_5F_subcript () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementAST_5F_subcript_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AssignmentSupplementIR_5F_property::GGS_AssignmentSupplementIR_5F_property (void) :
mProperty_name () {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_property::GGS_AssignmentSupplementIR_5F_property (const GGS_AssignmentSupplementIR_5F_property & inSource) :
mProperty_name (inSource.mProperty_name) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_property & GGS_AssignmentSupplementIR_5F_property::operator = (const GGS_AssignmentSupplementIR_5F_property & inSource) {
  mProperty_name = inSource.mProperty_name ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_property GGS_AssignmentSupplementIR_5F_property::init_21_ (const GGS_String & in_name,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AssignmentSupplementIR_5F_property result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_name = in_name ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementIR_5F_property::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_property::GGS_AssignmentSupplementIR_5F_property (const GGS_String & inOperand0) :
mProperty_name (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssignmentSupplementIR_5F_property::isValid (void) const {
  return mProperty_name.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementIR_5F_property::drop (void) {
  mProperty_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementIR_5F_property::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AssignmentSupplementIR_property" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AssignmentSupplementIR_property?
//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_property_3F_::GGS_AssignmentSupplementIR_5F_property_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_property_3F_::GGS_AssignmentSupplementIR_5F_property_3F_ (const GGS_AssignmentSupplementIR_5F_property & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_property_3F_ GGS_AssignmentSupplementIR_5F_property_3F_::init_nil (void) {
  GGS_AssignmentSupplementIR_5F_property_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssignmentSupplementIR_5F_property_3F_::isValid (void) const {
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

bool GGS_AssignmentSupplementIR_5F_property_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementIR_5F_property_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AssignmentSupplementIR_5F_property () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementIR_5F_property_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AssignmentSupplementIR_5F_subcript::GGS_AssignmentSupplementIR_5F_subcript (void) :
mProperty_expressions (),
mProperty_subcriptSignature () {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_subcript::GGS_AssignmentSupplementIR_5F_subcript (const GGS_AssignmentSupplementIR_5F_subcript & inSource) :
mProperty_expressions (inSource.mProperty_expressions),
mProperty_subcriptSignature (inSource.mProperty_subcriptSignature) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_subcript & GGS_AssignmentSupplementIR_5F_subcript::operator = (const GGS_AssignmentSupplementIR_5F_subcript & inSource) {
  mProperty_expressions = inSource.mProperty_expressions ;
  mProperty_subcriptSignature = inSource.mProperty_subcriptSignature ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_subcript GGS_AssignmentSupplementIR_5F_subcript::init_21__21_ (const GGS__5B_CollectionValueElementForGeneration_5D_ & in_expressions,
                                                                                             const GGS_String & in_subcriptSignature,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AssignmentSupplementIR_5F_subcript result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_expressions = in_expressions ;
  result.mProperty_subcriptSignature = in_subcriptSignature ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementIR_5F_subcript::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_subcript::GGS_AssignmentSupplementIR_5F_subcript (const GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand0,
                                                                                const GGS_String & inOperand1) :
mProperty_expressions (inOperand0),
mProperty_subcriptSignature (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssignmentSupplementIR_5F_subcript::isValid (void) const {
  return mProperty_expressions.isValid () && mProperty_subcriptSignature.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementIR_5F_subcript::drop (void) {
  mProperty_expressions.drop () ;
  mProperty_subcriptSignature.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementIR_5F_subcript::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AssignmentSupplementIR_subcript" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AssignmentSupplementIR_subcript?
//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_subcript_3F_::GGS_AssignmentSupplementIR_5F_subcript_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_subcript_3F_::GGS_AssignmentSupplementIR_5F_subcript_3F_ (const GGS_AssignmentSupplementIR_5F_subcript & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_subcript_3F_ GGS_AssignmentSupplementIR_5F_subcript_3F_::init_nil (void) {
  GGS_AssignmentSupplementIR_5F_subcript_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssignmentSupplementIR_5F_subcript_3F_::isValid (void) const {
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

bool GGS_AssignmentSupplementIR_5F_subcript_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementIR_5F_subcript_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AssignmentSupplementIR_5F_subcript () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementIR_5F_subcript_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexicalStyleMap_5F_element::GGS_LexicalStyleMap_5F_element (void) :
mProperty_lkey (),
mProperty_mComment (),
mProperty_mStyleIndex () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalStyleMap_5F_element::GGS_LexicalStyleMap_5F_element (const GGS_LexicalStyleMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mComment (inSource.mProperty_mComment),
mProperty_mStyleIndex (inSource.mProperty_mStyleIndex) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalStyleMap_5F_element & GGS_LexicalStyleMap_5F_element::operator = (const GGS_LexicalStyleMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mComment = inSource.mProperty_mComment ;
  mProperty_mStyleIndex = inSource.mProperty_mStyleIndex ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalStyleMap_5F_element GGS_LexicalStyleMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                 const GGS_LocatedString & in_mComment,
                                                                                 const GGS_U_33__32_ & in_mStyleIndex,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalStyleMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mComment = in_mComment ;
  result.mProperty_mStyleIndex = in_mStyleIndex ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalStyleMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalStyleMap_5F_element::GGS_LexicalStyleMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                const GGS_LocatedString & inOperand1,
                                                                const GGS_U_33__32_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mComment (inOperand1),
mProperty_mStyleIndex (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalStyleMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mComment.isValid () && mProperty_mStyleIndex.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalStyleMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mComment.drop () ;
  mProperty_mStyleIndex.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalStyleMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalStyleMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexicalStyleMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LexicalStyleMap_5F_element_3F_::GGS_LexicalStyleMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalStyleMap_5F_element_3F_::GGS_LexicalStyleMap_5F_element_3F_ (const GGS_LexicalStyleMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalStyleMap_5F_element_3F_ GGS_LexicalStyleMap_5F_element_3F_::init_nil (void) {
  GGS_LexicalStyleMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalStyleMap_5F_element_3F_::isValid (void) const {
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

bool GGS_LexicalStyleMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalStyleMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexicalStyleMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalStyleMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ReadSubscriptMap_5F_element::GGS_ReadSubscriptMap_5F_element (void) :
mProperty_lkey (),
mProperty_argumentTypeList (),
mProperty_valueType () {
}

//--------------------------------------------------------------------------------------------------

GGS_ReadSubscriptMap_5F_element::GGS_ReadSubscriptMap_5F_element (const GGS_ReadSubscriptMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_argumentTypeList (inSource.mProperty_argumentTypeList),
mProperty_valueType (inSource.mProperty_valueType) {
}

//--------------------------------------------------------------------------------------------------

GGS_ReadSubscriptMap_5F_element & GGS_ReadSubscriptMap_5F_element::operator = (const GGS_ReadSubscriptMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_argumentTypeList = inSource.mProperty_argumentTypeList ;
  mProperty_valueType = inSource.mProperty_valueType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ReadSubscriptMap_5F_element GGS_ReadSubscriptMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                   const GGS__5B_FunctionSignatureElement_5D_ & in_argumentTypeList,
                                                                                   const GGS_UnifiedTypeMapEntry & in_valueType,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ReadSubscriptMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_argumentTypeList = in_argumentTypeList ;
  result.mProperty_valueType = in_valueType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ReadSubscriptMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ReadSubscriptMap_5F_element::GGS_ReadSubscriptMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                  const GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
                                                                  const GGS_UnifiedTypeMapEntry & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_argumentTypeList (inOperand1),
mProperty_valueType (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ReadSubscriptMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_argumentTypeList.isValid () && mProperty_valueType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ReadSubscriptMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_argumentTypeList.drop () ;
  mProperty_valueType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ReadSubscriptMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ReadSubscriptMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ReadSubscriptMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ReadSubscriptMap_5F_element_3F_::GGS_ReadSubscriptMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ReadSubscriptMap_5F_element_3F_::GGS_ReadSubscriptMap_5F_element_3F_ (const GGS_ReadSubscriptMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ReadSubscriptMap_5F_element_3F_ GGS_ReadSubscriptMap_5F_element_3F_::init_nil (void) {
  GGS_ReadSubscriptMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ReadSubscriptMap_5F_element_3F_::isValid (void) const {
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

bool GGS_ReadSubscriptMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ReadSubscriptMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ReadSubscriptMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ReadSubscriptMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_WriteSubscriptMap_5F_element::GGS_WriteSubscriptMap_5F_element (void) :
mProperty_lkey (),
mProperty_argumentTypeList (),
mProperty_valueType () {
}

//--------------------------------------------------------------------------------------------------

GGS_WriteSubscriptMap_5F_element::GGS_WriteSubscriptMap_5F_element (const GGS_WriteSubscriptMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_argumentTypeList (inSource.mProperty_argumentTypeList),
mProperty_valueType (inSource.mProperty_valueType) {
}

//--------------------------------------------------------------------------------------------------

GGS_WriteSubscriptMap_5F_element & GGS_WriteSubscriptMap_5F_element::operator = (const GGS_WriteSubscriptMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_argumentTypeList = inSource.mProperty_argumentTypeList ;
  mProperty_valueType = inSource.mProperty_valueType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_WriteSubscriptMap_5F_element GGS_WriteSubscriptMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                     const GGS__5B_FunctionSignatureElement_5D_ & in_argumentTypeList,
                                                                                     const GGS_UnifiedTypeMapEntry & in_valueType,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_WriteSubscriptMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_argumentTypeList = in_argumentTypeList ;
  result.mProperty_valueType = in_valueType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WriteSubscriptMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_WriteSubscriptMap_5F_element::GGS_WriteSubscriptMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                    const GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
                                                                    const GGS_UnifiedTypeMapEntry & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_argumentTypeList (inOperand1),
mProperty_valueType (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_WriteSubscriptMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_argumentTypeList.isValid () && mProperty_valueType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WriteSubscriptMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_argumentTypeList.drop () ;
  mProperty_valueType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_WriteSubscriptMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@WriteSubscriptMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @WriteSubscriptMap_element?
//--------------------------------------------------------------------------------------------------

GGS_WriteSubscriptMap_5F_element_3F_::GGS_WriteSubscriptMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_WriteSubscriptMap_5F_element_3F_::GGS_WriteSubscriptMap_5F_element_3F_ (const GGS_WriteSubscriptMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_WriteSubscriptMap_5F_element_3F_ GGS_WriteSubscriptMap_5F_element_3F_::init_nil (void) {
  GGS_WriteSubscriptMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_WriteSubscriptMap_5F_element_3F_::isValid (void) const {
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

bool GGS_WriteSubscriptMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WriteSubscriptMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_WriteSubscriptMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_WriteSubscriptMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_UselessEntityLocationMap_5F_element::GGS_UselessEntityLocationMap_5F_element (void) :
mProperty_lkey (),
mProperty_mUnusedEntityName (),
mProperty_mLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_UselessEntityLocationMap_5F_element::GGS_UselessEntityLocationMap_5F_element (const GGS_UselessEntityLocationMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mUnusedEntityName (inSource.mProperty_mUnusedEntityName),
mProperty_mLocation (inSource.mProperty_mLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_UselessEntityLocationMap_5F_element & GGS_UselessEntityLocationMap_5F_element::operator = (const GGS_UselessEntityLocationMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mUnusedEntityName = inSource.mProperty_mUnusedEntityName ;
  mProperty_mLocation = inSource.mProperty_mLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_UselessEntityLocationMap_5F_element GGS_UselessEntityLocationMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                   const GGS_String & in_mUnusedEntityName,
                                                                                                   const GGS_Location & in_mLocation,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UselessEntityLocationMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mUnusedEntityName = in_mUnusedEntityName ;
  result.mProperty_mLocation = in_mLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UselessEntityLocationMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_UselessEntityLocationMap_5F_element::GGS_UselessEntityLocationMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                                  const GGS_String & inOperand1,
                                                                                  const GGS_Location & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mUnusedEntityName (inOperand1),
mProperty_mLocation (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_UselessEntityLocationMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mUnusedEntityName.isValid () && mProperty_mLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UselessEntityLocationMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mUnusedEntityName.drop () ;
  mProperty_mLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_UselessEntityLocationMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@UselessEntityLocationMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @UselessEntityLocationMap_element?
//--------------------------------------------------------------------------------------------------

GGS_UselessEntityLocationMap_5F_element_3F_::GGS_UselessEntityLocationMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_UselessEntityLocationMap_5F_element_3F_::GGS_UselessEntityLocationMap_5F_element_3F_ (const GGS_UselessEntityLocationMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_UselessEntityLocationMap_5F_element_3F_ GGS_UselessEntityLocationMap_5F_element_3F_::init_nil (void) {
  GGS_UselessEntityLocationMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_UselessEntityLocationMap_5F_element_3F_::isValid (void) const {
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

bool GGS_UselessEntityLocationMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UselessEntityLocationMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_UselessEntityLocationMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_UselessEntityLocationMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_HeaderCompositionMap_5F_element::GGS_HeaderCompositionMap_5F_element (void) :
mProperty_lkey (),
mProperty_mInclusion (),
mProperty_mHeaderString () {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderCompositionMap_5F_element::GGS_HeaderCompositionMap_5F_element (const GGS_HeaderCompositionMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mInclusion (inSource.mProperty_mInclusion),
mProperty_mHeaderString (inSource.mProperty_mHeaderString) {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderCompositionMap_5F_element & GGS_HeaderCompositionMap_5F_element::operator = (const GGS_HeaderCompositionMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mInclusion = inSource.mProperty_mInclusion ;
  mProperty_mHeaderString = inSource.mProperty_mHeaderString ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_HeaderCompositionMap_5F_element GGS_HeaderCompositionMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                           const GGS_StringSet & in_mInclusion,
                                                                                           const GGS_String & in_mHeaderString,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_HeaderCompositionMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mInclusion = in_mInclusion ;
  result.mProperty_mHeaderString = in_mHeaderString ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_HeaderCompositionMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderCompositionMap_5F_element::GGS_HeaderCompositionMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                          const GGS_StringSet & inOperand1,
                                                                          const GGS_String & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mInclusion (inOperand1),
mProperty_mHeaderString (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_HeaderCompositionMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mInclusion.isValid () && mProperty_mHeaderString.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_HeaderCompositionMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mInclusion.drop () ;
  mProperty_mHeaderString.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_HeaderCompositionMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@HeaderCompositionMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @HeaderCompositionMap_element?
//--------------------------------------------------------------------------------------------------

GGS_HeaderCompositionMap_5F_element_3F_::GGS_HeaderCompositionMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderCompositionMap_5F_element_3F_::GGS_HeaderCompositionMap_5F_element_3F_ (const GGS_HeaderCompositionMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderCompositionMap_5F_element_3F_ GGS_HeaderCompositionMap_5F_element_3F_::init_nil (void) {
  GGS_HeaderCompositionMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_HeaderCompositionMap_5F_element_3F_::isValid (void) const {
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

bool GGS_HeaderCompositionMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_HeaderCompositionMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_HeaderCompositionMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_HeaderCompositionMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_HeaderRepartitionMap_5F_element::GGS_HeaderRepartitionMap_5F_element (void) :
mProperty_lkey (),
mProperty_mHeaderFileName () {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderRepartitionMap_5F_element::GGS_HeaderRepartitionMap_5F_element (const GGS_HeaderRepartitionMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mHeaderFileName (inSource.mProperty_mHeaderFileName) {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderRepartitionMap_5F_element & GGS_HeaderRepartitionMap_5F_element::operator = (const GGS_HeaderRepartitionMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mHeaderFileName = inSource.mProperty_mHeaderFileName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_HeaderRepartitionMap_5F_element GGS_HeaderRepartitionMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                       const GGS_String & in_mHeaderFileName,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_HeaderRepartitionMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mHeaderFileName = in_mHeaderFileName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_HeaderRepartitionMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderRepartitionMap_5F_element::GGS_HeaderRepartitionMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                          const GGS_String & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mHeaderFileName (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_HeaderRepartitionMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mHeaderFileName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_HeaderRepartitionMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mHeaderFileName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_HeaderRepartitionMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@HeaderRepartitionMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @HeaderRepartitionMap_element?
//--------------------------------------------------------------------------------------------------

GGS_HeaderRepartitionMap_5F_element_3F_::GGS_HeaderRepartitionMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderRepartitionMap_5F_element_3F_::GGS_HeaderRepartitionMap_5F_element_3F_ (const GGS_HeaderRepartitionMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderRepartitionMap_5F_element_3F_ GGS_HeaderRepartitionMap_5F_element_3F_::init_nil (void) {
  GGS_HeaderRepartitionMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_HeaderRepartitionMap_5F_element_3F_::isValid (void) const {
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

bool GGS_HeaderRepartitionMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_HeaderRepartitionMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_HeaderRepartitionMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_HeaderRepartitionMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexicalExplicitTokenListMap_5F_element::GGS_LexicalExplicitTokenListMap_5F_element (void) :
mProperty_lkey (),
mProperty_mTerminal (),
mProperty_atomicSelection () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMap_5F_element::GGS_LexicalExplicitTokenListMap_5F_element (const GGS_LexicalExplicitTokenListMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mTerminal (inSource.mProperty_mTerminal),
mProperty_atomicSelection (inSource.mProperty_atomicSelection) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMap_5F_element & GGS_LexicalExplicitTokenListMap_5F_element::operator = (const GGS_LexicalExplicitTokenListMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mTerminal = inSource.mProperty_mTerminal ;
  mProperty_atomicSelection = inSource.mProperty_atomicSelection ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalExplicitTokenListMap_5F_element GGS_LexicalExplicitTokenListMap_5F_element::init_21__21__21_atomicSelection (const GGS_LocatedString & in_lkey,
                                                                                                                        const GGS_LocatedString & in_mTerminal,
                                                                                                                        const GGS_Bool & in_atomicSelection,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalExplicitTokenListMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mTerminal = in_mTerminal ;
  result.mProperty_atomicSelection = in_atomicSelection ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalExplicitTokenListMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMap_5F_element::GGS_LexicalExplicitTokenListMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                                        const GGS_LocatedString & inOperand1,
                                                                                        const GGS_Bool & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mTerminal (inOperand1),
mProperty_atomicSelection (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalExplicitTokenListMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mTerminal.isValid () && mProperty_atomicSelection.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalExplicitTokenListMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mTerminal.drop () ;
  mProperty_atomicSelection.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalExplicitTokenListMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalExplicitTokenListMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexicalExplicitTokenListMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMap_5F_element_3F_::GGS_LexicalExplicitTokenListMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMap_5F_element_3F_::GGS_LexicalExplicitTokenListMap_5F_element_3F_ (const GGS_LexicalExplicitTokenListMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMap_5F_element_3F_ GGS_LexicalExplicitTokenListMap_5F_element_3F_::init_nil (void) {
  GGS_LexicalExplicitTokenListMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalExplicitTokenListMap_5F_element_3F_::isValid (void) const {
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

bool GGS_LexicalExplicitTokenListMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalExplicitTokenListMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexicalExplicitTokenListMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalExplicitTokenListMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexicalExplicitTokenListMapMap_5F_element::GGS_LexicalExplicitTokenListMapMap_5F_element (void) :
mProperty_lkey (),
mProperty_mExplicitTokenListMap (),
mProperty_mTokenSortedList (),
mProperty_mShouldBeGenerated () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMapMap_5F_element::GGS_LexicalExplicitTokenListMapMap_5F_element (const GGS_LexicalExplicitTokenListMapMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mExplicitTokenListMap (inSource.mProperty_mExplicitTokenListMap),
mProperty_mTokenSortedList (inSource.mProperty_mTokenSortedList),
mProperty_mShouldBeGenerated (inSource.mProperty_mShouldBeGenerated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMapMap_5F_element & GGS_LexicalExplicitTokenListMapMap_5F_element::operator = (const GGS_LexicalExplicitTokenListMapMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mExplicitTokenListMap = inSource.mProperty_mExplicitTokenListMap ;
  mProperty_mTokenSortedList = inSource.mProperty_mTokenSortedList ;
  mProperty_mShouldBeGenerated = inSource.mProperty_mShouldBeGenerated ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalExplicitTokenListMapMap_5F_element GGS_LexicalExplicitTokenListMapMap_5F_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                   const GGS_LexicalExplicitTokenListMap & in_mExplicitTokenListMap,
                                                                                                                   const GGS_SortedTokenArray & in_mTokenSortedList,
                                                                                                                   const GGS_Bool & in_mShouldBeGenerated,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalExplicitTokenListMapMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mExplicitTokenListMap = in_mExplicitTokenListMap ;
  result.mProperty_mTokenSortedList = in_mTokenSortedList ;
  result.mProperty_mShouldBeGenerated = in_mShouldBeGenerated ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalExplicitTokenListMapMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMapMap_5F_element::GGS_LexicalExplicitTokenListMapMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                                              const GGS_LexicalExplicitTokenListMap & inOperand1,
                                                                                              const GGS_SortedTokenArray & inOperand2,
                                                                                              const GGS_Bool & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mExplicitTokenListMap (inOperand1),
mProperty_mTokenSortedList (inOperand2),
mProperty_mShouldBeGenerated (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalExplicitTokenListMapMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mExplicitTokenListMap.isValid () && mProperty_mTokenSortedList.isValid () && mProperty_mShouldBeGenerated.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalExplicitTokenListMapMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mExplicitTokenListMap.drop () ;
  mProperty_mTokenSortedList.drop () ;
  mProperty_mShouldBeGenerated.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalExplicitTokenListMapMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalExplicitTokenListMapMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexicalExplicitTokenListMapMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMapMap_5F_element_3F_::GGS_LexicalExplicitTokenListMapMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMapMap_5F_element_3F_::GGS_LexicalExplicitTokenListMapMap_5F_element_3F_ (const GGS_LexicalExplicitTokenListMapMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitTokenListMapMap_5F_element_3F_ GGS_LexicalExplicitTokenListMapMap_5F_element_3F_::init_nil (void) {
  GGS_LexicalExplicitTokenListMapMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalExplicitTokenListMapMap_5F_element_3F_::isValid (void) const {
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

bool GGS_LexicalExplicitTokenListMapMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalExplicitTokenListMapMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexicalExplicitTokenListMapMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalExplicitTokenListMapMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexicalMessageMap_5F_element::GGS_LexicalMessageMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLexicalMessage (),
mProperty_mMessageIsUsed () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalMessageMap_5F_element::GGS_LexicalMessageMap_5F_element (const GGS_LexicalMessageMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLexicalMessage (inSource.mProperty_mLexicalMessage),
mProperty_mMessageIsUsed (inSource.mProperty_mMessageIsUsed) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalMessageMap_5F_element & GGS_LexicalMessageMap_5F_element::operator = (const GGS_LexicalMessageMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLexicalMessage = inSource.mProperty_mLexicalMessage ;
  mProperty_mMessageIsUsed = inSource.mProperty_mMessageIsUsed ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalMessageMap_5F_element GGS_LexicalMessageMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                     const GGS_LocatedString & in_mLexicalMessage,
                                                                                     const GGS_Bool & in_mMessageIsUsed,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalMessageMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLexicalMessage = in_mLexicalMessage ;
  result.mProperty_mMessageIsUsed = in_mMessageIsUsed ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalMessageMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalMessageMap_5F_element::GGS_LexicalMessageMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                    const GGS_LocatedString & inOperand1,
                                                                    const GGS_Bool & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mLexicalMessage (inOperand1),
mProperty_mMessageIsUsed (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalMessageMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLexicalMessage.isValid () && mProperty_mMessageIsUsed.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalMessageMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLexicalMessage.drop () ;
  mProperty_mMessageIsUsed.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalMessageMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalMessageMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexicalMessageMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LexicalMessageMap_5F_element_3F_::GGS_LexicalMessageMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalMessageMap_5F_element_3F_::GGS_LexicalMessageMap_5F_element_3F_ (const GGS_LexicalMessageMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalMessageMap_5F_element_3F_ GGS_LexicalMessageMap_5F_element_3F_::init_nil (void) {
  GGS_LexicalMessageMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalMessageMap_5F_element_3F_::isValid (void) const {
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

bool GGS_LexicalMessageMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalMessageMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexicalMessageMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalMessageMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexicalFunctionMap_5F_element::GGS_LexicalFunctionMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLexicalTypeList (),
mProperty_mReturnedLexicalType () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalFunctionMap_5F_element::GGS_LexicalFunctionMap_5F_element (const GGS_LexicalFunctionMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLexicalTypeList (inSource.mProperty_mLexicalTypeList),
mProperty_mReturnedLexicalType (inSource.mProperty_mReturnedLexicalType) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalFunctionMap_5F_element & GGS_LexicalFunctionMap_5F_element::operator = (const GGS_LexicalFunctionMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLexicalTypeList = inSource.mProperty_mLexicalTypeList ;
  mProperty_mReturnedLexicalType = inSource.mProperty_mReturnedLexicalType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalFunctionMap_5F_element GGS_LexicalFunctionMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                       const GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & in_mLexicalTypeList,
                                                                                       const GGS_LexicalTypeEnum & in_mReturnedLexicalType,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalFunctionMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLexicalTypeList = in_mLexicalTypeList ;
  result.mProperty_mReturnedLexicalType = in_mReturnedLexicalType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalFunctionMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalFunctionMap_5F_element::GGS_LexicalFunctionMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                      const GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & inOperand1,
                                                                      const GGS_LexicalTypeEnum & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mLexicalTypeList (inOperand1),
mProperty_mReturnedLexicalType (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalFunctionMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLexicalTypeList.isValid () && mProperty_mReturnedLexicalType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalFunctionMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLexicalTypeList.drop () ;
  mProperty_mReturnedLexicalType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalFunctionMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalFunctionMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexicalFunctionMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LexicalFunctionMap_5F_element_3F_::GGS_LexicalFunctionMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalFunctionMap_5F_element_3F_::GGS_LexicalFunctionMap_5F_element_3F_ (const GGS_LexicalFunctionMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalFunctionMap_5F_element_3F_ GGS_LexicalFunctionMap_5F_element_3F_::init_nil (void) {
  GGS_LexicalFunctionMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalFunctionMap_5F_element_3F_::isValid (void) const {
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

bool GGS_LexicalFunctionMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalFunctionMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexicalFunctionMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalFunctionMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexicalTagMap_5F_element::GGS_LexicalTagMap_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTagMap_5F_element::GGS_LexicalTagMap_5F_element (const GGS_LexicalTagMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTagMap_5F_element & GGS_LexicalTagMap_5F_element::operator = (const GGS_LexicalTagMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalTagMap_5F_element GGS_LexicalTagMap_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalTagMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTagMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTagMap_5F_element::GGS_LexicalTagMap_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalTagMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTagMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalTagMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalTagMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexicalTagMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LexicalTagMap_5F_element_3F_::GGS_LexicalTagMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTagMap_5F_element_3F_::GGS_LexicalTagMap_5F_element_3F_ (const GGS_LexicalTagMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTagMap_5F_element_3F_ GGS_LexicalTagMap_5F_element_3F_::init_nil (void) {
  GGS_LexicalTagMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalTagMap_5F_element_3F_::isValid (void) const {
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

bool GGS_LexicalTagMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTagMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexicalTagMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalTagMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionMap_5F_element::GGS_ExtensionMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLexiqueName (),
mProperty_mIndex () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap_5F_element::GGS_ExtensionMap_5F_element (const GGS_ExtensionMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLexiqueName (inSource.mProperty_mLexiqueName),
mProperty_mIndex (inSource.mProperty_mIndex) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap_5F_element & GGS_ExtensionMap_5F_element::operator = (const GGS_ExtensionMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLexiqueName = inSource.mProperty_mLexiqueName ;
  mProperty_mIndex = inSource.mProperty_mIndex ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionMap_5F_element GGS_ExtensionMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                           const GGS_String & in_mLexiqueName,
                                                                           const GGS_U_33__32_ & in_mIndex,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLexiqueName = in_mLexiqueName ;
  result.mProperty_mIndex = in_mIndex ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap_5F_element::GGS_ExtensionMap_5F_element (const GGS_LocatedString & inOperand0,
                                                          const GGS_String & inOperand1,
                                                          const GGS_U_33__32_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mLexiqueName (inOperand1),
mProperty_mIndex (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLexiqueName.isValid () && mProperty_mIndex.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLexiqueName.drop () ;
  mProperty_mIndex.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap_5F_element_3F_::GGS_ExtensionMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap_5F_element_3F_::GGS_ExtensionMap_5F_element_3F_ (const GGS_ExtensionMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap_5F_element_3F_ GGS_ExtensionMap_5F_element_3F_::init_nil (void) {
  GGS_ExtensionMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMap_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_OptionComponentMapForGeneration_5F_element::GGS_OptionComponentMapForGeneration_5F_element (void) :
mProperty_lkey (),
mProperty_mGuiComponentContext () {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_5F_element::GGS_OptionComponentMapForGeneration_5F_element (const GGS_OptionComponentMapForGeneration_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mGuiComponentContext (inSource.mProperty_mGuiComponentContext) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_5F_element & GGS_OptionComponentMapForGeneration_5F_element::operator = (const GGS_OptionComponentMapForGeneration_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mGuiComponentContext = inSource.mProperty_mGuiComponentContext ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_5F_element GGS_OptionComponentMapForGeneration_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                             const GGS_GuiAnalysisContext & in_mGuiComponentContext,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_OptionComponentMapForGeneration_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mGuiComponentContext = in_mGuiComponentContext ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionComponentMapForGeneration_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_5F_element::GGS_OptionComponentMapForGeneration_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                const GGS_GuiAnalysisContext & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mGuiComponentContext (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_OptionComponentMapForGeneration_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mGuiComponentContext.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionComponentMapForGeneration_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mGuiComponentContext.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_OptionComponentMapForGeneration_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@OptionComponentMapForGeneration_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @OptionComponentMapForGeneration_element?
//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_5F_element_3F_::GGS_OptionComponentMapForGeneration_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_5F_element_3F_::GGS_OptionComponentMapForGeneration_5F_element_3F_ (const GGS_OptionComponentMapForGeneration_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_5F_element_3F_ GGS_OptionComponentMapForGeneration_5F_element_3F_::init_nil (void) {
  GGS_OptionComponentMapForGeneration_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_OptionComponentMapForGeneration_5F_element_3F_::isValid (void) const {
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

bool GGS_OptionComponentMapForGeneration_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionComponentMapForGeneration_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_OptionComponentMapForGeneration_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_OptionComponentMapForGeneration_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_SelfAvailability_5F_available::GGS_SelfAvailability_5F_available (void) :
mProperty_type (),
mProperty_selfMutability () {
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability_5F_available::GGS_SelfAvailability_5F_available (const GGS_SelfAvailability_5F_available & inSource) :
mProperty_type (inSource.mProperty_type),
mProperty_selfMutability (inSource.mProperty_selfMutability) {
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability_5F_available & GGS_SelfAvailability_5F_available::operator = (const GGS_SelfAvailability_5F_available & inSource) {
  mProperty_type = inSource.mProperty_type ;
  mProperty_selfMutability = inSource.mProperty_selfMutability ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SelfAvailability_5F_available GGS_SelfAvailability_5F_available::init_21__21_ (const GGS_UnifiedTypeMapEntry & in_type,
                                                                                   const GGS_SelfMutability & in_selfMutability,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SelfAvailability_5F_available result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_type = in_type ;
  result.mProperty_selfMutability = in_selfMutability ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SelfAvailability_5F_available::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability_5F_available::GGS_SelfAvailability_5F_available (const GGS_UnifiedTypeMapEntry & inOperand0,
                                                                      const GGS_SelfMutability & inOperand1) :
mProperty_type (inOperand0),
mProperty_selfMutability (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfAvailability_5F_available::objectCompare (const GGS_SelfAvailability_5F_available & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_type.objectCompare (inOperand.mProperty_type) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_selfMutability.objectCompare (inOperand.mProperty_selfMutability) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SelfAvailability_5F_available::isValid (void) const {
  return mProperty_type.isValid () && mProperty_selfMutability.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SelfAvailability_5F_available::drop (void) {
  mProperty_type.drop () ;
  mProperty_selfMutability.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SelfAvailability_5F_available::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SelfAvailability_available" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @SelfAvailability_available?
//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability_5F_available_3F_::GGS_SelfAvailability_5F_available_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability_5F_available_3F_::GGS_SelfAvailability_5F_available_3F_ (const GGS_SelfAvailability_5F_available & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability_5F_available_3F_ GGS_SelfAvailability_5F_available_3F_::init_nil (void) {
  GGS_SelfAvailability_5F_available_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SelfAvailability_5F_available_3F_::isValid (void) const {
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

bool GGS_SelfAvailability_5F_available_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SelfAvailability_5F_available_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_SelfAvailability_5F_available () ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfAvailability_5F_available_3F_::objectCompare (const GGS_SelfAvailability_5F_available_3F_ & inOperand) const {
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

GGS_String GGS_SelfAvailability_5F_available_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ClassFunctionMap_5F_element::GGS_ClassFunctionMap_5F_element (void) :
mProperty_lkey (),
mProperty_argumentTypeList (),
mProperty_hasCompilerArgument (),
mProperty_returnedType () {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFunctionMap_5F_element::GGS_ClassFunctionMap_5F_element (const GGS_ClassFunctionMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_argumentTypeList (inSource.mProperty_argumentTypeList),
mProperty_hasCompilerArgument (inSource.mProperty_hasCompilerArgument),
mProperty_returnedType (inSource.mProperty_returnedType) {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFunctionMap_5F_element & GGS_ClassFunctionMap_5F_element::operator = (const GGS_ClassFunctionMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_argumentTypeList = inSource.mProperty_argumentTypeList ;
  mProperty_hasCompilerArgument = inSource.mProperty_hasCompilerArgument ;
  mProperty_returnedType = inSource.mProperty_returnedType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ClassFunctionMap_5F_element GGS_ClassFunctionMap_5F_element::init_21__21_argumentTypeList_21_hasCompilerArgument_21_returnedType (const GGS_LocatedString & in_lkey,
                                                                                                                                      const GGS__5B_FunctionSignatureElement_5D_ & in_argumentTypeList,
                                                                                                                                      const GGS_Bool & in_hasCompilerArgument,
                                                                                                                                      const GGS_UnifiedTypeMapEntry & in_returnedType,
                                                                                                                                      Compiler * inCompiler
                                                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_argumentTypeList = in_argumentTypeList ;
  result.mProperty_hasCompilerArgument = in_hasCompilerArgument ;
  result.mProperty_returnedType = in_returnedType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ClassFunctionMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFunctionMap_5F_element::GGS_ClassFunctionMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                  const GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
                                                                  const GGS_Bool & inOperand2,
                                                                  const GGS_UnifiedTypeMapEntry & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_argumentTypeList (inOperand1),
mProperty_hasCompilerArgument (inOperand2),
mProperty_returnedType (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ClassFunctionMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_argumentTypeList.isValid () && mProperty_hasCompilerArgument.isValid () && mProperty_returnedType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ClassFunctionMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_argumentTypeList.drop () ;
  mProperty_hasCompilerArgument.drop () ;
  mProperty_returnedType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ClassFunctionMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ClassFunctionMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ClassFunctionMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ClassFunctionMap_5F_element_3F_::GGS_ClassFunctionMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFunctionMap_5F_element_3F_::GGS_ClassFunctionMap_5F_element_3F_ (const GGS_ClassFunctionMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFunctionMap_5F_element_3F_ GGS_ClassFunctionMap_5F_element_3F_::init_nil (void) {
  GGS_ClassFunctionMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ClassFunctionMap_5F_element_3F_::isValid (void) const {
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

bool GGS_ClassFunctionMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ClassFunctionMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ClassFunctionMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ClassFunctionMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_InitializerMap_5F_element::GGS_InitializerMap_5F_element (void) :
mProperty_lkey (),
mProperty_mArgumentTypeList (),
mProperty_hasCompilerArgument () {
}

//--------------------------------------------------------------------------------------------------

GGS_InitializerMap_5F_element::GGS_InitializerMap_5F_element (const GGS_InitializerMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mArgumentTypeList (inSource.mProperty_mArgumentTypeList),
mProperty_hasCompilerArgument (inSource.mProperty_hasCompilerArgument) {
}

//--------------------------------------------------------------------------------------------------

GGS_InitializerMap_5F_element & GGS_InitializerMap_5F_element::operator = (const GGS_InitializerMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mArgumentTypeList = inSource.mProperty_mArgumentTypeList ;
  mProperty_hasCompilerArgument = inSource.mProperty_hasCompilerArgument ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_InitializerMap_5F_element GGS_InitializerMap_5F_element::init_21__21__21_hasCompilerArgument (const GGS_LocatedString & in_lkey,
                                                                                                  const GGS__5B_FunctionSignatureElement_5D_ & in_mArgumentTypeList,
                                                                                                  const GGS_Bool & in_hasCompilerArgument,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_InitializerMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mArgumentTypeList = in_mArgumentTypeList ;
  result.mProperty_hasCompilerArgument = in_hasCompilerArgument ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InitializerMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_InitializerMap_5F_element::GGS_InitializerMap_5F_element (const GGS_LocatedString & inOperand0,
                                                              const GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
                                                              const GGS_Bool & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mArgumentTypeList (inOperand1),
mProperty_hasCompilerArgument (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_InitializerMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mArgumentTypeList.isValid () && mProperty_hasCompilerArgument.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InitializerMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mArgumentTypeList.drop () ;
  mProperty_hasCompilerArgument.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_InitializerMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@InitializerMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @InitializerMap_element?
//--------------------------------------------------------------------------------------------------

GGS_InitializerMap_5F_element_3F_::GGS_InitializerMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_InitializerMap_5F_element_3F_::GGS_InitializerMap_5F_element_3F_ (const GGS_InitializerMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_InitializerMap_5F_element_3F_ GGS_InitializerMap_5F_element_3F_::init_nil (void) {
  GGS_InitializerMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_InitializerMap_5F_element_3F_::isValid (void) const {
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

bool GGS_InitializerMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InitializerMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_InitializerMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_InitializerMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_GetterMap_5F_element::GGS_GetterMap_5F_element (void) :
mProperty_lkey (),
mProperty_mKind (),
mProperty_mArgumentTypeList (),
mProperty_mDeclarationLocation (),
mProperty_mHasCompilerArgument (),
mProperty_mReturnedType (),
mProperty_mQualifier () {
}

//--------------------------------------------------------------------------------------------------

GGS_GetterMap_5F_element::GGS_GetterMap_5F_element (const GGS_GetterMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mKind (inSource.mProperty_mKind),
mProperty_mArgumentTypeList (inSource.mProperty_mArgumentTypeList),
mProperty_mDeclarationLocation (inSource.mProperty_mDeclarationLocation),
mProperty_mHasCompilerArgument (inSource.mProperty_mHasCompilerArgument),
mProperty_mReturnedType (inSource.mProperty_mReturnedType),
mProperty_mQualifier (inSource.mProperty_mQualifier) {
}

//--------------------------------------------------------------------------------------------------

GGS_GetterMap_5F_element & GGS_GetterMap_5F_element::operator = (const GGS_GetterMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mKind = inSource.mProperty_mKind ;
  mProperty_mArgumentTypeList = inSource.mProperty_mArgumentTypeList ;
  mProperty_mDeclarationLocation = inSource.mProperty_mDeclarationLocation ;
  mProperty_mHasCompilerArgument = inSource.mProperty_mHasCompilerArgument ;
  mProperty_mReturnedType = inSource.mProperty_mReturnedType ;
  mProperty_mQualifier = inSource.mProperty_mQualifier ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GetterMap_5F_element GGS_GetterMap_5F_element::init_21__21__21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                     const GGS_MethodKind & in_mKind,
                                                                                     const GGS__5B_FunctionSignatureElement_5D_ & in_mArgumentTypeList,
                                                                                     const GGS_Location & in_mDeclarationLocation,
                                                                                     const GGS_Bool & in_mHasCompilerArgument,
                                                                                     const GGS_UnifiedTypeMapEntry & in_mReturnedType,
                                                                                     const GGS_MethodQualifier & in_mQualifier,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GetterMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mKind = in_mKind ;
  result.mProperty_mArgumentTypeList = in_mArgumentTypeList ;
  result.mProperty_mDeclarationLocation = in_mDeclarationLocation ;
  result.mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  result.mProperty_mReturnedType = in_mReturnedType ;
  result.mProperty_mQualifier = in_mQualifier ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GetterMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GetterMap_5F_element::GGS_GetterMap_5F_element (const GGS_LocatedString & inOperand0,
                                                    const GGS_MethodKind & inOperand1,
                                                    const GGS__5B_FunctionSignatureElement_5D_ & inOperand2,
                                                    const GGS_Location & inOperand3,
                                                    const GGS_Bool & inOperand4,
                                                    const GGS_UnifiedTypeMapEntry & inOperand5,
                                                    const GGS_MethodQualifier & inOperand6) :
mProperty_lkey (inOperand0),
mProperty_mKind (inOperand1),
mProperty_mArgumentTypeList (inOperand2),
mProperty_mDeclarationLocation (inOperand3),
mProperty_mHasCompilerArgument (inOperand4),
mProperty_mReturnedType (inOperand5),
mProperty_mQualifier (inOperand6) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GetterMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mKind.isValid () && mProperty_mArgumentTypeList.isValid () && mProperty_mDeclarationLocation.isValid () && mProperty_mHasCompilerArgument.isValid () && mProperty_mReturnedType.isValid () && mProperty_mQualifier.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GetterMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mKind.drop () ;
  mProperty_mArgumentTypeList.drop () ;
  mProperty_mDeclarationLocation.drop () ;
  mProperty_mHasCompilerArgument.drop () ;
  mProperty_mReturnedType.drop () ;
  mProperty_mQualifier.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GetterMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GetterMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @GetterMap_element?
//--------------------------------------------------------------------------------------------------

GGS_GetterMap_5F_element_3F_::GGS_GetterMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_GetterMap_5F_element_3F_::GGS_GetterMap_5F_element_3F_ (const GGS_GetterMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_GetterMap_5F_element_3F_ GGS_GetterMap_5F_element_3F_::init_nil (void) {
  GGS_GetterMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GetterMap_5F_element_3F_::isValid (void) const {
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

bool GGS_GetterMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GetterMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_GetterMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GetterMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_SetterMap_5F_element::GGS_SetterMap_5F_element (void) :
mProperty_lkey (),
mProperty_mKind (),
mProperty_mParameterList (),
mProperty_mHasCompilerArgument (),
mProperty_mQualifier () {
}

//--------------------------------------------------------------------------------------------------

GGS_SetterMap_5F_element::GGS_SetterMap_5F_element (const GGS_SetterMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mKind (inSource.mProperty_mKind),
mProperty_mParameterList (inSource.mProperty_mParameterList),
mProperty_mHasCompilerArgument (inSource.mProperty_mHasCompilerArgument),
mProperty_mQualifier (inSource.mProperty_mQualifier) {
}

//--------------------------------------------------------------------------------------------------

GGS_SetterMap_5F_element & GGS_SetterMap_5F_element::operator = (const GGS_SetterMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mKind = inSource.mProperty_mKind ;
  mProperty_mParameterList = inSource.mProperty_mParameterList ;
  mProperty_mHasCompilerArgument = inSource.mProperty_mHasCompilerArgument ;
  mProperty_mQualifier = inSource.mProperty_mQualifier ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SetterMap_5F_element GGS_SetterMap_5F_element::init_21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                             const GGS_MethodKind & in_mKind,
                                                                             const GGS__5B_FormalParameterSignatureElement_5D_ & in_mParameterList,
                                                                             const GGS_Bool & in_mHasCompilerArgument,
                                                                             const GGS_MethodQualifier & in_mQualifier,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SetterMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mKind = in_mKind ;
  result.mProperty_mParameterList = in_mParameterList ;
  result.mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  result.mProperty_mQualifier = in_mQualifier ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SetterMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SetterMap_5F_element::GGS_SetterMap_5F_element (const GGS_LocatedString & inOperand0,
                                                    const GGS_MethodKind & inOperand1,
                                                    const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand2,
                                                    const GGS_Bool & inOperand3,
                                                    const GGS_MethodQualifier & inOperand4) :
mProperty_lkey (inOperand0),
mProperty_mKind (inOperand1),
mProperty_mParameterList (inOperand2),
mProperty_mHasCompilerArgument (inOperand3),
mProperty_mQualifier (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SetterMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mKind.isValid () && mProperty_mParameterList.isValid () && mProperty_mHasCompilerArgument.isValid () && mProperty_mQualifier.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SetterMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mKind.drop () ;
  mProperty_mParameterList.drop () ;
  mProperty_mHasCompilerArgument.drop () ;
  mProperty_mQualifier.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SetterMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SetterMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @SetterMap_element?
//--------------------------------------------------------------------------------------------------

GGS_SetterMap_5F_element_3F_::GGS_SetterMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_SetterMap_5F_element_3F_::GGS_SetterMap_5F_element_3F_ (const GGS_SetterMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_SetterMap_5F_element_3F_ GGS_SetterMap_5F_element_3F_::init_nil (void) {
  GGS_SetterMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SetterMap_5F_element_3F_::isValid (void) const {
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

bool GGS_SetterMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SetterMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_SetterMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SetterMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_InstanceMethodMap_5F_element::GGS_InstanceMethodMap_5F_element (void) :
mProperty_lkey (),
mProperty_mKind (),
mProperty_mParameterList (),
mProperty_mDeclarationLocation (),
mProperty_mHasCompilerArgument (),
mProperty_mQualifier () {
}

//--------------------------------------------------------------------------------------------------

GGS_InstanceMethodMap_5F_element::GGS_InstanceMethodMap_5F_element (const GGS_InstanceMethodMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mKind (inSource.mProperty_mKind),
mProperty_mParameterList (inSource.mProperty_mParameterList),
mProperty_mDeclarationLocation (inSource.mProperty_mDeclarationLocation),
mProperty_mHasCompilerArgument (inSource.mProperty_mHasCompilerArgument),
mProperty_mQualifier (inSource.mProperty_mQualifier) {
}

//--------------------------------------------------------------------------------------------------

GGS_InstanceMethodMap_5F_element & GGS_InstanceMethodMap_5F_element::operator = (const GGS_InstanceMethodMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mKind = inSource.mProperty_mKind ;
  mProperty_mParameterList = inSource.mProperty_mParameterList ;
  mProperty_mDeclarationLocation = inSource.mProperty_mDeclarationLocation ;
  mProperty_mHasCompilerArgument = inSource.mProperty_mHasCompilerArgument ;
  mProperty_mQualifier = inSource.mProperty_mQualifier ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_InstanceMethodMap_5F_element GGS_InstanceMethodMap_5F_element::init_21__21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                 const GGS_MethodKind & in_mKind,
                                                                                                 const GGS__5B_FormalParameterSignatureElement_5D_ & in_mParameterList,
                                                                                                 const GGS_Location & in_mDeclarationLocation,
                                                                                                 const GGS_Bool & in_mHasCompilerArgument,
                                                                                                 const GGS_MethodQualifier & in_mQualifier,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_InstanceMethodMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mKind = in_mKind ;
  result.mProperty_mParameterList = in_mParameterList ;
  result.mProperty_mDeclarationLocation = in_mDeclarationLocation ;
  result.mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  result.mProperty_mQualifier = in_mQualifier ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InstanceMethodMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_InstanceMethodMap_5F_element::GGS_InstanceMethodMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                    const GGS_MethodKind & inOperand1,
                                                                    const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand2,
                                                                    const GGS_Location & inOperand3,
                                                                    const GGS_Bool & inOperand4,
                                                                    const GGS_MethodQualifier & inOperand5) :
mProperty_lkey (inOperand0),
mProperty_mKind (inOperand1),
mProperty_mParameterList (inOperand2),
mProperty_mDeclarationLocation (inOperand3),
mProperty_mHasCompilerArgument (inOperand4),
mProperty_mQualifier (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_InstanceMethodMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mKind.isValid () && mProperty_mParameterList.isValid () && mProperty_mDeclarationLocation.isValid () && mProperty_mHasCompilerArgument.isValid () && mProperty_mQualifier.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InstanceMethodMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mKind.drop () ;
  mProperty_mParameterList.drop () ;
  mProperty_mDeclarationLocation.drop () ;
  mProperty_mHasCompilerArgument.drop () ;
  mProperty_mQualifier.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_InstanceMethodMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@InstanceMethodMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @InstanceMethodMap_element?
//--------------------------------------------------------------------------------------------------

GGS_InstanceMethodMap_5F_element_3F_::GGS_InstanceMethodMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_InstanceMethodMap_5F_element_3F_::GGS_InstanceMethodMap_5F_element_3F_ (const GGS_InstanceMethodMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_InstanceMethodMap_5F_element_3F_ GGS_InstanceMethodMap_5F_element_3F_::init_nil (void) {
  GGS_InstanceMethodMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_InstanceMethodMap_5F_element_3F_::isValid (void) const {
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

bool GGS_InstanceMethodMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InstanceMethodMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_InstanceMethodMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_InstanceMethodMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ClassMethodMap_5F_element::GGS_ClassMethodMap_5F_element (void) :
mProperty_lkey (),
mProperty_mParameterList (),
mProperty_mHasCompilerArgument () {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassMethodMap_5F_element::GGS_ClassMethodMap_5F_element (const GGS_ClassMethodMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mParameterList (inSource.mProperty_mParameterList),
mProperty_mHasCompilerArgument (inSource.mProperty_mHasCompilerArgument) {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassMethodMap_5F_element & GGS_ClassMethodMap_5F_element::operator = (const GGS_ClassMethodMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mParameterList = inSource.mProperty_mParameterList ;
  mProperty_mHasCompilerArgument = inSource.mProperty_mHasCompilerArgument ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ClassMethodMap_5F_element GGS_ClassMethodMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                               const GGS__5B_FormalParameterSignatureElement_5D_ & in_mParameterList,
                                                                               const GGS_Bool & in_mHasCompilerArgument,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassMethodMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mParameterList = in_mParameterList ;
  result.mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ClassMethodMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassMethodMap_5F_element::GGS_ClassMethodMap_5F_element (const GGS_LocatedString & inOperand0,
                                                              const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand1,
                                                              const GGS_Bool & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mParameterList (inOperand1),
mProperty_mHasCompilerArgument (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ClassMethodMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mParameterList.isValid () && mProperty_mHasCompilerArgument.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ClassMethodMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mParameterList.drop () ;
  mProperty_mHasCompilerArgument.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ClassMethodMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ClassMethodMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ClassMethodMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ClassMethodMap_5F_element_3F_::GGS_ClassMethodMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassMethodMap_5F_element_3F_::GGS_ClassMethodMap_5F_element_3F_ (const GGS_ClassMethodMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ClassMethodMap_5F_element_3F_ GGS_ClassMethodMap_5F_element_3F_::init_nil (void) {
  GGS_ClassMethodMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ClassMethodMap_5F_element_3F_::isValid (void) const {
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

bool GGS_ClassMethodMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ClassMethodMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ClassMethodMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ClassMethodMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_PropertyMap_5F_element::GGS_PropertyMap_5F_element (void) :
mProperty_lkey (),
mProperty_mAccessControl (),
mProperty_mIsConstant (),
mProperty_mPropertyType () {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyMap_5F_element::GGS_PropertyMap_5F_element (const GGS_PropertyMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mAccessControl (inSource.mProperty_mAccessControl),
mProperty_mIsConstant (inSource.mProperty_mIsConstant),
mProperty_mPropertyType (inSource.mProperty_mPropertyType) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyMap_5F_element & GGS_PropertyMap_5F_element::operator = (const GGS_PropertyMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mAccessControl = inSource.mProperty_mAccessControl ;
  mProperty_mIsConstant = inSource.mProperty_mIsConstant ;
  mProperty_mPropertyType = inSource.mProperty_mPropertyType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_PropertyMap_5F_element GGS_PropertyMap_5F_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                             const GGS_AccessControl & in_mAccessControl,
                                                                             const GGS_Bool & in_mIsConstant,
                                                                             const GGS_UnifiedTypeMapEntry & in_mPropertyType,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_PropertyMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mAccessControl = in_mAccessControl ;
  result.mProperty_mIsConstant = in_mIsConstant ;
  result.mProperty_mPropertyType = in_mPropertyType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyMap_5F_element::GGS_PropertyMap_5F_element (const GGS_LocatedString & inOperand0,
                                                        const GGS_AccessControl & inOperand1,
                                                        const GGS_Bool & inOperand2,
                                                        const GGS_UnifiedTypeMapEntry & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mAccessControl (inOperand1),
mProperty_mIsConstant (inOperand2),
mProperty_mPropertyType (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_PropertyMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mAccessControl.isValid () && mProperty_mIsConstant.isValid () && mProperty_mPropertyType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mAccessControl.drop () ;
  mProperty_mIsConstant.drop () ;
  mProperty_mPropertyType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PropertyMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@PropertyMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @PropertyMap_element?
//--------------------------------------------------------------------------------------------------

GGS_PropertyMap_5F_element_3F_::GGS_PropertyMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyMap_5F_element_3F_::GGS_PropertyMap_5F_element_3F_ (const GGS_PropertyMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyMap_5F_element_3F_ GGS_PropertyMap_5F_element_3F_::init_nil (void) {
  GGS_PropertyMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_PropertyMap_5F_element_3F_::isValid (void) const {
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

bool GGS_PropertyMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_PropertyMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PropertyMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ConstantIndexMap_5F_element::GGS_ConstantIndexMap_5F_element (void) :
mProperty_lkey (),
mProperty_mIndex (),
mProperty_mAssociatedTypeList () {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantIndexMap_5F_element::GGS_ConstantIndexMap_5F_element (const GGS_ConstantIndexMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mIndex (inSource.mProperty_mIndex),
mProperty_mAssociatedTypeList (inSource.mProperty_mAssociatedTypeList) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantIndexMap_5F_element & GGS_ConstantIndexMap_5F_element::operator = (const GGS_ConstantIndexMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mIndex = inSource.mProperty_mIndex ;
  mProperty_mAssociatedTypeList = inSource.mProperty_mAssociatedTypeList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ConstantIndexMap_5F_element GGS_ConstantIndexMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                   const GGS_U_33__32_ & in_mIndex,
                                                                                   const GGS__5B_AssociatedValueDescriptor_5D_ & in_mAssociatedTypeList,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ConstantIndexMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mIndex = in_mIndex ;
  result.mProperty_mAssociatedTypeList = in_mAssociatedTypeList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConstantIndexMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantIndexMap_5F_element::GGS_ConstantIndexMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                  const GGS_U_33__32_ & inOperand1,
                                                                  const GGS__5B_AssociatedValueDescriptor_5D_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mIndex (inOperand1),
mProperty_mAssociatedTypeList (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ConstantIndexMap_5F_element::objectCompare (const GGS_ConstantIndexMap_5F_element & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_lkey.objectCompare (inOperand.mProperty_lkey) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_mIndex.objectCompare (inOperand.mProperty_mIndex) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_mAssociatedTypeList.objectCompare (inOperand.mProperty_mAssociatedTypeList) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConstantIndexMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mIndex.isValid () && mProperty_mAssociatedTypeList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConstantIndexMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mIndex.drop () ;
  mProperty_mAssociatedTypeList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConstantIndexMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ConstantIndexMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ConstantIndexMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ConstantIndexMap_5F_element_3F_::GGS_ConstantIndexMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantIndexMap_5F_element_3F_::GGS_ConstantIndexMap_5F_element_3F_ (const GGS_ConstantIndexMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantIndexMap_5F_element_3F_ GGS_ConstantIndexMap_5F_element_3F_::init_nil (void) {
  GGS_ConstantIndexMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConstantIndexMap_5F_element_3F_::isValid (void) const {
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

bool GGS_ConstantIndexMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConstantIndexMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ConstantIndexMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ConstantIndexMap_5F_element_3F_::objectCompare (const GGS_ConstantIndexMap_5F_element_3F_ & inOperand) const {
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

GGS_String GGS_ConstantIndexMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_TerminalMap_5F_element::GGS_TerminalMap_5F_element (void) :
mProperty_lkey (),
mProperty_mSentAttributeList () {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalMap_5F_element::GGS_TerminalMap_5F_element (const GGS_TerminalMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mSentAttributeList (inSource.mProperty_mSentAttributeList) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalMap_5F_element & GGS_TerminalMap_5F_element::operator = (const GGS_TerminalMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mSentAttributeList = inSource.mProperty_mSentAttributeList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TerminalMap_5F_element GGS_TerminalMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                     const GGS__5B_LexicalSentValue_5D_ & in_mSentAttributeList,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TerminalMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mSentAttributeList = in_mSentAttributeList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalMap_5F_element::GGS_TerminalMap_5F_element (const GGS_LocatedString & inOperand0,
                                                        const GGS__5B_LexicalSentValue_5D_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mSentAttributeList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TerminalMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mSentAttributeList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mSentAttributeList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TerminalMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TerminalMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @TerminalMap_element?
//--------------------------------------------------------------------------------------------------

GGS_TerminalMap_5F_element_3F_::GGS_TerminalMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalMap_5F_element_3F_::GGS_TerminalMap_5F_element_3F_ (const GGS_TerminalMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalMap_5F_element_3F_ GGS_TerminalMap_5F_element_3F_::init_nil (void) {
  GGS_TerminalMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_TerminalMap_5F_element_3F_::isValid (void) const {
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

bool GGS_TerminalMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_TerminalMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TerminalMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexicalTypeMap_5F_element::GGS_LexicalTypeMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLexicalType () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element::GGS_LexicalTypeMap_5F_element (const GGS_LexicalTypeMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLexicalType (inSource.mProperty_mLexicalType) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element & GGS_LexicalTypeMap_5F_element::operator = (const GGS_LexicalTypeMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLexicalType = inSource.mProperty_mLexicalType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element GGS_LexicalTypeMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                           const GGS_LexicalTypeEnum & in_mLexicalType,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalTypeMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLexicalType = in_mLexicalType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element::GGS_LexicalTypeMap_5F_element (const GGS_LocatedString & inOperand0,
                                                              const GGS_LexicalTypeEnum & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mLexicalType (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalTypeMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLexicalType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLexicalType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalTypeMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalTypeMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexicalTypeMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element_3F_::GGS_LexicalTypeMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element_3F_::GGS_LexicalTypeMap_5F_element_3F_ (const GGS_LexicalTypeMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element_3F_ GGS_LexicalTypeMap_5F_element_3F_::init_nil (void) {
  GGS_LexicalTypeMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalTypeMap_5F_element_3F_::isValid (void) const {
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

bool GGS_LexicalTypeMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexicalTypeMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalTypeMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexicalAttributeMap_5F_element::GGS_LexicalAttributeMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLexicalType () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeMap_5F_element::GGS_LexicalAttributeMap_5F_element (const GGS_LexicalAttributeMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLexicalType (inSource.mProperty_mLexicalType) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeMap_5F_element & GGS_LexicalAttributeMap_5F_element::operator = (const GGS_LexicalAttributeMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLexicalType = inSource.mProperty_mLexicalType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalAttributeMap_5F_element GGS_LexicalAttributeMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                     const GGS_LexicalTypeEnum & in_mLexicalType,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalAttributeMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLexicalType = in_mLexicalType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalAttributeMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeMap_5F_element::GGS_LexicalAttributeMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                        const GGS_LexicalTypeEnum & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mLexicalType (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalAttributeMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLexicalType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalAttributeMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLexicalType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalAttributeMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalAttributeMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexicalAttributeMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeMap_5F_element_3F_::GGS_LexicalAttributeMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeMap_5F_element_3F_::GGS_LexicalAttributeMap_5F_element_3F_ (const GGS_LexicalAttributeMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeMap_5F_element_3F_ GGS_LexicalAttributeMap_5F_element_3F_::init_nil (void) {
  GGS_LexicalAttributeMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalAttributeMap_5F_element_3F_::isValid (void) const {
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

bool GGS_LexicalAttributeMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalAttributeMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexicalAttributeMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalAttributeMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_GrammarLabelMap_5F_element::GGS_GrammarLabelMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLabelSignature () {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element::GGS_GrammarLabelMap_5F_element (const GGS_GrammarLabelMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLabelSignature (inSource.mProperty_mLabelSignature) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element & GGS_GrammarLabelMap_5F_element::operator = (const GGS_GrammarLabelMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLabelSignature = inSource.mProperty_mLabelSignature ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element GGS_GrammarLabelMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                             const GGS__5B_FormalParameterSignatureElement_5D_ & in_mLabelSignature,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GrammarLabelMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLabelSignature = in_mLabelSignature ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element::GGS_GrammarLabelMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mLabelSignature (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GrammarLabelMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLabelSignature.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLabelSignature.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarLabelMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GrammarLabelMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @GrammarLabelMap_element?
//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element_3F_::GGS_GrammarLabelMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element_3F_::GGS_GrammarLabelMap_5F_element_3F_ (const GGS_GrammarLabelMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element_3F_ GGS_GrammarLabelMap_5F_element_3F_::init_nil (void) {
  GGS_GrammarLabelMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GrammarLabelMap_5F_element_3F_::isValid (void) const {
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

bool GGS_GrammarLabelMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_GrammarLabelMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarLabelMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_GrammarMap_5F_element::GGS_GrammarMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLabelMap (),
mProperty_mHasIndexing (),
mProperty_mHasTranslateFeature () {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap_5F_element::GGS_GrammarMap_5F_element (const GGS_GrammarMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLabelMap (inSource.mProperty_mLabelMap),
mProperty_mHasIndexing (inSource.mProperty_mHasIndexing),
mProperty_mHasTranslateFeature (inSource.mProperty_mHasTranslateFeature) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap_5F_element & GGS_GrammarMap_5F_element::operator = (const GGS_GrammarMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLabelMap = inSource.mProperty_mLabelMap ;
  mProperty_mHasIndexing = inSource.mProperty_mHasIndexing ;
  mProperty_mHasTranslateFeature = inSource.mProperty_mHasTranslateFeature ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GrammarMap_5F_element GGS_GrammarMap_5F_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                           const GGS_GrammarLabelMap & in_mLabelMap,
                                                                           const GGS_Bool & in_mHasIndexing,
                                                                           const GGS_Bool & in_mHasTranslateFeature,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GrammarMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLabelMap = in_mLabelMap ;
  result.mProperty_mHasIndexing = in_mHasIndexing ;
  result.mProperty_mHasTranslateFeature = in_mHasTranslateFeature ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap_5F_element::GGS_GrammarMap_5F_element (const GGS_LocatedString & inOperand0,
                                                      const GGS_GrammarLabelMap & inOperand1,
                                                      const GGS_Bool & inOperand2,
                                                      const GGS_Bool & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mLabelMap (inOperand1),
mProperty_mHasIndexing (inOperand2),
mProperty_mHasTranslateFeature (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GrammarMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLabelMap.isValid () && mProperty_mHasIndexing.isValid () && mProperty_mHasTranslateFeature.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLabelMap.drop () ;
  mProperty_mHasIndexing.drop () ;
  mProperty_mHasTranslateFeature.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GrammarMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @GrammarMap_element?
//--------------------------------------------------------------------------------------------------

GGS_GrammarMap_5F_element_3F_::GGS_GrammarMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap_5F_element_3F_::GGS_GrammarMap_5F_element_3F_ (const GGS_GrammarMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap_5F_element_3F_ GGS_GrammarMap_5F_element_3F_::init_nil (void) {
  GGS_GrammarMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GrammarMap_5F_element_3F_::isValid (void) const {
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

bool GGS_GrammarMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_GrammarMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_FunctionMap_5F_element::GGS_FunctionMap_5F_element (void) :
mProperty_lkey (),
mProperty_mFunctionSignature (),
mProperty_mResultType (),
mProperty_mIsInternal () {
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap_5F_element::GGS_FunctionMap_5F_element (const GGS_FunctionMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mFunctionSignature (inSource.mProperty_mFunctionSignature),
mProperty_mResultType (inSource.mProperty_mResultType),
mProperty_mIsInternal (inSource.mProperty_mIsInternal) {
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap_5F_element & GGS_FunctionMap_5F_element::operator = (const GGS_FunctionMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mFunctionSignature = inSource.mProperty_mFunctionSignature ;
  mProperty_mResultType = inSource.mProperty_mResultType ;
  mProperty_mIsInternal = inSource.mProperty_mIsInternal ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FunctionMap_5F_element GGS_FunctionMap_5F_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                             const GGS__5B_FunctionSignatureElement_5D_ & in_mFunctionSignature,
                                                                             const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                             const GGS_Bool & in_mIsInternal,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FunctionMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mFunctionSignature = in_mFunctionSignature ;
  result.mProperty_mResultType = in_mResultType ;
  result.mProperty_mIsInternal = in_mIsInternal ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap_5F_element::GGS_FunctionMap_5F_element (const GGS_LocatedString & inOperand0,
                                                        const GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
                                                        const GGS_UnifiedTypeMapEntry & inOperand2,
                                                        const GGS_Bool & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mFunctionSignature (inOperand1),
mProperty_mResultType (inOperand2),
mProperty_mIsInternal (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FunctionMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mFunctionSignature.isValid () && mProperty_mResultType.isValid () && mProperty_mIsInternal.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mFunctionSignature.drop () ;
  mProperty_mResultType.drop () ;
  mProperty_mIsInternal.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FunctionMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FunctionMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @FunctionMap_element?
//--------------------------------------------------------------------------------------------------

GGS_FunctionMap_5F_element_3F_::GGS_FunctionMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap_5F_element_3F_::GGS_FunctionMap_5F_element_3F_ (const GGS_FunctionMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap_5F_element_3F_ GGS_FunctionMap_5F_element_3F_::init_nil (void) {
  GGS_FunctionMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FunctionMap_5F_element_3F_::isValid (void) const {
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

bool GGS_FunctionMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_FunctionMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FunctionMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element::GGS_LexiqueComponentMapForSemanticAnalysis_5F_element (void) :
mProperty_lkey (),
mProperty_mTerminalMap (),
mProperty_mIndexingListAST (),
mProperty_mTerminalListAST (),
mProperty_mLexicalAttributeListAST (),
mProperty_mLexicalListDeclarationListAST () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element::GGS_LexiqueComponentMapForSemanticAnalysis_5F_element (const GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mTerminalMap (inSource.mProperty_mTerminalMap),
mProperty_mIndexingListAST (inSource.mProperty_mIndexingListAST),
mProperty_mTerminalListAST (inSource.mProperty_mTerminalListAST),
mProperty_mLexicalAttributeListAST (inSource.mProperty_mLexicalAttributeListAST),
mProperty_mLexicalListDeclarationListAST (inSource.mProperty_mLexicalListDeclarationListAST) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & GGS_LexiqueComponentMapForSemanticAnalysis_5F_element::operator = (const GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mTerminalMap = inSource.mProperty_mTerminalMap ;
  mProperty_mIndexingListAST = inSource.mProperty_mIndexingListAST ;
  mProperty_mTerminalListAST = inSource.mProperty_mTerminalListAST ;
  mProperty_mLexicalAttributeListAST = inSource.mProperty_mLexicalAttributeListAST ;
  mProperty_mLexicalListDeclarationListAST = inSource.mProperty_mLexicalListDeclarationListAST ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element GGS_LexiqueComponentMapForSemanticAnalysis_5F_element::init_21__21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                                           const GGS_TerminalMap & in_mTerminalMap,
                                                                                                                                           const GGS__5B_IndexingAST_5D_ & in_mIndexingListAST,
                                                                                                                                           const GGS__5B_TerminalDeclarationAST_5D_ & in_mTerminalListAST,
                                                                                                                                           const GGS__5B_LexicalAttributeAST_5D_ & in_mLexicalAttributeListAST,
                                                                                                                                           const GGS__5B_LexicalListDeclarationAST_5D_ & in_mLexicalListDeclarationListAST,
                                                                                                                                           Compiler * inCompiler
                                                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexiqueComponentMapForSemanticAnalysis_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mTerminalMap = in_mTerminalMap ;
  result.mProperty_mIndexingListAST = in_mIndexingListAST ;
  result.mProperty_mTerminalListAST = in_mTerminalListAST ;
  result.mProperty_mLexicalAttributeListAST = in_mLexicalAttributeListAST ;
  result.mProperty_mLexicalListDeclarationListAST = in_mLexicalListDeclarationListAST ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element::GGS_LexiqueComponentMapForSemanticAnalysis_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                              const GGS_TerminalMap & inOperand1,
                                                                                                              const GGS__5B_IndexingAST_5D_ & inOperand2,
                                                                                                              const GGS__5B_TerminalDeclarationAST_5D_ & inOperand3,
                                                                                                              const GGS__5B_LexicalAttributeAST_5D_ & inOperand4,
                                                                                                              const GGS__5B_LexicalListDeclarationAST_5D_ & inOperand5) :
mProperty_lkey (inOperand0),
mProperty_mTerminalMap (inOperand1),
mProperty_mIndexingListAST (inOperand2),
mProperty_mTerminalListAST (inOperand3),
mProperty_mLexicalAttributeListAST (inOperand4),
mProperty_mLexicalListDeclarationListAST (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexiqueComponentMapForSemanticAnalysis_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mTerminalMap.isValid () && mProperty_mIndexingListAST.isValid () && mProperty_mTerminalListAST.isValid () && mProperty_mLexicalAttributeListAST.isValid () && mProperty_mLexicalListDeclarationListAST.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mTerminalMap.drop () ;
  mProperty_mIndexingListAST.drop () ;
  mProperty_mTerminalListAST.drop () ;
  mProperty_mLexicalAttributeListAST.drop () ;
  mProperty_mLexicalListDeclarationListAST.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexiqueComponentMapForSemanticAnalysis_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexiqueComponentMapForSemanticAnalysis_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexiqueComponentMapForSemanticAnalysis_element?
//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_::GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_::GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ (const GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_::init_nil (void) {
  GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_::isValid (void) const {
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

bool GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexiqueComponentMapForSemanticAnalysis_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_SyntaxComponentMap_5F_element::GGS_SyntaxComponentMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLexiqueName (),
mProperty_mNonterminalDeclarationList (),
mProperty_mRuleList (),
mProperty_mHasTranslateFeature () {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element::GGS_SyntaxComponentMap_5F_element (const GGS_SyntaxComponentMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLexiqueName (inSource.mProperty_mLexiqueName),
mProperty_mNonterminalDeclarationList (inSource.mProperty_mNonterminalDeclarationList),
mProperty_mRuleList (inSource.mProperty_mRuleList),
mProperty_mHasTranslateFeature (inSource.mProperty_mHasTranslateFeature) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element & GGS_SyntaxComponentMap_5F_element::operator = (const GGS_SyntaxComponentMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLexiqueName = inSource.mProperty_mLexiqueName ;
  mProperty_mNonterminalDeclarationList = inSource.mProperty_mNonterminalDeclarationList ;
  mProperty_mRuleList = inSource.mProperty_mRuleList ;
  mProperty_mHasTranslateFeature = inSource.mProperty_mHasTranslateFeature ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element GGS_SyntaxComponentMap_5F_element::init_21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                               const GGS_LocatedString & in_mLexiqueName,
                                                                                               const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                                                                               const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList,
                                                                                               const GGS_Bool & in_mHasTranslateFeature,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SyntaxComponentMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLexiqueName = in_mLexiqueName ;
  result.mProperty_mNonterminalDeclarationList = in_mNonterminalDeclarationList ;
  result.mProperty_mRuleList = in_mRuleList ;
  result.mProperty_mHasTranslateFeature = in_mHasTranslateFeature ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element::GGS_SyntaxComponentMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                      const GGS_LocatedString & inOperand1,
                                                                      const GGS__5B_NonterminalDeclarationAST_5D_ & inOperand2,
                                                                      const GGS__5B_SyntaxRuleAST_5D_ & inOperand3,
                                                                      const GGS_Bool & inOperand4) :
mProperty_lkey (inOperand0),
mProperty_mLexiqueName (inOperand1),
mProperty_mNonterminalDeclarationList (inOperand2),
mProperty_mRuleList (inOperand3),
mProperty_mHasTranslateFeature (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SyntaxComponentMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLexiqueName.isValid () && mProperty_mNonterminalDeclarationList.isValid () && mProperty_mRuleList.isValid () && mProperty_mHasTranslateFeature.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLexiqueName.drop () ;
  mProperty_mNonterminalDeclarationList.drop () ;
  mProperty_mRuleList.drop () ;
  mProperty_mHasTranslateFeature.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxComponentMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SyntaxComponentMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @SyntaxComponentMap_element?
//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element_3F_::GGS_SyntaxComponentMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element_3F_::GGS_SyntaxComponentMap_5F_element_3F_ (const GGS_SyntaxComponentMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element_3F_ GGS_SyntaxComponentMap_5F_element_3F_::init_nil (void) {
  GGS_SyntaxComponentMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SyntaxComponentMap_5F_element_3F_::isValid (void) const {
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

bool GGS_SyntaxComponentMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_SyntaxComponentMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxComponentMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_GlobalConstantMap_5F_element::GGS_GlobalConstantMap_5F_element (void) :
mProperty_lkey (),
mProperty_mType (),
mProperty_mIsPrivate () {
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element::GGS_GlobalConstantMap_5F_element (const GGS_GlobalConstantMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mType (inSource.mProperty_mType),
mProperty_mIsPrivate (inSource.mProperty_mIsPrivate) {
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element & GGS_GlobalConstantMap_5F_element::operator = (const GGS_GlobalConstantMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mType = inSource.mProperty_mType ;
  mProperty_mIsPrivate = inSource.mProperty_mIsPrivate ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element GGS_GlobalConstantMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                     const GGS_UnifiedTypeMapEntry & in_mType,
                                                                                     const GGS_Bool & in_mIsPrivate,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GlobalConstantMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mType = in_mType ;
  result.mProperty_mIsPrivate = in_mIsPrivate ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element::GGS_GlobalConstantMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                    const GGS_UnifiedTypeMapEntry & inOperand1,
                                                                    const GGS_Bool & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mType (inOperand1),
mProperty_mIsPrivate (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GlobalConstantMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mType.isValid () && mProperty_mIsPrivate.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mType.drop () ;
  mProperty_mIsPrivate.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GlobalConstantMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GlobalConstantMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @GlobalConstantMap_element?
//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element_3F_::GGS_GlobalConstantMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element_3F_::GGS_GlobalConstantMap_5F_element_3F_ (const GGS_GlobalConstantMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element_3F_ GGS_GlobalConstantMap_5F_element_3F_::init_nil (void) {
  GGS_GlobalConstantMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GlobalConstantMap_5F_element_3F_::isValid (void) const {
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

bool GGS_GlobalConstantMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_GlobalConstantMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GlobalConstantMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionInitializerMapForType_5F_element::GGS_ExtensionInitializerMapForType_5F_element (void) :
mProperty_lkey (),
mProperty_mFormalParameterList () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element::GGS_ExtensionInitializerMapForType_5F_element (const GGS_ExtensionInitializerMapForType_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mFormalParameterList (inSource.mProperty_mFormalParameterList) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element & GGS_ExtensionInitializerMapForType_5F_element::operator = (const GGS_ExtensionInitializerMapForType_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mFormalParameterList = inSource.mProperty_mFormalParameterList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element GGS_ExtensionInitializerMapForType_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                           const GGS__5B_FormalInputParameterAST_5D_ & in_mFormalParameterList,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionInitializerMapForType_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mFormalParameterList = in_mFormalParameterList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerMapForType_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element::GGS_ExtensionInitializerMapForType_5F_element (const GGS_LocatedString & inOperand0,
                                                                                              const GGS__5B_FormalInputParameterAST_5D_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mFormalParameterList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionInitializerMapForType_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mFormalParameterList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerMapForType_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mFormalParameterList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionInitializerMapForType_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionInitializerMapForType_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionInitializerMapForType_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element_3F_::GGS_ExtensionInitializerMapForType_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element_3F_::GGS_ExtensionInitializerMapForType_5F_element_3F_ (const GGS_ExtensionInitializerMapForType_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element_3F_ GGS_ExtensionInitializerMapForType_5F_element_3F_::init_nil (void) {
  GGS_ExtensionInitializerMapForType_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionInitializerMapForType_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionInitializerMapForType_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerMapForType_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionInitializerMapForType_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionInitializerMapForType_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionInitializerForBuildingContext_5F_element::GGS_ExtensionInitializerForBuildingContext_5F_element (void) :
mProperty_lkey (),
mProperty_mExtensionInitializerMapForType () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element::GGS_ExtensionInitializerForBuildingContext_5F_element (const GGS_ExtensionInitializerForBuildingContext_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mExtensionInitializerMapForType (inSource.mProperty_mExtensionInitializerMapForType) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element & GGS_ExtensionInitializerForBuildingContext_5F_element::operator = (const GGS_ExtensionInitializerForBuildingContext_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mExtensionInitializerMapForType = inSource.mProperty_mExtensionInitializerMapForType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element GGS_ExtensionInitializerForBuildingContext_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                           const GGS_ExtensionInitializerMapForType & in_mExtensionInitializerMapForType,
                                                                                                                           Compiler * inCompiler
                                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionInitializerForBuildingContext_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mExtensionInitializerMapForType = in_mExtensionInitializerMapForType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element::GGS_ExtensionInitializerForBuildingContext_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                              const GGS_ExtensionInitializerMapForType & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mExtensionInitializerMapForType (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionInitializerForBuildingContext_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mExtensionInitializerMapForType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mExtensionInitializerMapForType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionInitializerForBuildingContext_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionInitializerForBuildingContext_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionInitializerForBuildingContext_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element_3F_::GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element_3F_::GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ (const GGS_ExtensionInitializerForBuildingContext_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ GGS_ExtensionInitializerForBuildingContext_5F_element_3F_::init_nil (void) {
  GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionInitializerForBuildingContext_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionInitializerForBuildingContext_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionInitializerForBuildingContext_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionInitializerForBuildingContext_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionMethodMapForType_5F_element::GGS_ExtensionMethodMapForType_5F_element (void) :
mProperty_lkey (),
mProperty_mFormalParameterList (),
mProperty_mQualifier () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element::GGS_ExtensionMethodMapForType_5F_element (const GGS_ExtensionMethodMapForType_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mFormalParameterList (inSource.mProperty_mFormalParameterList),
mProperty_mQualifier (inSource.mProperty_mQualifier) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element & GGS_ExtensionMethodMapForType_5F_element::operator = (const GGS_ExtensionMethodMapForType_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mFormalParameterList = inSource.mProperty_mFormalParameterList ;
  mProperty_mQualifier = inSource.mProperty_mQualifier ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element GGS_ExtensionMethodMapForType_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                     const GGS__5B_FormalParameterAST_5D_ & in_mFormalParameterList,
                                                                                                     const GGS_MethodQualifier & in_mQualifier,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionMethodMapForType_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mFormalParameterList = in_mFormalParameterList ;
  result.mProperty_mQualifier = in_mQualifier ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element::GGS_ExtensionMethodMapForType_5F_element (const GGS_LocatedString & inOperand0,
                                                                                    const GGS__5B_FormalParameterAST_5D_ & inOperand1,
                                                                                    const GGS_MethodQualifier & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mFormalParameterList (inOperand1),
mProperty_mQualifier (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMethodMapForType_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mFormalParameterList.isValid () && mProperty_mQualifier.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mFormalParameterList.drop () ;
  mProperty_mQualifier.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMethodMapForType_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionMethodMapForType_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionMethodMapForType_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element_3F_::GGS_ExtensionMethodMapForType_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element_3F_::GGS_ExtensionMethodMapForType_5F_element_3F_ (const GGS_ExtensionMethodMapForType_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element_3F_ GGS_ExtensionMethodMapForType_5F_element_3F_::init_nil (void) {
  GGS_ExtensionMethodMapForType_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMethodMapForType_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionMethodMapForType_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionMethodMapForType_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMethodMapForType_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionMethodMapForBuildingContext_5F_element::GGS_ExtensionMethodMapForBuildingContext_5F_element (void) :
mProperty_lkey (),
mProperty_mExtensionMethodMapForType () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element::GGS_ExtensionMethodMapForBuildingContext_5F_element (const GGS_ExtensionMethodMapForBuildingContext_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mExtensionMethodMapForType (inSource.mProperty_mExtensionMethodMapForType) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element & GGS_ExtensionMethodMapForBuildingContext_5F_element::operator = (const GGS_ExtensionMethodMapForBuildingContext_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mExtensionMethodMapForType = inSource.mProperty_mExtensionMethodMapForType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element GGS_ExtensionMethodMapForBuildingContext_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                       const GGS_ExtensionMethodMapForType & in_mExtensionMethodMapForType,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionMethodMapForBuildingContext_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mExtensionMethodMapForType = in_mExtensionMethodMapForType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element::GGS_ExtensionMethodMapForBuildingContext_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                          const GGS_ExtensionMethodMapForType & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mExtensionMethodMapForType (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMethodMapForBuildingContext_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mExtensionMethodMapForType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mExtensionMethodMapForType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMethodMapForBuildingContext_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionMethodMapForBuildingContext_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionMethodMapForBuildingContext_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_::GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_::GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ (const GGS_ExtensionMethodMapForBuildingContext_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_::init_nil (void) {
  GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionMethodMapForBuildingContext_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionSetterMapForType_5F_element::GGS_ExtensionSetterMapForType_5F_element (void) :
mProperty_lkey (),
mProperty_mFormalParameterList () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element::GGS_ExtensionSetterMapForType_5F_element (const GGS_ExtensionSetterMapForType_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mFormalParameterList (inSource.mProperty_mFormalParameterList) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element & GGS_ExtensionSetterMapForType_5F_element::operator = (const GGS_ExtensionSetterMapForType_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mFormalParameterList = inSource.mProperty_mFormalParameterList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element GGS_ExtensionSetterMapForType_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                 const GGS__5B_FormalParameterAST_5D_ & in_mFormalParameterList,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionSetterMapForType_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mFormalParameterList = in_mFormalParameterList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForType_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element::GGS_ExtensionSetterMapForType_5F_element (const GGS_LocatedString & inOperand0,
                                                                                    const GGS__5B_FormalParameterAST_5D_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mFormalParameterList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionSetterMapForType_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mFormalParameterList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForType_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mFormalParameterList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionSetterMapForType_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionSetterMapForType_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionSetterMapForType_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element_3F_::GGS_ExtensionSetterMapForType_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element_3F_::GGS_ExtensionSetterMapForType_5F_element_3F_ (const GGS_ExtensionSetterMapForType_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element_3F_ GGS_ExtensionSetterMapForType_5F_element_3F_::init_nil (void) {
  GGS_ExtensionSetterMapForType_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionSetterMapForType_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionSetterMapForType_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForType_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionSetterMapForType_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionSetterMapForType_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionSetterMapForBuildingContext_5F_element::GGS_ExtensionSetterMapForBuildingContext_5F_element (void) :
mProperty_lkey (),
mProperty_mExtensionSetterMapForType () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element::GGS_ExtensionSetterMapForBuildingContext_5F_element (const GGS_ExtensionSetterMapForBuildingContext_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mExtensionSetterMapForType (inSource.mProperty_mExtensionSetterMapForType) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element & GGS_ExtensionSetterMapForBuildingContext_5F_element::operator = (const GGS_ExtensionSetterMapForBuildingContext_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mExtensionSetterMapForType = inSource.mProperty_mExtensionSetterMapForType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element GGS_ExtensionSetterMapForBuildingContext_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                       const GGS_ExtensionSetterMapForType & in_mExtensionSetterMapForType,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionSetterMapForBuildingContext_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mExtensionSetterMapForType = in_mExtensionSetterMapForType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element::GGS_ExtensionSetterMapForBuildingContext_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                          const GGS_ExtensionSetterMapForType & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mExtensionSetterMapForType (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionSetterMapForBuildingContext_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mExtensionSetterMapForType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mExtensionSetterMapForType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionSetterMapForBuildingContext_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionSetterMapForBuildingContext_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionSetterMapForBuildingContext_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_::GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_::GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ (const GGS_ExtensionSetterMapForBuildingContext_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_::init_nil (void) {
  GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionSetterMapForBuildingContext_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionGetterMapForType_5F_element::GGS_ExtensionGetterMapForType_5F_element (void) :
mProperty_lkey (),
mProperty_mResultTypeName (),
mProperty_mInputFormalParameterList (),
mProperty_mQualifier () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element::GGS_ExtensionGetterMapForType_5F_element (const GGS_ExtensionGetterMapForType_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mResultTypeName (inSource.mProperty_mResultTypeName),
mProperty_mInputFormalParameterList (inSource.mProperty_mInputFormalParameterList),
mProperty_mQualifier (inSource.mProperty_mQualifier) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element & GGS_ExtensionGetterMapForType_5F_element::operator = (const GGS_ExtensionGetterMapForType_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mResultTypeName = inSource.mProperty_mResultTypeName ;
  mProperty_mInputFormalParameterList = inSource.mProperty_mInputFormalParameterList ;
  mProperty_mQualifier = inSource.mProperty_mQualifier ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element GGS_ExtensionGetterMapForType_5F_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                         const GGS_LocatedString & in_mResultTypeName,
                                                                                                         const GGS__5B_FormalInputParameterAST_5D_ & in_mInputFormalParameterList,
                                                                                                         const GGS_MethodQualifier & in_mQualifier,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionGetterMapForType_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mResultTypeName = in_mResultTypeName ;
  result.mProperty_mInputFormalParameterList = in_mInputFormalParameterList ;
  result.mProperty_mQualifier = in_mQualifier ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element::GGS_ExtensionGetterMapForType_5F_element (const GGS_LocatedString & inOperand0,
                                                                                    const GGS_LocatedString & inOperand1,
                                                                                    const GGS__5B_FormalInputParameterAST_5D_ & inOperand2,
                                                                                    const GGS_MethodQualifier & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mResultTypeName (inOperand1),
mProperty_mInputFormalParameterList (inOperand2),
mProperty_mQualifier (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionGetterMapForType_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mResultTypeName.isValid () && mProperty_mInputFormalParameterList.isValid () && mProperty_mQualifier.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mResultTypeName.drop () ;
  mProperty_mInputFormalParameterList.drop () ;
  mProperty_mQualifier.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionGetterMapForType_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionGetterMapForType_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionGetterMapForType_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element_3F_::GGS_ExtensionGetterMapForType_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element_3F_::GGS_ExtensionGetterMapForType_5F_element_3F_ (const GGS_ExtensionGetterMapForType_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element_3F_ GGS_ExtensionGetterMapForType_5F_element_3F_::init_nil (void) {
  GGS_ExtensionGetterMapForType_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionGetterMapForType_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionGetterMapForType_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionGetterMapForType_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionGetterMapForType_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionGetterMapForBuildingContext_5F_element::GGS_ExtensionGetterMapForBuildingContext_5F_element (void) :
mProperty_lkey (),
mProperty_mExtensionGetterMapForType () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element::GGS_ExtensionGetterMapForBuildingContext_5F_element (const GGS_ExtensionGetterMapForBuildingContext_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mExtensionGetterMapForType (inSource.mProperty_mExtensionGetterMapForType) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element & GGS_ExtensionGetterMapForBuildingContext_5F_element::operator = (const GGS_ExtensionGetterMapForBuildingContext_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mExtensionGetterMapForType = inSource.mProperty_mExtensionGetterMapForType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element GGS_ExtensionGetterMapForBuildingContext_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                       const GGS_ExtensionGetterMapForType & in_mExtensionGetterMapForType,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionGetterMapForBuildingContext_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mExtensionGetterMapForType = in_mExtensionGetterMapForType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element::GGS_ExtensionGetterMapForBuildingContext_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                          const GGS_ExtensionGetterMapForType & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mExtensionGetterMapForType (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionGetterMapForBuildingContext_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mExtensionGetterMapForType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mExtensionGetterMapForType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionGetterMapForBuildingContext_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionGetterMapForBuildingContext_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionGetterMapForBuildingContext_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_::GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_::GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ (const GGS_ExtensionGetterMapForBuildingContext_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_::init_nil (void) {
  GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionGetterMapForBuildingContext_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LocalVarValuation_5F_declared::GGS_LocalVarValuation_5F_declared (void) :
mProperty_usedInSubscope () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation_5F_declared::GGS_LocalVarValuation_5F_declared (const GGS_LocalVarValuation_5F_declared & inSource) :
mProperty_usedInSubscope (inSource.mProperty_usedInSubscope) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation_5F_declared & GGS_LocalVarValuation_5F_declared::operator = (const GGS_LocalVarValuation_5F_declared & inSource) {
  mProperty_usedInSubscope = inSource.mProperty_usedInSubscope ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocalVarValuation_5F_declared GGS_LocalVarValuation_5F_declared::init_21_ (const GGS_Bool & in_usedInSubscope,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocalVarValuation_5F_declared result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_usedInSubscope = in_usedInSubscope ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVarValuation_5F_declared::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation_5F_declared::GGS_LocalVarValuation_5F_declared (const GGS_Bool & inOperand0) :
mProperty_usedInSubscope (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocalVarValuation_5F_declared::objectCompare (const GGS_LocalVarValuation_5F_declared & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_usedInSubscope.objectCompare (inOperand.mProperty_usedInSubscope) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocalVarValuation_5F_declared::isValid (void) const {
  return mProperty_usedInSubscope.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVarValuation_5F_declared::drop (void) {
  mProperty_usedInSubscope.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocalVarValuation_5F_declared::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocalVarValuation_declared" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LocalVarValuation_declared?
//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation_5F_declared_3F_::GGS_LocalVarValuation_5F_declared_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation_5F_declared_3F_::GGS_LocalVarValuation_5F_declared_3F_ (const GGS_LocalVarValuation_5F_declared & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation_5F_declared_3F_ GGS_LocalVarValuation_5F_declared_3F_::init_nil (void) {
  GGS_LocalVarValuation_5F_declared_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocalVarValuation_5F_declared_3F_::isValid (void) const {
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

bool GGS_LocalVarValuation_5F_declared_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVarValuation_5F_declared_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LocalVarValuation_5F_declared () ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocalVarValuation_5F_declared_3F_::objectCompare (const GGS_LocalVarValuation_5F_declared_3F_ & inOperand) const {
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

GGS_String GGS_LocalVarValuation_5F_declared_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ScopeLocalVarMap_5F_element::GGS_ScopeLocalVarMap_5F_element (void) :
mProperty_lkey (),
mProperty_mType (),
mProperty_mCppName (),
mProperty_mNameForCheckingFormalParameterUsing (),
mProperty_mAttributes (),
mProperty_mState () {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element::GGS_ScopeLocalVarMap_5F_element (const GGS_ScopeLocalVarMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mType (inSource.mProperty_mType),
mProperty_mCppName (inSource.mProperty_mCppName),
mProperty_mNameForCheckingFormalParameterUsing (inSource.mProperty_mNameForCheckingFormalParameterUsing),
mProperty_mAttributes (inSource.mProperty_mAttributes),
mProperty_mState (inSource.mProperty_mState) {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element & GGS_ScopeLocalVarMap_5F_element::operator = (const GGS_ScopeLocalVarMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mType = inSource.mProperty_mType ;
  mProperty_mCppName = inSource.mProperty_mCppName ;
  mProperty_mNameForCheckingFormalParameterUsing = inSource.mProperty_mNameForCheckingFormalParameterUsing ;
  mProperty_mAttributes = inSource.mProperty_mAttributes ;
  mProperty_mState = inSource.mProperty_mState ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element GGS_ScopeLocalVarMap_5F_element::init_21__21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                               const GGS_UnifiedTypeMapEntry & in_mType,
                                                                                               const GGS_String & in_mCppName,
                                                                                               const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                                                               const GGS_LocalVariableAttributes & in_mAttributes,
                                                                                               const GGS_LocalVarValuation & in_mState,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ScopeLocalVarMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mType = in_mType ;
  result.mProperty_mCppName = in_mCppName ;
  result.mProperty_mNameForCheckingFormalParameterUsing = in_mNameForCheckingFormalParameterUsing ;
  result.mProperty_mAttributes = in_mAttributes ;
  result.mProperty_mState = in_mState ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element::GGS_ScopeLocalVarMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                  const GGS_UnifiedTypeMapEntry & inOperand1,
                                                                  const GGS_String & inOperand2,
                                                                  const GGS_String & inOperand3,
                                                                  const GGS_LocalVariableAttributes & inOperand4,
                                                                  const GGS_LocalVarValuation & inOperand5) :
mProperty_lkey (inOperand0),
mProperty_mType (inOperand1),
mProperty_mCppName (inOperand2),
mProperty_mNameForCheckingFormalParameterUsing (inOperand3),
mProperty_mAttributes (inOperand4),
mProperty_mState (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ScopeLocalVarMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mType.isValid () && mProperty_mCppName.isValid () && mProperty_mNameForCheckingFormalParameterUsing.isValid () && mProperty_mAttributes.isValid () && mProperty_mState.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mType.drop () ;
  mProperty_mCppName.drop () ;
  mProperty_mNameForCheckingFormalParameterUsing.drop () ;
  mProperty_mAttributes.drop () ;
  mProperty_mState.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ScopeLocalVarMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ScopeLocalVarMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ScopeLocalVarMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element_3F_::GGS_ScopeLocalVarMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element_3F_::GGS_ScopeLocalVarMap_5F_element_3F_ (const GGS_ScopeLocalVarMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element_3F_ GGS_ScopeLocalVarMap_5F_element_3F_::init_nil (void) {
  GGS_ScopeLocalVarMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ScopeLocalVarMap_5F_element_3F_::isValid (void) const {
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

bool GGS_ScopeLocalVarMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ScopeLocalVarMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ScopeLocalVarMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_TypeDefinition_5F_solved::GGS_TypeDefinition_5F_solved (void) :
mProperty_definition () {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition_5F_solved::GGS_TypeDefinition_5F_solved (const GGS_TypeDefinition_5F_solved & inSource) :
mProperty_definition (inSource.mProperty_definition) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition_5F_solved & GGS_TypeDefinition_5F_solved::operator = (const GGS_TypeDefinition_5F_solved & inSource) {
  mProperty_definition = inSource.mProperty_definition ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TypeDefinition_5F_solved GGS_TypeDefinition_5F_solved::init_21_ (const GGS_UnifiedTypeDefinition & in_definition,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeDefinition_5F_solved result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_definition = in_definition ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TypeDefinition_5F_solved::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition_5F_solved::GGS_TypeDefinition_5F_solved (const GGS_UnifiedTypeDefinition & inOperand0) :
mProperty_definition (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TypeDefinition_5F_solved::isValid (void) const {
  return mProperty_definition.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TypeDefinition_5F_solved::drop (void) {
  mProperty_definition.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TypeDefinition_5F_solved::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TypeDefinition_solved" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @TypeDefinition_solved?
//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition_5F_solved_3F_::GGS_TypeDefinition_5F_solved_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition_5F_solved_3F_::GGS_TypeDefinition_5F_solved_3F_ (const GGS_TypeDefinition_5F_solved & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition_5F_solved_3F_ GGS_TypeDefinition_5F_solved_3F_::init_nil (void) {
  GGS_TypeDefinition_5F_solved_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_TypeDefinition_5F_solved_3F_::isValid (void) const {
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

bool GGS_TypeDefinition_5F_solved_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TypeDefinition_5F_solved_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_TypeDefinition_5F_solved () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TypeDefinition_5F_solved_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_InternalRoutineMap_5F_element::GGS_InternalRoutineMap_5F_element (void) :
mProperty_lkey (),
mProperty_mArgumentMap () {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element::GGS_InternalRoutineMap_5F_element (const GGS_InternalRoutineMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mArgumentMap (inSource.mProperty_mArgumentMap) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element & GGS_InternalRoutineMap_5F_element::operator = (const GGS_InternalRoutineMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mArgumentMap = inSource.mProperty_mArgumentMap ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element GGS_InternalRoutineMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                   const GGS_RoutineArgumentMap & in_mArgumentMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_InternalRoutineMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mArgumentMap = in_mArgumentMap ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element::GGS_InternalRoutineMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                      const GGS_RoutineArgumentMap & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mArgumentMap (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_InternalRoutineMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mArgumentMap.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mArgumentMap.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_InternalRoutineMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@InternalRoutineMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @InternalRoutineMap_element?
//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element_3F_::GGS_InternalRoutineMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element_3F_::GGS_InternalRoutineMap_5F_element_3F_ (const GGS_InternalRoutineMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element_3F_ GGS_InternalRoutineMap_5F_element_3F_::init_nil (void) {
  GGS_InternalRoutineMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_InternalRoutineMap_5F_element_3F_::isValid (void) const {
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

bool GGS_InternalRoutineMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_InternalRoutineMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_InternalRoutineMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_RoutineArgumentMap_5F_element::GGS_RoutineArgumentMap_5F_element (void) :
mProperty_lkey (),
mProperty_mRoutineSignature (),
mProperty_mIsFilePrivate () {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element::GGS_RoutineArgumentMap_5F_element (const GGS_RoutineArgumentMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRoutineSignature (inSource.mProperty_mRoutineSignature),
mProperty_mIsFilePrivate (inSource.mProperty_mIsFilePrivate) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element & GGS_RoutineArgumentMap_5F_element::operator = (const GGS_RoutineArgumentMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRoutineSignature = inSource.mProperty_mRoutineSignature ;
  mProperty_mIsFilePrivate = inSource.mProperty_mIsFilePrivate ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element GGS_RoutineArgumentMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                       const GGS__5B_FormalParameterSignatureElement_5D_ & in_mRoutineSignature,
                                                                                       const GGS_Bool & in_mIsFilePrivate,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RoutineArgumentMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRoutineSignature = in_mRoutineSignature ;
  result.mProperty_mIsFilePrivate = in_mIsFilePrivate ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element::GGS_RoutineArgumentMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                      const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand1,
                                                                      const GGS_Bool & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mRoutineSignature (inOperand1),
mProperty_mIsFilePrivate (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineArgumentMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRoutineSignature.isValid () && mProperty_mIsFilePrivate.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRoutineSignature.drop () ;
  mProperty_mIsFilePrivate.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineArgumentMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@RoutineArgumentMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @RoutineArgumentMap_element?
//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element_3F_::GGS_RoutineArgumentMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element_3F_::GGS_RoutineArgumentMap_5F_element_3F_ (const GGS_RoutineArgumentMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element_3F_ GGS_RoutineArgumentMap_5F_element_3F_::init_nil (void) {
  GGS_RoutineArgumentMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineArgumentMap_5F_element_3F_::isValid (void) const {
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

bool GGS_RoutineArgumentMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_RoutineArgumentMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineArgumentMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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
//Optional @[Galgas3SyntaxExtensionAST]?
//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_::GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_::GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_::init_nil (void) {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_::isValid (void) const {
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

bool GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_LexicalRoutineMap_5F_element::GGS_LexicalRoutineMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLexicalRoutineFormalArgumentList (),
mProperty_mErrorMessageList (),
mProperty_tokenArgument () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineMap_5F_element::GGS_LexicalRoutineMap_5F_element (const GGS_LexicalRoutineMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLexicalRoutineFormalArgumentList (inSource.mProperty_mLexicalRoutineFormalArgumentList),
mProperty_mErrorMessageList (inSource.mProperty_mErrorMessageList),
mProperty_tokenArgument (inSource.mProperty_tokenArgument) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineMap_5F_element & GGS_LexicalRoutineMap_5F_element::operator = (const GGS_LexicalRoutineMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLexicalRoutineFormalArgumentList = inSource.mProperty_mLexicalRoutineFormalArgumentList ;
  mProperty_mErrorMessageList = inSource.mProperty_mErrorMessageList ;
  mProperty_tokenArgument = inSource.mProperty_tokenArgument ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalRoutineMap_5F_element GGS_LexicalRoutineMap_5F_element::init_21__21__21__21_tokenArgument (const GGS_LocatedString & in_lkey,
                                                                                                      const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & in_mLexicalRoutineFormalArgumentList,
                                                                                                      const GGS__5B_String_5D_ & in_mErrorMessageList,
                                                                                                      const GGS_Bool & in_tokenArgument,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalRoutineMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLexicalRoutineFormalArgumentList = in_mLexicalRoutineFormalArgumentList ;
  result.mProperty_mErrorMessageList = in_mErrorMessageList ;
  result.mProperty_tokenArgument = in_tokenArgument ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalRoutineMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineMap_5F_element::GGS_LexicalRoutineMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                    const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inOperand1,
                                                                    const GGS__5B_String_5D_ & inOperand2,
                                                                    const GGS_Bool & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mLexicalRoutineFormalArgumentList (inOperand1),
mProperty_mErrorMessageList (inOperand2),
mProperty_tokenArgument (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalRoutineMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLexicalRoutineFormalArgumentList.isValid () && mProperty_mErrorMessageList.isValid () && mProperty_tokenArgument.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalRoutineMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLexicalRoutineFormalArgumentList.drop () ;
  mProperty_mErrorMessageList.drop () ;
  mProperty_tokenArgument.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalRoutineMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalRoutineMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @LexicalRoutineMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineMap_5F_element_3F_::GGS_LexicalRoutineMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineMap_5F_element_3F_::GGS_LexicalRoutineMap_5F_element_3F_ (const GGS_LexicalRoutineMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineMap_5F_element_3F_ GGS_LexicalRoutineMap_5F_element_3F_::init_nil (void) {
  GGS_LexicalRoutineMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalRoutineMap_5F_element_3F_::isValid (void) const {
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

bool GGS_LexicalRoutineMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalRoutineMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LexicalRoutineMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalRoutineMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element::GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element (void) :
mProperty_lkey (),
mProperty_mNonTerminalIndex () {
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element::GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mNonTerminalIndex (inSource.mProperty_mNonTerminalIndex) {
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element::operator = (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mNonTerminalIndex = inSource.mProperty_mNonTerminalIndex ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                                       const GGS_U_33__32_ & in_mNonTerminalIndex,
                                                                                                                                       Compiler * inCompiler
                                                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mNonTerminalIndex = in_mNonTerminalIndex ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element::GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                                          const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mNonTerminalIndex (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mNonTerminalIndex.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mNonTerminalIndex.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@UnusedNonTerminalSymbolMapForGrammarAnalysis_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @UnusedNonTerminalSymbolMapForGrammarAnalysis_element?
//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::init_nil (void) {
  GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::isValid (void) const {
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

bool GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element::GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element (void) :
mProperty_lkey (),
mProperty_mTerminalIndex () {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element::GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element (const GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mTerminalIndex (inSource.mProperty_mTerminalIndex) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element::operator = (const GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mTerminalIndex = inSource.mProperty_mTerminalIndex ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                       const GGS_U_33__32_ & in_mTerminalIndex,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mTerminalIndex = in_mTerminalIndex ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element::GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                          const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mTerminalIndex (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mTerminalIndex.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mTerminalIndex.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TerminalSymbolsMapForGrammarAnalysis_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @TerminalSymbolsMapForGrammarAnalysis_element?
//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_::GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_::GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ (const GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_::init_nil (void) {
  GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_::isValid (void) const {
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

bool GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_CommaSeparatedExpressionElement_5F_regularExpression::GGS_CommaSeparatedExpressionElement_5F_regularExpression (void) :
mProperty_exp (),
mProperty_endOfExp () {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_regularExpression::GGS_CommaSeparatedExpressionElement_5F_regularExpression (const GGS_CommaSeparatedExpressionElement_5F_regularExpression & inSource) :
mProperty_exp (inSource.mProperty_exp),
mProperty_endOfExp (inSource.mProperty_endOfExp) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_regularExpression & GGS_CommaSeparatedExpressionElement_5F_regularExpression::operator = (const GGS_CommaSeparatedExpressionElement_5F_regularExpression & inSource) {
  mProperty_exp = inSource.mProperty_exp ;
  mProperty_endOfExp = inSource.mProperty_endOfExp ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_regularExpression GGS_CommaSeparatedExpressionElement_5F_regularExpression::init_21__21_ (const GGS_SemanticExpressionAST & in_exp,
                                                                                                                                 const GGS_Location & in_endOfExp,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElement_5F_regularExpression result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_exp = in_exp ;
  result.mProperty_endOfExp = in_endOfExp ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement_5F_regularExpression::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_regularExpression::GGS_CommaSeparatedExpressionElement_5F_regularExpression (const GGS_SemanticExpressionAST & inOperand0,
                                                                                                                    const GGS_Location & inOperand1) :
mProperty_exp (inOperand0),
mProperty_endOfExp (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElement_5F_regularExpression::isValid (void) const {
  return mProperty_exp.isValid () && mProperty_endOfExp.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement_5F_regularExpression::drop (void) {
  mProperty_exp.drop () ;
  mProperty_endOfExp.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElement_5F_regularExpression::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@CommaSeparatedExpressionElement_regularExpression" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @CommaSeparatedExpressionElement_regularExpression?
//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_::GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_::GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ (const GGS_CommaSeparatedExpressionElement_5F_regularExpression & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_::init_nil (void) {
  GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_::isValid (void) const {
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

bool GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_CommaSeparatedExpressionElement_5F_regularExpression () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast::GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast (void) :
mProperty_varName (),
mProperty_isConstant (),
mProperty_exp (),
mProperty_endOfExp (),
mProperty_typeName () {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast::GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast (const GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast & inSource) :
mProperty_varName (inSource.mProperty_varName),
mProperty_isConstant (inSource.mProperty_isConstant),
mProperty_exp (inSource.mProperty_exp),
mProperty_endOfExp (inSource.mProperty_endOfExp),
mProperty_typeName (inSource.mProperty_typeName) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast & GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast::operator = (const GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast & inSource) {
  mProperty_varName = inSource.mProperty_varName ;
  mProperty_isConstant = inSource.mProperty_isConstant ;
  mProperty_exp = inSource.mProperty_exp ;
  mProperty_endOfExp = inSource.mProperty_endOfExp ;
  mProperty_typeName = inSource.mProperty_typeName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast::init_21__21__21__21__21_ (const GGS_LocatedString & in_varName,
                                                                                                                                               const GGS_Bool & in_isConstant,
                                                                                                                                               const GGS_SemanticExpressionAST & in_exp,
                                                                                                                                               const GGS_Location & in_endOfExp,
                                                                                                                                               const GGS_LocatedString & in_typeName,
                                                                                                                                               Compiler * inCompiler
                                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_varName = in_varName ;
  result.mProperty_isConstant = in_isConstant ;
  result.mProperty_exp = in_exp ;
  result.mProperty_endOfExp = in_endOfExp ;
  result.mProperty_typeName = in_typeName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast::GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast (const GGS_LocatedString & inOperand0,
                                                                                                                      const GGS_Bool & inOperand1,
                                                                                                                      const GGS_SemanticExpressionAST & inOperand2,
                                                                                                                      const GGS_Location & inOperand3,
                                                                                                                      const GGS_LocatedString & inOperand4) :
mProperty_varName (inOperand0),
mProperty_isConstant (inOperand1),
mProperty_exp (inOperand2),
mProperty_endOfExp (inOperand3),
mProperty_typeName (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast::isValid (void) const {
  return mProperty_varName.isValid () && mProperty_isConstant.isValid () && mProperty_exp.isValid () && mProperty_endOfExp.isValid () && mProperty_typeName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast::drop (void) {
  mProperty_varName.drop () ;
  mProperty_isConstant.drop () ;
  mProperty_exp.drop () ;
  mProperty_endOfExp.drop () ;
  mProperty_typeName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@CommaSeparatedExpressionElement_letVarExpClassCast" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @CommaSeparatedExpressionElement_letVarExpClassCast?
//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_::GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_::GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ (const GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_::init_nil (void) {
  GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_::isValid (void) const {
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

bool GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast::GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast (void) :
mProperty_varName (),
mProperty_isConstant (),
mProperty_expression (),
mProperty_endOfExpression (),
mProperty_enumConstantName () {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast::GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast (const GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast & inSource) :
mProperty_varName (inSource.mProperty_varName),
mProperty_isConstant (inSource.mProperty_isConstant),
mProperty_expression (inSource.mProperty_expression),
mProperty_endOfExpression (inSource.mProperty_endOfExpression),
mProperty_enumConstantName (inSource.mProperty_enumConstantName) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast & GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast::operator = (const GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast & inSource) {
  mProperty_varName = inSource.mProperty_varName ;
  mProperty_isConstant = inSource.mProperty_isConstant ;
  mProperty_expression = inSource.mProperty_expression ;
  mProperty_endOfExpression = inSource.mProperty_endOfExpression ;
  mProperty_enumConstantName = inSource.mProperty_enumConstantName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast::init_21__21__21__21__21_ (const GGS_LocatedString & in_varName,
                                                                                                                                             const GGS_Bool & in_isConstant,
                                                                                                                                             const GGS_SemanticExpressionAST & in_expression,
                                                                                                                                             const GGS_Location & in_endOfExpression,
                                                                                                                                             const GGS_LocatedString & in_enumConstantName,
                                                                                                                                             Compiler * inCompiler
                                                                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_varName = in_varName ;
  result.mProperty_isConstant = in_isConstant ;
  result.mProperty_expression = in_expression ;
  result.mProperty_endOfExpression = in_endOfExpression ;
  result.mProperty_enumConstantName = in_enumConstantName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast::GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast (const GGS_LocatedString & inOperand0,
                                                                                                                    const GGS_Bool & inOperand1,
                                                                                                                    const GGS_SemanticExpressionAST & inOperand2,
                                                                                                                    const GGS_Location & inOperand3,
                                                                                                                    const GGS_LocatedString & inOperand4) :
mProperty_varName (inOperand0),
mProperty_isConstant (inOperand1),
mProperty_expression (inOperand2),
mProperty_endOfExpression (inOperand3),
mProperty_enumConstantName (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast::isValid (void) const {
  return mProperty_varName.isValid () && mProperty_isConstant.isValid () && mProperty_expression.isValid () && mProperty_endOfExpression.isValid () && mProperty_enumConstantName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast::drop (void) {
  mProperty_varName.drop () ;
  mProperty_isConstant.drop () ;
  mProperty_expression.drop () ;
  mProperty_endOfExpression.drop () ;
  mProperty_enumConstantName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@CommaSeparatedExpressionElement_letVarExpEnumCast" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @CommaSeparatedExpressionElement_letVarExpEnumCast?
//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_::GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_::GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ (const GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_::init_nil (void) {
  GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_::isValid (void) const {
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

bool GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_CommaSeparatedExpressionElementForGeneration_5F_regular::GGS_CommaSeparatedExpressionElementForGeneration_5F_regular (void) :
mProperty_exp () {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_regular::GGS_CommaSeparatedExpressionElementForGeneration_5F_regular (const GGS_CommaSeparatedExpressionElementForGeneration_5F_regular & inSource) :
mProperty_exp (inSource.mProperty_exp) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_regular & GGS_CommaSeparatedExpressionElementForGeneration_5F_regular::operator = (const GGS_CommaSeparatedExpressionElementForGeneration_5F_regular & inSource) {
  mProperty_exp = inSource.mProperty_exp ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_regular GGS_CommaSeparatedExpressionElementForGeneration_5F_regular::init_21_ (const GGS_SemanticExpressionForGeneration & in_exp,
                                                                                                                                   Compiler * inCompiler
                                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_regular result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_exp = in_exp ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_regular::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_regular::GGS_CommaSeparatedExpressionElementForGeneration_5F_regular (const GGS_SemanticExpressionForGeneration & inOperand0) :
mProperty_exp (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_regular::isValid (void) const {
  return mProperty_exp.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_regular::drop (void) {
  mProperty_exp.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElementForGeneration_5F_regular::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@CommaSeparatedExpressionElementForGeneration_regular" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @CommaSeparatedExpressionElementForGeneration_regular?
//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_::GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_::GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_5F_regular & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_::init_nil (void) {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_::isValid (void) const {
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

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_CommaSeparatedExpressionElementForGeneration_5F_regular () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast (void) :
mProperty_targetVarCppName (),
mProperty_exp (),
mProperty_targetType (),
mProperty_testType () {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast & inSource) :
mProperty_targetVarCppName (inSource.mProperty_targetVarCppName),
mProperty_exp (inSource.mProperty_exp),
mProperty_targetType (inSource.mProperty_targetType),
mProperty_testType (inSource.mProperty_testType) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast & GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast::operator = (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast & inSource) {
  mProperty_targetVarCppName = inSource.mProperty_targetVarCppName ;
  mProperty_exp = inSource.mProperty_exp ;
  mProperty_targetType = inSource.mProperty_targetType ;
  mProperty_testType = inSource.mProperty_testType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast::init_21__21__21__21_ (const GGS_String & in_targetVarCppName,
                                                                                                                                                                     const GGS_SemanticExpressionForGeneration & in_exp,
                                                                                                                                                                     const GGS_UnifiedTypeMapEntry & in_targetType,
                                                                                                                                                                     const GGS_UnifiedTypeMapEntry & in_testType,
                                                                                                                                                                     Compiler * inCompiler
                                                                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_targetVarCppName = in_targetVarCppName ;
  result.mProperty_exp = in_exp ;
  result.mProperty_targetType = in_targetType ;
  result.mProperty_testType = in_testType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast (const GGS_String & inOperand0,
                                                                                                                                                const GGS_SemanticExpressionForGeneration & inOperand1,
                                                                                                                                                const GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                                                                                const GGS_UnifiedTypeMapEntry & inOperand3) :
mProperty_targetVarCppName (inOperand0),
mProperty_exp (inOperand1),
mProperty_targetType (inOperand2),
mProperty_testType (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast::isValid (void) const {
  return mProperty_targetVarCppName.isValid () && mProperty_exp.isValid () && mProperty_targetType.isValid () && mProperty_testType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast::drop (void) {
  mProperty_targetVarCppName.drop () ;
  mProperty_exp.drop () ;
  mProperty_targetType.drop () ;
  mProperty_testType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@CommaSeparatedExpressionElementForGeneration_letVarExpClassCast" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @CommaSeparatedExpressionElementForGeneration_letVarExpClassCast?
//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_::init_nil (void) {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_::isValid (void) const {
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

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp::GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp (void) :
mProperty_targetVarCppName (),
mProperty_isConstant (),
mProperty_exp (),
mProperty_targetType () {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp::GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp (const GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp & inSource) :
mProperty_targetVarCppName (inSource.mProperty_targetVarCppName),
mProperty_isConstant (inSource.mProperty_isConstant),
mProperty_exp (inSource.mProperty_exp),
mProperty_targetType (inSource.mProperty_targetType) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp & GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp::operator = (const GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp & inSource) {
  mProperty_targetVarCppName = inSource.mProperty_targetVarCppName ;
  mProperty_isConstant = inSource.mProperty_isConstant ;
  mProperty_exp = inSource.mProperty_exp ;
  mProperty_targetType = inSource.mProperty_targetType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp::init_21__21__21__21_ (const GGS_String & in_targetVarCppName,
                                                                                                                                                       const GGS_Bool & in_isConstant,
                                                                                                                                                       const GGS_SemanticExpressionForGeneration & in_exp,
                                                                                                                                                       const GGS_UnifiedTypeMapEntry & in_targetType,
                                                                                                                                                       Compiler * inCompiler
                                                                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_targetVarCppName = in_targetVarCppName ;
  result.mProperty_isConstant = in_isConstant ;
  result.mProperty_exp = in_exp ;
  result.mProperty_targetType = in_targetType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp::GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp (const GGS_String & inOperand0,
                                                                                                                                  const GGS_Bool & inOperand1,
                                                                                                                                  const GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                                                                  const GGS_UnifiedTypeMapEntry & inOperand3) :
mProperty_targetVarCppName (inOperand0),
mProperty_isConstant (inOperand1),
mProperty_exp (inOperand2),
mProperty_targetType (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp::isValid (void) const {
  return mProperty_targetVarCppName.isValid () && mProperty_isConstant.isValid () && mProperty_exp.isValid () && mProperty_targetType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp::drop (void) {
  mProperty_targetVarCppName.drop () ;
  mProperty_isConstant.drop () ;
  mProperty_exp.drop () ;
  mProperty_targetType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@CommaSeparatedExpressionElementForGeneration_optionalExp" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @CommaSeparatedExpressionElementForGeneration_optionalExp?
//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_::GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_::GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_::init_nil (void) {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_::isValid (void) const {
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

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast (void) :
mProperty_unwrappedTargetVariableCppName (),
mProperty_isConstant (),
mProperty_wrappedTargetVariableCppName (),
mProperty_wrappedType (),
mProperty_unwrappedType (),
mProperty_expression (),
mProperty_enumConstantName () {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast & inSource) :
mProperty_unwrappedTargetVariableCppName (inSource.mProperty_unwrappedTargetVariableCppName),
mProperty_isConstant (inSource.mProperty_isConstant),
mProperty_wrappedTargetVariableCppName (inSource.mProperty_wrappedTargetVariableCppName),
mProperty_wrappedType (inSource.mProperty_wrappedType),
mProperty_unwrappedType (inSource.mProperty_unwrappedType),
mProperty_expression (inSource.mProperty_expression),
mProperty_enumConstantName (inSource.mProperty_enumConstantName) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast & GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast::operator = (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast & inSource) {
  mProperty_unwrappedTargetVariableCppName = inSource.mProperty_unwrappedTargetVariableCppName ;
  mProperty_isConstant = inSource.mProperty_isConstant ;
  mProperty_wrappedTargetVariableCppName = inSource.mProperty_wrappedTargetVariableCppName ;
  mProperty_wrappedType = inSource.mProperty_wrappedType ;
  mProperty_unwrappedType = inSource.mProperty_unwrappedType ;
  mProperty_expression = inSource.mProperty_expression ;
  mProperty_enumConstantName = inSource.mProperty_enumConstantName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast::init_21__21__21__21__21__21__21_ (const GGS_String & in_unwrappedTargetVariableCppName,
                                                                                                                                                                               const GGS_Bool & in_isConstant,
                                                                                                                                                                               const GGS_String & in_wrappedTargetVariableCppName,
                                                                                                                                                                               const GGS_UnifiedTypeMapEntry & in_wrappedType,
                                                                                                                                                                               const GGS_UnifiedTypeMapEntry & in_unwrappedType,
                                                                                                                                                                               const GGS_SemanticExpressionForGeneration & in_expression,
                                                                                                                                                                               const GGS_String & in_enumConstantName,
                                                                                                                                                                               Compiler * inCompiler
                                                                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_unwrappedTargetVariableCppName = in_unwrappedTargetVariableCppName ;
  result.mProperty_isConstant = in_isConstant ;
  result.mProperty_wrappedTargetVariableCppName = in_wrappedTargetVariableCppName ;
  result.mProperty_wrappedType = in_wrappedType ;
  result.mProperty_unwrappedType = in_unwrappedType ;
  result.mProperty_expression = in_expression ;
  result.mProperty_enumConstantName = in_enumConstantName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast (const GGS_String & inOperand0,
                                                                                                                                              const GGS_Bool & inOperand1,
                                                                                                                                              const GGS_String & inOperand2,
                                                                                                                                              const GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                              const GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                                                              const GGS_SemanticExpressionForGeneration & inOperand5,
                                                                                                                                              const GGS_String & inOperand6) :
mProperty_unwrappedTargetVariableCppName (inOperand0),
mProperty_isConstant (inOperand1),
mProperty_wrappedTargetVariableCppName (inOperand2),
mProperty_wrappedType (inOperand3),
mProperty_unwrappedType (inOperand4),
mProperty_expression (inOperand5),
mProperty_enumConstantName (inOperand6) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast::isValid (void) const {
  return mProperty_unwrappedTargetVariableCppName.isValid () && mProperty_isConstant.isValid () && mProperty_wrappedTargetVariableCppName.isValid () && mProperty_wrappedType.isValid () && mProperty_unwrappedType.isValid () && mProperty_expression.isValid () && mProperty_enumConstantName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast::drop (void) {
  mProperty_unwrappedTargetVariableCppName.drop () ;
  mProperty_isConstant.drop () ;
  mProperty_wrappedTargetVariableCppName.drop () ;
  mProperty_wrappedType.drop () ;
  mProperty_unwrappedType.drop () ;
  mProperty_expression.drop () ;
  mProperty_enumConstantName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@CommaSeparatedExpressionElementForGeneration_letVarExpEnumCast" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @CommaSeparatedExpressionElementForGeneration_letVarExpEnumCast?
//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_::GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_::init_nil (void) {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_::isValid (void) const {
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

bool GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_EquatableExtensionMap_5F_element::GGS_EquatableExtensionMap_5F_element (void) :
mProperty_lkey (),
mProperty_mExtension () {
}

//--------------------------------------------------------------------------------------------------

GGS_EquatableExtensionMap_5F_element::GGS_EquatableExtensionMap_5F_element (const GGS_EquatableExtensionMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mExtension (inSource.mProperty_mExtension) {
}

//--------------------------------------------------------------------------------------------------

GGS_EquatableExtensionMap_5F_element & GGS_EquatableExtensionMap_5F_element::operator = (const GGS_EquatableExtensionMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mExtension = inSource.mProperty_mExtension ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_EquatableExtensionMap_5F_element GGS_EquatableExtensionMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                         const GGS_EquatableComparableExtension & in_mExtension,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_EquatableExtensionMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mExtension = in_mExtension ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_EquatableExtensionMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_EquatableExtensionMap_5F_element::GGS_EquatableExtensionMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                            const GGS_EquatableComparableExtension & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mExtension (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_EquatableExtensionMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mExtension.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_EquatableExtensionMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mExtension.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_EquatableExtensionMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@EquatableExtensionMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @EquatableExtensionMap_element?
//--------------------------------------------------------------------------------------------------

GGS_EquatableExtensionMap_5F_element_3F_::GGS_EquatableExtensionMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_EquatableExtensionMap_5F_element_3F_::GGS_EquatableExtensionMap_5F_element_3F_ (const GGS_EquatableExtensionMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_EquatableExtensionMap_5F_element_3F_ GGS_EquatableExtensionMap_5F_element_3F_::init_nil (void) {
  GGS_EquatableExtensionMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_EquatableExtensionMap_5F_element_3F_::isValid (void) const {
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

bool GGS_EquatableExtensionMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_EquatableExtensionMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_EquatableExtensionMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_EquatableExtensionMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AccessControlAST_5F_fileprivateAccess::GGS_AccessControlAST_5F_fileprivateAccess (void) :
mProperty_declarationLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateAccess::GGS_AccessControlAST_5F_fileprivateAccess (const GGS_AccessControlAST_5F_fileprivateAccess & inSource) :
mProperty_declarationLocation (inSource.mProperty_declarationLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateAccess & GGS_AccessControlAST_5F_fileprivateAccess::operator = (const GGS_AccessControlAST_5F_fileprivateAccess & inSource) {
  mProperty_declarationLocation = inSource.mProperty_declarationLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateAccess GGS_AccessControlAST_5F_fileprivateAccess::init_21_ (const GGS_Location & in_declarationLocation,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AccessControlAST_5F_fileprivateAccess result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_declarationLocation = in_declarationLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControlAST_5F_fileprivateAccess::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateAccess::GGS_AccessControlAST_5F_fileprivateAccess (const GGS_Location & inOperand0) :
mProperty_declarationLocation (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControlAST_5F_fileprivateAccess::isValid (void) const {
  return mProperty_declarationLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControlAST_5F_fileprivateAccess::drop (void) {
  mProperty_declarationLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControlAST_5F_fileprivateAccess::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AccessControlAST_fileprivateAccess" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AccessControlAST_fileprivateAccess?
//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateAccess_3F_::GGS_AccessControlAST_5F_fileprivateAccess_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateAccess_3F_::GGS_AccessControlAST_5F_fileprivateAccess_3F_ (const GGS_AccessControlAST_5F_fileprivateAccess & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateAccess_3F_ GGS_AccessControlAST_5F_fileprivateAccess_3F_::init_nil (void) {
  GGS_AccessControlAST_5F_fileprivateAccess_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControlAST_5F_fileprivateAccess_3F_::isValid (void) const {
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

bool GGS_AccessControlAST_5F_fileprivateAccess_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControlAST_5F_fileprivateAccess_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AccessControlAST_5F_fileprivateAccess () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControlAST_5F_fileprivateAccess_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AccessControlAST_5F_fileprivateSetAccess::GGS_AccessControlAST_5F_fileprivateSetAccess (void) :
mProperty_declarationLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateSetAccess::GGS_AccessControlAST_5F_fileprivateSetAccess (const GGS_AccessControlAST_5F_fileprivateSetAccess & inSource) :
mProperty_declarationLocation (inSource.mProperty_declarationLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateSetAccess & GGS_AccessControlAST_5F_fileprivateSetAccess::operator = (const GGS_AccessControlAST_5F_fileprivateSetAccess & inSource) {
  mProperty_declarationLocation = inSource.mProperty_declarationLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateSetAccess GGS_AccessControlAST_5F_fileprivateSetAccess::init_21_ (const GGS_Location & in_declarationLocation,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AccessControlAST_5F_fileprivateSetAccess result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_declarationLocation = in_declarationLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControlAST_5F_fileprivateSetAccess::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateSetAccess::GGS_AccessControlAST_5F_fileprivateSetAccess (const GGS_Location & inOperand0) :
mProperty_declarationLocation (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControlAST_5F_fileprivateSetAccess::isValid (void) const {
  return mProperty_declarationLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControlAST_5F_fileprivateSetAccess::drop (void) {
  mProperty_declarationLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControlAST_5F_fileprivateSetAccess::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AccessControlAST_fileprivateSetAccess" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AccessControlAST_fileprivateSetAccess?
//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateSetAccess_3F_::GGS_AccessControlAST_5F_fileprivateSetAccess_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateSetAccess_3F_::GGS_AccessControlAST_5F_fileprivateSetAccess_3F_ (const GGS_AccessControlAST_5F_fileprivateSetAccess & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_5F_fileprivateSetAccess_3F_ GGS_AccessControlAST_5F_fileprivateSetAccess_3F_::init_nil (void) {
  GGS_AccessControlAST_5F_fileprivateSetAccess_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControlAST_5F_fileprivateSetAccess_3F_::isValid (void) const {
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

bool GGS_AccessControlAST_5F_fileprivateSetAccess_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControlAST_5F_fileprivateSetAccess_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AccessControlAST_5F_fileprivateSetAccess () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControlAST_5F_fileprivateSetAccess_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AccessControl_5F_protectedAccess::GGS_AccessControl_5F_protectedAccess (void) :
mProperty_declaringType () {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedAccess::GGS_AccessControl_5F_protectedAccess (const GGS_AccessControl_5F_protectedAccess & inSource) :
mProperty_declaringType (inSource.mProperty_declaringType) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedAccess & GGS_AccessControl_5F_protectedAccess::operator = (const GGS_AccessControl_5F_protectedAccess & inSource) {
  mProperty_declaringType = inSource.mProperty_declaringType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AccessControl_5F_protectedAccess GGS_AccessControl_5F_protectedAccess::init_21_ (const GGS_UnifiedTypeMapEntry & in_declaringType,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AccessControl_5F_protectedAccess result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_declaringType = in_declaringType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_protectedAccess::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedAccess::GGS_AccessControl_5F_protectedAccess (const GGS_UnifiedTypeMapEntry & inOperand0) :
mProperty_declaringType (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_protectedAccess::isValid (void) const {
  return mProperty_declaringType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_protectedAccess::drop (void) {
  mProperty_declaringType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_protectedAccess::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AccessControl_protectedAccess" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AccessControl_protectedAccess?
//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedAccess_3F_::GGS_AccessControl_5F_protectedAccess_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedAccess_3F_::GGS_AccessControl_5F_protectedAccess_3F_ (const GGS_AccessControl_5F_protectedAccess & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedAccess_3F_ GGS_AccessControl_5F_protectedAccess_3F_::init_nil (void) {
  GGS_AccessControl_5F_protectedAccess_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_protectedAccess_3F_::isValid (void) const {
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

bool GGS_AccessControl_5F_protectedAccess_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_protectedAccess_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AccessControl_5F_protectedAccess () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_protectedAccess_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AccessControl_5F_protectedSetAccess::GGS_AccessControl_5F_protectedSetAccess (void) :
mProperty_declaringType () {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedSetAccess::GGS_AccessControl_5F_protectedSetAccess (const GGS_AccessControl_5F_protectedSetAccess & inSource) :
mProperty_declaringType (inSource.mProperty_declaringType) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedSetAccess & GGS_AccessControl_5F_protectedSetAccess::operator = (const GGS_AccessControl_5F_protectedSetAccess & inSource) {
  mProperty_declaringType = inSource.mProperty_declaringType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AccessControl_5F_protectedSetAccess GGS_AccessControl_5F_protectedSetAccess::init_21_ (const GGS_UnifiedTypeMapEntry & in_declaringType,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AccessControl_5F_protectedSetAccess result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_declaringType = in_declaringType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_protectedSetAccess::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedSetAccess::GGS_AccessControl_5F_protectedSetAccess (const GGS_UnifiedTypeMapEntry & inOperand0) :
mProperty_declaringType (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_protectedSetAccess::isValid (void) const {
  return mProperty_declaringType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_protectedSetAccess::drop (void) {
  mProperty_declaringType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_protectedSetAccess::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AccessControl_protectedSetAccess" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AccessControl_protectedSetAccess?
//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedSetAccess_3F_::GGS_AccessControl_5F_protectedSetAccess_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedSetAccess_3F_::GGS_AccessControl_5F_protectedSetAccess_3F_ (const GGS_AccessControl_5F_protectedSetAccess & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedSetAccess_3F_ GGS_AccessControl_5F_protectedSetAccess_3F_::init_nil (void) {
  GGS_AccessControl_5F_protectedSetAccess_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_protectedSetAccess_3F_::isValid (void) const {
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

bool GGS_AccessControl_5F_protectedSetAccess_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_protectedSetAccess_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AccessControl_5F_protectedSetAccess () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_protectedSetAccess_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AccessControl_5F_privateAccess::GGS_AccessControl_5F_privateAccess (void) :
mProperty_declaringType () {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateAccess::GGS_AccessControl_5F_privateAccess (const GGS_AccessControl_5F_privateAccess & inSource) :
mProperty_declaringType (inSource.mProperty_declaringType) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateAccess & GGS_AccessControl_5F_privateAccess::operator = (const GGS_AccessControl_5F_privateAccess & inSource) {
  mProperty_declaringType = inSource.mProperty_declaringType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AccessControl_5F_privateAccess GGS_AccessControl_5F_privateAccess::init_21_ (const GGS_UnifiedTypeMapEntry & in_declaringType,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AccessControl_5F_privateAccess result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_declaringType = in_declaringType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_privateAccess::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateAccess::GGS_AccessControl_5F_privateAccess (const GGS_UnifiedTypeMapEntry & inOperand0) :
mProperty_declaringType (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_privateAccess::isValid (void) const {
  return mProperty_declaringType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_privateAccess::drop (void) {
  mProperty_declaringType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_privateAccess::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AccessControl_privateAccess" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AccessControl_privateAccess?
//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateAccess_3F_::GGS_AccessControl_5F_privateAccess_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateAccess_3F_::GGS_AccessControl_5F_privateAccess_3F_ (const GGS_AccessControl_5F_privateAccess & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateAccess_3F_ GGS_AccessControl_5F_privateAccess_3F_::init_nil (void) {
  GGS_AccessControl_5F_privateAccess_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_privateAccess_3F_::isValid (void) const {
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

bool GGS_AccessControl_5F_privateAccess_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_privateAccess_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AccessControl_5F_privateAccess () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_privateAccess_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AccessControl_5F_privateSetAccess::GGS_AccessControl_5F_privateSetAccess (void) :
mProperty_declaringType () {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateSetAccess::GGS_AccessControl_5F_privateSetAccess (const GGS_AccessControl_5F_privateSetAccess & inSource) :
mProperty_declaringType (inSource.mProperty_declaringType) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateSetAccess & GGS_AccessControl_5F_privateSetAccess::operator = (const GGS_AccessControl_5F_privateSetAccess & inSource) {
  mProperty_declaringType = inSource.mProperty_declaringType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AccessControl_5F_privateSetAccess GGS_AccessControl_5F_privateSetAccess::init_21_ (const GGS_UnifiedTypeMapEntry & in_declaringType,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AccessControl_5F_privateSetAccess result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_declaringType = in_declaringType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_privateSetAccess::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateSetAccess::GGS_AccessControl_5F_privateSetAccess (const GGS_UnifiedTypeMapEntry & inOperand0) :
mProperty_declaringType (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_privateSetAccess::isValid (void) const {
  return mProperty_declaringType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_privateSetAccess::drop (void) {
  mProperty_declaringType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_privateSetAccess::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AccessControl_privateSetAccess" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AccessControl_privateSetAccess?
//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateSetAccess_3F_::GGS_AccessControl_5F_privateSetAccess_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateSetAccess_3F_::GGS_AccessControl_5F_privateSetAccess_3F_ (const GGS_AccessControl_5F_privateSetAccess & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateSetAccess_3F_ GGS_AccessControl_5F_privateSetAccess_3F_::init_nil (void) {
  GGS_AccessControl_5F_privateSetAccess_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_privateSetAccess_3F_::isValid (void) const {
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

bool GGS_AccessControl_5F_privateSetAccess_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_privateSetAccess_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AccessControl_5F_privateSetAccess () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_privateSetAccess_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AccessControl_5F_fileprivateAccess::GGS_AccessControl_5F_fileprivateAccess (void) :
mProperty_declarationLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateAccess::GGS_AccessControl_5F_fileprivateAccess (const GGS_AccessControl_5F_fileprivateAccess & inSource) :
mProperty_declarationLocation (inSource.mProperty_declarationLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateAccess & GGS_AccessControl_5F_fileprivateAccess::operator = (const GGS_AccessControl_5F_fileprivateAccess & inSource) {
  mProperty_declarationLocation = inSource.mProperty_declarationLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateAccess GGS_AccessControl_5F_fileprivateAccess::init_21_ (const GGS_Location & in_declarationLocation,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AccessControl_5F_fileprivateAccess result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_declarationLocation = in_declarationLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_fileprivateAccess::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateAccess::GGS_AccessControl_5F_fileprivateAccess (const GGS_Location & inOperand0) :
mProperty_declarationLocation (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_fileprivateAccess::isValid (void) const {
  return mProperty_declarationLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_fileprivateAccess::drop (void) {
  mProperty_declarationLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_fileprivateAccess::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AccessControl_fileprivateAccess" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AccessControl_fileprivateAccess?
//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateAccess_3F_::GGS_AccessControl_5F_fileprivateAccess_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateAccess_3F_::GGS_AccessControl_5F_fileprivateAccess_3F_ (const GGS_AccessControl_5F_fileprivateAccess & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateAccess_3F_ GGS_AccessControl_5F_fileprivateAccess_3F_::init_nil (void) {
  GGS_AccessControl_5F_fileprivateAccess_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_fileprivateAccess_3F_::isValid (void) const {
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

bool GGS_AccessControl_5F_fileprivateAccess_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_fileprivateAccess_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AccessControl_5F_fileprivateAccess () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_fileprivateAccess_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_AccessControl_5F_fileprivateSetAccess::GGS_AccessControl_5F_fileprivateSetAccess (void) :
mProperty_declarationLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateSetAccess::GGS_AccessControl_5F_fileprivateSetAccess (const GGS_AccessControl_5F_fileprivateSetAccess & inSource) :
mProperty_declarationLocation (inSource.mProperty_declarationLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateSetAccess & GGS_AccessControl_5F_fileprivateSetAccess::operator = (const GGS_AccessControl_5F_fileprivateSetAccess & inSource) {
  mProperty_declarationLocation = inSource.mProperty_declarationLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateSetAccess GGS_AccessControl_5F_fileprivateSetAccess::init_21_ (const GGS_Location & in_declarationLocation,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AccessControl_5F_fileprivateSetAccess result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_declarationLocation = in_declarationLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_fileprivateSetAccess::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateSetAccess::GGS_AccessControl_5F_fileprivateSetAccess (const GGS_Location & inOperand0) :
mProperty_declarationLocation (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_fileprivateSetAccess::isValid (void) const {
  return mProperty_declarationLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_fileprivateSetAccess::drop (void) {
  mProperty_declarationLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_fileprivateSetAccess::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AccessControl_fileprivateSetAccess" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @AccessControl_fileprivateSetAccess?
//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateSetAccess_3F_::GGS_AccessControl_5F_fileprivateSetAccess_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateSetAccess_3F_::GGS_AccessControl_5F_fileprivateSetAccess_3F_ (const GGS_AccessControl_5F_fileprivateSetAccess & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateSetAccess_3F_ GGS_AccessControl_5F_fileprivateSetAccess_3F_::init_nil (void) {
  GGS_AccessControl_5F_fileprivateSetAccess_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AccessControl_5F_fileprivateSetAccess_3F_::isValid (void) const {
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

bool GGS_AccessControl_5F_fileprivateSetAccess_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl_5F_fileprivateSetAccess_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_AccessControl_5F_fileprivateSetAccess () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl_5F_fileprivateSetAccess_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_PropertyIndexMap_5F_element::GGS_PropertyIndexMap_5F_element (void) :
mProperty_lkey (),
mProperty_mPropertyTypeIndex () {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap_5F_element::GGS_PropertyIndexMap_5F_element (const GGS_PropertyIndexMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mPropertyTypeIndex (inSource.mProperty_mPropertyTypeIndex) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap_5F_element & GGS_PropertyIndexMap_5F_element::operator = (const GGS_PropertyIndexMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mPropertyTypeIndex = inSource.mProperty_mPropertyTypeIndex ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_PropertyIndexMap_5F_element GGS_PropertyIndexMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                               const GGS_UnifiedTypeMapEntry & in_mPropertyTypeIndex,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_PropertyIndexMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mPropertyTypeIndex = in_mPropertyTypeIndex ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap_5F_element::GGS_PropertyIndexMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                  const GGS_UnifiedTypeMapEntry & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mPropertyTypeIndex (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_PropertyIndexMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mPropertyTypeIndex.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mPropertyTypeIndex.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PropertyIndexMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@PropertyIndexMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @PropertyIndexMap_element?
//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap_5F_element_3F_::GGS_PropertyIndexMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap_5F_element_3F_::GGS_PropertyIndexMap_5F_element_3F_ (const GGS_PropertyIndexMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap_5F_element_3F_ GGS_PropertyIndexMap_5F_element_3F_::init_nil (void) {
  GGS_PropertyIndexMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_PropertyIndexMap_5F_element_3F_::isValid (void) const {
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

bool GGS_PropertyIndexMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_PropertyIndexMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PropertyIndexMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_NonterminalLabelMap_5F_element::GGS_NonterminalLabelMap_5F_element (void) :
mProperty_lkey (),
mProperty_mSignatureForGeneration (),
mProperty_mSignature (),
mProperty_mEndOfArgumentLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap_5F_element::GGS_NonterminalLabelMap_5F_element (const GGS_NonterminalLabelMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mSignatureForGeneration (inSource.mProperty_mSignatureForGeneration),
mProperty_mSignature (inSource.mProperty_mSignature),
mProperty_mEndOfArgumentLocation (inSource.mProperty_mEndOfArgumentLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap_5F_element & GGS_NonterminalLabelMap_5F_element::operator = (const GGS_NonterminalLabelMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mSignatureForGeneration = inSource.mProperty_mSignatureForGeneration ;
  mProperty_mSignature = inSource.mProperty_mSignature ;
  mProperty_mEndOfArgumentLocation = inSource.mProperty_mEndOfArgumentLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_NonterminalLabelMap_5F_element GGS_NonterminalLabelMap_5F_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                             const GGS__5B_FormalParameterForGeneration_5D_ & in_mSignatureForGeneration,
                                                                                             const GGS__5B_FormalParameterSignatureElement_5D_ & in_mSignature,
                                                                                             const GGS_Location & in_mEndOfArgumentLocation,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_NonterminalLabelMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mSignatureForGeneration = in_mSignatureForGeneration ;
  result.mProperty_mSignature = in_mSignature ;
  result.mProperty_mEndOfArgumentLocation = in_mEndOfArgumentLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap_5F_element::GGS_NonterminalLabelMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                        const GGS__5B_FormalParameterForGeneration_5D_ & inOperand1,
                                                                        const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand2,
                                                                        const GGS_Location & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mSignatureForGeneration (inOperand1),
mProperty_mSignature (inOperand2),
mProperty_mEndOfArgumentLocation (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonterminalLabelMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mSignatureForGeneration.isValid () && mProperty_mSignature.isValid () && mProperty_mEndOfArgumentLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mSignatureForGeneration.drop () ;
  mProperty_mSignature.drop () ;
  mProperty_mEndOfArgumentLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalLabelMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@NonterminalLabelMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @NonterminalLabelMap_element?
//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap_5F_element_3F_::GGS_NonterminalLabelMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap_5F_element_3F_::GGS_NonterminalLabelMap_5F_element_3F_ (const GGS_NonterminalLabelMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap_5F_element_3F_ GGS_NonterminalLabelMap_5F_element_3F_::init_nil (void) {
  GGS_NonterminalLabelMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonterminalLabelMap_5F_element_3F_::isValid (void) const {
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

bool GGS_NonterminalLabelMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_NonterminalLabelMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalLabelMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_NonterminalMap_5F_element::GGS_NonterminalMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLabelMap () {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalMap_5F_element::GGS_NonterminalMap_5F_element (const GGS_NonterminalMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLabelMap (inSource.mProperty_mLabelMap) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalMap_5F_element & GGS_NonterminalMap_5F_element::operator = (const GGS_NonterminalMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLabelMap = inSource.mProperty_mLabelMap ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_NonterminalMap_5F_element GGS_NonterminalMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                           const GGS_NonterminalLabelMap & in_mLabelMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_NonterminalMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLabelMap = in_mLabelMap ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalMap_5F_element::GGS_NonterminalMap_5F_element (const GGS_LocatedString & inOperand0,
                                                              const GGS_NonterminalLabelMap & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mLabelMap (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonterminalMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLabelMap.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLabelMap.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@NonterminalMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @NonterminalMap_element?
//--------------------------------------------------------------------------------------------------

GGS_NonterminalMap_5F_element_3F_::GGS_NonterminalMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalMap_5F_element_3F_::GGS_NonterminalMap_5F_element_3F_ (const GGS_NonterminalMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalMap_5F_element_3F_ GGS_NonterminalMap_5F_element_3F_::init_nil (void) {
  GGS_NonterminalMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonterminalMap_5F_element_3F_::isValid (void) const {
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

bool GGS_NonterminalMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_NonterminalMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_PropertyInCollectionInitializationAST_5F_some::GGS_PropertyInCollectionInitializationAST_5F_some (void) :
mProperty_expression () {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST_5F_some::GGS_PropertyInCollectionInitializationAST_5F_some (const GGS_PropertyInCollectionInitializationAST_5F_some & inSource) :
mProperty_expression (inSource.mProperty_expression) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST_5F_some & GGS_PropertyInCollectionInitializationAST_5F_some::operator = (const GGS_PropertyInCollectionInitializationAST_5F_some & inSource) {
  mProperty_expression = inSource.mProperty_expression ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST_5F_some GGS_PropertyInCollectionInitializationAST_5F_some::init_21_ (const GGS_SemanticExpressionAST & in_expression,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_PropertyInCollectionInitializationAST_5F_some result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_expression = in_expression ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyInCollectionInitializationAST_5F_some::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST_5F_some::GGS_PropertyInCollectionInitializationAST_5F_some (const GGS_SemanticExpressionAST & inOperand0) :
mProperty_expression (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_PropertyInCollectionInitializationAST_5F_some::objectCompare (const GGS_PropertyInCollectionInitializationAST_5F_some & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_expression.objectCompare (inOperand.mProperty_expression) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_PropertyInCollectionInitializationAST_5F_some::isValid (void) const {
  return mProperty_expression.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyInCollectionInitializationAST_5F_some::drop (void) {
  mProperty_expression.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PropertyInCollectionInitializationAST_5F_some::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@PropertyInCollectionInitializationAST_some" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @PropertyInCollectionInitializationAST_some?
//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST_5F_some_3F_::GGS_PropertyInCollectionInitializationAST_5F_some_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST_5F_some_3F_::GGS_PropertyInCollectionInitializationAST_5F_some_3F_ (const GGS_PropertyInCollectionInitializationAST_5F_some & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST_5F_some_3F_ GGS_PropertyInCollectionInitializationAST_5F_some_3F_::init_nil (void) {
  GGS_PropertyInCollectionInitializationAST_5F_some_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_PropertyInCollectionInitializationAST_5F_some_3F_::isValid (void) const {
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

bool GGS_PropertyInCollectionInitializationAST_5F_some_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyInCollectionInitializationAST_5F_some_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_PropertyInCollectionInitializationAST_5F_some () ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_PropertyInCollectionInitializationAST_5F_some_3F_::objectCompare (const GGS_PropertyInCollectionInitializationAST_5F_some_3F_ & inOperand) const {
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

GGS_String GGS_PropertyInCollectionInitializationAST_5F_some_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_InsertMethodMap_5F_element::GGS_InsertMethodMap_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap_5F_element::GGS_InsertMethodMap_5F_element (const GGS_InsertMethodMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap_5F_element & GGS_InsertMethodMap_5F_element::operator = (const GGS_InsertMethodMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_InsertMethodMap_5F_element GGS_InsertMethodMap_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_InsertMethodMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertMethodMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap_5F_element::GGS_InsertMethodMap_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_InsertMethodMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertMethodMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_InsertMethodMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@InsertMethodMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @InsertMethodMap_element?
//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap_5F_element_3F_::GGS_InsertMethodMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap_5F_element_3F_::GGS_InsertMethodMap_5F_element_3F_ (const GGS_InsertMethodMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap_5F_element_3F_ GGS_InsertMethodMap_5F_element_3F_::init_nil (void) {
  GGS_InsertMethodMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_InsertMethodMap_5F_element_3F_::isValid (void) const {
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

bool GGS_InsertMethodMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertMethodMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_InsertMethodMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_InsertMethodMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_SearchMethodMap_5F_element::GGS_SearchMethodMap_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap_5F_element::GGS_SearchMethodMap_5F_element (const GGS_SearchMethodMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap_5F_element & GGS_SearchMethodMap_5F_element::operator = (const GGS_SearchMethodMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SearchMethodMap_5F_element GGS_SearchMethodMap_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SearchMethodMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SearchMethodMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap_5F_element::GGS_SearchMethodMap_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SearchMethodMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SearchMethodMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SearchMethodMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SearchMethodMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @SearchMethodMap_element?
//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap_5F_element_3F_::GGS_SearchMethodMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap_5F_element_3F_::GGS_SearchMethodMap_5F_element_3F_ (const GGS_SearchMethodMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap_5F_element_3F_ GGS_SearchMethodMap_5F_element_3F_::init_nil (void) {
  GGS_SearchMethodMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SearchMethodMap_5F_element_3F_::isValid (void) const {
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

bool GGS_SearchMethodMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SearchMethodMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_SearchMethodMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SearchMethodMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_FilewrapperMap_5F_element::GGS_FilewrapperMap_5F_element (void) :
mProperty_lkey (),
mProperty_mFilewrapperPath (),
mProperty_mFilewrapperExtensionList (),
mProperty_mFilewrapperFileMap (),
mProperty_mFilewrapperDirectoryMap (),
mProperty_mIsInternal () {
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap_5F_element::GGS_FilewrapperMap_5F_element (const GGS_FilewrapperMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mFilewrapperPath (inSource.mProperty_mFilewrapperPath),
mProperty_mFilewrapperExtensionList (inSource.mProperty_mFilewrapperExtensionList),
mProperty_mFilewrapperFileMap (inSource.mProperty_mFilewrapperFileMap),
mProperty_mFilewrapperDirectoryMap (inSource.mProperty_mFilewrapperDirectoryMap),
mProperty_mIsInternal (inSource.mProperty_mIsInternal) {
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap_5F_element & GGS_FilewrapperMap_5F_element::operator = (const GGS_FilewrapperMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mFilewrapperPath = inSource.mProperty_mFilewrapperPath ;
  mProperty_mFilewrapperExtensionList = inSource.mProperty_mFilewrapperExtensionList ;
  mProperty_mFilewrapperFileMap = inSource.mProperty_mFilewrapperFileMap ;
  mProperty_mFilewrapperDirectoryMap = inSource.mProperty_mFilewrapperDirectoryMap ;
  mProperty_mIsInternal = inSource.mProperty_mIsInternal ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FilewrapperMap_5F_element GGS_FilewrapperMap_5F_element::init_21__21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                           const GGS_LocatedString & in_mFilewrapperPath,
                                                                                           const GGS__5B_LocatedString_5D_ & in_mFilewrapperExtensionList,
                                                                                           const GGS_WrapperFileMap & in_mFilewrapperFileMap,
                                                                                           const GGS_WrapperDirectoryMap & in_mFilewrapperDirectoryMap,
                                                                                           const GGS_Bool & in_mIsInternal,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FilewrapperMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mFilewrapperPath = in_mFilewrapperPath ;
  result.mProperty_mFilewrapperExtensionList = in_mFilewrapperExtensionList ;
  result.mProperty_mFilewrapperFileMap = in_mFilewrapperFileMap ;
  result.mProperty_mFilewrapperDirectoryMap = in_mFilewrapperDirectoryMap ;
  result.mProperty_mIsInternal = in_mIsInternal ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap_5F_element::GGS_FilewrapperMap_5F_element (const GGS_LocatedString & inOperand0,
                                                              const GGS_LocatedString & inOperand1,
                                                              const GGS__5B_LocatedString_5D_ & inOperand2,
                                                              const GGS_WrapperFileMap & inOperand3,
                                                              const GGS_WrapperDirectoryMap & inOperand4,
                                                              const GGS_Bool & inOperand5) :
mProperty_lkey (inOperand0),
mProperty_mFilewrapperPath (inOperand1),
mProperty_mFilewrapperExtensionList (inOperand2),
mProperty_mFilewrapperFileMap (inOperand3),
mProperty_mFilewrapperDirectoryMap (inOperand4),
mProperty_mIsInternal (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FilewrapperMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mFilewrapperPath.isValid () && mProperty_mFilewrapperExtensionList.isValid () && mProperty_mFilewrapperFileMap.isValid () && mProperty_mFilewrapperDirectoryMap.isValid () && mProperty_mIsInternal.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mFilewrapperPath.drop () ;
  mProperty_mFilewrapperExtensionList.drop () ;
  mProperty_mFilewrapperFileMap.drop () ;
  mProperty_mFilewrapperDirectoryMap.drop () ;
  mProperty_mIsInternal.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FilewrapperMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FilewrapperMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @FilewrapperMap_element?
//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap_5F_element_3F_::GGS_FilewrapperMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap_5F_element_3F_::GGS_FilewrapperMap_5F_element_3F_ (const GGS_FilewrapperMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap_5F_element_3F_ GGS_FilewrapperMap_5F_element_3F_::init_nil (void) {
  GGS_FilewrapperMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FilewrapperMap_5F_element_3F_::isValid (void) const {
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

bool GGS_FilewrapperMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_FilewrapperMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FilewrapperMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_WrapperExtensionMap_5F_element::GGS_WrapperExtensionMap_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap_5F_element::GGS_WrapperExtensionMap_5F_element (const GGS_WrapperExtensionMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap_5F_element & GGS_WrapperExtensionMap_5F_element::operator = (const GGS_WrapperExtensionMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_WrapperExtensionMap_5F_element GGS_WrapperExtensionMap_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_WrapperExtensionMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperExtensionMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap_5F_element::GGS_WrapperExtensionMap_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_WrapperExtensionMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperExtensionMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_WrapperExtensionMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@WrapperExtensionMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @WrapperExtensionMap_element?
//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap_5F_element_3F_::GGS_WrapperExtensionMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap_5F_element_3F_::GGS_WrapperExtensionMap_5F_element_3F_ (const GGS_WrapperExtensionMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap_5F_element_3F_ GGS_WrapperExtensionMap_5F_element_3F_::init_nil (void) {
  GGS_WrapperExtensionMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_WrapperExtensionMap_5F_element_3F_::isValid (void) const {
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

bool GGS_WrapperExtensionMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperExtensionMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_WrapperExtensionMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_WrapperExtensionMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_WrapperFileMap_5F_element::GGS_WrapperFileMap_5F_element (void) :
mProperty_lkey (),
mProperty_mAbsoluteFilePath (),
mProperty_mIsTextFile (),
mProperty_mWrapperDirectoryIndex (),
mProperty_mWrapperFileIndex () {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap_5F_element::GGS_WrapperFileMap_5F_element (const GGS_WrapperFileMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mAbsoluteFilePath (inSource.mProperty_mAbsoluteFilePath),
mProperty_mIsTextFile (inSource.mProperty_mIsTextFile),
mProperty_mWrapperDirectoryIndex (inSource.mProperty_mWrapperDirectoryIndex),
mProperty_mWrapperFileIndex (inSource.mProperty_mWrapperFileIndex) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap_5F_element & GGS_WrapperFileMap_5F_element::operator = (const GGS_WrapperFileMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mAbsoluteFilePath = inSource.mProperty_mAbsoluteFilePath ;
  mProperty_mIsTextFile = inSource.mProperty_mIsTextFile ;
  mProperty_mWrapperDirectoryIndex = inSource.mProperty_mWrapperDirectoryIndex ;
  mProperty_mWrapperFileIndex = inSource.mProperty_mWrapperFileIndex ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_WrapperFileMap_5F_element GGS_WrapperFileMap_5F_element::init_21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                       const GGS_String & in_mAbsoluteFilePath,
                                                                                       const GGS_Bool & in_mIsTextFile,
                                                                                       const GGS_U_33__32_ & in_mWrapperDirectoryIndex,
                                                                                       const GGS_U_33__32_ & in_mWrapperFileIndex,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_WrapperFileMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mAbsoluteFilePath = in_mAbsoluteFilePath ;
  result.mProperty_mIsTextFile = in_mIsTextFile ;
  result.mProperty_mWrapperDirectoryIndex = in_mWrapperDirectoryIndex ;
  result.mProperty_mWrapperFileIndex = in_mWrapperFileIndex ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap_5F_element::GGS_WrapperFileMap_5F_element (const GGS_LocatedString & inOperand0,
                                                              const GGS_String & inOperand1,
                                                              const GGS_Bool & inOperand2,
                                                              const GGS_U_33__32_ & inOperand3,
                                                              const GGS_U_33__32_ & inOperand4) :
mProperty_lkey (inOperand0),
mProperty_mAbsoluteFilePath (inOperand1),
mProperty_mIsTextFile (inOperand2),
mProperty_mWrapperDirectoryIndex (inOperand3),
mProperty_mWrapperFileIndex (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_WrapperFileMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mAbsoluteFilePath.isValid () && mProperty_mIsTextFile.isValid () && mProperty_mWrapperDirectoryIndex.isValid () && mProperty_mWrapperFileIndex.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mAbsoluteFilePath.drop () ;
  mProperty_mIsTextFile.drop () ;
  mProperty_mWrapperDirectoryIndex.drop () ;
  mProperty_mWrapperFileIndex.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_WrapperFileMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@WrapperFileMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @WrapperFileMap_element?
//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap_5F_element_3F_::GGS_WrapperFileMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap_5F_element_3F_::GGS_WrapperFileMap_5F_element_3F_ (const GGS_WrapperFileMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap_5F_element_3F_ GGS_WrapperFileMap_5F_element_3F_::init_nil (void) {
  GGS_WrapperFileMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_WrapperFileMap_5F_element_3F_::isValid (void) const {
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

bool GGS_WrapperFileMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_WrapperFileMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_WrapperFileMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_WrapperDirectoryMap_5F_element::GGS_WrapperDirectoryMap_5F_element (void) :
mProperty_lkey (),
mProperty_mRegularFileMap (),
mProperty_mDirectoryMap (),
mProperty_mWrapperDirectoryIndex () {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap_5F_element::GGS_WrapperDirectoryMap_5F_element (const GGS_WrapperDirectoryMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRegularFileMap (inSource.mProperty_mRegularFileMap),
mProperty_mDirectoryMap (inSource.mProperty_mDirectoryMap),
mProperty_mWrapperDirectoryIndex (inSource.mProperty_mWrapperDirectoryIndex) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap_5F_element & GGS_WrapperDirectoryMap_5F_element::operator = (const GGS_WrapperDirectoryMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRegularFileMap = inSource.mProperty_mRegularFileMap ;
  mProperty_mDirectoryMap = inSource.mProperty_mDirectoryMap ;
  mProperty_mWrapperDirectoryIndex = inSource.mProperty_mWrapperDirectoryIndex ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_WrapperDirectoryMap_5F_element GGS_WrapperDirectoryMap_5F_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                             const GGS_WrapperFileMap & in_mRegularFileMap,
                                                                                             const GGS_WrapperDirectoryMap & in_mDirectoryMap,
                                                                                             const GGS_U_33__32_ & in_mWrapperDirectoryIndex,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_WrapperDirectoryMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRegularFileMap = in_mRegularFileMap ;
  result.mProperty_mDirectoryMap = in_mDirectoryMap ;
  result.mProperty_mWrapperDirectoryIndex = in_mWrapperDirectoryIndex ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap_5F_element::GGS_WrapperDirectoryMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                        const GGS_WrapperFileMap & inOperand1,
                                                                        const GGS_WrapperDirectoryMap & inOperand2,
                                                                        const GGS_U_33__32_ & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mRegularFileMap (inOperand1),
mProperty_mDirectoryMap (inOperand2),
mProperty_mWrapperDirectoryIndex (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_WrapperDirectoryMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRegularFileMap.isValid () && mProperty_mDirectoryMap.isValid () && mProperty_mWrapperDirectoryIndex.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRegularFileMap.drop () ;
  mProperty_mDirectoryMap.drop () ;
  mProperty_mWrapperDirectoryIndex.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_WrapperDirectoryMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@WrapperDirectoryMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @WrapperDirectoryMap_element?
//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap_5F_element_3F_::GGS_WrapperDirectoryMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap_5F_element_3F_::GGS_WrapperDirectoryMap_5F_element_3F_ (const GGS_WrapperDirectoryMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap_5F_element_3F_ GGS_WrapperDirectoryMap_5F_element_3F_::init_nil (void) {
  GGS_WrapperDirectoryMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_WrapperDirectoryMap_5F_element_3F_::isValid (void) const {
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

bool GGS_WrapperDirectoryMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_WrapperDirectoryMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_WrapperDirectoryMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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
//Optional @[LocatedString]?
//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D__3F_::GGS__5B_LocatedString_5D__3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D__3F_::GGS__5B_LocatedString_5D__3F_ (const GGS__5B_LocatedString_5D_ & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D__3F_ GGS__5B_LocatedString_5D__3F_::init_nil (void) {
  GGS__5B_LocatedString_5D__3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS__5B_LocatedString_5D__3F_::isValid (void) const {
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

bool GGS__5B_LocatedString_5D__3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocatedString_5D__3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS__5B_LocatedString_5D_ () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_LocatedString_5D__3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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
//Optional @[UnifiedTypeMapEntry]?
//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D__3F_::GGS__5B_UnifiedTypeMapEntry_5D__3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D__3F_::GGS__5B_UnifiedTypeMapEntry_5D__3F_ (const GGS__5B_UnifiedTypeMapEntry_5D_ & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D__3F_ GGS__5B_UnifiedTypeMapEntry_5D__3F_::init_nil (void) {
  GGS__5B_UnifiedTypeMapEntry_5D__3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS__5B_UnifiedTypeMapEntry_5D__3F_::isValid (void) const {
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

bool GGS__5B_UnifiedTypeMapEntry_5D__3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_UnifiedTypeMapEntry_5D__3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS__5B_UnifiedTypeMapEntry_5D_ () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_UnifiedTypeMapEntry_5D__3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionMethodMapForGlobalCheckings_5F_element::GGS_ExtensionMethodMapForGlobalCheckings_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_5F_element::GGS_ExtensionMethodMapForGlobalCheckings_5F_element (const GGS_ExtensionMethodMapForGlobalCheckings_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_5F_element & GGS_ExtensionMethodMapForGlobalCheckings_5F_element::operator = (const GGS_ExtensionMethodMapForGlobalCheckings_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_5F_element GGS_ExtensionMethodMapForGlobalCheckings_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionMethodMapForGlobalCheckings_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForGlobalCheckings_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_5F_element::GGS_ExtensionMethodMapForGlobalCheckings_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMethodMapForGlobalCheckings_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForGlobalCheckings_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMethodMapForGlobalCheckings_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionMethodMapForGlobalCheckings_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionMethodMapForGlobalCheckings_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_::GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_::GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_ (const GGS_ExtensionMethodMapForGlobalCheckings_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_ GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_::init_nil (void) {
  GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionMethodMapForGlobalCheckings_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionSetterMapForGlobalCheckings_5F_element::GGS_ExtensionSetterMapForGlobalCheckings_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_5F_element::GGS_ExtensionSetterMapForGlobalCheckings_5F_element (const GGS_ExtensionSetterMapForGlobalCheckings_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_5F_element & GGS_ExtensionSetterMapForGlobalCheckings_5F_element::operator = (const GGS_ExtensionSetterMapForGlobalCheckings_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_5F_element GGS_ExtensionSetterMapForGlobalCheckings_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionSetterMapForGlobalCheckings_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForGlobalCheckings_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_5F_element::GGS_ExtensionSetterMapForGlobalCheckings_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionSetterMapForGlobalCheckings_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForGlobalCheckings_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionSetterMapForGlobalCheckings_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionSetterMapForGlobalCheckings_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionSetterMapForGlobalCheckings_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_::GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_::GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_ (const GGS_ExtensionSetterMapForGlobalCheckings_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_ GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_::init_nil (void) {
  GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionSetterMapForGlobalCheckings_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_ExtensionGetterMapForGlobalCheckings_5F_element::GGS_ExtensionGetterMapForGlobalCheckings_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_5F_element::GGS_ExtensionGetterMapForGlobalCheckings_5F_element (const GGS_ExtensionGetterMapForGlobalCheckings_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_5F_element & GGS_ExtensionGetterMapForGlobalCheckings_5F_element::operator = (const GGS_ExtensionGetterMapForGlobalCheckings_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_5F_element GGS_ExtensionGetterMapForGlobalCheckings_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtensionGetterMapForGlobalCheckings_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForGlobalCheckings_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_5F_element::GGS_ExtensionGetterMapForGlobalCheckings_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionGetterMapForGlobalCheckings_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForGlobalCheckings_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionGetterMapForGlobalCheckings_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtensionGetterMapForGlobalCheckings_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @ExtensionGetterMapForGlobalCheckings_element?
//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_::GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_::GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_ (const GGS_ExtensionGetterMapForGlobalCheckings_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_ GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_::init_nil (void) {
  GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_::isValid (void) const {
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

bool GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ExtensionGetterMapForGlobalCheckings_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element::GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element (void) :
mProperty_lkey (),
mProperty_mFormalParametersList () {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element::GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mFormalParametersList (inSource.mProperty_mFormalParametersList) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element::operator = (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mFormalParametersList = inSource.mProperty_mFormalParametersList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                                     const GGS__5B_SignatureElementForGrammarAnalysis_5D_ & in_mFormalParametersList,
                                                                                                                                     Compiler * inCompiler
                                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mFormalParametersList = in_mFormalParametersList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element::GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                                        const GGS__5B_SignatureElementForGrammarAnalysis_5D_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mFormalParametersList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mFormalParametersList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mFormalParametersList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@NonterminalSymbolLabelMapForGrammarAnalysis_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @NonterminalSymbolLabelMapForGrammarAnalysis_element?
//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_::GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_::GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_::init_nil (void) {
  GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_::isValid (void) const {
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

bool GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element::GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element (void) :
mProperty_lkey (),
mProperty_mNonTerminalIndex (),
mProperty_mNonterminalSymbolParametersMap () {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element::GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element (const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mNonTerminalIndex (inSource.mProperty_mNonTerminalIndex),
mProperty_mNonterminalSymbolParametersMap (inSource.mProperty_mNonterminalSymbolParametersMap) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element::operator = (const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mNonTerminalIndex = inSource.mProperty_mNonTerminalIndex ;
  mProperty_mNonterminalSymbolParametersMap = inSource.mProperty_mNonterminalSymbolParametersMap ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                               const GGS_U_33__32_ & in_mNonTerminalIndex,
                                                                                                                               const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & in_mNonterminalSymbolParametersMap,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mNonTerminalIndex = in_mNonTerminalIndex ;
  result.mProperty_mNonterminalSymbolParametersMap = in_mNonterminalSymbolParametersMap ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element::GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                              const GGS_U_33__32_ & inOperand1,
                                                                                                              const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mNonTerminalIndex (inOperand1),
mProperty_mNonterminalSymbolParametersMap (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mNonTerminalIndex.isValid () && mProperty_mNonterminalSymbolParametersMap.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mNonTerminalIndex.drop () ;
  mProperty_mNonterminalSymbolParametersMap.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@NonTerminalSymbolMapForGrammarAnalysis_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @NonTerminalSymbolMapForGrammarAnalysis_element?
//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ (const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::init_nil (void) {
  GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::isValid (void) const {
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

bool GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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
// @ActualParameterForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ActualParameterForGeneration::objectCompare (const GGS_ActualParameterForGeneration & inOperand) const {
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

GGS_ActualParameterForGeneration::GGS_ActualParameterForGeneration (void) :
AC_GALGAS_reference_class () {
}


void cPtr_ActualParameterForGeneration::
ActualParameterForGeneration_init_21_ (const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                       Compiler * /* inCompiler */) {
  mProperty_mFormalArgumentType = in_mFormalArgumentType ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterForGeneration::GGS_ActualParameterForGeneration (const cPtr_ActualParameterForGeneration * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ActualParameterForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_ActualParameterForGeneration::readProperty_mFormalArgumentType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_ActualParameterForGeneration * p = (cPtr_ActualParameterForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ActualParameterForGeneration) ;
    return p->mProperty_mFormalArgumentType ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ActualParameterForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ActualParameterForGeneration::cPtr_ActualParameterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mFormalArgumentType () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ActualParameterForGeneration::cPtr_ActualParameterForGeneration (const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mFormalArgumentType () {
  mProperty_mFormalArgumentType = in_mFormalArgumentType ;
}


//--------------------------------------------------------------------------------------------------
// @SemanticInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SemanticInstructionAST::objectCompare (const GGS_SemanticInstructionAST & inOperand) const {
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

GGS_SemanticInstructionAST::GGS_SemanticInstructionAST (void) :
GGS_SyntaxInstructionAST () {
}


void cPtr_SemanticInstructionAST::
SemanticInstructionAST_init_21_ (const GGS_Location & in_mInstructionLocation,
                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionAST::GGS_SemanticInstructionAST (const cPtr_SemanticInstructionAST * inSourcePtr) :
GGS_SyntaxInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SemanticInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @SemanticInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SemanticInstructionAST::cPtr_SemanticInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_SemanticInstructionAST::cPtr_SemanticInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}


//--------------------------------------------------------------------------------------------------
// @SuperMethodCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SuperMethodCallInstructionForGeneration::objectCompare (const GGS_SuperMethodCallInstructionForGeneration & inOperand) const {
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

GGS_SuperMethodCallInstructionForGeneration::GGS_SuperMethodCallInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SuperMethodCallInstructionForGeneration GGS_SuperMethodCallInstructionForGeneration::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_String & in_mMethodName,
                          const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                          const GGS_Bool & in_mHasCompilerArgument,
                          const GGS_UnifiedTypeMapEntry & in_mBaseType,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_SuperMethodCallInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SuperMethodCallInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->SuperMethodCallInstructionForGeneration_init_21__21__21__21__21_ (in_mInstructionLocation, in_mMethodName, in_mActualParameterList, in_mHasCompilerArgument, in_mBaseType, inCompiler) ;
  const GGS_SuperMethodCallInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SuperMethodCallInstructionForGeneration::
SuperMethodCallInstructionForGeneration_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_String & in_mMethodName,
                                                                  const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                  const GGS_Bool & in_mHasCompilerArgument,
                                                                  const GGS_UnifiedTypeMapEntry & in_mBaseType,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  mProperty_mBaseType = in_mBaseType ;
}

//--------------------------------------------------------------------------------------------------

GGS_SuperMethodCallInstructionForGeneration::GGS_SuperMethodCallInstructionForGeneration (const cPtr_SuperMethodCallInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SuperMethodCallInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SuperMethodCallInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_SuperMethodCallInstructionForGeneration * p = (cPtr_SuperMethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperMethodCallInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SuperMethodCallInstructionForGeneration::readProperty_mMethodName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_SuperMethodCallInstructionForGeneration * p = (cPtr_SuperMethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperMethodCallInstructionForGeneration) ;
    return p->mProperty_mMethodName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS_SuperMethodCallInstructionForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterForGeneration_5D_ () ;
  }else{
    cPtr_SuperMethodCallInstructionForGeneration * p = (cPtr_SuperMethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperMethodCallInstructionForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SuperMethodCallInstructionForGeneration::readProperty_mHasCompilerArgument (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_SuperMethodCallInstructionForGeneration * p = (cPtr_SuperMethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperMethodCallInstructionForGeneration) ;
    return p->mProperty_mHasCompilerArgument ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_SuperMethodCallInstructionForGeneration::readProperty_mBaseType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_SuperMethodCallInstructionForGeneration * p = (cPtr_SuperMethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperMethodCallInstructionForGeneration) ;
    return p->mProperty_mBaseType ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SuperMethodCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SuperMethodCallInstructionForGeneration::cPtr_SuperMethodCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mMethodName (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument (),
mProperty_mBaseType () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SuperMethodCallInstructionForGeneration::cPtr_SuperMethodCallInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                            const GGS_String & in_mMethodName,
                                                                                            const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                            const GGS_Bool & in_mHasCompilerArgument,
                                                                                            const GGS_UnifiedTypeMapEntry & in_mBaseType,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mMethodName (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument (),
mProperty_mBaseType () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  mProperty_mBaseType = in_mBaseType ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SuperMethodCallInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SuperMethodCallInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mMethodName, mProperty_mActualParameterList, mProperty_mHasCompilerArgument, mProperty_mBaseType, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SyntaxSendInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SyntaxSendInstructionAST::objectCompare (const GGS_SyntaxSendInstructionAST & inOperand) const {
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

GGS_SyntaxSendInstructionAST::GGS_SyntaxSendInstructionAST (void) :
GGS_SyntaxInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SyntaxSendInstructionAST GGS_SyntaxSendInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_SemanticExpressionAST & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_SyntaxSendInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SyntaxSendInstructionAST (inCompiler COMMA_THERE)) ;
  object->SyntaxSendInstructionAST_init_21__21_ (in_mInstructionLocation, in_mExpression, inCompiler) ;
  const GGS_SyntaxSendInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SyntaxSendInstructionAST::
SyntaxSendInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                       const GGS_SemanticExpressionAST & in_mExpression,
                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxSendInstructionAST::GGS_SyntaxSendInstructionAST (const cPtr_SyntaxSendInstructionAST * inSourcePtr) :
GGS_SyntaxInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SyntaxSendInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_SyntaxSendInstructionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_SyntaxSendInstructionAST * p = (cPtr_SyntaxSendInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxSendInstructionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SyntaxSendInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SyntaxSendInstructionAST::cPtr_SyntaxSendInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SyntaxSendInstructionAST::cPtr_SyntaxSendInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_SemanticExpressionAST & in_mExpression,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SyntaxSendInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SyntaxSendInstructionAST (mProperty_mInstructionLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SyntaxSendInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SyntaxSendInstructionForGeneration::objectCompare (const GGS_SyntaxSendInstructionForGeneration & inOperand) const {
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

GGS_SyntaxSendInstructionForGeneration::GGS_SyntaxSendInstructionForGeneration (void) :
GGS_SyntaxInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SyntaxSendInstructionForGeneration GGS_SyntaxSendInstructionForGeneration::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_SemanticExpressionForGeneration & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_SyntaxSendInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SyntaxSendInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->SyntaxSendInstructionForGeneration_init_21__21_ (in_mInstructionLocation, in_mExpression, inCompiler) ;
  const GGS_SyntaxSendInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SyntaxSendInstructionForGeneration::
SyntaxSendInstructionForGeneration_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxSendInstructionForGeneration::GGS_SyntaxSendInstructionForGeneration (const cPtr_SyntaxSendInstructionForGeneration * inSourcePtr) :
GGS_SyntaxInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SyntaxSendInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_SyntaxSendInstructionForGeneration::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_SyntaxSendInstructionForGeneration * p = (cPtr_SyntaxSendInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxSendInstructionForGeneration) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SyntaxSendInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SyntaxSendInstructionForGeneration::cPtr_SyntaxSendInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SyntaxSendInstructionForGeneration::cPtr_SyntaxSendInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                  const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SyntaxSendInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SyntaxSendInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @ErrorInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ErrorInstructionAST::objectCompare (const GGS_ErrorInstructionAST & inOperand) const {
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

GGS_ErrorInstructionAST::GGS_ErrorInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ErrorInstructionAST GGS_ErrorInstructionAST::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_SemanticExpressionAST & in_mLocationExpression,
                          const GGS_SemanticExpressionAST & in_mMessageExpression,
                          const GGS__5B_LocatedString_5D_ & in_mBuiltVariableList,
                          const GGS__5B_FixitElementAST_5D_ & in_mFixitListAST,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_ErrorInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_ErrorInstructionAST (inCompiler COMMA_THERE)) ;
  object->ErrorInstructionAST_init_21__21__21__21__21_ (in_mInstructionLocation, in_mLocationExpression, in_mMessageExpression, in_mBuiltVariableList, in_mFixitListAST, inCompiler) ;
  const GGS_ErrorInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ErrorInstructionAST::
ErrorInstructionAST_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                              const GGS_SemanticExpressionAST & in_mLocationExpression,
                                              const GGS_SemanticExpressionAST & in_mMessageExpression,
                                              const GGS__5B_LocatedString_5D_ & in_mBuiltVariableList,
                                              const GGS__5B_FixitElementAST_5D_ & in_mFixitListAST,
                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLocationExpression = in_mLocationExpression ;
  mProperty_mMessageExpression = in_mMessageExpression ;
  mProperty_mBuiltVariableList = in_mBuiltVariableList ;
  mProperty_mFixitListAST = in_mFixitListAST ;
}

//--------------------------------------------------------------------------------------------------

GGS_ErrorInstructionAST::GGS_ErrorInstructionAST (const cPtr_ErrorInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ErrorInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_ErrorInstructionAST::readProperty_mLocationExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_ErrorInstructionAST * p = (cPtr_ErrorInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ErrorInstructionAST) ;
    return p->mProperty_mLocationExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_ErrorInstructionAST::readProperty_mMessageExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_ErrorInstructionAST * p = (cPtr_ErrorInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ErrorInstructionAST) ;
    return p->mProperty_mMessageExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ErrorInstructionAST::readProperty_mBuiltVariableList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_ErrorInstructionAST * p = (cPtr_ErrorInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ErrorInstructionAST) ;
    return p->mProperty_mBuiltVariableList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_ GGS_ErrorInstructionAST::readProperty_mFixitListAST (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_FixitElementAST_5D_ () ;
  }else{
    cPtr_ErrorInstructionAST * p = (cPtr_ErrorInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ErrorInstructionAST) ;
    return p->mProperty_mFixitListAST ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ErrorInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_ErrorInstructionAST::cPtr_ErrorInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mLocationExpression (),
mProperty_mMessageExpression (),
mProperty_mBuiltVariableList (),
mProperty_mFixitListAST () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ErrorInstructionAST::cPtr_ErrorInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_SemanticExpressionAST & in_mLocationExpression,
                                                    const GGS_SemanticExpressionAST & in_mMessageExpression,
                                                    const GGS__5B_LocatedString_5D_ & in_mBuiltVariableList,
                                                    const GGS__5B_FixitElementAST_5D_ & in_mFixitListAST,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLocationExpression (),
mProperty_mMessageExpression (),
mProperty_mBuiltVariableList (),
mProperty_mFixitListAST () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLocationExpression = in_mLocationExpression ;
  mProperty_mMessageExpression = in_mMessageExpression ;
  mProperty_mBuiltVariableList = in_mBuiltVariableList ;
  mProperty_mFixitListAST = in_mFixitListAST ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ErrorInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ErrorInstructionAST (mProperty_mInstructionLocation, mProperty_mLocationExpression, mProperty_mMessageExpression, mProperty_mBuiltVariableList, mProperty_mFixitListAST, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterSignatureElement::GGS_FormalParameterSignatureElement (void) :
mProperty_mFormalSelector (),
mProperty_mFormalArgumentType (),
mProperty_mFormalArgumentPassingMode (),
mProperty_mFormalArgumentName () {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterSignatureElement::GGS_FormalParameterSignatureElement (const GGS_FormalParameterSignatureElement & inSource) :
mProperty_mFormalSelector (inSource.mProperty_mFormalSelector),
mProperty_mFormalArgumentType (inSource.mProperty_mFormalArgumentType),
mProperty_mFormalArgumentPassingMode (inSource.mProperty_mFormalArgumentPassingMode),
mProperty_mFormalArgumentName (inSource.mProperty_mFormalArgumentName) {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterSignatureElement & GGS_FormalParameterSignatureElement::operator = (const GGS_FormalParameterSignatureElement & inSource) {
  mProperty_mFormalSelector = inSource.mProperty_mFormalSelector ;
  mProperty_mFormalArgumentType = inSource.mProperty_mFormalArgumentType ;
  mProperty_mFormalArgumentPassingMode = inSource.mProperty_mFormalArgumentPassingMode ;
  mProperty_mFormalArgumentName = inSource.mProperty_mFormalArgumentName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FormalParameterSignatureElement GGS_FormalParameterSignatureElement::init_21__21__21__21_ (const GGS_LocatedString & in_mFormalSelector,
                                                                                               const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                                                                               const GGS_FormalArgumentPassingModeAST & in_mFormalArgumentPassingMode,
                                                                                               const GGS_String & in_mFormalArgumentName,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FormalParameterSignatureElement result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mFormalSelector = in_mFormalSelector ;
  result.mProperty_mFormalArgumentType = in_mFormalArgumentType ;
  result.mProperty_mFormalArgumentPassingMode = in_mFormalArgumentPassingMode ;
  result.mProperty_mFormalArgumentName = in_mFormalArgumentName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FormalParameterSignatureElement::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterSignatureElement::GGS_FormalParameterSignatureElement (const GGS_LocatedString & inOperand0,
                                                                          const GGS_UnifiedTypeMapEntry & inOperand1,
                                                                          const GGS_FormalArgumentPassingModeAST & inOperand2,
                                                                          const GGS_String & inOperand3) :
mProperty_mFormalSelector (inOperand0),
mProperty_mFormalArgumentType (inOperand1),
mProperty_mFormalArgumentPassingMode (inOperand2),
mProperty_mFormalArgumentName (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FormalParameterSignatureElement::isValid (void) const {
  return mProperty_mFormalSelector.isValid () && mProperty_mFormalArgumentType.isValid () && mProperty_mFormalArgumentPassingMode.isValid () && mProperty_mFormalArgumentName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FormalParameterSignatureElement::drop (void) {
  mProperty_mFormalSelector.drop () ;
  mProperty_mFormalArgumentType.drop () ;
  mProperty_mFormalArgumentPassingMode.drop () ;
  mProperty_mFormalArgumentName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FormalParameterSignatureElement::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FormalParameterSignatureElement" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @ProcCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ProcCallInstructionAST::objectCompare (const GGS_ProcCallInstructionAST & inOperand) const {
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

GGS_ProcCallInstructionAST::GGS_ProcCallInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ProcCallInstructionAST GGS_ProcCallInstructionAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mRoutineName,
                  const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_ProcCallInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_ProcCallInstructionAST (inCompiler COMMA_THERE)) ;
  object->ProcCallInstructionAST_init_21__21__21_ (in_mInstructionLocation, in_mRoutineName, in_mActualParameterList, inCompiler) ;
  const GGS_ProcCallInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ProcCallInstructionAST::
ProcCallInstructionAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                         const GGS_LocatedString & in_mRoutineName,
                                         const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                         Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRoutineName = in_mRoutineName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_ProcCallInstructionAST::GGS_ProcCallInstructionAST (const cPtr_ProcCallInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ProcCallInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ProcCallInstructionAST::readProperty_mRoutineName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ProcCallInstructionAST * p = (cPtr_ProcCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ProcCallInstructionAST) ;
    return p->mProperty_mRoutineName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS_ProcCallInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterAST_5D_ () ;
  }else{
    cPtr_ProcCallInstructionAST * p = (cPtr_ProcCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ProcCallInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ProcCallInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_ProcCallInstructionAST::cPtr_ProcCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mRoutineName (),
mProperty_mActualParameterList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ProcCallInstructionAST::cPtr_ProcCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_LocatedString & in_mRoutineName,
                                                          const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mRoutineName (),
mProperty_mActualParameterList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRoutineName = in_mRoutineName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ProcCallInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ProcCallInstructionAST (mProperty_mInstructionLocation, mProperty_mRoutineName, mProperty_mActualParameterList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelfDivEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfDivEqualExpressionInstructionAST::objectCompare (const GGS_SelfDivEqualExpressionInstructionAST & inOperand) const {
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

GGS_SelfDivEqualExpressionInstructionAST::GGS_SelfDivEqualExpressionInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelfDivEqualExpressionInstructionAST GGS_SelfDivEqualExpressionInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_SemanticExpressionAST & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_SelfDivEqualExpressionInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SelfDivEqualExpressionInstructionAST (inCompiler COMMA_THERE)) ;
  object->SelfDivEqualExpressionInstructionAST_init_21__21_ (in_mInstructionLocation, in_mExpression, inCompiler) ;
  const GGS_SelfDivEqualExpressionInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelfDivEqualExpressionInstructionAST::
SelfDivEqualExpressionInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_SemanticExpressionAST & in_mExpression,
                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfDivEqualExpressionInstructionAST::GGS_SelfDivEqualExpressionInstructionAST (const cPtr_SelfDivEqualExpressionInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelfDivEqualExpressionInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_SelfDivEqualExpressionInstructionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_SelfDivEqualExpressionInstructionAST * p = (cPtr_SelfDivEqualExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfDivEqualExpressionInstructionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelfDivEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SelfDivEqualExpressionInstructionAST::cPtr_SelfDivEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelfDivEqualExpressionInstructionAST::cPtr_SelfDivEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                                      const GGS_SemanticExpressionAST & in_mExpression,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelfDivEqualExpressionInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelfDivEqualExpressionInstructionAST (mProperty_mInstructionLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelfPlusEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfPlusEqualExpressionInstructionAST::objectCompare (const GGS_SelfPlusEqualExpressionInstructionAST & inOperand) const {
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

GGS_SelfPlusEqualExpressionInstructionAST::GGS_SelfPlusEqualExpressionInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelfPlusEqualExpressionInstructionAST GGS_SelfPlusEqualExpressionInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_SemanticExpressionAST & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_SelfPlusEqualExpressionInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SelfPlusEqualExpressionInstructionAST (inCompiler COMMA_THERE)) ;
  object->SelfPlusEqualExpressionInstructionAST_init_21__21_ (in_mInstructionLocation, in_mExpression, inCompiler) ;
  const GGS_SelfPlusEqualExpressionInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelfPlusEqualExpressionInstructionAST::
SelfPlusEqualExpressionInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_SemanticExpressionAST & in_mExpression,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfPlusEqualExpressionInstructionAST::GGS_SelfPlusEqualExpressionInstructionAST (const cPtr_SelfPlusEqualExpressionInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelfPlusEqualExpressionInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_SelfPlusEqualExpressionInstructionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_SelfPlusEqualExpressionInstructionAST * p = (cPtr_SelfPlusEqualExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfPlusEqualExpressionInstructionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelfPlusEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SelfPlusEqualExpressionInstructionAST::cPtr_SelfPlusEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelfPlusEqualExpressionInstructionAST::cPtr_SelfPlusEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                                        const GGS_SemanticExpressionAST & in_mExpression,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelfPlusEqualExpressionInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelfPlusEqualExpressionInstructionAST (mProperty_mInstructionLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelfPlusPlusEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfPlusPlusEqualExpressionInstructionAST::objectCompare (const GGS_SelfPlusPlusEqualExpressionInstructionAST & inOperand) const {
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

GGS_SelfPlusPlusEqualExpressionInstructionAST::GGS_SelfPlusPlusEqualExpressionInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelfPlusPlusEqualExpressionInstructionAST GGS_SelfPlusPlusEqualExpressionInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_SemanticExpressionAST & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_SelfPlusPlusEqualExpressionInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SelfPlusPlusEqualExpressionInstructionAST (inCompiler COMMA_THERE)) ;
  object->SelfPlusPlusEqualExpressionInstructionAST_init_21__21_ (in_mInstructionLocation, in_mExpression, inCompiler) ;
  const GGS_SelfPlusPlusEqualExpressionInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelfPlusPlusEqualExpressionInstructionAST::
SelfPlusPlusEqualExpressionInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_SemanticExpressionAST & in_mExpression,
                                                        Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfPlusPlusEqualExpressionInstructionAST::GGS_SelfPlusPlusEqualExpressionInstructionAST (const cPtr_SelfPlusPlusEqualExpressionInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelfPlusPlusEqualExpressionInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_SelfPlusPlusEqualExpressionInstructionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_SelfPlusPlusEqualExpressionInstructionAST * p = (cPtr_SelfPlusPlusEqualExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfPlusPlusEqualExpressionInstructionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelfPlusPlusEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SelfPlusPlusEqualExpressionInstructionAST::cPtr_SelfPlusPlusEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelfPlusPlusEqualExpressionInstructionAST::cPtr_SelfPlusPlusEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                                                const GGS_SemanticExpressionAST & in_mExpression,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelfPlusPlusEqualExpressionInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelfPlusPlusEqualExpressionInstructionAST (mProperty_mInstructionLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelfMinusEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfMinusEqualExpressionInstructionAST::objectCompare (const GGS_SelfMinusEqualExpressionInstructionAST & inOperand) const {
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

GGS_SelfMinusEqualExpressionInstructionAST::GGS_SelfMinusEqualExpressionInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelfMinusEqualExpressionInstructionAST GGS_SelfMinusEqualExpressionInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_SemanticExpressionAST & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_SelfMinusEqualExpressionInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SelfMinusEqualExpressionInstructionAST (inCompiler COMMA_THERE)) ;
  object->SelfMinusEqualExpressionInstructionAST_init_21__21_ (in_mInstructionLocation, in_mExpression, inCompiler) ;
  const GGS_SelfMinusEqualExpressionInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelfMinusEqualExpressionInstructionAST::
SelfMinusEqualExpressionInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                     const GGS_SemanticExpressionAST & in_mExpression,
                                                     Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfMinusEqualExpressionInstructionAST::GGS_SelfMinusEqualExpressionInstructionAST (const cPtr_SelfMinusEqualExpressionInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelfMinusEqualExpressionInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_SelfMinusEqualExpressionInstructionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_SelfMinusEqualExpressionInstructionAST * p = (cPtr_SelfMinusEqualExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfMinusEqualExpressionInstructionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelfMinusEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SelfMinusEqualExpressionInstructionAST::cPtr_SelfMinusEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelfMinusEqualExpressionInstructionAST::cPtr_SelfMinusEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                                          const GGS_SemanticExpressionAST & in_mExpression,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelfMinusEqualExpressionInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelfMinusEqualExpressionInstructionAST (mProperty_mInstructionLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelfMulEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfMulEqualExpressionInstructionAST::objectCompare (const GGS_SelfMulEqualExpressionInstructionAST & inOperand) const {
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

GGS_SelfMulEqualExpressionInstructionAST::GGS_SelfMulEqualExpressionInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelfMulEqualExpressionInstructionAST GGS_SelfMulEqualExpressionInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_SemanticExpressionAST & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_SelfMulEqualExpressionInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SelfMulEqualExpressionInstructionAST (inCompiler COMMA_THERE)) ;
  object->SelfMulEqualExpressionInstructionAST_init_21__21_ (in_mInstructionLocation, in_mExpression, inCompiler) ;
  const GGS_SelfMulEqualExpressionInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelfMulEqualExpressionInstructionAST::
SelfMulEqualExpressionInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_SemanticExpressionAST & in_mExpression,
                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfMulEqualExpressionInstructionAST::GGS_SelfMulEqualExpressionInstructionAST (const cPtr_SelfMulEqualExpressionInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelfMulEqualExpressionInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_SelfMulEqualExpressionInstructionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_SelfMulEqualExpressionInstructionAST * p = (cPtr_SelfMulEqualExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfMulEqualExpressionInstructionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelfMulEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SelfMulEqualExpressionInstructionAST::cPtr_SelfMulEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelfMulEqualExpressionInstructionAST::cPtr_SelfMulEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                                      const GGS_SemanticExpressionAST & in_mExpression,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelfMulEqualExpressionInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelfMulEqualExpressionInstructionAST (mProperty_mInstructionLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @OpAssignmentOperator.features
//--------------------------------------------------------------------------------------------------

GGS_TypeFeatures extensionGetter_features (const GGS_OpAssignmentOperator & inObject,
                                           Compiler * /* inCompiler */
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures result ; // Returned variable
  const GGS_OpAssignmentOperator temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_OpAssignmentOperator::Enumeration::invalid:
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_orAssign:
    {
      result = GGS_TypeFeatures::class_func_orAssignOperatorWithExpression (SOURCE_FILE ("instruction-concat.galgas4", 207)) ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_xorAssign:
    {
      result = GGS_TypeFeatures::class_func_xorAssignOperatorWithExpression (SOURCE_FILE ("instruction-concat.galgas4", 208)) ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_andAssign:
    {
      result = GGS_TypeFeatures::class_func_andAssignOperatorWithExpression (SOURCE_FILE ("instruction-concat.galgas4", 209)) ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_plusAssign:
    {
      result = GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("instruction-concat.galgas4", 210)) ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_minusAssign:
    {
      result = GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("instruction-concat.galgas4", 211)) ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_mulAssign:
    {
      result = GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("instruction-concat.galgas4", 212)) ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_divAssign:
    {
      result = GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("instruction-concat.galgas4", 213)) ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
// @OpAssignExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_OpAssignExpressionInstructionAST::objectCompare (const GGS_OpAssignExpressionInstructionAST & inOperand) const {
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

GGS_OpAssignExpressionInstructionAST::GGS_OpAssignExpressionInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_OpAssignExpressionInstructionAST GGS_OpAssignExpressionInstructionAST::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_Bool & in_mPrefixedBySelf,
                              const GGS_LocatedString & in_mReceiverName,
                              const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                              const GGS_OpAssignmentOperator & in_mOperator,
                              const GGS_SemanticExpressionAST & in_mExpression,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_OpAssignExpressionInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_OpAssignExpressionInstructionAST (inCompiler COMMA_THERE)) ;
  object->OpAssignExpressionInstructionAST_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mPrefixedBySelf, in_mReceiverName, in_mStructAttributeList, in_mOperator, in_mExpression, inCompiler) ;
  const GGS_OpAssignExpressionInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_OpAssignExpressionInstructionAST::
OpAssignExpressionInstructionAST_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                               const GGS_Bool & in_mPrefixedBySelf,
                                                               const GGS_LocatedString & in_mReceiverName,
                                                               const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                               const GGS_OpAssignmentOperator & in_mOperator,
                                                               const GGS_SemanticExpressionAST & in_mExpression,
                                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mPrefixedBySelf = in_mPrefixedBySelf ;
  mProperty_mReceiverName = in_mReceiverName ;
  mProperty_mStructAttributeList = in_mStructAttributeList ;
  mProperty_mOperator = in_mOperator ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignExpressionInstructionAST::GGS_OpAssignExpressionInstructionAST (const cPtr_OpAssignExpressionInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_OpAssignExpressionInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_OpAssignExpressionInstructionAST::readProperty_mPrefixedBySelf (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_OpAssignExpressionInstructionAST * p = (cPtr_OpAssignExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignExpressionInstructionAST) ;
    return p->mProperty_mPrefixedBySelf ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_OpAssignExpressionInstructionAST::readProperty_mReceiverName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_OpAssignExpressionInstructionAST * p = (cPtr_OpAssignExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignExpressionInstructionAST) ;
    return p->mProperty_mReceiverName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_OpAssignExpressionInstructionAST::readProperty_mStructAttributeList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_OpAssignExpressionInstructionAST * p = (cPtr_OpAssignExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignExpressionInstructionAST) ;
    return p->mProperty_mStructAttributeList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignmentOperator GGS_OpAssignExpressionInstructionAST::readProperty_mOperator (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_OpAssignmentOperator () ;
  }else{
    cPtr_OpAssignExpressionInstructionAST * p = (cPtr_OpAssignExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignExpressionInstructionAST) ;
    return p->mProperty_mOperator ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_OpAssignExpressionInstructionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_OpAssignExpressionInstructionAST * p = (cPtr_OpAssignExpressionInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignExpressionInstructionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @OpAssignExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_OpAssignExpressionInstructionAST::cPtr_OpAssignExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mPrefixedBySelf (),
mProperty_mReceiverName (),
mProperty_mStructAttributeList (),
mProperty_mOperator (),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_OpAssignExpressionInstructionAST::cPtr_OpAssignExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS_Bool & in_mPrefixedBySelf,
                                                                              const GGS_LocatedString & in_mReceiverName,
                                                                              const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                                              const GGS_OpAssignmentOperator & in_mOperator,
                                                                              const GGS_SemanticExpressionAST & in_mExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mPrefixedBySelf (),
mProperty_mReceiverName (),
mProperty_mStructAttributeList (),
mProperty_mOperator (),
mProperty_mExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mPrefixedBySelf = in_mPrefixedBySelf ;
  mProperty_mReceiverName = in_mReceiverName ;
  mProperty_mStructAttributeList = in_mStructAttributeList ;
  mProperty_mOperator = in_mOperator ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_OpAssignExpressionInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_OpAssignExpressionInstructionAST (mProperty_mInstructionLocation, mProperty_mPrefixedBySelf, mProperty_mReceiverName, mProperty_mStructAttributeList, mProperty_mOperator, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @PlusPlusEqualElementInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_PlusPlusEqualElementInstructionAST::objectCompare (const GGS_PlusPlusEqualElementInstructionAST & inOperand) const {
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

GGS_PlusPlusEqualElementInstructionAST::GGS_PlusPlusEqualElementInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_PlusPlusEqualElementInstructionAST GGS_PlusPlusEqualElementInstructionAST::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Bool & in_mPrefixedBySelf,
                          const GGS_LocatedString & in_mReceiverName,
                          const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                          const GGS_SemanticExpressionAST & in_mExpression,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_PlusPlusEqualElementInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_PlusPlusEqualElementInstructionAST (inCompiler COMMA_THERE)) ;
  object->PlusPlusEqualElementInstructionAST_init_21__21__21__21__21_ (in_mInstructionLocation, in_mPrefixedBySelf, in_mReceiverName, in_mStructAttributeList, in_mExpression, inCompiler) ;
  const GGS_PlusPlusEqualElementInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_PlusPlusEqualElementInstructionAST::
PlusPlusEqualElementInstructionAST_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                             const GGS_Bool & in_mPrefixedBySelf,
                                                             const GGS_LocatedString & in_mReceiverName,
                                                             const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                             const GGS_SemanticExpressionAST & in_mExpression,
                                                             Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mPrefixedBySelf = in_mPrefixedBySelf ;
  mProperty_mReceiverName = in_mReceiverName ;
  mProperty_mStructAttributeList = in_mStructAttributeList ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_PlusPlusEqualElementInstructionAST::GGS_PlusPlusEqualElementInstructionAST (const cPtr_PlusPlusEqualElementInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_PlusPlusEqualElementInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_PlusPlusEqualElementInstructionAST::readProperty_mPrefixedBySelf (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_PlusPlusEqualElementInstructionAST * p = (cPtr_PlusPlusEqualElementInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusEqualElementInstructionAST) ;
    return p->mProperty_mPrefixedBySelf ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_PlusPlusEqualElementInstructionAST::readProperty_mReceiverName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_PlusPlusEqualElementInstructionAST * p = (cPtr_PlusPlusEqualElementInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusEqualElementInstructionAST) ;
    return p->mProperty_mReceiverName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_PlusPlusEqualElementInstructionAST::readProperty_mStructAttributeList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_PlusPlusEqualElementInstructionAST * p = (cPtr_PlusPlusEqualElementInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusEqualElementInstructionAST) ;
    return p->mProperty_mStructAttributeList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_PlusPlusEqualElementInstructionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_PlusPlusEqualElementInstructionAST * p = (cPtr_PlusPlusEqualElementInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusEqualElementInstructionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @PlusPlusEqualElementInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_PlusPlusEqualElementInstructionAST::cPtr_PlusPlusEqualElementInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mPrefixedBySelf (),
mProperty_mReceiverName (),
mProperty_mStructAttributeList (),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_PlusPlusEqualElementInstructionAST::cPtr_PlusPlusEqualElementInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                                  const GGS_Bool & in_mPrefixedBySelf,
                                                                                  const GGS_LocatedString & in_mReceiverName,
                                                                                  const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                                                  const GGS_SemanticExpressionAST & in_mExpression,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mPrefixedBySelf (),
mProperty_mReceiverName (),
mProperty_mStructAttributeList (),
mProperty_mExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mPrefixedBySelf = in_mPrefixedBySelf ;
  mProperty_mReceiverName = in_mReceiverName ;
  mProperty_mStructAttributeList = in_mStructAttributeList ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_PlusPlusEqualElementInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_PlusPlusEqualElementInstructionAST (mProperty_mInstructionLocation, mProperty_mPrefixedBySelf, mProperty_mReceiverName, mProperty_mStructAttributeList, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @WarningInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_WarningInstructionAST::objectCompare (const GGS_WarningInstructionAST & inOperand) const {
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

GGS_WarningInstructionAST::GGS_WarningInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_WarningInstructionAST GGS_WarningInstructionAST::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_SemanticExpressionAST & in_mLocationExpression,
                      const GGS_SemanticExpressionAST & in_mMessageExpression,
                      const GGS__5B_FixitElementAST_5D_ & in_mFixitListAST,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_WarningInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_WarningInstructionAST (inCompiler COMMA_THERE)) ;
  object->WarningInstructionAST_init_21__21__21__21_ (in_mInstructionLocation, in_mLocationExpression, in_mMessageExpression, in_mFixitListAST, inCompiler) ;
  const GGS_WarningInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_WarningInstructionAST::
WarningInstructionAST_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                            const GGS_SemanticExpressionAST & in_mLocationExpression,
                                            const GGS_SemanticExpressionAST & in_mMessageExpression,
                                            const GGS__5B_FixitElementAST_5D_ & in_mFixitListAST,
                                            Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLocationExpression = in_mLocationExpression ;
  mProperty_mMessageExpression = in_mMessageExpression ;
  mProperty_mFixitListAST = in_mFixitListAST ;
}

//--------------------------------------------------------------------------------------------------

GGS_WarningInstructionAST::GGS_WarningInstructionAST (const cPtr_WarningInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_WarningInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_WarningInstructionAST::readProperty_mLocationExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_WarningInstructionAST * p = (cPtr_WarningInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_WarningInstructionAST) ;
    return p->mProperty_mLocationExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_WarningInstructionAST::readProperty_mMessageExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_WarningInstructionAST * p = (cPtr_WarningInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_WarningInstructionAST) ;
    return p->mProperty_mMessageExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_ GGS_WarningInstructionAST::readProperty_mFixitListAST (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_FixitElementAST_5D_ () ;
  }else{
    cPtr_WarningInstructionAST * p = (cPtr_WarningInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_WarningInstructionAST) ;
    return p->mProperty_mFixitListAST ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @WarningInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_WarningInstructionAST::cPtr_WarningInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mLocationExpression (),
mProperty_mMessageExpression (),
mProperty_mFixitListAST () {
}

//--------------------------------------------------------------------------------------------------

cPtr_WarningInstructionAST::cPtr_WarningInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_SemanticExpressionAST & in_mLocationExpression,
                                                        const GGS_SemanticExpressionAST & in_mMessageExpression,
                                                        const GGS__5B_FixitElementAST_5D_ & in_mFixitListAST,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLocationExpression (),
mProperty_mMessageExpression (),
mProperty_mFixitListAST () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLocationExpression = in_mLocationExpression ;
  mProperty_mMessageExpression = in_mMessageExpression ;
  mProperty_mFixitListAST = in_mFixitListAST ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_WarningInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_WarningInstructionAST (mProperty_mInstructionLocation, mProperty_mLocationExpression, mProperty_mMessageExpression, mProperty_mFixitListAST, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @AbstractGrammarInstructionSyntaxDirectedTranslationResult.generateCode
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateCode (cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult * inObject,
                                       const GGS_Bool constin_inGenerateSyntaxDirectedTranslationString,
                                       const GGS_String constin_inAccessMethodName,
                                       GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                       GGS_String & io_ioGeneratedCode,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult) ;
    inObject->method_generateCode (constin_inGenerateSyntaxDirectedTranslationString, constin_inAccessMethodName, io_ioUnusedVariableCppNameSet, io_ioGeneratedCode, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @GrammarInFileInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GrammarInFileInstructionAST::objectCompare (const GGS_GrammarInFileInstructionAST & inOperand) const {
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

GGS_GrammarInFileInstructionAST::GGS_GrammarInFileInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GrammarInFileInstructionAST GGS_GrammarInFileInstructionAST::
init_21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                  const GGS_LocatedString & in_mGrammarComponentName,
                                  const GGS_LocatedString & in_mLabelName,
                                  const GGS_SemanticExpressionAST & in_mSourceExpression,
                                  const GGS_Location & in_mEndOfSourceExpression,
                                  const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                  const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) {
  cPtr_GrammarInFileInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_GrammarInFileInstructionAST (inCompiler COMMA_THERE)) ;
  object->GrammarInFileInstructionAST_init_21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mGrammarComponentName, in_mLabelName, in_mSourceExpression, in_mEndOfSourceExpression, in_mActualParameterList, in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult, inCompiler) ;
  const GGS_GrammarInFileInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInFileInstructionAST::
GrammarInFileInstructionAST_init_21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_LocatedString & in_mGrammarComponentName,
                                                              const GGS_LocatedString & in_mLabelName,
                                                              const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                              const GGS_Location & in_mEndOfSourceExpression,
                                                              const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                              const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult,
                                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mGrammarComponentName = in_mGrammarComponentName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
  mProperty_mEndOfSourceExpression = in_mEndOfSourceExpression ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult = in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarInFileInstructionAST::GGS_GrammarInFileInstructionAST (const cPtr_GrammarInFileInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GrammarInFileInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GrammarInFileInstructionAST::readProperty_mGrammarComponentName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GrammarInFileInstructionAST * p = (cPtr_GrammarInFileInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInFileInstructionAST) ;
    return p->mProperty_mGrammarComponentName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GrammarInFileInstructionAST::readProperty_mLabelName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GrammarInFileInstructionAST * p = (cPtr_GrammarInFileInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInFileInstructionAST) ;
    return p->mProperty_mLabelName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_GrammarInFileInstructionAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_GrammarInFileInstructionAST * p = (cPtr_GrammarInFileInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInFileInstructionAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GrammarInFileInstructionAST::readProperty_mEndOfSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_GrammarInFileInstructionAST * p = (cPtr_GrammarInFileInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInFileInstructionAST) ;
    return p->mProperty_mEndOfSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS_GrammarInFileInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterAST_5D_ () ;
  }else{
    cPtr_GrammarInFileInstructionAST * p = (cPtr_GrammarInFileInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInFileInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult GGS_GrammarInFileInstructionAST::readProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () ;
  }else{
    cPtr_GrammarInFileInstructionAST * p = (cPtr_GrammarInFileInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInFileInstructionAST) ;
    return p->mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GrammarInFileInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_GrammarInFileInstructionAST::cPtr_GrammarInFileInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mGrammarComponentName (),
mProperty_mLabelName (),
mProperty_mSourceExpression (),
mProperty_mEndOfSourceExpression (),
mProperty_mActualParameterList (),
mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GrammarInFileInstructionAST::cPtr_GrammarInFileInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_LocatedString & in_mGrammarComponentName,
                                                                    const GGS_LocatedString & in_mLabelName,
                                                                    const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                    const GGS_Location & in_mEndOfSourceExpression,
                                                                    const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                                    const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mGrammarComponentName (),
mProperty_mLabelName (),
mProperty_mSourceExpression (),
mProperty_mEndOfSourceExpression (),
mProperty_mActualParameterList (),
mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mGrammarComponentName = in_mGrammarComponentName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
  mProperty_mEndOfSourceExpression = in_mEndOfSourceExpression ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult = in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GrammarInFileInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GrammarInFileInstructionAST (mProperty_mInstructionLocation, mProperty_mGrammarComponentName, mProperty_mLabelName, mProperty_mSourceExpression, mProperty_mEndOfSourceExpression, mProperty_mActualParameterList, mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @GrammarInStringInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GrammarInStringInstructionAST::objectCompare (const GGS_GrammarInStringInstructionAST & inOperand) const {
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

GGS_GrammarInStringInstructionAST::GGS_GrammarInStringInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GrammarInStringInstructionAST GGS_GrammarInStringInstructionAST::
init_21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                          const GGS_LocatedString & in_mGrammarComponentName,
                                          const GGS_LocatedString & in_mLabelName,
                                          const GGS_SemanticExpressionAST & in_mSourceExpression,
                                          const GGS_Location & in_mEndOfSourceExpression,
                                          const GGS_SemanticExpressionAST & in_mNameExpression,
                                          const GGS_Location & in_mEndOfNameExpression,
                                          const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                          const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
  cPtr_GrammarInStringInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_GrammarInStringInstructionAST (inCompiler COMMA_THERE)) ;
  object->GrammarInStringInstructionAST_init_21__21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mGrammarComponentName, in_mLabelName, in_mSourceExpression, in_mEndOfSourceExpression, in_mNameExpression, in_mEndOfNameExpression, in_mActualParameterList, in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult, inCompiler) ;
  const GGS_GrammarInStringInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInStringInstructionAST::
GrammarInStringInstructionAST_init_21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_LocatedString & in_mGrammarComponentName,
                                                                        const GGS_LocatedString & in_mLabelName,
                                                                        const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                        const GGS_Location & in_mEndOfSourceExpression,
                                                                        const GGS_SemanticExpressionAST & in_mNameExpression,
                                                                        const GGS_Location & in_mEndOfNameExpression,
                                                                        const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                                        const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult,
                                                                        Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mGrammarComponentName = in_mGrammarComponentName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
  mProperty_mEndOfSourceExpression = in_mEndOfSourceExpression ;
  mProperty_mNameExpression = in_mNameExpression ;
  mProperty_mEndOfNameExpression = in_mEndOfNameExpression ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult = in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarInStringInstructionAST::GGS_GrammarInStringInstructionAST (const cPtr_GrammarInStringInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GrammarInStringInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GrammarInStringInstructionAST::readProperty_mGrammarComponentName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GrammarInStringInstructionAST * p = (cPtr_GrammarInStringInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInStringInstructionAST) ;
    return p->mProperty_mGrammarComponentName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GrammarInStringInstructionAST::readProperty_mLabelName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GrammarInStringInstructionAST * p = (cPtr_GrammarInStringInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInStringInstructionAST) ;
    return p->mProperty_mLabelName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_GrammarInStringInstructionAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_GrammarInStringInstructionAST * p = (cPtr_GrammarInStringInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInStringInstructionAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GrammarInStringInstructionAST::readProperty_mEndOfSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_GrammarInStringInstructionAST * p = (cPtr_GrammarInStringInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInStringInstructionAST) ;
    return p->mProperty_mEndOfSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_GrammarInStringInstructionAST::readProperty_mNameExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_GrammarInStringInstructionAST * p = (cPtr_GrammarInStringInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInStringInstructionAST) ;
    return p->mProperty_mNameExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GrammarInStringInstructionAST::readProperty_mEndOfNameExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_GrammarInStringInstructionAST * p = (cPtr_GrammarInStringInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInStringInstructionAST) ;
    return p->mProperty_mEndOfNameExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS_GrammarInStringInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterAST_5D_ () ;
  }else{
    cPtr_GrammarInStringInstructionAST * p = (cPtr_GrammarInStringInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInStringInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult GGS_GrammarInStringInstructionAST::readProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () ;
  }else{
    cPtr_GrammarInStringInstructionAST * p = (cPtr_GrammarInStringInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInStringInstructionAST) ;
    return p->mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GrammarInStringInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_GrammarInStringInstructionAST::cPtr_GrammarInStringInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mGrammarComponentName (),
mProperty_mLabelName (),
mProperty_mSourceExpression (),
mProperty_mEndOfSourceExpression (),
mProperty_mNameExpression (),
mProperty_mEndOfNameExpression (),
mProperty_mActualParameterList (),
mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GrammarInStringInstructionAST::cPtr_GrammarInStringInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_LocatedString & in_mGrammarComponentName,
                                                                        const GGS_LocatedString & in_mLabelName,
                                                                        const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                        const GGS_Location & in_mEndOfSourceExpression,
                                                                        const GGS_SemanticExpressionAST & in_mNameExpression,
                                                                        const GGS_Location & in_mEndOfNameExpression,
                                                                        const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                                        const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mGrammarComponentName (),
mProperty_mLabelName (),
mProperty_mSourceExpression (),
mProperty_mEndOfSourceExpression (),
mProperty_mNameExpression (),
mProperty_mEndOfNameExpression (),
mProperty_mActualParameterList (),
mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mGrammarComponentName = in_mGrammarComponentName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
  mProperty_mEndOfSourceExpression = in_mEndOfSourceExpression ;
  mProperty_mNameExpression = in_mNameExpression ;
  mProperty_mEndOfNameExpression = in_mEndOfNameExpression ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult = in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GrammarInStringInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GrammarInStringInstructionAST (mProperty_mInstructionLocation, mProperty_mGrammarComponentName, mProperty_mLabelName, mProperty_mSourceExpression, mProperty_mEndOfSourceExpression, mProperty_mNameExpression, mProperty_mEndOfNameExpression, mProperty_mActualParameterList, mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @MethodCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_MethodCallInstructionAST::objectCompare (const GGS_MethodCallInstructionAST & inOperand) const {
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

GGS_MethodCallInstructionAST::GGS_MethodCallInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_MethodCallInstructionAST GGS_MethodCallInstructionAST::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_SemanticExpressionAST & in_mReceiverExpression,
                      const GGS_LocatedString & in_mMethodName,
                      const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_MethodCallInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_MethodCallInstructionAST (inCompiler COMMA_THERE)) ;
  object->MethodCallInstructionAST_init_21__21__21__21_ (in_mInstructionLocation, in_mReceiverExpression, in_mMethodName, in_mActualParameterList, inCompiler) ;
  const GGS_MethodCallInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_MethodCallInstructionAST::
MethodCallInstructionAST_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_SemanticExpressionAST & in_mReceiverExpression,
                                               const GGS_LocatedString & in_mMethodName,
                                               const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverExpression = in_mReceiverExpression ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodCallInstructionAST::GGS_MethodCallInstructionAST (const cPtr_MethodCallInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_MethodCallInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_MethodCallInstructionAST::readProperty_mReceiverExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_MethodCallInstructionAST * p = (cPtr_MethodCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionAST) ;
    return p->mProperty_mReceiverExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_MethodCallInstructionAST::readProperty_mMethodName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_MethodCallInstructionAST * p = (cPtr_MethodCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionAST) ;
    return p->mProperty_mMethodName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS_MethodCallInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterAST_5D_ () ;
  }else{
    cPtr_MethodCallInstructionAST * p = (cPtr_MethodCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @MethodCallInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_MethodCallInstructionAST::cPtr_MethodCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mReceiverExpression (),
mProperty_mMethodName (),
mProperty_mActualParameterList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_MethodCallInstructionAST::cPtr_MethodCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_SemanticExpressionAST & in_mReceiverExpression,
                                                              const GGS_LocatedString & in_mMethodName,
                                                              const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mReceiverExpression (),
mProperty_mMethodName (),
mProperty_mActualParameterList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverExpression = in_mReceiverExpression ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_MethodCallInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_MethodCallInstructionAST (mProperty_mInstructionLocation, mProperty_mReceiverExpression, mProperty_mMethodName, mProperty_mActualParameterList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @MethodCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_MethodCallInstructionForGeneration::objectCompare (const GGS_MethodCallInstructionForGeneration & inOperand) const {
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

GGS_MethodCallInstructionForGeneration::GGS_MethodCallInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_MethodCallInstructionForGeneration GGS_MethodCallInstructionForGeneration::
init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                      const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                      const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                      const GGS_String & in_mMethodName,
                                      const GGS_MethodKind & in_mKind,
                                      const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                      const GGS_Bool & in_mHasCompilerArgument,
                                      const GGS_UnifiedTypeMapEntry & in_mMethodBaseType,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  cPtr_MethodCallInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_MethodCallInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->MethodCallInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mReceiverType, in_mReceiverExpression, in_mMethodName, in_mKind, in_mActualParameterList, in_mHasCompilerArgument, in_mMethodBaseType, inCompiler) ;
  const GGS_MethodCallInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_MethodCallInstructionForGeneration::
MethodCallInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                         const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                                         const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                                         const GGS_String & in_mMethodName,
                                                                         const GGS_MethodKind & in_mKind,
                                                                         const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                         const GGS_Bool & in_mHasCompilerArgument,
                                                                         const GGS_UnifiedTypeMapEntry & in_mMethodBaseType,
                                                                         Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverType = in_mReceiverType ;
  mProperty_mReceiverExpression = in_mReceiverExpression ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mKind = in_mKind ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  mProperty_mMethodBaseType = in_mMethodBaseType ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodCallInstructionForGeneration::GGS_MethodCallInstructionForGeneration (const cPtr_MethodCallInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_MethodCallInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_MethodCallInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_MethodCallInstructionForGeneration * p = (cPtr_MethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_MethodCallInstructionForGeneration::readProperty_mReceiverType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_MethodCallInstructionForGeneration * p = (cPtr_MethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionForGeneration) ;
    return p->mProperty_mReceiverType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_MethodCallInstructionForGeneration::readProperty_mReceiverExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_MethodCallInstructionForGeneration * p = (cPtr_MethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionForGeneration) ;
    return p->mProperty_mReceiverExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_MethodCallInstructionForGeneration::readProperty_mMethodName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_MethodCallInstructionForGeneration * p = (cPtr_MethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionForGeneration) ;
    return p->mProperty_mMethodName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_MethodKind GGS_MethodCallInstructionForGeneration::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_MethodKind () ;
  }else{
    cPtr_MethodCallInstructionForGeneration * p = (cPtr_MethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionForGeneration) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS_MethodCallInstructionForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterForGeneration_5D_ () ;
  }else{
    cPtr_MethodCallInstructionForGeneration * p = (cPtr_MethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_MethodCallInstructionForGeneration::readProperty_mHasCompilerArgument (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_MethodCallInstructionForGeneration * p = (cPtr_MethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionForGeneration) ;
    return p->mProperty_mHasCompilerArgument ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_MethodCallInstructionForGeneration::readProperty_mMethodBaseType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_MethodCallInstructionForGeneration * p = (cPtr_MethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MethodCallInstructionForGeneration) ;
    return p->mProperty_mMethodBaseType ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @MethodCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_MethodCallInstructionForGeneration::cPtr_MethodCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mReceiverType (),
mProperty_mReceiverExpression (),
mProperty_mMethodName (),
mProperty_mKind (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument (),
mProperty_mMethodBaseType () {
}

//--------------------------------------------------------------------------------------------------

cPtr_MethodCallInstructionForGeneration::cPtr_MethodCallInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                  const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                                                  const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                                                  const GGS_String & in_mMethodName,
                                                                                  const GGS_MethodKind & in_mKind,
                                                                                  const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                  const GGS_Bool & in_mHasCompilerArgument,
                                                                                  const GGS_UnifiedTypeMapEntry & in_mMethodBaseType,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mReceiverType (),
mProperty_mReceiverExpression (),
mProperty_mMethodName (),
mProperty_mKind (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument (),
mProperty_mMethodBaseType () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverType = in_mReceiverType ;
  mProperty_mReceiverExpression = in_mReceiverExpression ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mKind = in_mKind ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  mProperty_mMethodBaseType = in_mMethodBaseType ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_MethodCallInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_MethodCallInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mReceiverType, mProperty_mReceiverExpression, mProperty_mMethodName, mProperty_mKind, mProperty_mActualParameterList, mProperty_mHasCompilerArgument, mProperty_mMethodBaseType, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @IfInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_IfInstructionAST::objectCompare (const GGS_IfInstructionAST & inOperand) const {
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

GGS_IfInstructionAST::GGS_IfInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_IfInstructionAST GGS_IfInstructionAST::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mExpressions,
                              const GGS__5B_SemanticInstructionAST_5D_ & in_m_5F_then_5F_instructionList,
                              const GGS_Location & in_mEndOf_5F_then_5F_branch,
                              const GGS__5B_SemanticInstructionAST_5D_ & in_m_5F_else_5F_instructionList,
                              const GGS_Location & in_mEndOf_5F_if_5F_instruction,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_IfInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_IfInstructionAST (inCompiler COMMA_THERE)) ;
  object->IfInstructionAST_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mExpressions, in_m_5F_then_5F_instructionList, in_mEndOf_5F_then_5F_branch, in_m_5F_else_5F_instructionList, in_mEndOf_5F_if_5F_instruction, inCompiler) ;
  const GGS_IfInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_IfInstructionAST::
IfInstructionAST_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mExpressions,
                                               const GGS__5B_SemanticInstructionAST_5D_ & in_m_5F_then_5F_instructionList,
                                               const GGS_Location & in_mEndOf_5F_then_5F_branch,
                                               const GGS__5B_SemanticInstructionAST_5D_ & in_m_5F_else_5F_instructionList,
                                               const GGS_Location & in_mEndOf_5F_if_5F_instruction,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpressions = in_mExpressions ;
  mProperty_m_5F_then_5F_instructionList = in_m_5F_then_5F_instructionList ;
  mProperty_mEndOf_5F_then_5F_branch = in_mEndOf_5F_then_5F_branch ;
  mProperty_m_5F_else_5F_instructionList = in_m_5F_else_5F_instructionList ;
  mProperty_mEndOf_5F_if_5F_instruction = in_mEndOf_5F_if_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_IfInstructionAST::GGS_IfInstructionAST (const cPtr_IfInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_IfInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_ GGS_IfInstructionAST::readProperty_mExpressions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_CommaSeparatedExpressionElement_5D_ () ;
  }else{
    cPtr_IfInstructionAST * p = (cPtr_IfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_IfInstructionAST) ;
    return p->mProperty_mExpressions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS_IfInstructionAST::readProperty_m_5F_then_5F_instructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionAST_5D_ () ;
  }else{
    cPtr_IfInstructionAST * p = (cPtr_IfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_IfInstructionAST) ;
    return p->mProperty_m_5F_then_5F_instructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_IfInstructionAST::readProperty_mEndOf_5F_then_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_IfInstructionAST * p = (cPtr_IfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_IfInstructionAST) ;
    return p->mProperty_mEndOf_5F_then_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS_IfInstructionAST::readProperty_m_5F_else_5F_instructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionAST_5D_ () ;
  }else{
    cPtr_IfInstructionAST * p = (cPtr_IfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_IfInstructionAST) ;
    return p->mProperty_m_5F_else_5F_instructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_IfInstructionAST::readProperty_mEndOf_5F_if_5F_instruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_IfInstructionAST * p = (cPtr_IfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_IfInstructionAST) ;
    return p->mProperty_mEndOf_5F_if_5F_instruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @IfInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_IfInstructionAST::cPtr_IfInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpressions (),
mProperty_m_5F_then_5F_instructionList (),
mProperty_mEndOf_5F_then_5F_branch (),
mProperty_m_5F_else_5F_instructionList (),
mProperty_mEndOf_5F_if_5F_instruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_IfInstructionAST::cPtr_IfInstructionAST (const GGS_Location & in_mInstructionLocation,
                                              const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mExpressions,
                                              const GGS__5B_SemanticInstructionAST_5D_ & in_m_5F_then_5F_instructionList,
                                              const GGS_Location & in_mEndOf_5F_then_5F_branch,
                                              const GGS__5B_SemanticInstructionAST_5D_ & in_m_5F_else_5F_instructionList,
                                              const GGS_Location & in_mEndOf_5F_if_5F_instruction,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mExpressions (),
mProperty_m_5F_then_5F_instructionList (),
mProperty_mEndOf_5F_then_5F_branch (),
mProperty_m_5F_else_5F_instructionList (),
mProperty_mEndOf_5F_if_5F_instruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpressions = in_mExpressions ;
  mProperty_m_5F_then_5F_instructionList = in_m_5F_then_5F_instructionList ;
  mProperty_mEndOf_5F_then_5F_branch = in_mEndOf_5F_then_5F_branch ;
  mProperty_m_5F_else_5F_instructionList = in_m_5F_else_5F_instructionList ;
  mProperty_mEndOf_5F_if_5F_instruction = in_mEndOf_5F_if_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_IfInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_IfInstructionAST (mProperty_mInstructionLocation, mProperty_mExpressions, mProperty_m_5F_then_5F_instructionList, mProperty_mEndOf_5F_then_5F_branch, mProperty_m_5F_else_5F_instructionList, mProperty_mEndOf_5F_if_5F_instruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LoopInstructionWithoutVariantAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LoopInstructionWithoutVariantAST::objectCompare (const GGS_LoopInstructionWithoutVariantAST & inOperand) const {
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

GGS_LoopInstructionWithoutVariantAST::GGS_LoopInstructionWithoutVariantAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LoopInstructionWithoutVariantAST GGS_LoopInstructionWithoutVariantAST::
init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                      const GGS__5B_SemanticInstructionAST_5D_ & in_mFirstInstructions,
                                      const GGS_Location & in_mEndOfFirstInstructions,
                                      const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mLoopExpression,
                                      const GGS_Location & in_mEndOfLoopExpression,
                                      const GGS__5B_SemanticInstructionAST_5D_ & in_mSecondInstructions,
                                      const GGS_Location & in_mEndOfSecondInstructions,
                                      const GGS_Location & in_mEndOfLoopInstruction,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  cPtr_LoopInstructionWithoutVariantAST * object = nullptr ;
  macroMyNew (object, cPtr_LoopInstructionWithoutVariantAST (inCompiler COMMA_THERE)) ;
  object->LoopInstructionWithoutVariantAST_init_21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mFirstInstructions, in_mEndOfFirstInstructions, in_mLoopExpression, in_mEndOfLoopExpression, in_mSecondInstructions, in_mEndOfSecondInstructions, in_mEndOfLoopInstruction, inCompiler) ;
  const GGS_LoopInstructionWithoutVariantAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LoopInstructionWithoutVariantAST::
LoopInstructionWithoutVariantAST_init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                       const GGS__5B_SemanticInstructionAST_5D_ & in_mFirstInstructions,
                                                                       const GGS_Location & in_mEndOfFirstInstructions,
                                                                       const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mLoopExpression,
                                                                       const GGS_Location & in_mEndOfLoopExpression,
                                                                       const GGS__5B_SemanticInstructionAST_5D_ & in_mSecondInstructions,
                                                                       const GGS_Location & in_mEndOfSecondInstructions,
                                                                       const GGS_Location & in_mEndOfLoopInstruction,
                                                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFirstInstructions = in_mFirstInstructions ;
  mProperty_mEndOfFirstInstructions = in_mEndOfFirstInstructions ;
  mProperty_mLoopExpression = in_mLoopExpression ;
  mProperty_mEndOfLoopExpression = in_mEndOfLoopExpression ;
  mProperty_mSecondInstructions = in_mSecondInstructions ;
  mProperty_mEndOfSecondInstructions = in_mEndOfSecondInstructions ;
  mProperty_mEndOfLoopInstruction = in_mEndOfLoopInstruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_LoopInstructionWithoutVariantAST::GGS_LoopInstructionWithoutVariantAST (const cPtr_LoopInstructionWithoutVariantAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LoopInstructionWithoutVariantAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS_LoopInstructionWithoutVariantAST::readProperty_mFirstInstructions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionAST_5D_ () ;
  }else{
    cPtr_LoopInstructionWithoutVariantAST * p = (cPtr_LoopInstructionWithoutVariantAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantAST) ;
    return p->mProperty_mFirstInstructions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LoopInstructionWithoutVariantAST::readProperty_mEndOfFirstInstructions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_LoopInstructionWithoutVariantAST * p = (cPtr_LoopInstructionWithoutVariantAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantAST) ;
    return p->mProperty_mEndOfFirstInstructions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_ GGS_LoopInstructionWithoutVariantAST::readProperty_mLoopExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_CommaSeparatedExpressionElement_5D_ () ;
  }else{
    cPtr_LoopInstructionWithoutVariantAST * p = (cPtr_LoopInstructionWithoutVariantAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantAST) ;
    return p->mProperty_mLoopExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LoopInstructionWithoutVariantAST::readProperty_mEndOfLoopExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_LoopInstructionWithoutVariantAST * p = (cPtr_LoopInstructionWithoutVariantAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantAST) ;
    return p->mProperty_mEndOfLoopExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS_LoopInstructionWithoutVariantAST::readProperty_mSecondInstructions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionAST_5D_ () ;
  }else{
    cPtr_LoopInstructionWithoutVariantAST * p = (cPtr_LoopInstructionWithoutVariantAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantAST) ;
    return p->mProperty_mSecondInstructions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LoopInstructionWithoutVariantAST::readProperty_mEndOfSecondInstructions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_LoopInstructionWithoutVariantAST * p = (cPtr_LoopInstructionWithoutVariantAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantAST) ;
    return p->mProperty_mEndOfSecondInstructions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LoopInstructionWithoutVariantAST::readProperty_mEndOfLoopInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_LoopInstructionWithoutVariantAST * p = (cPtr_LoopInstructionWithoutVariantAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantAST) ;
    return p->mProperty_mEndOfLoopInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LoopInstructionWithoutVariantAST class
//--------------------------------------------------------------------------------------------------

cPtr_LoopInstructionWithoutVariantAST::cPtr_LoopInstructionWithoutVariantAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mFirstInstructions (),
mProperty_mEndOfFirstInstructions (),
mProperty_mLoopExpression (),
mProperty_mEndOfLoopExpression (),
mProperty_mSecondInstructions (),
mProperty_mEndOfSecondInstructions (),
mProperty_mEndOfLoopInstruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LoopInstructionWithoutVariantAST::cPtr_LoopInstructionWithoutVariantAST (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS__5B_SemanticInstructionAST_5D_ & in_mFirstInstructions,
                                                                              const GGS_Location & in_mEndOfFirstInstructions,
                                                                              const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mLoopExpression,
                                                                              const GGS_Location & in_mEndOfLoopExpression,
                                                                              const GGS__5B_SemanticInstructionAST_5D_ & in_mSecondInstructions,
                                                                              const GGS_Location & in_mEndOfSecondInstructions,
                                                                              const GGS_Location & in_mEndOfLoopInstruction,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mFirstInstructions (),
mProperty_mEndOfFirstInstructions (),
mProperty_mLoopExpression (),
mProperty_mEndOfLoopExpression (),
mProperty_mSecondInstructions (),
mProperty_mEndOfSecondInstructions (),
mProperty_mEndOfLoopInstruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFirstInstructions = in_mFirstInstructions ;
  mProperty_mEndOfFirstInstructions = in_mEndOfFirstInstructions ;
  mProperty_mLoopExpression = in_mLoopExpression ;
  mProperty_mEndOfLoopExpression = in_mEndOfLoopExpression ;
  mProperty_mSecondInstructions = in_mSecondInstructions ;
  mProperty_mEndOfSecondInstructions = in_mEndOfSecondInstructions ;
  mProperty_mEndOfLoopInstruction = in_mEndOfLoopInstruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LoopInstructionWithoutVariantAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LoopInstructionWithoutVariantAST (mProperty_mInstructionLocation, mProperty_mFirstInstructions, mProperty_mEndOfFirstInstructions, mProperty_mLoopExpression, mProperty_mEndOfLoopExpression, mProperty_mSecondInstructions, mProperty_mEndOfSecondInstructions, mProperty_mEndOfLoopInstruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST::GGS_ForInstructionEnumeratedObjectAST (void) :
mProperty_mAscending (),
mProperty_mEnumeratedCollection () {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST::GGS_ForInstructionEnumeratedObjectAST (const GGS_ForInstructionEnumeratedObjectAST & inSource) :
mProperty_mAscending (inSource.mProperty_mAscending),
mProperty_mEnumeratedCollection (inSource.mProperty_mEnumeratedCollection) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST & GGS_ForInstructionEnumeratedObjectAST::operator = (const GGS_ForInstructionEnumeratedObjectAST & inSource) {
  mProperty_mAscending = inSource.mProperty_mAscending ;
  mProperty_mEnumeratedCollection = inSource.mProperty_mEnumeratedCollection ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST GGS_ForInstructionEnumeratedObjectAST::init_21__21_ (const GGS_Bool & in_mAscending,
                                                                                           const GGS_AbstractEnumeratedCollectionAST & in_mEnumeratedCollection,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ForInstructionEnumeratedObjectAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mAscending = in_mAscending ;
  result.mProperty_mEnumeratedCollection = in_mEnumeratedCollection ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ForInstructionEnumeratedObjectAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST::GGS_ForInstructionEnumeratedObjectAST (const GGS_Bool & inOperand0,
                                                                              const GGS_AbstractEnumeratedCollectionAST & inOperand1) :
mProperty_mAscending (inOperand0),
mProperty_mEnumeratedCollection (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ForInstructionEnumeratedObjectAST::isValid (void) const {
  return mProperty_mAscending.isValid () && mProperty_mEnumeratedCollection.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ForInstructionEnumeratedObjectAST::drop (void) {
  mProperty_mAscending.drop () ;
  mProperty_mEnumeratedCollection.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ForInstructionEnumeratedObjectAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ForInstructionEnumeratedObjectAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @AbstractEnumeratedCollectionAST.enterInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterInSemanticContext (cPtr_AbstractEnumeratedCollectionAST * inObject,
                                                 GGS_UnifiedTypeMap & io_ioTypeMap,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_AbstractEnumeratedCollectionAST) ;
    inObject->method_enterInSemanticContext (io_ioTypeMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @ForInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ForInstructionAST::objectCompare (const GGS_ForInstructionAST & inOperand) const {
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

GGS_ForInstructionAST::GGS_ForInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ForInstructionAST GGS_ForInstructionAST::
init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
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
                                                              COMMA_LOCATION_ARGS) {
  cPtr_ForInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_ForInstructionAST (inCompiler COMMA_THERE)) ;
  object->ForInstructionAST_init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mEnumeratedObjectList, in_mIndexVariableName, in_mWhileExpression, in_mEndOf_5F_while_5F_expression, in_mBeforeInstructionList, in_mEndOf_5F_before_5F_branch, in_mBetweenInstructionList, in_mEndOf_5F_between_5F_branch, in_mDoInstructionList, in_mEndOf_5F_do_5F_branch, in_mAfterInstructionList, in_mEndOf_5F_after_5F_branch, in_mEndOf_5F_foreach_5F_instruction, inCompiler) ;
  const GGS_ForInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ForInstructionAST::
ForInstructionAST_init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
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

GGS_ForInstructionAST::GGS_ForInstructionAST (const cPtr_ForInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ForInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectAST_5D_ GGS_ForInstructionAST::readProperty_mEnumeratedObjectList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ForInstructionEnumeratedObjectAST_5D_ () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mEnumeratedObjectList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ForInstructionAST::readProperty_mIndexVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mIndexVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_ForInstructionAST::readProperty_mWhileExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mWhileExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ForInstructionAST::readProperty_mEndOf_5F_while_5F_expression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mEndOf_5F_while_5F_expression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS_ForInstructionAST::readProperty_mBeforeInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionAST_5D_ () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mBeforeInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ForInstructionAST::readProperty_mEndOf_5F_before_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mEndOf_5F_before_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS_ForInstructionAST::readProperty_mBetweenInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionAST_5D_ () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mBetweenInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ForInstructionAST::readProperty_mEndOf_5F_between_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mEndOf_5F_between_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS_ForInstructionAST::readProperty_mDoInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionAST_5D_ () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mDoInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ForInstructionAST::readProperty_mEndOf_5F_do_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mEndOf_5F_do_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS_ForInstructionAST::readProperty_mAfterInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionAST_5D_ () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mAfterInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ForInstructionAST::readProperty_mEndOf_5F_after_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mEndOf_5F_after_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ForInstructionAST::readProperty_mEndOf_5F_foreach_5F_instruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_ForInstructionAST * p = (cPtr_ForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionAST) ;
    return p->mProperty_mEndOf_5F_foreach_5F_instruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ForInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_ForInstructionAST::cPtr_ForInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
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

cPtr_ForInstructionAST::cPtr_ForInstructionAST (const GGS_Location & in_mInstructionLocation,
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
                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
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

AbstractStrongPtrClass * cPtr_ForInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ForInstructionAST (mProperty_mInstructionLocation, mProperty_mEnumeratedObjectList, mProperty_mIndexVariableName, mProperty_mWhileExpression, mProperty_mEndOf_5F_while_5F_expression, mProperty_mBeforeInstructionList, mProperty_mEndOf_5F_before_5F_branch, mProperty_mBetweenInstructionList, mProperty_mEndOf_5F_between_5F_branch, mProperty_mDoInstructionList, mProperty_mEndOf_5F_do_5F_branch, mProperty_mAfterInstructionList, mProperty_mEndOf_5F_after_5F_branch, mProperty_mEndOf_5F_foreach_5F_instruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchAST::GGS_SwitchBranchAST (void) :
mProperty_mSwitchConstantList (),
mProperty_mAssociatedValuesExtraction (),
mProperty_mInstructions (),
mProperty_mEndOfBranch () {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchAST::GGS_SwitchBranchAST (const GGS_SwitchBranchAST & inSource) :
mProperty_mSwitchConstantList (inSource.mProperty_mSwitchConstantList),
mProperty_mAssociatedValuesExtraction (inSource.mProperty_mAssociatedValuesExtraction),
mProperty_mInstructions (inSource.mProperty_mInstructions),
mProperty_mEndOfBranch (inSource.mProperty_mEndOfBranch) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchAST & GGS_SwitchBranchAST::operator = (const GGS_SwitchBranchAST & inSource) {
  mProperty_mSwitchConstantList = inSource.mProperty_mSwitchConstantList ;
  mProperty_mAssociatedValuesExtraction = inSource.mProperty_mAssociatedValuesExtraction ;
  mProperty_mInstructions = inSource.mProperty_mInstructions ;
  mProperty_mEndOfBranch = inSource.mProperty_mEndOfBranch ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SwitchBranchAST GGS_SwitchBranchAST::init_21__21__21__21_ (const GGS__5B_LocatedString_5D_ & in_mSwitchConstantList,
                                                               const GGS__5B_SwitchExtractedValuesAST_5D_ & in_mAssociatedValuesExtraction,
                                                               const GGS__5B_SemanticInstructionAST_5D_ & in_mInstructions,
                                                               const GGS_Location & in_mEndOfBranch,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SwitchBranchAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSwitchConstantList = in_mSwitchConstantList ;
  result.mProperty_mAssociatedValuesExtraction = in_mAssociatedValuesExtraction ;
  result.mProperty_mInstructions = in_mInstructions ;
  result.mProperty_mEndOfBranch = in_mEndOfBranch ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SwitchBranchAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchAST::GGS_SwitchBranchAST (const GGS__5B_LocatedString_5D_ & inOperand0,
                                          const GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand1,
                                          const GGS__5B_SemanticInstructionAST_5D_ & inOperand2,
                                          const GGS_Location & inOperand3) :
mProperty_mSwitchConstantList (inOperand0),
mProperty_mAssociatedValuesExtraction (inOperand1),
mProperty_mInstructions (inOperand2),
mProperty_mEndOfBranch (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SwitchBranchAST::isValid (void) const {
  return mProperty_mSwitchConstantList.isValid () && mProperty_mAssociatedValuesExtraction.isValid () && mProperty_mInstructions.isValid () && mProperty_mEndOfBranch.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SwitchBranchAST::drop (void) {
  mProperty_mSwitchConstantList.drop () ;
  mProperty_mAssociatedValuesExtraction.drop () ;
  mProperty_mInstructions.drop () ;
  mProperty_mEndOfBranch.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SwitchBranchAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SwitchBranchAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchForGeneration::GGS_SwitchBranchForGeneration (void) :
mProperty_mSwitchConstantList (),
mProperty_mExtractedAssociatedValuesForGeneration (),
mProperty_mEndOfBranchLocationIndex (),
mProperty_mInstructions () {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchForGeneration::GGS_SwitchBranchForGeneration (const GGS_SwitchBranchForGeneration & inSource) :
mProperty_mSwitchConstantList (inSource.mProperty_mSwitchConstantList),
mProperty_mExtractedAssociatedValuesForGeneration (inSource.mProperty_mExtractedAssociatedValuesForGeneration),
mProperty_mEndOfBranchLocationIndex (inSource.mProperty_mEndOfBranchLocationIndex),
mProperty_mInstructions (inSource.mProperty_mInstructions) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchForGeneration & GGS_SwitchBranchForGeneration::operator = (const GGS_SwitchBranchForGeneration & inSource) {
  mProperty_mSwitchConstantList = inSource.mProperty_mSwitchConstantList ;
  mProperty_mExtractedAssociatedValuesForGeneration = inSource.mProperty_mExtractedAssociatedValuesForGeneration ;
  mProperty_mEndOfBranchLocationIndex = inSource.mProperty_mEndOfBranchLocationIndex ;
  mProperty_mInstructions = inSource.mProperty_mInstructions ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SwitchBranchForGeneration GGS_SwitchBranchForGeneration::init_21__21__21__21_ (const GGS__5B_LocatedString_5D_ & in_mSwitchConstantList,
                                                                                   const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & in_mExtractedAssociatedValuesForGeneration,
                                                                                   const GGS_U_33__32_ & in_mEndOfBranchLocationIndex,
                                                                                   const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructions,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SwitchBranchForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSwitchConstantList = in_mSwitchConstantList ;
  result.mProperty_mExtractedAssociatedValuesForGeneration = in_mExtractedAssociatedValuesForGeneration ;
  result.mProperty_mEndOfBranchLocationIndex = in_mEndOfBranchLocationIndex ;
  result.mProperty_mInstructions = in_mInstructions ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SwitchBranchForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchForGeneration::GGS_SwitchBranchForGeneration (const GGS__5B_LocatedString_5D_ & inOperand0,
                                                              const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand1,
                                                              const GGS_U_33__32_ & inOperand2,
                                                              const GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand3) :
mProperty_mSwitchConstantList (inOperand0),
mProperty_mExtractedAssociatedValuesForGeneration (inOperand1),
mProperty_mEndOfBranchLocationIndex (inOperand2),
mProperty_mInstructions (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SwitchBranchForGeneration::isValid (void) const {
  return mProperty_mSwitchConstantList.isValid () && mProperty_mExtractedAssociatedValuesForGeneration.isValid () && mProperty_mEndOfBranchLocationIndex.isValid () && mProperty_mInstructions.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SwitchBranchForGeneration::drop (void) {
  mProperty_mSwitchConstantList.drop () ;
  mProperty_mExtractedAssociatedValuesForGeneration.drop () ;
  mProperty_mEndOfBranchLocationIndex.drop () ;
  mProperty_mInstructions.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SwitchBranchForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SwitchBranchForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @SwitchInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SwitchInstructionAST::objectCompare (const GGS_SwitchInstructionAST & inOperand) const {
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

GGS_SwitchInstructionAST::GGS_SwitchInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SwitchInstructionAST GGS_SwitchInstructionAST::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_SemanticExpressionAST & in_mSwitchExpression,
                          const GGS_Location & in_mEndOfSwitchExpression,
                          const GGS__5B_SwitchBranchAST_5D_ & in_mBranches,
                          const GGS_Location & in_mEndOf_5F_switch_5F_instruction,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_SwitchInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SwitchInstructionAST (inCompiler COMMA_THERE)) ;
  object->SwitchInstructionAST_init_21__21__21__21__21_ (in_mInstructionLocation, in_mSwitchExpression, in_mEndOfSwitchExpression, in_mBranches, in_mEndOf_5F_switch_5F_instruction, inCompiler) ;
  const GGS_SwitchInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SwitchInstructionAST::
SwitchInstructionAST_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_SemanticExpressionAST & in_mSwitchExpression,
                                               const GGS_Location & in_mEndOfSwitchExpression,
                                               const GGS__5B_SwitchBranchAST_5D_ & in_mBranches,
                                               const GGS_Location & in_mEndOf_5F_switch_5F_instruction,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSwitchExpression = in_mSwitchExpression ;
  mProperty_mEndOfSwitchExpression = in_mEndOfSwitchExpression ;
  mProperty_mBranches = in_mBranches ;
  mProperty_mEndOf_5F_switch_5F_instruction = in_mEndOf_5F_switch_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchInstructionAST::GGS_SwitchInstructionAST (const cPtr_SwitchInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SwitchInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_SwitchInstructionAST::readProperty_mSwitchExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_SwitchInstructionAST * p = (cPtr_SwitchInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SwitchInstructionAST) ;
    return p->mProperty_mSwitchExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SwitchInstructionAST::readProperty_mEndOfSwitchExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_SwitchInstructionAST * p = (cPtr_SwitchInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SwitchInstructionAST) ;
    return p->mProperty_mEndOfSwitchExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchAST_5D_ GGS_SwitchInstructionAST::readProperty_mBranches (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SwitchBranchAST_5D_ () ;
  }else{
    cPtr_SwitchInstructionAST * p = (cPtr_SwitchInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SwitchInstructionAST) ;
    return p->mProperty_mBranches ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SwitchInstructionAST::readProperty_mEndOf_5F_switch_5F_instruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_SwitchInstructionAST * p = (cPtr_SwitchInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SwitchInstructionAST) ;
    return p->mProperty_mEndOf_5F_switch_5F_instruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SwitchInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SwitchInstructionAST::cPtr_SwitchInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mSwitchExpression (),
mProperty_mEndOfSwitchExpression (),
mProperty_mBranches (),
mProperty_mEndOf_5F_switch_5F_instruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SwitchInstructionAST::cPtr_SwitchInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                      const GGS_SemanticExpressionAST & in_mSwitchExpression,
                                                      const GGS_Location & in_mEndOfSwitchExpression,
                                                      const GGS__5B_SwitchBranchAST_5D_ & in_mBranches,
                                                      const GGS_Location & in_mEndOf_5F_switch_5F_instruction,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSwitchExpression (),
mProperty_mEndOfSwitchExpression (),
mProperty_mBranches (),
mProperty_mEndOf_5F_switch_5F_instruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSwitchExpression = in_mSwitchExpression ;
  mProperty_mEndOfSwitchExpression = in_mEndOfSwitchExpression ;
  mProperty_mBranches = in_mBranches ;
  mProperty_mEndOf_5F_switch_5F_instruction = in_mEndOf_5F_switch_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SwitchInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SwitchInstructionAST (mProperty_mInstructionLocation, mProperty_mSwitchExpression, mProperty_mEndOfSwitchExpression, mProperty_mBranches, mProperty_mEndOf_5F_switch_5F_instruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SetterCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SetterCallInstructionAST::objectCompare (const GGS_SetterCallInstructionAST & inOperand) const {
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

GGS_SetterCallInstructionAST::GGS_SetterCallInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SetterCallInstructionAST GGS_SetterCallInstructionAST::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_Bool & in_mPrefixedBySelf,
                              const GGS_LocatedString & in_mReceiverName,
                              const GGS__5B_LocatedString_5D_ & in_mReceiverStructProperties,
                              const GGS_LocatedString & in_mSetterName,
                              const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_SetterCallInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SetterCallInstructionAST (inCompiler COMMA_THERE)) ;
  object->SetterCallInstructionAST_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mPrefixedBySelf, in_mReceiverName, in_mReceiverStructProperties, in_mSetterName, in_mActualParameterList, inCompiler) ;
  const GGS_SetterCallInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SetterCallInstructionAST::
SetterCallInstructionAST_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_Bool & in_mPrefixedBySelf,
                                                       const GGS_LocatedString & in_mReceiverName,
                                                       const GGS__5B_LocatedString_5D_ & in_mReceiverStructProperties,
                                                       const GGS_LocatedString & in_mSetterName,
                                                       const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mPrefixedBySelf = in_mPrefixedBySelf ;
  mProperty_mReceiverName = in_mReceiverName ;
  mProperty_mReceiverStructProperties = in_mReceiverStructProperties ;
  mProperty_mSetterName = in_mSetterName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_SetterCallInstructionAST::GGS_SetterCallInstructionAST (const cPtr_SetterCallInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SetterCallInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SetterCallInstructionAST::readProperty_mPrefixedBySelf (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_SetterCallInstructionAST * p = (cPtr_SetterCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionAST) ;
    return p->mProperty_mPrefixedBySelf ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_SetterCallInstructionAST::readProperty_mReceiverName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_SetterCallInstructionAST * p = (cPtr_SetterCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionAST) ;
    return p->mProperty_mReceiverName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_SetterCallInstructionAST::readProperty_mReceiverStructProperties (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_SetterCallInstructionAST * p = (cPtr_SetterCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionAST) ;
    return p->mProperty_mReceiverStructProperties ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_SetterCallInstructionAST::readProperty_mSetterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_SetterCallInstructionAST * p = (cPtr_SetterCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionAST) ;
    return p->mProperty_mSetterName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS_SetterCallInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterAST_5D_ () ;
  }else{
    cPtr_SetterCallInstructionAST * p = (cPtr_SetterCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SetterCallInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SetterCallInstructionAST::cPtr_SetterCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mPrefixedBySelf (),
mProperty_mReceiverName (),
mProperty_mReceiverStructProperties (),
mProperty_mSetterName (),
mProperty_mActualParameterList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SetterCallInstructionAST::cPtr_SetterCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_Bool & in_mPrefixedBySelf,
                                                              const GGS_LocatedString & in_mReceiverName,
                                                              const GGS__5B_LocatedString_5D_ & in_mReceiverStructProperties,
                                                              const GGS_LocatedString & in_mSetterName,
                                                              const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mPrefixedBySelf (),
mProperty_mReceiverName (),
mProperty_mReceiverStructProperties (),
mProperty_mSetterName (),
mProperty_mActualParameterList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mPrefixedBySelf = in_mPrefixedBySelf ;
  mProperty_mReceiverName = in_mReceiverName ;
  mProperty_mReceiverStructProperties = in_mReceiverStructProperties ;
  mProperty_mSetterName = in_mSetterName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SetterCallInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SetterCallInstructionAST (mProperty_mInstructionLocation, mProperty_mPrefixedBySelf, mProperty_mReceiverName, mProperty_mReceiverStructProperties, mProperty_mSetterName, mProperty_mActualParameterList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelfSetterCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfSetterCallInstructionAST::objectCompare (const GGS_SelfSetterCallInstructionAST & inOperand) const {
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

GGS_SelfSetterCallInstructionAST::GGS_SelfSetterCallInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelfSetterCallInstructionAST GGS_SelfSetterCallInstructionAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mSetterName,
                  const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_SelfSetterCallInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SelfSetterCallInstructionAST (inCompiler COMMA_THERE)) ;
  object->SelfSetterCallInstructionAST_init_21__21__21_ (in_mInstructionLocation, in_mSetterName, in_mActualParameterList, inCompiler) ;
  const GGS_SelfSetterCallInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelfSetterCallInstructionAST::
SelfSetterCallInstructionAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_LocatedString & in_mSetterName,
                                               const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSetterName = in_mSetterName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfSetterCallInstructionAST::GGS_SelfSetterCallInstructionAST (const cPtr_SelfSetterCallInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelfSetterCallInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_SelfSetterCallInstructionAST::readProperty_mSetterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_SelfSetterCallInstructionAST * p = (cPtr_SelfSetterCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfSetterCallInstructionAST) ;
    return p->mProperty_mSetterName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS_SelfSetterCallInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterAST_5D_ () ;
  }else{
    cPtr_SelfSetterCallInstructionAST * p = (cPtr_SelfSetterCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfSetterCallInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelfSetterCallInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SelfSetterCallInstructionAST::cPtr_SelfSetterCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mSetterName (),
mProperty_mActualParameterList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelfSetterCallInstructionAST::cPtr_SelfSetterCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_LocatedString & in_mSetterName,
                                                                      const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSetterName (),
mProperty_mActualParameterList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSetterName = in_mSetterName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelfSetterCallInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelfSetterCallInstructionAST (mProperty_mInstructionLocation, mProperty_mSetterName, mProperty_mActualParameterList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LocalVariableOrConstantDeclarationWithAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::objectCompare (const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST & inOperand) const {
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

GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::GGS_LocalVariableOrConstantDeclarationWithAssignmentAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LocalVariableOrConstantDeclarationWithAssignmentAST GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Bool & in_mIsConstant,
                          const GGS_LocatedString & in_mOptionalTypeName,
                          const GGS_LocatedString & in_mVariableName,
                          const GGS_SemanticExpressionAST & in_mSourceExpression,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST * object = nullptr ;
  macroMyNew (object, cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST (inCompiler COMMA_THERE)) ;
  object->LocalVariableOrConstantDeclarationWithAssignmentAST_init_21__21__21__21__21_ (in_mInstructionLocation, in_mIsConstant, in_mOptionalTypeName, in_mVariableName, in_mSourceExpression, inCompiler) ;
  const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST::
LocalVariableOrConstantDeclarationWithAssignmentAST_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS_Bool & in_mIsConstant,
                                                                              const GGS_LocatedString & in_mOptionalTypeName,
                                                                              const GGS_LocatedString & in_mVariableName,
                                                                              const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mIsConstant = in_mIsConstant ;
  mProperty_mOptionalTypeName = in_mOptionalTypeName ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::GGS_LocalVariableOrConstantDeclarationWithAssignmentAST (const cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::readProperty_mIsConstant (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST * p = (cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST) ;
    return p->mProperty_mIsConstant ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::readProperty_mOptionalTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST * p = (cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST) ;
    return p->mProperty_mOptionalTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::readProperty_mVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST * p = (cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST) ;
    return p->mProperty_mVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST * p = (cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LocalVariableOrConstantDeclarationWithAssignmentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST::cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mIsConstant (),
mProperty_mOptionalTypeName (),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST::cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                                                                                    const GGS_Bool & in_mIsConstant,
                                                                                                                    const GGS_LocatedString & in_mOptionalTypeName,
                                                                                                                    const GGS_LocatedString & in_mVariableName,
                                                                                                                    const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mIsConstant (),
mProperty_mOptionalTypeName (),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mIsConstant = in_mIsConstant ;
  mProperty_mOptionalTypeName = in_mOptionalTypeName ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST (mProperty_mInstructionLocation, mProperty_mIsConstant, mProperty_mOptionalTypeName, mProperty_mVariableName, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @UndefinedLocalConstantDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_UndefinedLocalConstantDeclarationAST::objectCompare (const GGS_UndefinedLocalConstantDeclarationAST & inOperand) const {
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

GGS_UndefinedLocalConstantDeclarationAST::GGS_UndefinedLocalConstantDeclarationAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_UndefinedLocalConstantDeclarationAST GGS_UndefinedLocalConstantDeclarationAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mConstantTypeName,
                  const GGS_LocatedString & in_mConstantName,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_UndefinedLocalConstantDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_UndefinedLocalConstantDeclarationAST (inCompiler COMMA_THERE)) ;
  object->UndefinedLocalConstantDeclarationAST_init_21__21__21_ (in_mInstructionLocation, in_mConstantTypeName, in_mConstantName, inCompiler) ;
  const GGS_UndefinedLocalConstantDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_UndefinedLocalConstantDeclarationAST::
UndefinedLocalConstantDeclarationAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_LocatedString & in_mConstantTypeName,
                                                       const GGS_LocatedString & in_mConstantName,
                                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mConstantTypeName = in_mConstantTypeName ;
  mProperty_mConstantName = in_mConstantName ;
}

//--------------------------------------------------------------------------------------------------

GGS_UndefinedLocalConstantDeclarationAST::GGS_UndefinedLocalConstantDeclarationAST (const cPtr_UndefinedLocalConstantDeclarationAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_UndefinedLocalConstantDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_UndefinedLocalConstantDeclarationAST::readProperty_mConstantTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_UndefinedLocalConstantDeclarationAST * p = (cPtr_UndefinedLocalConstantDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UndefinedLocalConstantDeclarationAST) ;
    return p->mProperty_mConstantTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_UndefinedLocalConstantDeclarationAST::readProperty_mConstantName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_UndefinedLocalConstantDeclarationAST * p = (cPtr_UndefinedLocalConstantDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UndefinedLocalConstantDeclarationAST) ;
    return p->mProperty_mConstantName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @UndefinedLocalConstantDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_UndefinedLocalConstantDeclarationAST::cPtr_UndefinedLocalConstantDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mConstantTypeName (),
mProperty_mConstantName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_UndefinedLocalConstantDeclarationAST::cPtr_UndefinedLocalConstantDeclarationAST (const GGS_Location & in_mInstructionLocation,
                                                                                      const GGS_LocatedString & in_mConstantTypeName,
                                                                                      const GGS_LocatedString & in_mConstantName,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mConstantTypeName (),
mProperty_mConstantName () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mConstantTypeName = in_mConstantTypeName ;
  mProperty_mConstantName = in_mConstantName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_UndefinedLocalConstantDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_UndefinedLocalConstantDeclarationAST (mProperty_mInstructionLocation, mProperty_mConstantTypeName, mProperty_mConstantName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

