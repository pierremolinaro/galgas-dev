//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2014, ..., 2026 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#pragma once

//--------------------------------------------------------------------------------------------------

#include "SharedObject.h"
#include "AC_GALGAS_root.h"
#include "ComparisonResult.h"

//--------------------------------------------------------------------------------------------------

class EnumerationWithAssociatedValuesPtr : public SharedObject {
  public: const uint32_t mEnumerationValue ;

  public: EnumerationWithAssociatedValuesPtr (const uint32_t inEnumerationValue COMMA_LOCATION_ARGS) ;

  public: inline virtual ~ EnumerationWithAssociatedValuesPtr (void) { }

//--- No copy
  private: EnumerationWithAssociatedValuesPtr (const EnumerationWithAssociatedValuesPtr &) = delete ;
  private: EnumerationWithAssociatedValuesPtr operator = (const EnumerationWithAssociatedValuesPtr &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class EnumerationWithAssociatedValuesBase {
//--- Property
  protected: EnumerationWithAssociatedValuesPtr * mPtr ;

//--- Constructor
  public: EnumerationWithAssociatedValuesBase (void) ;

//--- Handle copy
  public: EnumerationWithAssociatedValuesBase (const EnumerationWithAssociatedValuesBase & inSource) ;
  public: EnumerationWithAssociatedValuesBase & operator = (const EnumerationWithAssociatedValuesBase & inSource) ;

//--- Destructor
  public: ~ EnumerationWithAssociatedValuesBase (void) ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mPtr != nullptr ; }

  public: inline void drop (void) { macroDetachSharedObject (mPtr) ; }
} ;

//--------------------------------------------------------------------------------------------------

class EnumerationAssociatedValues : public SharedObject {
  public: const AC_GALGAS_root * mValuePtr ;

  public: EnumerationAssociatedValues (const AC_GALGAS_root * inValuePtr COMMA_LOCATION_ARGS) ;

  public: virtual ~ EnumerationAssociatedValues (void) ;

//--- No copy
  private: EnumerationAssociatedValues (const EnumerationAssociatedValues &) = delete ;
  private: EnumerationAssociatedValues operator = (const EnumerationAssociatedValues &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class AC_GALGAS_enumerationAssociatedValues final {
  private: const EnumerationAssociatedValues * mSharedPtr ;

//--- Default constructor
  public: AC_GALGAS_enumerationAssociatedValues (void) ;

//---
  public: void assignPointer (const EnumerationAssociatedValues * inUniquePtr) ;

//--- Handle copy
  public: AC_GALGAS_enumerationAssociatedValues (const AC_GALGAS_enumerationAssociatedValues & inSource) ;
  public: AC_GALGAS_enumerationAssociatedValues & operator = (const AC_GALGAS_enumerationAssociatedValues & inSource) ;

//--- Destructor
  public: ~ AC_GALGAS_enumerationAssociatedValues (void) ;

  public: void drop (void) ;

  public: const AC_GALGAS_root * associatedValuesPointer (void) const {
    const AC_GALGAS_root * p = (mSharedPtr == nullptr) ? nullptr : mSharedPtr->mValuePtr ;
    macroValidPointer (p) ;
    return p ;
  }
} ;

//--------------------------------------------------------------------------------------------------
