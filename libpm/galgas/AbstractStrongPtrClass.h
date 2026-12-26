//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2021, ..., 2026 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#pragma once

//--------------------------------------------------------------------------------------------------

#include "SharedObject.h"
#include "ComparisonResult.h"

//--------------------------------------------------------------------------------------------------

class AbstractStrongPtrClass : public SharedObject {
//--- Properties
  #ifndef DO_NOT_GENERATE_CHECKINGS
    private: AbstractStrongPtrClass * mPreviousPtr ;
    private: AbstractStrongPtrClass * mNextPtr ;
  #endif

//--- Default constructor
  public: AbstractStrongPtrClass (class Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Destructor
  public: virtual ~ AbstractStrongPtrClass (void) ;

//--- No Copy
  private: AbstractStrongPtrClass (const AbstractStrongPtrClass &) = delete ;
  private: AbstractStrongPtrClass & operator = (const AbstractStrongPtrClass &) = delete ;

//--- Description
  public: virtual const char * internalDescription (void) const = 0 ;

//--- Comparison
  public: virtual ComparisonResult dynamicObjectCompare (const AbstractStrongPtrClass * /* inOperandPtr */) const {
    return ComparisonResult::invalid ;
  }

//--- Duplicate
  public: virtual AbstractStrongPtrClass * duplicate (class Compiler * COMMA_UNUSED_LOCATION_ARGS) const = 0 ;

//--- Print all existing objects
  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: static void printExistingClassInstances (void) ;
  #endif
} ;

//--------------------------------------------------------------------------------------------------
