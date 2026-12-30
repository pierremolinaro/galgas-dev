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
//                     'GGS_Bool' class                                                       
//
//--------------------------------------------------------------------------------------------------

GGS_Bool::GGS_Bool (void) :
mIsValid (false),
mBoolValue (false) {
}

//--------------------------------------------------------------------------------------------------

GGS_Bool::GGS_Bool (const bool inValue) :
mIsValid (true),
mBoolValue (inValue) {
}

//--------------------------------------------------------------------------------------------------

GGS_Bool::GGS_Bool (const bool inIsBuilt,
                    const bool inValue) :
mIsValid (inIsBuilt),
mBoolValue (inValue) {
}

//--------------------------------------------------------------------------------------------------

GGS_Bool::GGS_Bool (const ComparisonKind inComparisonKind,
                          const ComparisonResult inComparisonResult) :
mIsValid (ComparisonResult::invalid != inComparisonResult),
mBoolValue (boolValueFromComparisonKindAndComparisonResult (inComparisonKind, inComparisonResult)) {
}

//--------------------------------------------------------------------------------------------------

GalgasBool GGS_Bool::boolEnum (void) const {
  GalgasBool result = GalgasBool::boolNotValid ;
  if (isValid ()) {
    result = mBoolValue ? GalgasBool::boolTrue : GalgasBool::boolFalse ;
  }
  return result ;  
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Bool::objectCompare (const GGS_Bool & inOperand) const {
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

GGS_Bool GGS_Bool::operator_and (const GGS_Bool & inOperand2
                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inOperand2.isValid ()) {
    result = GGS_Bool (mBoolValue && inOperand2.mBoolValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Bool::operator_or (const GGS_Bool & inOperand2
                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && (inOperand2.isValid ())) {
    result = GGS_Bool (mBoolValue || inOperand2.mBoolValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Bool::operator_xor (const GGS_Bool & inOperand2
                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inOperand2.isValid ()) {
    result = GGS_Bool (mBoolValue != inOperand2.mBoolValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Bool::operator_not (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (!mBoolValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_Bool::getter_string (UNUSED_LOCATION_ARGS) const {
  GGS_string result ;
  if (isValid ()) {
    result = GGS_string (mBoolValue ? "true" : "false") ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_Bool::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (isValid ()) {
    s = mBoolValue ? "true" : "false" ;
  }else{
    s.appendCString ("<not built>") ;
  }
  return GGS_string (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ GGS_Bool::getter_u_33__32_ (UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ;
  if (isValid ()) {
    result = GGS_u_33__32_ ((uint32_t) (mBoolValue ? 1 : 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_Bool::getter_bigint (UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid ()) {
    result = GGS_BigInt (BigSigned (true, uint64_t (mBoolValue ? 1 : 0))) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_33__32_ GGS_Bool::getter_s_33__32_ (UNUSED_LOCATION_ARGS) const {
  GGS_S_33__32_ result ;
  if (isValid ()) {
    result = GGS_S_33__32_ (mBoolValue ? 1 : 0) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ GGS_Bool::getter_u_36__34_ (UNUSED_LOCATION_ARGS) const {
  GGS_U_36__34_ result ;
  if (isValid ()) {
    result = GGS_U_36__34_ (mBoolValue ? 1 : 0) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_36__34_ GGS_Bool::getter_s_36__34_ (UNUSED_LOCATION_ARGS) const {
  GGS_S_36__34_ result ;
  if (isValid ()) {
    result = GGS_S_36__34_ (mBoolValue ? 1 : 0) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
