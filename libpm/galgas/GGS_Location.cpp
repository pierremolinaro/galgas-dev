//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 1996, ..., 2023 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"
#include "FileManager.h"

//--------------------------------------------------------------------------------------------------

class InternalLocation final : public SharedObject {
  public: const SourceTextInString mSourceText ;
  public: const LocationInSource mStartLocation ;
  public: const LocationInSource mEndLocation ;

//--- Constructor
  public: InternalLocation (const SourceTextInString & inSourceText,
                            const LocationInSource & inStartLocation,
                            const LocationInSource & inEndLocation) :
  SharedObject (HERE),
  mSourceText (inSourceText),
  mStartLocation (inStartLocation),
  mEndLocation (inEndLocation) {
  }

//--- No copy
  private: InternalLocation (const InternalLocation &) = delete ;
  private: InternalLocation & operator = (const InternalLocation &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

GGS_Location::GGS_Location (void) :
mInternalLocation (nullptr) {
}

//--------------------------------------------------------------------------------------------------

GGS_Location::~ GGS_Location (void) {
  macroDetachSharedObject (mInternalLocation)
}

//--------------------------------------------------------------------------------------------------

GGS_Location::GGS_Location (const LocationInSource & inStartLocationInSource,
                            const LocationInSource & inEndLocationInSource,
                            const SourceTextInString & inSourceText) :
mInternalLocation (nullptr) {
  macroMyNew (mInternalLocation, InternalLocation (inSourceText, inStartLocationInSource, inEndLocationInSource))
}

//--------------------------------------------------------------------------------------------------

void GGS_Location::drop (void) {
  macroDetachSharedObject (mInternalLocation) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location & GGS_Location::operator = (const GGS_Location & inSource) {
  macroAssignSharedObject (mInternalLocation, inSource.mInternalLocation) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location::GGS_Location (const GGS_Location & inSource) :
mInternalLocation (nullptr) {
  macroAssignSharedObject (mInternalLocation, inSource.mInternalLocation) ;
}

//--------------------------------------------------------------------------------------------------

LocationInSource GGS_Location::startLocation (void) const {
  return (mInternalLocation == nullptr) ? LocationInSource () : mInternalLocation->mStartLocation ;
}

//--------------------------------------------------------------------------------------------------

LocationInSource GGS_Location::endLocation (void) const {
  return (mInternalLocation == nullptr) ? LocationInSource () : mInternalLocation->mEndLocation ;
}

//--------------------------------------------------------------------------------------------------

SourceTextInString GGS_Location::sourceText (void) const {
  return (mInternalLocation == nullptr) ? SourceTextInString () : mInternalLocation->mSourceText ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Location::class_func_nowhere (UNUSED_LOCATION_ARGS) {
  GGS_Location result ;
  macroMyNew (result.mInternalLocation, InternalLocation (SourceTextInString (), LocationInSource (), LocationInSource ()))
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Location::isValid (void) const {
  return mInternalLocation != nullptr ;
}

//--------------------------------------------------------------------------------------------------
//   CONSTRUCTORS
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Location::class_func_here (Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  return inCompiler->here () ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Location::class_func_next (Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  return inCompiler->next () ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Location::class_func_separator (Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  return inCompiler->separator () ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Location::isValidAndNotNowhere (void) const {
  return (mInternalLocation != nullptr) && mInternalLocation->mSourceText.isValid () ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Location::getter_isNowhere (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (mInternalLocation != nullptr) {
    result = GGS_Bool (!mInternalLocation->mSourceText.isValid ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Location::objectCompare (const GGS_Location & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    int32_t r = 0 ;
    if (ssize_t (mInternalLocation) != ssize_t (inOperand.mInternalLocation)) {
      r = mInternalLocation->mStartLocation.index () - inOperand.mInternalLocation->mStartLocation.index () ;
      if (r == 0) {
        r = mInternalLocation->mEndLocation.index () - inOperand.mInternalLocation->mEndLocation.index () ;
      }
      if (r == 0) {
        r = mInternalLocation->mSourceText.sourceString ().compare (inOperand.mInternalLocation->mSourceText.sourceString ()) ;
      }
    }
    if (r < 0) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (r > 0) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Location::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s.appendCString ("<not built>") ;
  }else{
    if (!mInternalLocation->mSourceText.isValid ()) {
      s.appendCString ("nowhere") ;
    }else{
      s.appendCString ("'") ;
      s.appendString (mInternalLocation->mSourceText.sourceFilePath ()) ;
      s.appendCString ("'") ;
    }
    s.appendCString (":") ;
    s.appendSigned (mInternalLocation->mStartLocation.lineNumber ()) ;
    s.appendCString (":") ;
    s.appendSigned (mInternalLocation->mStartLocation.columnNumber ()) ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Location::getter_startLocationString (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    if (!mInternalLocation->mSourceText.isValid ()) {
      inCompiler->onTheFlyRunTimeError ("'startLocationString' reader cannot be called on a nowhere @location object" COMMA_THERE) ;
    }else{
      String s ;
      s.appendCString ("file '") ;
      s.appendString (mInternalLocation->mSourceText.sourceFilePath ()) ;
      s.appendCString ("', line ") ;
      s.appendSigned (mInternalLocation->mStartLocation.lineNumber ()) ;
      s.appendCString (":") ;
      s.appendSigned (mInternalLocation->mStartLocation.columnNumber ()) ;
      result = GGS_String (s) ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_Location::getter_endLocationString (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    if (!mInternalLocation->mSourceText.isValid ()) {
      inCompiler->onTheFlyRunTimeError ("'endLocationString' reader cannot be called on a nowhere @location object" COMMA_THERE) ;
    }else{
      String s = "file '" ;
      s.appendString (mInternalLocation->mSourceText.sourceFilePath ()) ;
      s.appendCString ("', line ") ;
      s.appendSigned (mInternalLocation->mEndLocation.lineNumber ()) ;
      s.appendCString (":") ;
      s.appendSigned (mInternalLocation->mEndLocation.columnNumber ()) ;
      result = GGS_String (s) ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_Location::getter_file (Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    if (!mInternalLocation->mSourceText.isValid ()) {
      inCompiler->onTheFlyRunTimeError ("'file' reader cannot be called on a nowhere @location object" COMMA_THERE) ;
    }else{
      result = GGS_String (mInternalLocation->mSourceText.sourceFilePath ()) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Location::getter_startLocationIndex (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    if (!mInternalLocation->mSourceText.isValid ()) {
      inCompiler->onTheFlyRunTimeError ("'startLocationIndex' reader cannot be called on a nowhere @location object" COMMA_THERE) ;
    }else{
      result = GGS_U_33__32_ ((uint32_t) mInternalLocation->mStartLocation.index ()) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Location::getter_endLocationIndex (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    if (!mInternalLocation->mSourceText.isValid ()) {
      inCompiler->onTheFlyRunTimeError ("'endLocationIndex' reader cannot be called on a nowhere @location object" COMMA_THERE) ;
    }else{
      result = GGS_U_33__32_ ((uint32_t) mInternalLocation->mEndLocation.index ()) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Location::getter_startColumn (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    if (!mInternalLocation->mSourceText.isValid ()) {
      inCompiler->onTheFlyRunTimeError ("'startColumn' reader cannot be called on a nowhere @location object" COMMA_THERE) ;
    }else{
      result = GGS_U_33__32_ ((uint32_t) mInternalLocation->mStartLocation.columnNumber ()) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Location::getter_endColumn (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    if (!mInternalLocation->mSourceText.isValid ()) {
      inCompiler->onTheFlyRunTimeError ("'endColumn' reader cannot be called on a nowhere @location object" COMMA_THERE) ;
    }else{
      result = GGS_U_33__32_ ((uint32_t) mInternalLocation->mEndLocation.columnNumber ()) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Location::getter_startLine (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    if (!mInternalLocation->mSourceText.isValid ()) {
      inCompiler->onTheFlyRunTimeError ("'startLine' getter cannot be called on a nowhere @location object" COMMA_THERE) ;
    }else{
      result = GGS_U_33__32_ ((uint32_t) mInternalLocation->mEndLocation.lineNumber ()) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Location::getter_endLine (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    if (!mInternalLocation->mSourceText.isValid ()) {
      inCompiler->onTheFlyRunTimeError ("'endLine' getter cannot be called on a nowhere @location object" COMMA_THERE) ;
    }else{
      result = GGS_U_33__32_ ((uint32_t) mInternalLocation->mEndLocation.lineNumber ()) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Location::getter_unioning (const GGS_Location & inOtherLocation,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inOtherLocation.isValid ()) {
    if (mInternalLocation->mSourceText != inOtherLocation.mInternalLocation->mSourceText) {
      inCompiler->onTheFlyRunTimeError ("'union' getter cannot be called on an @location object that is relative to an other source" COMMA_THERE) ;
    }else{
      LocationInSource startLocation = mInternalLocation->mStartLocation ;
      if (startLocation.index () > inOtherLocation.mInternalLocation->mStartLocation.index ()){
        startLocation = inOtherLocation.mInternalLocation->mStartLocation ;
      }
      LocationInSource endLocation = mInternalLocation->mEndLocation ;
      if (endLocation.index () < inOtherLocation.mInternalLocation->mEndLocation.index ()){
        endLocation = inOtherLocation.mInternalLocation->mEndLocation ;
      }
      macroMyNew (result.mInternalLocation, InternalLocation (mInternalLocation->mSourceText, startLocation, endLocation))
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Location::getter_advancing (const GGS_U_33__32_ & inAmount
                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inAmount.isValid ()) {
    LocationInSource newStartLocation = startLocation () ;
    newStartLocation.goForward (inAmount.u32()) ;
    LocationInSource newEndLocation = endLocation () ;
    newEndLocation.goForward (inAmount.u32()) ;
    macroMyNew (result.mInternalLocation, InternalLocation (sourceText (), newStartLocation, newEndLocation))
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Location::getter_setting (const GGS_U_33__32_ & inLength
                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inLength.isValid ()) {
    LocationInSource newEndLocation = startLocation () ;
    newEndLocation.goForward (inLength.u32()) ;
    macroMyNew (result.mInternalLocation, InternalLocation (sourceText (), startLocation (), newEndLocation))
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
