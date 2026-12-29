//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2015, ..., 2025 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

GGS_Timer::GGS_Timer (void) :
mIsValid (false),
mTimer () {
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_Timer::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s.appendCString ("<not built>") ;
  }else{
    s.appendString (mTimer.timeString ()) ;
  }
  return GGS_string (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Timer GGS_Timer::class_func_start (UNUSED_LOCATION_ARGS) {
  GGS_Timer result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Timer GGS_Timer::init (UNUSED_LOCATION_ARGS) {
  GGS_Timer result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Timer::setter_stop (UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mTimer.stopTimer () ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Timer::setter_resume (UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mTimer = Timer () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_bool GGS_Timer::getter_isRunning (UNUSED_LOCATION_ARGS) const {
  GGS_bool result ;
  if (isValid ()) {
    result = GGS_bool (mTimer.isRunning ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ GGS_Timer::getter_msFromStart (UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ;
  if (isValid ()) {
    result = GGS_u_33__32_ (mTimer.msFromStart ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_Timer::getter_string (UNUSED_LOCATION_ARGS) const {
  GGS_string result ;
  if (isValid ()) {
    result = GGS_string (mTimer.timeString ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
