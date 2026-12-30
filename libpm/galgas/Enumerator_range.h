//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2012, ..., 2025 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

class GGS_Range ;
class GGS_U_33__32_ ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_Range final {
//--- Constructor
  public: UpEnumerator_Range (const GGS_Range & inEnumeratedRange) ;

//--- No copy
  private: UpEnumerator_Range (const UpEnumerator_Range &) = delete ;
  private: UpEnumerator_Range & operator = (const UpEnumerator_Range &) = delete ;

//--- 
  public: bool hasCurrentObject (void) const ;
  public: void gotoNextObject (void) ;

//--- Current element access
  public: GGS_U_33__32_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const bool mIsValid ;
  private: const int64_t mStart ;
  private: const int64_t mLength ;
  private: int64_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_Range final {
//--- Constructor
  public: DownEnumerator_Range (const GGS_Range & inEnumeratedRange) ;

//--- No copy
  private: DownEnumerator_Range (const DownEnumerator_Range &) = delete ;
  private: DownEnumerator_Range & operator = (const DownEnumerator_Range &) = delete ;

//--- 
  public: bool hasCurrentObject (void) const ;
  public: void gotoNextObject (void) ;

//--- Current element access
  public: GGS_U_33__32_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const bool mIsValid ;
  private: const int64_t mStart ;
  private: const int64_t mLength ;
  private: int64_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------
