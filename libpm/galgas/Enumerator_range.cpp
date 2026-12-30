//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2012, ..., 2012 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------
// DownEnumerator_Range
//--------------------------------------------------------------------------------------------------

DownEnumerator_Range::DownEnumerator_Range (const GGS_Range & inEnumeratedRange) :
mIsValid (inEnumeratedRange.isValid ()),
mStart (inEnumeratedRange.mProperty_start.u32 ()),
mLength (inEnumeratedRange.mProperty_length.u32 ()),
mCurrent (0) {
  mCurrent = mStart + mLength - 1 ;
}


//--------------------------------------------------------------------------------------------------

bool DownEnumerator_Range::hasCurrentObject (void) const {
  return mIsValid && (mCurrent >= mStart) ;
}

//--------------------------------------------------------------------------------------------------

void DownEnumerator_Range::gotoNextObject (void) {
  mCurrent -= 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_Range::current (UNUSED_LOCATION_ARGS) const {
  return GGS_U_33__32_ (hasCurrentObject (), uint32_t (mCurrent)) ;
}

//--------------------------------------------------------------------------------------------------
// UpEnumerator_Range
//--------------------------------------------------------------------------------------------------

UpEnumerator_Range::UpEnumerator_Range (const GGS_Range & inEnumeratedRange) :
mIsValid (inEnumeratedRange.isValid ()),
mStart (inEnumeratedRange.mProperty_start.u32 ()),
mLength (inEnumeratedRange.mProperty_length.u32 ()),
mCurrent (inEnumeratedRange.mProperty_start.u32 ()) {
}

//--------------------------------------------------------------------------------------------------

bool UpEnumerator_Range::hasCurrentObject (void) const {
  return mIsValid && (mCurrent < (mStart + mLength)) ;
}

//--------------------------------------------------------------------------------------------------

void UpEnumerator_Range::gotoNextObject (void) {
  mCurrent += 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_Range::current (UNUSED_LOCATION_ARGS) const {
  return GGS_U_33__32_ (hasCurrentObject (), uint32_t (mCurrent)) ;
}

//--------------------------------------------------------------------------------------------------
