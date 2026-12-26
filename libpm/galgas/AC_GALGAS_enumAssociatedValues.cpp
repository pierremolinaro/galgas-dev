//--------------------------------------------------------------------------------------------------
//  Copyright (C) 2014, ..., 2026 Pierre Molinaro.
//--------------------------------------------------------------------------------------------------

#include "AC_GALGAS_enumAssociatedValues.h"

//--------------------------------------------------------------------------------------------------
//   EnumerationWithAssociatedValuesPtr
//--------------------------------------------------------------------------------------------------

EnumerationWithAssociatedValuesPtr::EnumerationWithAssociatedValuesPtr (const uint32_t inEnumerationValue
                                                                        COMMA_LOCATION_ARGS) :
SharedObject (THERE),
mEnumerationValue (inEnumerationValue) {
}

//--------------------------------------------------------------------------------------------------
//   EnumerationWithAssociatedValuesBase
//--------------------------------------------------------------------------------------------------

EnumerationWithAssociatedValuesBase::EnumerationWithAssociatedValuesBase (void) :
mPtr (nullptr) {
}

//--------------------------------------------------------------------------------------------------

EnumerationWithAssociatedValuesBase::EnumerationWithAssociatedValuesBase (const EnumerationWithAssociatedValuesBase & inSource) :
mPtr (nullptr) {
  macroAssignSharedObject (mPtr, inSource.mPtr) ;
}

//--------------------------------------------------------------------------------------------------

EnumerationWithAssociatedValuesBase & EnumerationWithAssociatedValuesBase::operator = (const EnumerationWithAssociatedValuesBase & inSource) {
  if (&inSource != this) {
    macroAssignSharedObject (mPtr, inSource.mPtr) ;
  }
  return *this ;
}

//--------------------------------------------------------------------------------------------------

EnumerationWithAssociatedValuesBase::~ EnumerationWithAssociatedValuesBase (void) {
  macroDetachSharedObject (mPtr) ;
}

//--------------------------------------------------------------------------------------------------

EnumerationAssociatedValues::EnumerationAssociatedValues (const AC_GALGAS_root * inValuePtr
                                                          COMMA_LOCATION_ARGS) :
SharedObject (THERE),
mValuePtr (inValuePtr) {
}

//--------------------------------------------------------------------------------------------------

EnumerationAssociatedValues::~ EnumerationAssociatedValues (void) {
  macroMyDelete (mValuePtr) ;
}

//--------------------------------------------------------------------------------------------------

AC_GALGAS_enumerationAssociatedValues::AC_GALGAS_enumerationAssociatedValues (void) :
mSharedPtr (nullptr) {
}

//--------------------------------------------------------------------------------------------------

void AC_GALGAS_enumerationAssociatedValues::assignPointer (const EnumerationAssociatedValues * inPtr)  {
  macroAssignSharedObject (mSharedPtr, inPtr) ;
}

//--------------------------------------------------------------------------------------------------

AC_GALGAS_enumerationAssociatedValues::AC_GALGAS_enumerationAssociatedValues (const AC_GALGAS_enumerationAssociatedValues & inSource) :
mSharedPtr (nullptr) {
  macroAssignSharedObject (mSharedPtr, inSource.mSharedPtr) ;
}

//--------------------------------------------------------------------------------------------------

AC_GALGAS_enumerationAssociatedValues & AC_GALGAS_enumerationAssociatedValues::operator = (const AC_GALGAS_enumerationAssociatedValues & inSource) {
  if (mSharedPtr != inSource.mSharedPtr) {
    macroAssignSharedObject (mSharedPtr, inSource.mSharedPtr) ;
  }
  return *this ;
}

//--------------------------------------------------------------------------------------------------

AC_GALGAS_enumerationAssociatedValues::~ AC_GALGAS_enumerationAssociatedValues (void) {
  macroDetachSharedObject (mSharedPtr) ;
}

//--------------------------------------------------------------------------------------------------

void AC_GALGAS_enumerationAssociatedValues::drop (void) {
  macroDetachSharedObject (mSharedPtr) ;
}

//--------------------------------------------------------------------------------------------------
