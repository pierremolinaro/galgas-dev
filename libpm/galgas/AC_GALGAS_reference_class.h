//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2021, ..., 2023 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#pragma once

//--------------------------------------------------------------------------------------------------

#include "AbstractStrongPtrClass.h"

//--------------------------------------------------------------------------------------------------

class String ;
class GALGAS_TypeDescriptor ;

//--------------------------------------------------------------------------------------------------

class AC_GALGAS_reference_class {
//--- Properties
  protected: AbstractStrongPtrClass * mObjectPtr ;
  public: inline const AbstractStrongPtrClass * ptr (void) const { return mObjectPtr ; }

//--- Default constructor
  protected: AC_GALGAS_reference_class (void) ;

//--- Constructor from pointer
  protected: AC_GALGAS_reference_class (const AbstractStrongPtrClass * inPointer) ;

//--- Destructor
  protected: virtual ~ AC_GALGAS_reference_class (void) ;

//--- Is valid
  public: bool isValid (void) const { return nullptr != mObjectPtr ; }

//--- Description
 public: class GGS_string getter_description (UNUSED_LOCATION_ARGS) const ;

//--- Drop
  public: void drop (void) { macroDetachSharedObject (mObjectPtr) ; }

//--- Handle copy
  protected: AC_GALGAS_reference_class (const AC_GALGAS_reference_class & inSource) ;
  protected: AC_GALGAS_reference_class & operator = (const AC_GALGAS_reference_class & inSource) ;
} ;

//--------------------------------------------------------------------------------------------------
