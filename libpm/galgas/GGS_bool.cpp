//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2009, ..., 2024 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

static bool boolValueFromComparisonKindAndComparisonResult (const ComparisonKind inComparisonKind,
                                                            const ComparisonResult inComparisonResult) {
  bool result = false ;
  if (ComparisonResult::invalid != inComparisonResult) {
    switch (inComparisonKind) {
    case ComparisonKind::equal          : result = inComparisonResult == ComparisonResult::operandEqual ; break ;
    case ComparisonKind::notEqual       : result = inComparisonResult != ComparisonResult::operandEqual ; break ;
    case ComparisonKind::greaterOrEqual : result = inComparisonResult >= ComparisonResult::operandEqual ; break ;
    case ComparisonKind::lowerOrEqual   : result = inComparisonResult <= ComparisonResult::operandEqual ; break ;
    case ComparisonKind::greaterThan    : result = inComparisonResult >  ComparisonResult::operandEqual ; break ;
    case ComparisonKind::lowerThan      : result = inComparisonResult <  ComparisonResult::operandEqual ; break ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//
//                     'GGS_bool' class                                                       
//
//--------------------------------------------------------------------------------------------------

GGS_bool::GGS_bool (void) :
AC_GALGAS_root (),
mIsValid (false),
mBoolValue (false) {
}

//--------------------------------------------------------------------------------------------------

GGS_bool::GGS_bool (const bool inValue) :
AC_GALGAS_root (),
mIsValid (true),
mBoolValue (inValue) {
}

//--------------------------------------------------------------------------------------------------

GGS_bool::GGS_bool (const bool inIsBuilt,
                          const bool inValue) :
AC_GALGAS_root (),
mIsValid (inIsBuilt),
mBoolValue (inValue) {
}

//--------------------------------------------------------------------------------------------------

GGS_bool::GGS_bool (const ComparisonKind inComparisonKind,
                          const ComparisonResult inComparisonResult) :
mIsValid (ComparisonResult::invalid != inComparisonResult),
mBoolValue (boolValueFromComparisonKindAndComparisonResult (inComparisonKind, inComparisonResult)) {
}

//--------------------------------------------------------------------------------------------------

GalgasBool GGS_bool::boolEnum (void) const {
  GalgasBool result = GalgasBool::boolNotValid ;
  if (isValid ()) {
    result = mBoolValue ? GalgasBool::boolTrue : GalgasBool::boolFalse ;
  }
  return result ;  
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_bool::objectCompare (const GGS_bool & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mBoolValue < inOperand.mBoolValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mBoolValue > inOperand.mBoolValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_bool GGS_bool::operator_and (const GGS_bool & inOperand2
                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ;
  if (isValid () && inOperand2.isValid ()) {
    result = GGS_bool (mBoolValue && inOperand2.mBoolValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_bool GGS_bool::operator_or (const GGS_bool & inOperand2
                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ;
  if (isValid () && (inOperand2.isValid ())) {
    result = GGS_bool (mBoolValue || inOperand2.mBoolValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_bool GGS_bool::operator_xor (const GGS_bool & inOperand2
                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ;
  if (isValid () && inOperand2.isValid ()) {
    result = GGS_bool (mBoolValue != inOperand2.mBoolValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_bool GGS_bool::operator_not (UNUSED_LOCATION_ARGS) const {
  GGS_bool result ;
  if (isValid ()) {
    result = GGS_bool (!mBoolValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_bool::getter_string (UNUSED_LOCATION_ARGS) const {
  GGS_string result ;
  if (isValid ()) {
    result = GGS_string (mBoolValue ? "true" : "false") ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_bool::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (isValid ()) {
    s = mBoolValue ? "true" : "false" ;
  }else{
    s.appendCString ("<not built>") ;
  }
  return GGS_string (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ GGS_bool::getter_u_33__32_ (UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ;
  if (isValid ()) {
    result = GGS_u_33__32_ ((uint32_t) (mBoolValue ? 1 : 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_bigint GGS_bool::getter_bigint (UNUSED_LOCATION_ARGS) const {
  GGS_bigint result ;
  if (isValid ()) {
    result = GGS_bigint (BigSigned (true, uint64_t (mBoolValue ? 1 : 0))) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_s_33__32_ GGS_bool::getter_s_33__32_ (UNUSED_LOCATION_ARGS) const {
  GGS_s_33__32_ result ;
  if (isValid ()) {
    result = GGS_s_33__32_ (mBoolValue ? 1 : 0) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_u_36__34_ GGS_bool::getter_u_36__34_ (UNUSED_LOCATION_ARGS) const {
  GGS_u_36__34_ result ;
  if (isValid ()) {
    result = GGS_u_36__34_ (mBoolValue ? 1 : 0) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_s_36__34_ GGS_bool::getter_s_36__34_ (UNUSED_LOCATION_ARGS) const {
  GGS_s_36__34_ result ;
  if (isValid ()) {
    result = GGS_s_36__34_ (mBoolValue ? 1 : 0) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_bool::description (String & ioString,
                               const int32_t /* inIndentation */) const {
  ioString.appendCString ("<@bool:") ;
  if (isValid ()) {
    ioString.appendString (mBoolValue ? "true" : "false") ;
  }else{
    ioString.appendCString ("not built") ;
  }
  ioString.appendCString (">") ;
}

//--------------------------------------------------------------------------------------------------
