//--------------------------------------------------------------------------------------------------
//  Copyright (C) 2021, ..., 2026 Pierre Molinaro.
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include <iostream>

//--------------------------------------------------------------------------------------------------

AC_GALGAS_reference_class::AC_GALGAS_reference_class (void) :
AC_GALGAS_root (),
mObjectPtr (nullptr) {
}

//--------------------------------------------------------------------------------------------------

AC_GALGAS_reference_class::AC_GALGAS_reference_class (const AbstractStrongPtrClass * inPointer) :
AC_GALGAS_root (),
mObjectPtr (nullptr) {
  macroAssignSharedObject (mObjectPtr, (AbstractStrongPtrClass *) inPointer) ;
}

//--------------------------------------------------------------------------------------------------

AC_GALGAS_reference_class::~AC_GALGAS_reference_class (void) {
  macroDetachSharedObject (mObjectPtr) ;
}

//--------------------------------------------------------------------------------------------------

void AC_GALGAS_reference_class::drop (void) {
  macroDetachSharedObject (mObjectPtr) ;
}

//--------------------------------------------------------------------------------------------------

AC_GALGAS_reference_class::AC_GALGAS_reference_class (const AC_GALGAS_reference_class & inSource) :
AC_GALGAS_root (),
mObjectPtr (nullptr) {
  macroAssignSharedObject (mObjectPtr, inSource.mObjectPtr) ;
}

//--------------------------------------------------------------------------------------------------

AC_GALGAS_reference_class & AC_GALGAS_reference_class::operator = (const AC_GALGAS_reference_class & inSource) {
  macroAssignSharedObject (mObjectPtr, inSource.mObjectPtr) ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

void AC_GALGAS_reference_class::description (String & ioString,
                                             const int32_t inIndentation) const {
  ioString.appendCString ("<@") ;
  ioString.appendString (staticTypeDescriptor ()->mGalgasTypeName) ;
  ioString.appendCString (":") ;
  if (isValid ()) {
    mObjectPtr->description (ioString, inIndentation) ;
  }else{
    ioString.appendCString ("not built") ;
  }
  ioString.appendCString (">") ;
}

//--------------------------------------------------------------------------------------------------

GGS_string AC_GALGAS_reference_class::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (isValid ()) {
    s = String ("@") + mObjectPtr->internalDescription () ;
  }else{
    s = "<not built>" ;
  }
  return GGS_string (s) ;
}

//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void AC_GALGAS_reference_class::printNonNullClassInstanceProperties (const char * inPropertyName) const {
    if (mObjectPtr != nullptr) {
      std::cout << "    " << inPropertyName << " : 0x" << std::hex << size_t (mObjectPtr) << std::dec << std::endl ;
    }
  }
#endif

//--------------------------------------------------------------------------------------------------
