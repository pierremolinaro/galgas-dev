#include "all-declarations-17.h"
//--------------------------------------------------------------------------------------------------
//   Function arrayTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_arrayTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                         const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                         const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: ").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 360)).add_operation (GGS_string (" array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 360)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Constructor\n  public: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n//--- No copy\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n\n//---\n  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }\n\n//---\n  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }\n  public: inline int32_t index (void) { return mCurrent ; }\n\n//--- Current element access\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" current (LOCATION_ARGS) const ;\n\n//---- Properties\n  private: const GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: int32_t mCurrent ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Constructor\n  public: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n//--- No copy\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n\n//---\n  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }\n\n//---\n  public: inline void gotoNextObject (void) { mCurrent += 1 ; }\n\n//---\n  public: inline void rewind (void) { mCurrent = 0 ; }\n  public: inline int32_t index (void) { return mCurrent ; }\n\n//--- Current element access\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" current (LOCATION_ARGS) const ;\n\n//---- Properties\n  private: const GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: int32_t mCurrent ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Private property\n  private: GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: bool mIsValid ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- Friends\n friend class UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n friend class DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n//--------------------------------- Direct access\n  public: void removeAll (void) ;\n  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }\n\n//--- Methods that every type should implement\n  public: bool isValid (void) const { return mIsValid ; }\n\n  public: void drop (void) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function arrayTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_arrayTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                     const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                                     const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("Class for element of '@").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 451)).add_operation (GGS_string ("' array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 451)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmSharedArray (),\nmIsValid (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmSharedArray (inSource.mSharedArray),\nmIsValid (inSource.mIsValid) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource)  {\n  mSharedArray = inSource.mSharedArray ;\n  mIsValid = inSource.mIsValid ;\n  return *this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (UNUSED_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mIsValid = true ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  mSharedArray.removeAll () ;\n  mIsValid = false ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeAll (void) {\n  mSharedArray.removeAll () ;\n  mIsValid = true ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusPlusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    const int32_t n = mSharedArray.count () ;\n    s.appendSigned (n) ;\n    s.appendCString (\" element\") ;\n    if (n > 1) {\n      s.appendCString (\"s\") ;\n    }\n  }\n  return GGS_string (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_u_33__32_ (uint32_t (mSharedArray.count ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::add_operation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inOperand.isValid ()) {\n    result = *this ;\n    result.mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_append (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeAll (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * /* inCompiler */\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  removeAll () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_insert (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_u_33__32_ inInsertionIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inInsertionIndex.isValid ()) {\n    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;\n    if (idx > mSharedArray.count ()) {\n      String errorMessage = \"'insert' setter call with index \" ;\n      errorMessage.appendSigned (idx) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_remove (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_u_33__32_ inRemoveIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  outValue.drop () ;\n  if (isValid () && inRemoveIndex.isValid ()) {\n    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;\n    if (idx >= mSharedArray.count ()) {\n      String errorMessage = \"'remove' setter call with index \" ;\n      errorMessage.appendSigned (idx) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      outValue = mSharedArray (idx COMMA_THERE) ;\n      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeFirst (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (!isValid ()) {\n    outValue.drop () ;\n  }else if (count () == 0) {\n    const String errorMessage = \"'removeFirst' setter call on an empty array\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    outValue.drop () ;\n  }else{\n    outValue = mSharedArray (0 COMMA_THERE) ;\n    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeLast (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (!isValid ()) {\n    outValue.drop () ;\n  }else if (count () == 0) {\n    const String errorMessage = \"'removeLast' setter call on an empty array\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    outValue.drop () ;\n  }else{\n    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;\n    mSharedArray.removeLastObject (THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_removingFirst (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inCount,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inCount.isValid ()) {\n    const int32_t n = int32_t (inCount.u32 ()) ;\n    const int32_t arrayLength = int32_t (count ()) ;\n    if (n == 0) {\n      result = *this ;\n    }else if (n < arrayLength) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;\n    }else if (n == int32_t (count ())) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n    }else{\n      String errorMessage ;\n      errorMessage.appendCString (\"'removingFirst' getter call with argument \") ;\n      errorMessage.appendSigned (n) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (arrayLength) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_removingLast (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inCount,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inCount.isValid ()) {\n    const int32_t n = int32_t (inCount.u32 ()) ;\n    const int32_t arrayLength = int32_t (count ()) ;\n    if (n == 0) {\n      result = *this ;\n    }else if (n < arrayLength) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;\n    }else if (n == arrayLength) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n    }else{\n      String errorMessage ;\n      errorMessage.appendCString (\"'removingLast' getter call with argument \") ;\n      errorMessage.appendSigned (n) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_sublist (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inStartIndex,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_u_33__32_ & inLength,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {\n    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;\n    const int32_t length = int32_t (inLength.u32 ()) ;\n    if ((startIndex == 0) && (length == 0) && (count () == 0)) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n    }else if (startIndex >= int32_t (count ())) {\n      String errorMessage ;\n      errorMessage.appendCString (\"'sublist' getter call with start index \") ;\n      errorMessage.appendSigned (startIndex) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      const int32_t lastIndex = startIndex + length - 1 ;\n      if (lastIndex >= int32_t (count ())) {\n        String errorMessage ;\n        errorMessage.appendCString (\"'sublist' getter call with last index \") ;\n        errorMessage.appendSigned (lastIndex) ;\n        errorMessage.appendCString (\" too large (array size is\") ;\n        errorMessage.appendSigned (mSharedArray.count ()) ;\n        errorMessage.appendCString (\")\") ;\n        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n      }else{\n        result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;\n      }\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_first (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (!isValid ()) {\n  }else if (mSharedArray.count () == 0) {\n    const String errorMessage = \"'first' getter call on an empty array'\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n  }else{\n    result = mSharedArray (0 COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_last (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (!isValid ()) {\n  }else if (mSharedArray.count () == 0) {\n    const String errorMessage = \"'last' getter call on an empty array'\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n  }else{\n    result = mSharedArray.lastObject (THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inIndex.isValid ()) {\n    const uint32_t idx = inIndex.u32 () ;\n    if (idx < uint32_t (mSharedArray.count ())) {\n      result = mSharedArray (int32_t (idx) COMMA_HERE) ;\n    }else{\n      String errorMessage = \"read subscript call with index \" ;\n      errorMessage.appendUnsigned (idx) ;\n      errorMessage.appendCString (\") too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::writeSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ inIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inIndex.isValid ()) {\n    const int32_t idx = int32_t (inIndex.u32 ()) ;\n    if (idx >= mSharedArray.count ()) {\n      String errorMessage = \"write subscript call with index \" ;\n      errorMessage.appendSigned (idx) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      mSharedArray (idx COMMA_THERE) = inValue ;\n    }\n  }\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (count () < inOperand.count ()) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (count () > inOperand.count ()) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n      for (uint32_t i = 0 ; (i < count ()) && (result == ComparisonResult::operandEqual) ; i++) {\n        const GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" left = mSharedArray (int32_t (i) COMMA_HERE) ;\n        const GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" right = inOperand.mSharedArray (int32_t (i) COMMA_HERE) ;\n        result = left.objectCompare (right) ;\n      }\n    }\n  }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n// Down Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nDownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmSharedArray (inOperand.mSharedArray),\nmCurrent (inOperand.mSharedArray.count () - 1) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n// Up Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nUpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmSharedArray (inOperand.mSharedArray),\nmCurrent (0) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeDictionaryTypeName
//--------------------------------------------------------------------------------------------------

GGS_string function_makeDictionaryTypeName (const GGS_string & constinArgument_inKeyTypeName,
                                            const GGS_string & constinArgument_inValueTypeName,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("[").add_operation (constinArgument_inKeyTypeName, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 23)).add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 23)).add_operation (constinArgument_inValueTypeName, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 23)).add_operation (GGS_string ("]"), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 23)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeDictionaryTypeLName
//--------------------------------------------------------------------------------------------------

GGS_lstring function_makeDictionaryTypeLName (const GGS_lstring & constinArgument_inKeyTypeName,
                                              const GGS_lstring & constinArgument_inValueTypeName,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (function_makeDictionaryTypeName (constinArgument_inKeyTypeName.readProperty_string (), constinArgument_inValueTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 30)), constinArgument_inKeyTypeName.readProperty_location ().getter_union (constinArgument_inValueTypeName.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 31)), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @dictionaryDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_dictionaryDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  result = GGS_string ("dictionary ").add_operation (temp_0.readProperty_dictionaryTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 49)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  GGS_lstring joker_2935 ; // Joker input parameter
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_2935, temp_0.readProperty_valueTypeName (), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 58)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                    GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                    GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                    GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                    GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                    GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                    GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  const GGS_dictionaryDeclarationAST temp_1 = this ;
  GGS_lstring var_key_3816 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_dictionaryTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 74)), temp_1.readProperty_dictionaryTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_dictionaryDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3816, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 75)) ;
  }
  {
  const GGS_dictionaryDeclarationAST temp_3 = this ;
  const GGS_dictionaryDeclarationAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_3.readProperty_keyTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 76)), temp_4.readProperty_keyTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 76)) ;
  }
  {
  const GGS_dictionaryDeclarationAST temp_5 = this ;
  const GGS_dictionaryDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_5.readProperty_valueTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 77)), temp_6.readProperty_valueTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 77)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                              const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                              const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                              const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                              const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_keyType_5003 ;
  {
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, temp_0.readProperty_keyTypeName ().readProperty_string (), var_keyType_5003, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 93)) ;
  }
  GGS_unifiedTypeMapEntry var_valueType_5089 ;
  {
  const GGS_dictionaryDeclarationAST temp_1 = this ;
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, temp_1.readProperty_valueTypeName ().readProperty_string (), var_valueType_5089, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 95)) ;
  }
  GGS__5B_enumerationDescriptor_5D_ temp_2 = GGS__5B_enumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 97)) ;
  temp_2.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_keyType_5003, GGS_string ("key"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 97)) ;
  temp_2.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_valueType_5089, GGS_string ("value"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 97)) ;
  GGS__5B_enumerationDescriptor_5D_ var_enumerationDescriptor_5136 = temp_2 ;
  GGS_getterMap var_getterMap_5293 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_5293, inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 99)) ;
  }
  {
  const GGS_dictionaryDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5293, ioArgument_ioTypeMap, GGS_string ("contains"), GGS_string::makeEmptyString (), temp_3.readProperty_keyTypeName ().readProperty_string (), GGS_string ("inKey"), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 101)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5293, ioArgument_ioTypeMap, GGS_string ("count"), GGS_string ("u32"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 109)) ;
  }
  GGS_setterMap var_setterMap_5764 = GGS_setterMap::init (HERE) ;
  {
  const GGS_dictionaryDeclarationAST temp_4 = this ;
  GGS__5B_formalParameterSignatureElement_5D_ temp_5 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 121)) ;
  temp_5.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string ("key").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 121)), var_keyType_5003, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-dictionary.galgas4", 121)), GGS_string ("inKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 121)) ;
  var_setterMap_5764.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("remove"), temp_4.readProperty_dictionaryTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-dictionary.galgas4", 120)), temp_5, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-dictionary.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 118)) ;
  }
  GGS_initializerMap var_initializerMap_6057 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_6112 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_dictionaryDeclarationAST temp_6 = this ;
  var_initializerMap_6057.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_6112, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 129)), temp_6.readProperty_dictionaryTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_6112, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 128)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_6343 = GGS_instanceMethodMap::init (HERE) ;
  {
  const GGS_dictionaryDeclarationAST temp_7 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_7.readProperty_dictionaryTypeName (), GGS_bool (false), var_initializerMap_6057, var_getterMap_5293, var_setterMap_5764, var_instanceMethodMap_6343, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 135)) ;
  }
  GGS_typeFeatures var_features_6789 = GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-dictionary.galgas4", 151)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-dictionary.galgas4", 151)) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 151)) ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_dictionaryDeclarationAST temp_9 = this ;
    test_8 = temp_9.readProperty_equatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      var_features_6789.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-dictionary.galgas4", 153)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 153)) ;
    }
  }
  {
  const GGS_dictionaryDeclarationAST temp_10 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_10.readProperty_dictionaryTypeName (), var_features_6789, GGS_bool (true), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 155)) ;
  }
  const GGS_dictionaryDeclarationAST temp_11 = this ;
  GGS_lstring var_optionalElementTypeName_7157 = function_makeOptionalTypeLName (temp_11.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 163)) ;
  GGS_unifiedTypeMapEntry var_optionalElementType_7317 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_optionalElementTypeName_7157, var_optionalElementType_7317, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 164)) ;
  }
  GGS_readSubscriptMap var_readSubscriptMap_7383 = GGS_readSubscriptMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ temp_12 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 167)) ;
  temp_12.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 167)), var_keyType_5003, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 167)) ;
  GGS__5B_functionSignatureElement_5D_ var_firstArgumentTypeList_7440 = temp_12 ;
  {
  var_readSubscriptMap_7383.setter_insertKey (extensionGetter_subcriptSignature (var_firstArgumentTypeList_7440, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 169)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 169)), var_firstArgumentTypeList_7440, var_optionalElementType_7317, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 168)) ;
  }
  GGS__5B_functionSignatureElement_5D_ temp_13 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 175)) ;
  temp_13.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 174)), var_keyType_5003, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 174)) ;
  temp_13.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string ("default").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 175)), var_valueType_5089, GGS_string ("inDefaultValue"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 175)) ;
  GGS__5B_functionSignatureElement_5D_ var_secondArgumentTypeList_7679 = temp_13 ;
  {
  var_readSubscriptMap_7383.setter_insertKey (extensionGetter_subcriptSignature (var_secondArgumentTypeList_7679, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 178)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 178)), var_secondArgumentTypeList_7679, var_valueType_5089, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 177)) ;
  }
  GGS__5B_functionSignatureElement_5D_ temp_14 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 183)) ;
  temp_14.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string ("unwrap").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 183)), var_keyType_5003, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 183)) ;
  GGS__5B_functionSignatureElement_5D_ var_thirdArgumentTypeList_7982 = temp_14 ;
  {
  var_readSubscriptMap_7383.setter_insertKey (extensionGetter_subcriptSignature (var_thirdArgumentTypeList_7982, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 186)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 186)), var_thirdArgumentTypeList_7982, var_valueType_5089, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 185)) ;
  }
  GGS_writeSubscriptMap var_writeSubcriptMap_8238 = GGS_writeSubscriptMap::init (HERE) ;
  {
  var_writeSubcriptMap_8238.setter_insertKey (extensionGetter_subcriptSignature (var_firstArgumentTypeList_7440, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 193)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 193)), var_firstArgumentTypeList_7440, var_valueType_5089, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 192)) ;
  }
  GGS__5B_functionSignatureElement_5D_ temp_15 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 198)) ;
  temp_15.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string ("unique").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 198)), var_keyType_5003, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 198)) ;
  GGS__5B_functionSignatureElement_5D_ var_writeUnique_5F_ArgumentTypeList_8426 = temp_15 ;
  {
  var_writeSubcriptMap_8238.setter_insertKey (extensionGetter_subcriptSignature (var_writeUnique_5F_ArgumentTypeList_8426, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 201)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 201)), var_writeUnique_5F_ArgumentTypeList_8426, var_valueType_5089, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 200)) ;
  }
  const GGS_dictionaryDeclarationAST temp_16 = this ;
  const GGS_dictionaryDeclarationAST temp_17 = this ;
  GGS__5B_typedProperty_5D_ temp_18 = GGS__5B_typedProperty_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 216)) ;
  const GGS_dictionaryDeclarationAST temp_19 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_8687 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_16.readProperty_dictionaryTypeName (), temp_17.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-dictionary.galgas4", 211)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-dictionary.galgas4", 212)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), temp_18, var_initializerMap_6057, GGS_classFunctionMap::init (HERE), var_getterMap_5293, var_setterMap_5764, var_instanceMethodMap_6343, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-dictionary.galgas4", 223)), var_readSubscriptMap_7383, var_writeSubcriptMap_8238, var_enumerationDescriptor_5136, var_features_6789, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-dictionary.galgas4", 229)), GGS_string ("dictionary-").add_operation (temp_19.readProperty_dictionaryTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 230)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 230)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-dictionary.galgas4", 231)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8687.readProperty_typeName (), var_typeDefinition_8687, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 233)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                             GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                             const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                             const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                             GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  GGS_unifiedTypeMapEntry var_keyType_10417 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_keyTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 250)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_keyType_10417, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 251)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-dictionary.galgas4", 251)) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 251)).operator_not (SOURCE_FILE ("declaration-type-dictionary.galgas4", 251)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_dictionaryDeclarationAST temp_2 = this ;
      const GGS_dictionaryDeclarationAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_keyTypeName ().readProperty_location (), GGS_string ("the @").add_operation (temp_3.readProperty_keyTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 252)).add_operation (GGS_string (" type is not comparable"), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 252)), fixItArray4  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 252)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_5 = this ;
  GGS_lstring var_nameForUsefulness_10665 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_dictionaryTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 255)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_10665, var_nameForUsefulness_10665, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 256)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_dictionaryDeclarationAST temp_7 = this ;
    test_6 = temp_7.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_10665  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 258)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_8 = this ;
  GGS_lstring var_keyTypeNameForUsefulness_10906 = function_typeNameForUsefulEntitiesGraph (temp_8.readProperty_keyTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 260)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_10665, var_keyTypeNameForUsefulness_10906 COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 261)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_dictionaryDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_keyTypeNameForUsefulness_10906  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 263)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_11 = this ;
  GGS_lstring var_valueTypeNameForUsefulness_11173 = function_typeNameForUsefulEntitiesGraph (temp_11.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 265)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_10665, var_valueTypeNameForUsefulness_11173 COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 266)) ;
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    const GGS_dictionaryDeclarationAST temp_13 = this ;
    test_12 = temp_13.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_valueTypeNameForUsefulness_11173  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 268)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_14 = this ;
  GGS_lstring var_initializerNameForUsefulness_11513 = function_initializerNameForUsefulEntitiesGraph (temp_14.readProperty_dictionaryTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 273)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 271)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_11513, var_initializerNameForUsefulness_11513, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 275)) ;
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    const GGS_dictionaryDeclarationAST temp_16 = this ;
    test_15 = temp_16.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_11513  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 277)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_17 = this ;
  GGS_lstring var_optionalElementTypeName_11897 = function_makeOptionalTypeLName (temp_17.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 280)) ;
  GGS_unifiedTypeMapEntry var_optionalElementType_11987 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_optionalElementTypeName_11897, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 281)) ;
  const GGS_dictionaryDeclarationAST temp_18 = this ;
  const GGS_dictionaryDeclarationAST temp_19 = this ;
  const GGS_dictionaryDeclarationAST temp_20 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_dictionaryTypeForGeneration::init_21_infoMessage_21__21_valueType_21_keyType_21_optionalValueType (GGS_string ("dictionary ").add_operation (temp_18.readProperty_dictionaryTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 284)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_19.readProperty_dictionaryTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 285)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_20.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 286)), var_keyType_10417, var_optionalElementType_11987, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 283)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                     GGS_string & outArgument_outHeader,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_dictionaryTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_0.readProperty_valueType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 305)) ;
  const GGS_dictionaryTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_optionalValueType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 306)) ;
  const GGS_dictionaryTypeForGeneration temp_2 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_13268 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 307)) ;
  const GGS_dictionaryTypeForGeneration temp_3 = this ;
  const GGS_dictionaryTypeForGeneration temp_4 = this ;
  const GGS_dictionaryTypeForGeneration temp_5 = this ;
  outArgument_outHeader = function_dictTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 309)), var_selfTypeDefinition_13268.readProperty_enumerationDescriptorList (), extensionGetter_identifierRepresentation (temp_4.readProperty_keyType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 311)), extensionGetter_identifierRepresentation (temp_5.readProperty_valueType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 312)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 308)) ;
  const GGS_dictionaryTypeForGeneration temp_6 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_6.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 315)), var_selfTypeDefinition_13268.readProperty_initializerMap (), var_selfTypeDefinition_13268.readProperty_classFunctionMap (), var_selfTypeDefinition_13268.readProperty_getterMap (), var_selfTypeDefinition_13268.readProperty_setterMap (), var_selfTypeDefinition_13268.readProperty_instanceMethodMap (), var_selfTypeDefinition_13268.readProperty_classMethodMap (), var_selfTypeDefinition_13268.readProperty_readSubscriptMap (), var_selfTypeDefinition_13268.readProperty_writeSubscriptMap (), var_selfTypeDefinition_13268.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_13268.readProperty_features (), var_selfTypeDefinition_13268.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_13268.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 314)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 314)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                            GGS_stringset & ioArgument_ioInclusionSet,
                                                                            GGS_string & outArgument_outImplementation,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_dictionaryTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 336)) ;
  const GGS_dictionaryTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_14572 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 337)) ;
  const GGS_dictionaryTypeForGeneration temp_2 = this ;
  const GGS_dictionaryTypeForGeneration temp_3 = this ;
  const GGS_dictionaryTypeForGeneration temp_4 = this ;
  const GGS_dictionaryTypeForGeneration temp_5 = this ;
  outArgument_outImplementation = function_dictTypeSpecificImplementation (extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 339)), var_selfTypeDefinition_14572.readProperty_enumerationDescriptorList (), extensionGetter_identifierRepresentation (temp_3.readProperty_keyType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 341)), extensionGetter_identifierRepresentation (temp_4.readProperty_valueType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 342)), extensionGetter_identifierRepresentation (temp_5.readProperty_optionalValueType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 343)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 338)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function dictTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_dictTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                        const GGS__5B_enumerationDescriptor_5D_ & constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST,
                                        const GGS_string & constinArgument_KEY_5F_TYPE_5F_IDENTIFIER,
                                        const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                        Compiler * inCompiler
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: @").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 359)).add_operation (GGS_string (" dictionary"), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 359)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public : GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_key ;\n  public : GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_value ;\n\n  public: Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\n  mProperty_key (),\n  mProperty_value () {\n  }\n\n  public: Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey,\n                                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue) :\n  mProperty_key (inKey),\n  mProperty_value (inValue) {\n  }\n\n  public: Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\n  mProperty_key (inSource.mProperty_key),\n  mProperty_value (inSource.mProperty_value) {\n  }\n\n  public: Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n    mProperty_key = inSource.mProperty_key ;\n    mProperty_value = inSource.mProperty_value ;\n    return *this ;\n  }\n\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }\n\n  public: inline void gotoNextObject (void) { mIndex -= 1 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_17008 (constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST) ;
  while (enumerator_17008.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17008.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 401)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_17008.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 401)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const ;\n\n") ;
    enumerator_17008.gotoNextObject () ;
  }
  str0.appendCString ("\n//--- Private properties\n  private: GenericArray <SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mArray ;\n  private: int32_t mIndex ;\n\n//--- No copy\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand)  ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex < mArray.count () ; }\n\n  public: inline void gotoNextObject (void) { mIndex += 1 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_18031 (constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST) ;
  while (enumerator_18031.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_18031.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 426)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_18031.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 426)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const ;\n") ;
    enumerator_18031.gotoNextObject () ;
  }
  str0.appendCString ("//--- Private properties\n  private: GenericArray <SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mArray ;\n  private: int32_t mIndex ;\n\n//--- No copy\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final : public GenericDictionary <GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (", Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> {\n\n//--------------------------------- Virtual destructor\n  public: virtual ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) = default ;\n\n//--------------------------------- Build\n  protected: static GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" buildEmptyDictionary (LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function dictTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_dictTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                    const GGS__5B_enumerationDescriptor_5D_ & constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST,
                                                    const GGS_string & constinArgument_KEY_5F_TYPE_5F_IDENTIFIER,
                                                    const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                                    const GGS_string & constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::buildEmptyDictionary (LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.build (THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (Compiler * COMMA_LOCATION_ARGS) {\n  return GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::buildEmptyDictionary (THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    const int32_t n = count () ;\n    s.appendSigned (n) ;\n    s.appendCString (\" element\") ;\n    if (n > 1) {\n      s.appendCString (\"s\") ;\n    }\n  }\n  return GGS_string (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_u_33__32_ (uint32_t (count ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey,\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> object = infoForKey (inKey) ;\n    if (object.isNotNil ()) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (object->mProperty_value) ;\n    }else{\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init_nil () ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F__3F_default (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey,\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inDefaultValue,\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> object = infoForKey (inKey) ;\n    if (object.isNotNil ()) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (object->mProperty_value) ;\n    }else{\n      result = inDefaultValue ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_unwrap (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey,\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> object = infoForKey (inKey) ;\n    if (object.isNil ()) {\n    //--- Build error message\n     const String message = \"unknown dictionary key\" ;\n//      String message = \"dictionary does not contains the '\" ;\n//      message.appendString (inKey.stringValue ()) ;\n//      message.appendString (\"' key\") ;\n    //--- Emit error message\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      result = object->mProperty_value ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::writeSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inKey") ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler *\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" object (inKey, inValue) ;\n    insertOrReplace (inKey, object COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::writeSubscript__3F_unique (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inKey,\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" object (inKey, inValue) ;\n    const bool overwrite = insertOrReplace (inKey, object COMMA_THERE) ;\n    if (overwrite) {\n    //--- Build error message\n     const String message = \"dictionary key overwrite\" ;\n//     String message = \"dictionary '\" ;\n//     message.appendString (inKey.stringValue ()) ;\n//     message.appendString (\"' key overwrite\") ;\n    //--- Emit error message\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_contains (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey\n           ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = GGS_bool (hasKey (inKey)) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_remove (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_KEY_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inKey,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> removedObject\n                    = removeAndReturnRemovedInfo (inKey COMMA_THERE) ;\n    if (removedObject.isNil ()) { // Not found\n    //--- Build error message\n      const String message = \"cannot remove in dict: the key does not exist\" ;\n    //--- Emit error message\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n// Up Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nUpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmArray (inOperand.sortedInfoArray ()),\nmIndex (0) {\n}\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_26350 (constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST) ;
  while (enumerator_26350.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_26350.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 632)), inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_26350.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 632)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const {\n  return mArray (mIndex COMMA_HERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_26350.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 633)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_26350.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n// Down Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nDownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmArray (inOperand.sortedInfoArray ()),\nmIndex () {\n  mIndex = mArray.count () - 1 ;\n}\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_27256 (constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST) ;
  while (enumerator_27256.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_27256.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 651)), inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_27256.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 651)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const {\n  return mArray (mIndex COMMA_HERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_27256.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 652)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_27256.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function kForbiddenKeysForStruct
//
//--------------------------------------------------------------------------------------------------

static GGS_stringset onceFunction_kForbiddenKeysForStruct (Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_stringset result ; // Returned variable
  GGS_stringset temp_0 = GGS_stringset::init (SOURCE_FILE ("declaration-type-struct.galgas4", 62)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("description")  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 62)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("object")  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 62)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("dynamicType")  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 62)) ;
  result = temp_0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_kForbiddenKeysForStruct = false ;
static GGS_stringset gOnceFunctionResult_kForbiddenKeysForStruct ;

//--------------------------------------------------------------------------------------------------

GGS_stringset function_kForbiddenKeysForStruct (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_kForbiddenKeysForStruct) {
    gOnceFunctionResult_kForbiddenKeysForStruct = onceFunction_kForbiddenKeysForStruct (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_kForbiddenKeysForStruct = true ;
  }
  return gOnceFunctionResult_kForbiddenKeysForStruct ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_kForbiddenKeysForStruct (void) {
  gOnceFunctionResult_kForbiddenKeysForStruct.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_kForbiddenKeysForStruct (nullptr,
                                                                   releaseOnceFunctionResult_kForbiddenKeysForStruct) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_structDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_structDeclarationAST temp_0 = this ;
  const GGS_structDeclarationAST temp_1 = this ;
  GGS_lstring var_key_3779 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_structTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 91)), temp_1.readProperty_structTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_structDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3779, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 92)) ;
  }
  const GGS_structDeclarationAST temp_3 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_3933 (temp_3.readProperty_mStructurePropertyListAST ()) ;
  while (enumerator_3933.hasCurrentObject ()) {
    GGS_lstring var_propertyKey_3972 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (enumerator_3933.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 94)), enumerator_3933.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) ;
    {
    ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_3779, var_propertyKey_3972 COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 95)) ;
    }
    enumerator_3933.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @structDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_structDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_structDeclarationAST temp_0 = this ;
  result = GGS_string ("struct @").add_operation (temp_0.readProperty_structTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 102)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_structDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                          const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                          const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                          const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                          const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                          GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                          GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_structTypeIndex_5057 ;
  {
  const GGS_structDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_structTypeName (), var_structTypeIndex_5057, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 116)) ;
  }
  GGS_propertyMap var_propertyMap_5136 = GGS_propertyMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_constructorPropertyTypeList_5190 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  GGS__5B_typedProperty_5D_ var_typedPropertyList_5249 = GGS__5B_typedProperty_5D_::init (HERE) ;
  const GGS_structDeclarationAST temp_1 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_5298 (temp_1.readProperty_mStructurePropertyListAST ()) ;
  while (enumerator_5298.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_propertyTypeEntry_5380 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_5298.current (HERE).readProperty_typeName (), var_propertyTypeEntry_5380, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 122)) ;
    }
    GGS_string temp_2 ;
    const GalgasBool test_3 = enumerator_5298.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      temp_2 = enumerator_5298.current (HERE).readProperty_name ().readProperty_string () ;
    }else if (GalgasBool::boolFalse == test_3) {
      temp_2 = GGS_string::makeEmptyString () ;
    }
    GGS_lstring var_selector_5409 = temp_2.getter_nowhere (SOURCE_FILE ("declaration-type-struct.galgas4", 123)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = enumerator_5298.current (HERE).readProperty_initialization ().getter_isNone (SOURCE_FILE ("declaration-type-struct.galgas4", 124)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_constructorPropertyTypeList_5190.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (var_selector_5409, var_propertyTypeEntry_5380, enumerator_5298.current (HERE).readProperty_name ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 125)) ;
      }
    }
    var_typedPropertyList_5249.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_propertyTypeEntry_5380, enumerator_5298.current (HERE).readProperty_name (), enumerator_5298.current (HERE).readProperty_initialization (), enumerator_5298.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-struct.galgas4", 131)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 131)), enumerator_5298.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 127)) ;
    {
    var_propertyMap_5136.setter_insertKey (enumerator_5298.current (HERE).readProperty_name (), extensionGetter_accessControl (enumerator_5298.current (HERE).readProperty_accessControl (), var_structTypeIndex_5057, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 136)), enumerator_5298.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-struct.galgas4", 137)), var_propertyTypeEntry_5380, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 134)) ;
    }
    enumerator_5298.gotoNextObject () ;
  }
  GGS_getterMap var_getterMap_6180 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_6180, inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 142)) ;
  }
  GGS_setterMap var_setterMap_6233 = GGS_setterMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_6273 = GGS_initializerMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_6321 = GGS_instanceMethodMap::init (HERE) ;
  {
  const GGS_structDeclarationAST temp_5 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_5.readProperty_structTypeName (), GGS_bool (false), var_initializerMap_6273, var_getterMap_6180, var_setterMap_6233, var_instanceMethodMap_6321, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 147)) ;
  }
  GGS_typeFeatures var_features_6780 = GGS_typeFeatures::init (HERE).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-struct.galgas4", 163)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 162)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::equal, var_initializerMap_6273.getter_count (SOURCE_FILE ("declaration-type-struct.galgas4", 165)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_features_6780.orAssignOperation(GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-struct.galgas4", 166)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 166)) ;
      {
      const GGS_structDeclarationAST temp_7 = this ;
      var_initializerMap_6273.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_constructorPropertyTypeList_5190, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 168)), temp_7.readProperty_structTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_constructorPropertyTypeList_5190, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 167)) ;
      }
    }
  }
  const GGS_structDeclarationAST temp_8 = this ;
  switch (temp_8.readProperty_comparison ().enumValue ()) {
  case GGS_structComparison::Enumeration::invalid:
    break ;
  case GGS_structComparison::Enumeration::enum_none:
    break ;
  case GGS_structComparison::Enumeration::enum_equatable:
    {
      var_features_6780.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 177)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 177)) ;
    }
    break ;
  case GGS_structComparison::Enumeration::enum_comparable:
    {
      var_features_6780.orAssignOperation(GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 179)).operator_or (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 179)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 179)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 179)) ;
    }
    break ;
  }
  {
  const GGS_structDeclarationAST temp_9 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_9.readProperty_structTypeName (), var_features_6780, GGS_bool (true), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 181)) ;
  }
  GGS_unifiedTypeMapEntry var_enumeratedType_7652 ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    const GGS_structDeclarationAST temp_11 = this ;
    test_10 = GGS_bool (ComparisonKind::equal, temp_11.readProperty_enumeratedElementTypeName ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      var_enumeratedType_7652 = GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-struct.galgas4", 191)) ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
    {
    const GGS_structDeclarationAST temp_12 = this ;
    extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, temp_12.readProperty_enumeratedElementTypeName (), var_enumeratedType_7652, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 193)) ;
    }
  }
  const GGS_structDeclarationAST temp_13 = this ;
  const GGS_structDeclarationAST temp_14 = this ;
  const GGS_structDeclarationAST temp_15 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_7883 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_13.readProperty_structTypeName (), temp_14.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-struct.galgas4", 201)), GGS_typeKindEnum::class_func_structType (SOURCE_FILE ("declaration-type-struct.galgas4", 202)), GGS_bool (false), var_typedPropertyList_5249, var_propertyMap_5136, var_typedPropertyList_5249, var_initializerMap_6273, GGS_classFunctionMap::init (HERE), var_getterMap_6180, var_setterMap_6233, var_instanceMethodMap_6321, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-struct.galgas4", 213)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_6780, GGS_bool (false), var_enumeratedType_7652, GGS_string ("struct-").add_operation (temp_15.readProperty_structTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 220)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 220)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-struct.galgas4", 221)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_7883.readProperty_typeName (), var_typeDefinition_7883, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 223)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_structDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                         GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                         const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                         const GGS_semanticContext constinArgument_inSemanticContext,
                                                         GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                         const GGS_predefinedTypes constinArgument_inPredefinedTypes,
                                                         GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_structDeclarationAST temp_0 = this ;
  GGS_unifiedTypeMapEntry var_structType_9467 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_structTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 236)) ;
  const GGS_structDeclarationAST temp_1 = this ;
  GGS_lstring var_structNameForUsefulness_9540 = function_typeNameForUsefulEntitiesGraph (temp_1.readProperty_structTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 237)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_structDeclarationAST temp_3 = this ;
    test_2 = GGS_bool (ComparisonKind::equal, temp_3.readProperty_mStructurePropertyListAST ().getter_count (SOURCE_FILE ("declaration-type-struct.galgas4", 239)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_structDeclarationAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_structTypeName ().readProperty_location (), GGS_string ("a structure cannot be empty: it must have at least one property"), fixItArray5  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 240)) ;
    }
  }
  GGS__5B_typedProperty_5D_ var_typedPropertyList_9813 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS__5B_typedProperty_5D_ var_constructorArgumentList_9862 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS_propertyIndexMap var_propertyMap_9918 = GGS_propertyIndexMap::init (HERE) ;
  const GGS_structDeclarationAST temp_6 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_9961 (temp_6.readProperty_mStructurePropertyListAST ()) ;
  while (enumerator_9961.hasCurrentObject ()) {
    GGS_lstring var_propertyTypeNameForUsefulness_10000 = function_typeNameForUsefulEntitiesGraph (enumerator_9961.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 246)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_structNameForUsefulness_9540, var_propertyTypeNameForUsefulness_10000 COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 247)) ;
    }
    GGS_unifiedTypeMapEntry var_t_10200 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_9961.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 248)) ;
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = function_kForbiddenKeysForStruct (inCompiler COMMA_HERE).getter_contains (enumerator_9961.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 249)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        GGS_string var_m_10344 = GGS_string ("an property cannot be named:") ;
        UpEnumerator_stringset enumerator_10396 (function_kForbiddenKeysForStruct (inCompiler COMMA_HERE)) ;
        while (enumerator_10396.hasCurrentObject ()) {
          var_m_10344.plusAssignOperation(GGS_string (" ").add_operation (enumerator_10396.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 252)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 252)) ;
          enumerator_10396.gotoNextObject () ;
        }
        var_m_10344.plusAssignOperation(GGS_string ("; theses names are reserved"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 254)) ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (enumerator_9961.current (HERE).readProperty_name ().readProperty_location (), var_m_10344, fixItArray8  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 255)) ;
      }
    }
    {
    var_propertyMap_9918.setter_insertKey (enumerator_9961.current (HERE).readProperty_name (), var_t_10200, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 257)) ;
    }
    switch (enumerator_9961.current (HERE).readProperty_initialization ().enumValue ()) {
    case GGS_propertyInCollectionInitializationAST::Enumeration::invalid:
      break ;
    case GGS_propertyInCollectionInitializationAST::Enumeration::enum_none:
      {
        var_constructorArgumentList_9862.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_10200, enumerator_9961.current (HERE).readProperty_name (), enumerator_9961.current (HERE).readProperty_initialization (), enumerator_9961.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-struct.galgas4", 264)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 264)), enumerator_9961.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 260)) ;
      }
      break ;
    case GGS_propertyInCollectionInitializationAST::Enumeration::enum_some:
      break ;
    }
    var_typedPropertyList_9813.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_10200, enumerator_9961.current (HERE).readProperty_name (), enumerator_9961.current (HERE).readProperty_initialization (), enumerator_9961.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-struct.galgas4", 272)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 272)), enumerator_9961.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 268)) ;
    const GGS_structDeclarationAST temp_9 = this ;
    switch (temp_9.readProperty_comparison ().enumValue ()) {
    case GGS_structComparison::Enumeration::invalid:
      break ;
    case GGS_structComparison::Enumeration::enum_none:
      break ;
    case GGS_structComparison::Enumeration::enum_equatable:
      {
        GGS_typeFeatures var_propertyFeatures_11225 = extensionGetter_definition (var_t_10200, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 279)).readProperty_features () ;
        GalgasBool test_10 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_10) {
          test_10 = var_propertyFeatures_11225.getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 280)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 280)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 280)).operator_and (var_propertyFeatures_11225.getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 281)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 281)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 281)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 280)).operator_and (var_propertyFeatures_11225.getter_contains (GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-struct.galgas4", 282)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 282)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 282)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 281)).boolEnum () ;
          if (GalgasBool::boolTrue == test_10) {
            GenericArray <FixItDescription> fixItArray11 ;
            inCompiler->emitSemanticError (enumerator_9961.current (HERE).readProperty_name ().readProperty_location (), GGS_string ("the structure is not equatable, because '").add_operation (enumerator_9961.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 284)).add_operation (GGS_string ("' is not"), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 284)), fixItArray11  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 283)) ;
          }
        }
      }
      break ;
    case GGS_structComparison::Enumeration::enum_comparable:
      {
        GalgasBool test_12 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_12) {
          test_12 = extensionGetter_definition (var_t_10200, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 287)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 287)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 287)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 287)).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            GenericArray <FixItDescription> fixItArray13 ;
            inCompiler->emitSemanticError (enumerator_9961.current (HERE).readProperty_name ().readProperty_location (), GGS_string ("the structure is not comparable, because '").add_operation (enumerator_9961.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 289)).add_operation (GGS_string ("' is not"), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 289)), fixItArray13  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 288)) ;
          }
        }
      }
      break ;
    }
    enumerator_9961.gotoNextObject () ;
  }
  GGS_stringset var_unusedVariableCppNameSet_12065 ;
  GGS_string var_initializationCode_12102 ;
  const GGS_structDeclarationAST temp_14 = this ;
  extensionMethod_buildPropertyInitializationCode (temp_14.readProperty_mStructurePropertyListAST (), var_structNameForUsefulness_9540, constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, ioArgument_ioUsefulEntitiesGraph, ioArgument_ioTypeMap, var_unusedVariableCppNameSet_12065, var_initializationCode_12102, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 294)) ;
  GGS_bool var_constructorNeedsCompilerVar_12143 = var_unusedVariableCppNameSet_12065.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 304)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 304)) ;
  const GGS_structDeclarationAST temp_15 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_structTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21_ (GGS_string ("struct ").add_operation (temp_15.readProperty_structTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 306)), var_structType_9467, var_typedPropertyList_9813, var_constructorArgumentList_9862, var_initializationCode_12102, var_constructorNeedsCompilerVar_12143, extensionGetter_definition (var_structType_9467, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 312)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-struct.galgas4", 312)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 312)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 305)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_structNameForUsefulness_9540, var_structNameForUsefulness_9540, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 315)) ;
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    const GGS_structDeclarationAST temp_17 = this ;
    GGS_bool test_18 = temp_17.readProperty_isUsefullStruct () ;
    if (GalgasBool::boolTrue != test_18.boolEnum ()) {
      const GGS_structDeclarationAST temp_19 = this ;
      test_18 = temp_19.readProperty_isPredefined () ;
    }
    test_16 = test_18.boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_structNameForUsefulness_9540  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 317)) ;
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = extensionGetter_definition (var_structType_9467, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 320)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-struct.galgas4", 320)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 320)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
      const GGS_structDeclarationAST temp_21 = this ;
      GGS_lstring var_initializerForUsefulness_12950 = function_initializerNameForUsefulEntitiesGraph (temp_21.readProperty_structTypeName (), extensionGetter_initializerSignature (var_constructorArgumentList_9862, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 323)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 321)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerForUsefulness_12950, var_initializerForUsefulness_12950, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 325)) ;
      }
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_12950, var_structNameForUsefulness_9540 COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 326)) ;
      }
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_structDeclarationAST temp_23 = this ;
        GGS_bool test_24 = temp_23.readProperty_isUsefullStruct () ;
        if (GalgasBool::boolTrue != test_24.boolEnum ()) {
          const GGS_structDeclarationAST temp_25 = this ;
          test_24 = temp_25.readProperty_isPredefined () ;
        }
        test_22 = test_24.boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_12950  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 328)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_structTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                 GGS_string & outArgument_outHeader,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_structTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_14305 (temp_0.readProperty_mTypedPropertyList ()) ;
  while (enumerator_14305.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName_31_ (enumerator_14305.current (HERE).readProperty_typeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 352)) ;
    enumerator_14305.gotoNextObject () ;
  }
  const GGS_structTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_14406 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 354)) ;
  const GGS_structTypeForGeneration temp_2 = this ;
  const GGS_structTypeForGeneration temp_3 = this ;
  outArgument_outHeader = function_structTypeHeader_31_ (var_selfTypeDefinition_14406.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 357)), temp_3.readProperty_mTypedPropertyList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 355)) ;
  const GGS_structTypeForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 361)), var_selfTypeDefinition_14406.readProperty_initializerMap (), var_selfTypeDefinition_14406.readProperty_classFunctionMap (), var_selfTypeDefinition_14406.readProperty_getterMap (), var_selfTypeDefinition_14406.readProperty_setterMap (), var_selfTypeDefinition_14406.readProperty_instanceMethodMap (), var_selfTypeDefinition_14406.readProperty_classMethodMap (), var_selfTypeDefinition_14406.readProperty_readSubscriptMap (), var_selfTypeDefinition_14406.readProperty_writeSubscriptMap (), var_selfTypeDefinition_14406.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_14406.readProperty_features (), var_selfTypeDefinition_14406.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_14406.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 360)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 360)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_structTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                        GGS_stringset & ioArgument_ioInclusionSet,
                                                                        GGS_string & outArgument_outImplementation,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_structTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 383)) ;
  const GGS_structTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_15561 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 384)) ;
  const GGS_structTypeForGeneration temp_2 = this ;
  const GGS_structTypeForGeneration temp_3 = this ;
  const GGS_structTypeForGeneration temp_4 = this ;
  const GGS_structTypeForGeneration temp_5 = this ;
  const GGS_structTypeForGeneration temp_6 = this ;
  const GGS_structTypeForGeneration temp_7 = this ;
  outArgument_outImplementation = function_structTypeSpecificImplementation (var_selfTypeDefinition_15561.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 387)), temp_3.readProperty_mTypedPropertyList (), temp_4.readProperty_mConstructorArgumentList (), temp_5.readProperty_mConstructorInitializationCode (), temp_6.readProperty_mConstructorNeedsCompilerVar (), temp_7.readProperty_synthetizeAnInitializer (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_15561.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 385)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function structTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_structTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                          const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                          const GGS__5B_typedProperty_5D_ & constinArgument_PROPERTY_5F_LIST,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 408)).add_operation (GGS_string (" struct"), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 408)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final : public AC_GALGAS_root {\n//--------------------------------- Properties\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_16813 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_16813.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_16813.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 415)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_") ;
  str0.plusAssignOperation (enumerator_16813.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 415)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  public: inline GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_16813.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 416)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readProperty_") ;
  str0.plusAssignOperation (enumerator_16813.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 416)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("    return mProperty_") ;
  str0.plusAssignOperation (enumerator_16813.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 417)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n\n") ;
    enumerator_16813.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Accessors\n  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;\n  public: VIRTUAL_IN_DEBUG void drop (void) override ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Property setters\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_17562 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_17562.hasCurrentObject ()) {
  str0.appendCString ("  public: inline void setter_set") ;
  str0.plusAssignOperation (enumerator_17562.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-struct.galgas4", 430)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 430)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17562.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 430)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue COMMA_UNUSED_LOCATION_ARGS) {\n") ;
  str0.appendCString ("    mProperty_") ;
  str0.plusAssignOperation (enumerator_17562.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 431)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inValue ;\n") ;
  str0.appendCString ("  }\n\n") ;
    enumerator_17562.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Set initialized properties\n  private: void setInitializedProperties (Compiler * inCompiler) ;\n\n//--------------------------------- Native constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_18145 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_18145.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_18145.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 439)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_18145.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 439)), inCompiler COMMA_HERE) ;
    enumerator_18145.gotoNextObject () ;
    if (enumerator_18145.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString (") ;\n\n//--------------------------------- Copy constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- Assignment operator\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function structTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_structTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                      const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                      const GGS__5B_typedProperty_5D_ & constinArgument_PROPERTY_5F_LIST,
                                                      const GGS__5B_typedProperty_5D_ & constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST,
                                                      const GGS_string & constinArgument_CONSTRUCTOR_5F_INITIALIZATION_5F_CODE,
                                                      const GGS_bool & constinArgument_CONSTRUCTOR_5F_NEEDS_5F_COMPILER_5F_VAR,
                                                      const GGS_bool & constinArgument_GENERATE_5F_SYNTHETIZED_5F_INITIALIZER,
                                                      const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_19562 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_19562.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_19562.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 468)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ()") ;
    enumerator_19562.gotoNextObject () ;
    if (enumerator_19562.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString (" {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_19896 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_19896.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_19896.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 478)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSource.mProperty_") ;
  str0.plusAssignOperation (enumerator_19896.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 478)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
    enumerator_19896.gotoNextObject () ;
    if (enumerator_19896.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString (" {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_20313 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_20313.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_20313.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 489)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inSource.mProperty_") ;
  str0.plusAssignOperation (enumerator_20313.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 489)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_20313.gotoNextObject () ;
  }
  str0.appendCString ("  return *this ;\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_GENERATE_5F_SYNTHETIZED_5F_INITIALIZER.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//---Synthetized initializer -----------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 498)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 498)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_20801 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_20801.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_20801.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 500)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_20801.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 500)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_20801.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * inCompiler\n          ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" result ;\n  result.setInitializedProperties (inCompiler) ;\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_21150 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_21150.hasCurrentObject ()) {
    str0.appendCString ("  result.mProperty_") ;
    str0.plusAssignOperation (enumerator_21150.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 508)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = in_") ;
    str0.plusAssignOperation (enumerator_21150.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 508)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_21150.gotoNextObject () ;
    }
    str0.appendCString ("  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setInitializedProperties (") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_CONSTRUCTOR_5F_NEEDS_5F_COMPILER_5F_VAR.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("Compiler * inCompiler") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  str0.appendCString ("Compiler * /* inCompiler */") ;
  }
  str0.appendCString (") {\n") ;
  str0.plusAssignOperation (constinArgument_CONSTRUCTOR_5F_INITIALIZATION_5F_CODE, inCompiler COMMA_HERE) ;
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_21845 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_21829 (uint32_t (0)) ;
  while (enumerator_21845.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_21845.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 529)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand") ;
  str0.plusAssignOperation (index_21829.getter_string (SOURCE_FILE ("declaration-type-struct.galgas4", 529)), inCompiler COMMA_HERE) ;
    enumerator_21845.gotoNextObject () ;
    if (enumerator_21845.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_21829.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 528)) ;
  }
  str0.appendCString (") :\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_22005 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_21989 (uint32_t (0)) ;
  while (enumerator_22005.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_22005.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 533)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (inOperand") ;
  str0.plusAssignOperation (index_21989.getter_string (SOURCE_FILE ("declaration-type-struct.galgas4", 533)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
    enumerator_22005.gotoNextObject () ;
    if (enumerator_22005.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
    index_21989.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 532)) ;
  }
  str0.appendCString (" {\n}\n\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n   ComparisonResult result = ComparisonResult::operandEqual ;\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_22475 (constinArgument_PROPERTY_5F_LIST) ;
    while (enumerator_22475.hasCurrentObject ()) {
    str0.appendCString ("  if (result == ComparisonResult::operandEqual) {\n") ;
    str0.appendCString ("    result = mProperty_") ;
    str0.plusAssignOperation (enumerator_22475.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 545)), inCompiler COMMA_HERE) ;
    str0.appendCString (".objectCompare (inOperand.mProperty_") ;
    str0.plusAssignOperation (enumerator_22475.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 545)), inCompiler COMMA_HERE) ;
    str0.appendCString (") ;\n") ;
    str0.appendCString ("  }\n") ;
      enumerator_22475.gotoNextObject () ;
    }
    str0.appendCString ("  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  return ") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_22955 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_22955.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_22955.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 556)), inCompiler COMMA_HERE) ;
  str0.appendCString (".isValid ()") ;
    enumerator_22955.gotoNextObject () ;
    if (enumerator_22955.hasCurrentObject ()) {
    str0.appendCString (" && ") ;
    }
  }
  str0.appendCString (" ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_23260 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_23260.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_23260.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 566)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_23260.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    s = \"@") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\" ;\n  }\n  return GGS_string (s) ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @enumDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_enumDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_enumDeclarationAST temp_0 = this ;
  result = GGS_string ("enum @").add_operation (temp_0.readProperty_enumTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 117)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_enumDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_enumDeclarationAST temp_0 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_4478 (temp_0.readProperty_mConstantList ()) ;
  while (enumerator_4478.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::greaterThan, enumerator_4478.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 124)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        const GGS_enumDeclarationAST temp_2 = this ;
        GGS_lstring var_associatedTypeName_4564 = GGS_lstring::init_21__21_ (function_makeEmbeddedTypeName (temp_2.readProperty_enumTypeName ().readProperty_string (), enumerator_4478.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 126)), enumerator_4478.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE) ;
        GGS__5B_propertyInCollectionAST_5D_ var_propertyListAST_4752 = GGS__5B_propertyInCollectionAST_5D_::init (HERE) ;
        UpEnumerator__5B_associatedValue_5D_ enumerator_4814 (enumerator_4478.current (HERE).readProperty_associatedValueTypeList ()) ;
        while (enumerator_4814.hasCurrentObject ()) {
          GGS_lstring var_associatedValueTypeName_4855 = enumerator_4814.current (HERE).readProperty_typeName () ;
          var_propertyListAST_4752.plusPlusAssignOperation (GGS_propertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_propertyMutability::class_func_constantProperty (SOURCE_FILE ("declaration-type-enum.galgas4", 133)), var_associatedValueTypeName_4855, enumerator_4814.current (HERE).readProperty_valueName (), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-enum.galgas4", 136)), GGS_bool (false), GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-enum.galgas4", 138)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 132)) ;
          enumerator_4814.gotoNextObject () ;
        }
        const GGS_enumDeclarationAST temp_3 = this ;
        GGS_structDeclarationAST var_s_5198 = GGS_structDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (GGS_bool (false), var_associatedTypeName_4564, var_propertyListAST_4752, GGS_string::makeEmptyString (), temp_3.readProperty_comparison (), GGS_bool (true), inCompiler COMMA_HERE) ;
        ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (var_s_5198  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 148)) ;
        {
        GGS_lstring joker_5542 ; // Joker input parameter
        extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_5542, var_associatedTypeName_4564, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 149)) ;
        }
      }
    }
    enumerator_4478.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_enumDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                              GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                              GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                              GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                              GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                              GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                              GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_enumDeclarationAST temp_0 = this ;
  const GGS_enumDeclarationAST temp_1 = this ;
  GGS_lstring var_key_6370 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_enumTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 168)), temp_1.readProperty_enumTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_enumDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_6370, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 169)) ;
  }
  GGS_bool var_circularReference_6598 = GGS_bool (true) ;
  const GGS_enumDeclarationAST temp_3 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_6648 (temp_3.readProperty_mConstantList ()) ;
  bool bool_4 = var_circularReference_6598.isValidAndTrue () ;
  if (enumerator_6648.hasCurrentObject () && bool_4) {
    while (enumerator_6648.hasCurrentObject () && bool_4) {
      GGS_bool var_namesCurrentType_6699 = GGS_bool (false) ;
      UpEnumerator__5B_associatedValue_5D_ enumerator_6762 (enumerator_6648.current (HERE).readProperty_associatedValueTypeList ()) ;
      bool bool_5 = var_namesCurrentType_6699.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 174)).isValidAndTrue () ;
      if (enumerator_6762.hasCurrentObject () && bool_5) {
        while (enumerator_6762.hasCurrentObject () && bool_5) {
          GGS_lstring var_propertyKey_6828 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (enumerator_6762.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 175)), enumerator_6762.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = GGS_bool (ComparisonKind::equal, var_propertyKey_6828.readProperty_string ().objectCompare (var_key_6370.readProperty_string ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              var_namesCurrentType_6699 = GGS_bool (true) ;
            }
          }
          enumerator_6762.gotoNextObject () ;
          if (enumerator_6762.hasCurrentObject ()) {
            bool_5 = var_namesCurrentType_6699.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 174)).isValidAndTrue () ;
          }
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_namesCurrentType_6699.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 180)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          var_circularReference_6598 = GGS_bool (false) ;
        }
      }
      enumerator_6648.gotoNextObject () ;
      if (enumerator_6648.hasCurrentObject ()) {
        bool_4 = var_circularReference_6598.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = var_circularReference_6598.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_enumDeclarationAST temp_9 = this ;
      UpEnumerator__5B_enumConstant_5D_ enumerator_7228 (temp_9.readProperty_mConstantList ()) ;
      while (enumerator_7228.hasCurrentObject ()) {
        UpEnumerator__5B_associatedValue_5D_ enumerator_7285 (enumerator_7228.current (HERE).readProperty_associatedValueTypeList ()) ;
        while (enumerator_7285.hasCurrentObject ()) {
          GGS_lstring var_propertyKey_7326 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (enumerator_7285.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 188)), enumerator_7285.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) ;
          GalgasBool test_10 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_10) {
            test_10 = GGS_bool (ComparisonKind::notEqual, var_propertyKey_7326.readProperty_string ().objectCompare (var_key_6370.readProperty_string ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              {
              ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_6370, var_propertyKey_7326 COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 190)) ;
              }
            }
          }
          enumerator_7285.gotoNextObject () ;
        }
        enumerator_7228.gotoNextObject () ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_enumDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                        const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                        const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                        const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                        const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_classFunctionMap var_classFunctionMap_8290 = GGS_classFunctionMap::init (HERE) ;
  GGS_setterMap var_setterMap_8332 = GGS_setterMap::init (HERE) ;
  GGS_unifiedTypeMapEntry var_enumTypeEntry_8430 ;
  {
  const GGS_enumDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_enumTypeName (), var_enumTypeEntry_8430, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 211)) ;
  }
  GGS_constantIndexMap var_constantMap_8495 = GGS_constantIndexMap::init (HERE) ;
  GGS_bool var_hasAssociatedValues_8527 = GGS_bool (false) ;
  const GGS_enumDeclarationAST temp_1 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_8580 (temp_1.readProperty_mConstantList ()) ;
  while (enumerator_8580.hasCurrentObject ()) {
    GGS__5B_associatedValueDescriptor_5D_ var_associatedTypeList_8636 = GGS__5B_associatedValueDescriptor_5D_::init (HERE) ;
    GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_8699 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_associatedValue_5D_ enumerator_8760 (enumerator_8580.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_8760.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_associatedTypeEntry_8849 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_8760.current (HERE).readProperty_typeName (), var_associatedTypeEntry_8849, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 219)) ;
      }
      var_argumentTypeList_8699.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_8760.current (HERE).readProperty_valueName (), var_associatedTypeEntry_8849, enumerator_8760.current (HERE).readProperty_typeName ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 220)) ;
      var_associatedTypeList_8636.plusPlusAssignOperation (GGS_associatedValueDescriptor::init_21__21_ (var_associatedTypeEntry_8849, enumerator_8760.current (HERE).readProperty_valueName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 221)) ;
      var_hasAssociatedValues_8527 = GGS_bool (true) ;
      enumerator_8760.gotoNextObject () ;
    }
    {
    var_constantMap_8495.setter_insertKey (enumerator_8580.current (HERE).readProperty_name (), var_constantMap_8495.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 224)), var_associatedTypeList_8636, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 224)) ;
    }
    {
    var_classFunctionMap_8290.setter_insertOrReplace (enumerator_8580.current (HERE).readProperty_name (), var_argumentTypeList_8699, GGS_bool (false), var_enumTypeEntry_8430 COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 225)) ;
    }
    enumerator_8580.gotoNextObject () ;
  }
  GGS_getterMap var_getterMap_9477 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_9477, inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 233)) ;
  }
  const GGS_enumDeclarationAST temp_2 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_9513 (temp_2.readProperty_mConstantList ()) ;
  while (enumerator_9513.hasCurrentObject ()) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_bool (ComparisonKind::greaterThan, enumerator_9513.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 235)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_enumDeclarationAST temp_4 = this ;
        GGS_string var_associatedTypeName_9599 = function_makeEmbeddedTypeName (temp_4.readProperty_enumTypeName ().readProperty_string (), enumerator_9513.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 236)) ;
        GGS_string var_optionalTypeName_9704 = function_makeOptionalTypeName (var_associatedTypeName_9599, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 237)) ;
        {
        routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_9477, ioArgument_ioTypeMap, GGS_string ("get").add_operation (enumerator_9513.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-enum.galgas4", 241)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 241)), var_optionalTypeName_9704, GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 238)) ;
        }
      }
    }
    enumerator_9513.gotoNextObject () ;
  }
  const GGS_enumDeclarationAST temp_5 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_10110 (temp_5.readProperty_mConstantList ()) ;
  while (enumerator_10110.hasCurrentObject ()) {
    {
    routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_9477, ioArgument_ioTypeMap, GGS_string ("is").add_operation (enumerator_10110.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-enum.galgas4", 252)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 252)), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 249)) ;
    }
    enumerator_10110.gotoNextObject () ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_10414 = GGS_instanceMethodMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_10485 = GGS_initializerMap::init (HERE) ;
  {
  const GGS_enumDeclarationAST temp_6 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_6.readProperty_enumTypeName (), GGS_bool (false), var_initializerMap_10485, var_getterMap_9477, var_setterMap_8332, var_instanceMethodMap_10414, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 261)) ;
  }
  GGS_typeFeatures var_features_10956 = GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-enum.galgas4", 277)) ;
  const GGS_enumDeclarationAST temp_7 = this ;
  switch (temp_7.readProperty_comparison ().enumValue ()) {
  case GGS_structComparison::Enumeration::invalid:
    break ;
  case GGS_structComparison::Enumeration::enum_none:
    break ;
  case GGS_structComparison::Enumeration::enum_equatable:
    {
      var_features_10956.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 282)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 282)) ;
    }
    break ;
  case GGS_structComparison::Enumeration::enum_comparable:
    {
      var_features_10956.orAssignOperation(GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 284)).operator_or (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 284)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 284)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 284)) ;
    }
    break ;
  }
  {
  const GGS_enumDeclarationAST temp_8 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_8.readProperty_enumTypeName (), var_features_10956, GGS_bool (true), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 286)) ;
  }
  const GGS_enumDeclarationAST temp_9 = this ;
  const GGS_enumDeclarationAST temp_10 = this ;
  const GGS_enumDeclarationAST temp_11 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_11425 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_9.readProperty_enumTypeName (), temp_10.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-enum.galgas4", 299)), GGS_typeKindEnum::class_func_enumType (var_constantMap_8495  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 300)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_10485, var_classFunctionMap_8290, var_getterMap_9477, var_setterMap_8332, var_instanceMethodMap_10414, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-enum.galgas4", 311)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_10956, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-enum.galgas4", 317)), GGS_string ("enum-").add_operation (temp_11.readProperty_enumTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 318)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 318)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-enum.galgas4", 319)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_11425.readProperty_typeName (), var_typeDefinition_11425, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 321)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_enumDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                       GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                       const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                       const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                       GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                       const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                       GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_enumDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_13124 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_enumTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 334)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_13124, var_nameForUsefulness_13124, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 335)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_enumDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_13124  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 337)) ;
    }
  }
  GGS__5B_unifiedTypeMapEntry_5D_ var_associatedValuesTypes_13415 = GGS__5B_unifiedTypeMapEntry_5D_::init (HERE) ;
  GGS__5B_string_5D_ var_constantList_13451 = GGS__5B_string_5D_::init (HERE) ;
  GGS__5B_enumConstantForGeneration_5D_ var_enumConstantListForGeneration_13516 = GGS__5B_enumConstantForGeneration_5D_::init (HERE) ;
  GGS_constantIndexMap var_constantMap_13560 = GGS_constantIndexMap::init (HERE) ;
  const GGS_enumDeclarationAST temp_3 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_13658 (temp_3.readProperty_mConstantList ()) ;
  while (enumerator_13658.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::greaterThan, enumerator_13658.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 346)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_enumDeclarationAST temp_5 = this ;
        GGS_string var_associatedTypeName_13781 = function_makeEmbeddedTypeName (temp_5.readProperty_enumTypeName ().readProperty_string (), enumerator_13658.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 348)) ;
        GGS_string var_optionalTypeName_13886 = function_makeOptionalTypeName (var_associatedTypeName_13781, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 349)) ;
        GGS_unifiedTypeMapEntry var_associatedType_13974 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_lstring::init_21__21_ (var_optionalTypeName_13886, enumerator_13658.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 350)) ;
        {
        var_associatedValuesTypes_13415.setter_append (var_associatedType_13974, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 351)) ;
        }
      }
    }
    var_constantList_13451.plusPlusAssignOperation (enumerator_13658.current (HERE).readProperty_name ().readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 353)) ;
    GGS__5B_associatedValueDescriptor_5D_ var_associatedTypeList_14207 = GGS__5B_associatedValueDescriptor_5D_::init (HERE) ;
    GGS_stringset var_associatedValueNameSet_14253 = GGS_stringset::init (HERE) ;
    UpEnumerator__5B_associatedValue_5D_ enumerator_14320 (enumerator_13658.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_14320.hasCurrentObject ()) {
      GGS_lstring var_propertyTypeNameForUsefulness_14359 = function_typeNameForUsefulEntitiesGraph (enumerator_14320.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 357)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_13124, var_propertyTypeNameForUsefulness_14359 COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 358)) ;
      }
      GGS_unifiedTypeMapEntry var_associatedTypeEntry_14564 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_14320.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 359)) ;
      var_associatedTypeList_14207.plusPlusAssignOperation (GGS_associatedValueDescriptor::init_21__21_ (var_associatedTypeEntry_14564, enumerator_14320.current (HERE).readProperty_valueName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 360)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_associatedValueNameSet_14253.getter_contains (enumerator_14320.current (HERE).readProperty_valueName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 361)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (enumerator_14320.current (HERE).readProperty_valueName ().readProperty_location (), GGS_string ("duplicated name"), fixItArray7  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 362)) ;
        }
      }
      var_associatedValueNameSet_14253.plusPlusAssignOperation (enumerator_14320.current (HERE).readProperty_valueName ().readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 364)) ;
      const GGS_enumDeclarationAST temp_8 = this ;
      switch (temp_8.readProperty_comparison ().enumValue ()) {
      case GGS_structComparison::Enumeration::invalid:
        break ;
      case GGS_structComparison::Enumeration::enum_none:
        break ;
      case GGS_structComparison::Enumeration::enum_equatable:
        {
          GGS_unifiedTypeDefinition var_associatedType_15062 = extensionGetter_definition (var_associatedTypeEntry_14564, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 369)) ;
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = var_associatedType_15062.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 370)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 370)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 370)).operator_and (var_associatedType_15062.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 371)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 371)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 371)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 370)).operator_and (var_associatedType_15062.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-enum.galgas4", 372)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 372)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 372)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 371)).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (enumerator_14320.current (HERE).readProperty_typeName ().readProperty_location (), GGS_string ("the @").add_operation (enumerator_14320.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 373)).add_operation (GGS_string (" should be equatable"), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 373)), fixItArray10  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 373)) ;
            }
          }
        }
        break ;
      case GGS_structComparison::Enumeration::enum_comparable:
        {
          GGS_unifiedTypeDefinition var_associatedType_15477 = extensionGetter_definition (var_associatedTypeEntry_14564, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 376)) ;
          GalgasBool test_11 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_11) {
            test_11 = var_associatedType_15477.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 377)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 377)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 377)).boolEnum () ;
            if (GalgasBool::boolTrue == test_11) {
              GenericArray <FixItDescription> fixItArray12 ;
              inCompiler->emitSemanticError (enumerator_14320.current (HERE).readProperty_typeName ().readProperty_location (), GGS_string ("the @").add_operation (enumerator_14320.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 378)).add_operation (GGS_string (" should be comparable"), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 378)), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 378)) ;
            }
          }
        }
        break ;
      }
      enumerator_14320.gotoNextObject () ;
    }
    {
    var_constantMap_13560.setter_insertKey (enumerator_13658.current (HERE).readProperty_name (), var_constantMap_13560.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 382)), var_associatedTypeList_14207, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 382)) ;
    }
    var_enumConstantListForGeneration_13516.plusPlusAssignOperation (GGS_enumConstantForGeneration::init_21__21_ (enumerator_13658.current (HERE).readProperty_name ().readProperty_string (), var_associatedTypeList_14207, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 383)) ;
    enumerator_13658.gotoNextObject () ;
  }
  const GGS_enumDeclarationAST temp_13 = this ;
  GGS_unifiedTypeMapEntry var_selfType_15929 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_13.readProperty_enumTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 386)) ;
  const GGS_enumDeclarationAST temp_14 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_enumTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_string ("enum ").add_operation (temp_14.readProperty_enumTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 388)), var_selfType_15929, var_enumConstantListForGeneration_13516, var_associatedValuesTypes_13415, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 387)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_enumTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                               GGS_string & outArgument_outHeader,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_hasAssociatedValues_17189 = GGS_bool (false) ;
  const GGS_enumTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_17242 (temp_0.readProperty_constantList ()) ;
  bool bool_1 = var_hasAssociatedValues_17189.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 419)).isValidAndTrue () ;
  if (enumerator_17242.hasCurrentObject () && bool_1) {
    while (enumerator_17242.hasCurrentObject () && bool_1) {
      var_hasAssociatedValues_17189 = GGS_bool (ComparisonKind::greaterThan, enumerator_17242.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 420)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) ;
      enumerator_17242.gotoNextObject () ;
      if (enumerator_17242.hasCurrentObject ()) {
        bool_1 = var_hasAssociatedValues_17189.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 419)).isValidAndTrue () ;
      }
    }
  }
  const GGS_enumTypeForGeneration temp_2 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_17375 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 422)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_hasAssociatedValues_17189.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_enumTypeForGeneration temp_4 = this ;
      outArgument_outHeader = function_enumTypeHeader_31_WithAssociatedValues (var_selfTypeDefinition_17375.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 425)), temp_4.readProperty_constantList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 424)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_enumTypeForGeneration temp_5 = this ;
    outArgument_outHeader = function_enumTypeHeader_31_NoAssociatedValues (var_selfTypeDefinition_17375.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 430)), temp_5.readProperty_constantList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 429)) ;
  }
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (var_selfTypeDefinition_17375.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 435)), var_selfTypeDefinition_17375.readProperty_initializerMap (), var_selfTypeDefinition_17375.readProperty_classFunctionMap (), var_selfTypeDefinition_17375.readProperty_getterMap (), var_selfTypeDefinition_17375.readProperty_setterMap (), var_selfTypeDefinition_17375.readProperty_instanceMethodMap (), var_selfTypeDefinition_17375.readProperty_classMethodMap (), var_selfTypeDefinition_17375.readProperty_readSubscriptMap (), var_selfTypeDefinition_17375.readProperty_writeSubscriptMap (), var_selfTypeDefinition_17375.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_17375.readProperty_features (), var_selfTypeDefinition_17375.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_17375.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 434)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 434)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_enumTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                      GGS_stringset & ioArgument_ioInclusionSet,
                                                                      GGS_string & outArgument_outImplementation,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_enumTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_unifiedTypeMapEntry_5D_ enumerator_18776 (temp_0.readProperty_associatedValuesTypes ()) ;
  while (enumerator_18776.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_18776.current (HERE), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 457)) ;
    enumerator_18776.gotoNextObject () ;
  }
  GGS_bool var_hasAssociatedValues_18871 = GGS_bool (false) ;
  const GGS_enumTypeForGeneration temp_1 = this ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_18924 (temp_1.readProperty_constantList ()) ;
  bool bool_2 = var_hasAssociatedValues_18871.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 460)).isValidAndTrue () ;
  if (enumerator_18924.hasCurrentObject () && bool_2) {
    while (enumerator_18924.hasCurrentObject () && bool_2) {
      var_hasAssociatedValues_18871 = GGS_bool (ComparisonKind::greaterThan, enumerator_18924.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 461)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) ;
      enumerator_18924.gotoNextObject () ;
      if (enumerator_18924.hasCurrentObject ()) {
        bool_2 = var_hasAssociatedValues_18871.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 460)).isValidAndTrue () ;
      }
    }
  }
  const GGS_enumTypeForGeneration temp_3 = this ;
  extensionMethod_addHeaderFileName (temp_3.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 463)) ;
  const GGS_enumTypeForGeneration temp_4 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_19118 = extensionGetter_definition (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 464)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = var_hasAssociatedValues_18871.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_enumTypeForGeneration temp_6 = this ;
      outArgument_outImplementation = function_enumTypeSpecificImplementationWithAssociatedValues (var_selfTypeDefinition_19118.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_19118.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 468)), temp_6.readProperty_constantList (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_19118.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 470)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 466)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    const GGS_enumTypeForGeneration temp_7 = this ;
    outArgument_outImplementation = function_enumTypeSpecificImplementationNoAssociatedValues (var_selfTypeDefinition_19118.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_19118.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 475)), temp_7.readProperty_constantList (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_19118.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 477)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 473)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Function enumTypeHeader1NoAssociatedValues
//--------------------------------------------------------------------------------------------------

GGS_string function_enumTypeHeader_31_NoAssociatedValues (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                          const GGS__5B_enumConstantForGeneration_5D_ & constinArgument_CONSTANT_5F_LIST,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//   enum @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (no associated value)\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Enumeration\n  public: enum class Enumeration : uint32_t {\n    invalid = 0") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_20875 (constinArgument_CONSTANT_5F_LIST) ;
  GGS_u_33__32_ index_20864 (uint32_t (0)) ;
  while (enumerator_20875.hasCurrentObject ()) {
  str0.appendCString (",\n    enum_") ;
  str0.plusAssignOperation (enumerator_20875.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 505)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_20864.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 505)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 505)), inCompiler COMMA_HERE) ;
    enumerator_20875.gotoNextObject () ;
    index_20864.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 504)) ;
  }
  str0.appendCString ("\n  } ;\n  \n//--------------------------------- Private properties\n  private: Enumeration mEnum ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const {\n    return Enumeration::invalid != mEnum ;\n  }\n\n  public: inline void drop (void) {\n    mEnum = Enumeration::invalid ;\n  }\n\n  public: inline Enumeration enumValue (void) const {\n    return mEnum ;\n  }\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function enumTypeSpecificImplementationNoAssociatedValues
//--------------------------------------------------------------------------------------------------

GGS_string function_enumTypeSpecificImplementationNoAssociatedValues (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                                      const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                                      const GGS__5B_enumConstantForGeneration_5D_ & constinArgument_CONSTANT_5F_LIST,
                                                                      const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//  Enum @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (" (no associated value)\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmEnum (Enumeration::invalid) {\n}\n\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_22190 (constinArgument_CONSTANT_5F_LIST) ;
  while (enumerator_22190.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_22190.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 548)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mEnum = Enumeration::enum_") ;
  str0.plusAssignOperation (enumerator_22190.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 550)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n  return result ;\n}\n\n") ;
    enumerator_22190.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nstatic const char * gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" [") ;
  str0.plusAssignOperation (constinArgument_CONSTANT_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 559)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 559)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 559)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n  \"(not built)\"") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_22814 (constinArgument_CONSTANT_5F_LIST) ;
  while (enumerator_22814.hasCurrentObject ()) {
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_22814.current (HERE).readProperty_name ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-enum.galgas4", 562)), inCompiler COMMA_HERE) ;
    enumerator_22814.gotoNextObject () ;
  }
  str0.appendCString ("\n} ;\n\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_22918 (constinArgument_CONSTANT_5F_LIST) ;
  while (enumerator_22918.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_is") ;
  str0.plusAssignOperation (enumerator_22918.current (HERE).readProperty_name ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-enum.galgas4", 571)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 571)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const {\n  return GGS_bool (Enumeration::invalid != mEnum, Enumeration::enum_") ;
  str0.plusAssignOperation (enumerator_22918.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 572)), inCompiler COMMA_HERE) ;
  str0.appendCString (" == mEnum) ;\n}\n\n") ;
    enumerator_22918.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    s = gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" [size_t (mEnum)] ;\n  }\n  return GGS_string (s) ;\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (mEnum < inOperand.mEnum) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (mEnum > inOperand.mEnum) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n") ;
    }
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function enumTypeHeader1WithAssociatedValues
//--------------------------------------------------------------------------------------------------

GGS_string function_enumTypeHeader_31_WithAssociatedValues (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                            const GGS__5B_enumConstantForGeneration_5D_ & constinArgument_CONSTANT_5F_LIST,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//   enum @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (with associated values)\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Enumeration\n  public: enum class Enumeration : uint32_t {\n    invalid = 0") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_25297 (constinArgument_CONSTANT_5F_LIST) ;
  GGS_u_33__32_ index_25286 (uint32_t (0)) ;
  while (enumerator_25297.hasCurrentObject ()) {
  str0.appendCString (",\n    enum_") ;
  str0.plusAssignOperation (enumerator_25297.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 628)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_25286.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 628)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 628)), inCompiler COMMA_HERE) ;
    enumerator_25297.gotoNextObject () ;
    index_25286.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 627)) ;
  }
  str0.appendCString ("\n  } ;\n  \n//--------------------------------- Private properties\n  private: AC_GALGAS_enumerationAssociatedValues mAssociatedValues ;\n  private: Enumeration mEnum ;\n\n//--------------------------------- Associated value extraction\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_25655 (constinArgument_CONSTANT_5F_LIST) ;
  while (enumerator_25655.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, enumerator_25655.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 640)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  public: void getAssociatedValuesFor_") ;
    str0.plusAssignOperation (enumerator_25655.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 641)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_25840 (enumerator_25655.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_25840.hasCurrentObject ()) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_25840.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 643)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_25840.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
      enumerator_25840.gotoNextObject () ;
      if (enumerator_25840.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString (") const ;\n") ;
    }
  }
    enumerator_25655.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const {\n    return Enumeration::invalid != mEnum ;\n  }\n\n  public: inline void drop (void) {\n    mEnum = Enumeration::invalid ;\n    mAssociatedValues.drop () ;\n  }\n\n  public: inline Enumeration enumValue (void) const {\n    return mEnum ;\n  }\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function enumTypeSpecificImplementationWithAssociatedValues
//--------------------------------------------------------------------------------------------------

GGS_string function_enumTypeSpecificImplementationWithAssociatedValues (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                                        const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                                        const GGS__5B_enumConstantForGeneration_5D_ & constinArgument_CONSTANT_5F_LIST,
                                                                        const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//  Enum @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("  (with associated values)\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_26972 (constinArgument_CONSTANT_5F_LIST) ;
  GGS_u_33__32_ index_26961 (uint32_t (0)) ;
  while (enumerator_26972.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, enumerator_26972.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 678)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nclass AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_26972.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 681)), inCompiler COMMA_HERE) ;
    str0.appendCString (" final : EnumerationWithAssociatedValuesPtr {\n\n  public: const GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_26972.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 683)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 683)), inCompiler COMMA_HERE) ;
    str0.appendCString (" mValue ;\n\n  public: AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_26972.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 685)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_27522 (enumerator_26972.current (HERE).readProperty_associatedValueTypeList ()) ;
    GGS_u_33__32_ index_27495 (uint32_t (0)) ;
    while (enumerator_27522.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_27522.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 687)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inAssociatedValue") ;
    str0.plusAssignOperation (index_27495.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 687)), inCompiler COMMA_HERE) ;
      enumerator_27522.gotoNextObject () ;
      if (enumerator_27522.hasCurrentObject ()) {
      str0.appendCString (" ,\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
      index_27495.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 686)) ;
    }
    str0.appendCString ("\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS") ;
    str0.appendCString (") :\n  EnumerationWithAssociatedValuesPtr (") ;
    str0.plusAssignOperation (index_26961.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 692)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 692)), inCompiler COMMA_HERE) ;
    str0.appendCString (" COMMA_THERE),\n  mValue (GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_26972.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 693)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 693)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_27929 (enumerator_26972.current (HERE).readProperty_associatedValueTypeList ()) ;
    GGS_u_33__32_ index_27916 (uint32_t (0)) ;
    while (enumerator_27929.hasCurrentObject ()) {
    str0.appendCString ("inAssociatedValue") ;
    str0.plusAssignOperation (index_27916.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 695)), inCompiler COMMA_HERE) ;
      enumerator_27929.gotoNextObject () ;
      if (enumerator_27929.hasCurrentObject ()) {
      str0.appendCString (", ") ;
      }
      index_27916.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 694)) ;
    }
    str0.appendCString (")) {\n") ;
    str0.appendCString ("  }\n\n} ;\n\n") ;
    }
  }
    enumerator_26972.gotoNextObject () ;
    index_26961.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 677)) ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmAssociatedValues (),\nmEnum (Enumeration::invalid) {\n}\n\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_29112 (constinArgument_CONSTANT_5F_LIST) ;
  while (enumerator_29112.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_29112.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 733)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, enumerator_29112.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 734)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("UNUSED_LOCATION_ARGS") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_29467 (enumerator_29112.current (HERE).readProperty_associatedValueTypeList ()) ;
  GGS_u_33__32_ index_29440 (uint32_t (0)) ;
  while (enumerator_29467.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_29467.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 738)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inAssociatedValue") ;
  str0.plusAssignOperation (index_29440.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 738)), inCompiler COMMA_HERE) ;
    enumerator_29467.gotoNextObject () ;
    if (enumerator_29467.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_29440.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 737)) ;
  }
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS") ;
  }
  str0.appendCString (") {\n") ;
  str0.appendCString ("  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n") ;
  str0.appendCString ("  result.mEnum = Enumeration::enum_") ;
  str0.plusAssignOperation (enumerator_29112.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 745)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::greaterThan, enumerator_29112.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 746)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("  AC_GALGAS_root * p = nullptr ;\n") ;
    str0.appendCString ("  macroMyNew (p, GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_29112.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 748)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 748)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_30046 (enumerator_29112.current (HERE).readProperty_associatedValueTypeList ()) ;
    GGS_u_33__32_ index_30033 (uint32_t (0)) ;
    while (enumerator_30046.hasCurrentObject ()) {
    str0.appendCString ("inAssociatedValue") ;
    str0.plusAssignOperation (index_30033.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 750)), inCompiler COMMA_HERE) ;
      enumerator_30046.gotoNextObject () ;
      if (enumerator_30046.hasCurrentObject ()) {
      str0.appendCString (", ") ;
      }
      index_30033.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 749)) ;
    }
    str0.appendCString (")) ;\n") ;
    str0.appendCString ("  EnumerationAssociatedValues * eav = nullptr ;\n") ;
    str0.appendCString ("  macroMyNew (eav, EnumerationAssociatedValues (p COMMA_HERE)) ;\n") ;
    str0.appendCString ("  result.mAssociatedValues.assignPointer (eav) ; // Ownership is transfered to mAssociatedValues\n") ;
    str0.appendCString ("  macroDetachSharedObject (eav) ;\n") ;
    }
  }
  str0.appendCString ("  return result ;\n") ;
  str0.appendCString ("}\n\n") ;
    enumerator_29112.gotoNextObject () ;
  }
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_30502 (constinArgument_CONSTANT_5F_LIST) ;
  while (enumerator_30502.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::greaterThan, enumerator_30502.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 765)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_30502.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 766)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 766)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_ GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::getter_get") ;
    str0.plusAssignOperation (enumerator_30502.current (HERE).readProperty_name ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-enum.galgas4", 766)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 766)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (UNUSED_LOCATION_ARGS) const {\n") ;
    str0.appendCString ("  GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_30502.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 767)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 767)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_ result ;\n") ;
    str0.appendCString ("  if (mEnum == Enumeration::enum_") ;
    str0.plusAssignOperation (enumerator_30502.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 768)), inCompiler COMMA_HERE) ;
    str0.appendCString (") {\n") ;
    str0.appendCString ("    const auto ptr = (const GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_30502.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 769)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 769)), inCompiler COMMA_HERE) ;
    str0.appendCString (" *) mAssociatedValues.associatedValuesPointer () ;\n") ;
    str0.appendCString ("    result = GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_30502.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 770)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 770)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (*ptr) ;\n") ;
    str0.appendCString ("  }\n") ;
    str0.appendCString ("  return result ;\n") ;
    str0.appendCString ("}\n\n") ;
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
    str0.appendCString ("void GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::getAssociatedValuesFor_") ;
    str0.plusAssignOperation (enumerator_30502.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 775)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_31724 (enumerator_30502.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_31724.hasCurrentObject ()) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_31724.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 777)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_31724.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
      enumerator_31724.gotoNextObject () ;
      if (enumerator_31724.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString (") const {\n") ;
    str0.appendCString ("  const auto ptr = (const GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_30502.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 781)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 781)), inCompiler COMMA_HERE) ;
    str0.appendCString (" *) mAssociatedValues.associatedValuesPointer () ;\n") ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_32100 (enumerator_30502.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_32100.hasCurrentObject ()) {
    str0.appendCString ("  out_") ;
    str0.plusAssignOperation (enumerator_32100.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ptr->mProperty_") ;
    str0.plusAssignOperation (enumerator_32100.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 783)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_32100.gotoNextObject () ;
    }
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_30502.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nstatic const char * gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" [") ;
  str0.plusAssignOperation (constinArgument_CONSTANT_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 791)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 791)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 791)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n  \"(not built)\"") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_32511 (constinArgument_CONSTANT_5F_LIST) ;
  while (enumerator_32511.hasCurrentObject ()) {
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_32511.current (HERE).readProperty_name ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-enum.galgas4", 794)), inCompiler COMMA_HERE) ;
    enumerator_32511.gotoNextObject () ;
  }
  str0.appendCString ("\n} ;\n\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_32615 (constinArgument_CONSTANT_5F_LIST) ;
  while (enumerator_32615.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_is") ;
  str0.plusAssignOperation (enumerator_32615.current (HERE).readProperty_name ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-enum.galgas4", 803)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 803)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const {\n  return GGS_bool (Enumeration::invalid != mEnum, Enumeration::enum_") ;
  str0.plusAssignOperation (enumerator_32615.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 804)), inCompiler COMMA_HERE) ;
  str0.appendCString (" == mEnum) ;\n}\n\n") ;
    enumerator_32615.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    s = gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" [size_t (mEnum)] ;\n  }\n  return GGS_string (s) ;\n}\n\n") ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (mEnum < inOperand.mEnum) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (mEnum > inOperand.mEnum) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      switch (mEnum) {\n") ;
    UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_33963 (constinArgument_CONSTANT_5F_LIST) ;
    while (enumerator_33963.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_bool (ComparisonKind::greaterThan, enumerator_33963.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 833)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
      str0.appendCString ("      case Enumeration::enum_") ;
      str0.plusAssignOperation (enumerator_33963.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 834)), inCompiler COMMA_HERE) ;
      str0.appendCString (": {\n") ;
      str0.appendCString ("        const auto left = (GGS_") ;
      str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_33963.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 835)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 835)), inCompiler COMMA_HERE) ;
      str0.appendCString (" *) mAssociatedValues.associatedValuesPointer () ;\n") ;
      str0.appendCString ("        const auto right = (GGS_") ;
      str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_TYPE_5F_NAME, enumerator_33963.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 836)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 836)), inCompiler COMMA_HERE) ;
      str0.appendCString (" *) inOperand.mAssociatedValues.associatedValuesPointer () ;\n") ;
      str0.appendCString ("        result = left->objectCompare (*right) ;\n") ;
      str0.appendCString ("        }break ;\n") ;
      }
    }
      enumerator_33963.gotoNextObject () ;
    }
    str0.appendCString ("      default:\n") ;
    str0.appendCString ("        result = ComparisonResult::operandEqual ;\n") ;
    str0.appendCString ("        break ;\n") ;
    str0.appendCString ("      }\n") ;
    str0.appendCString ("    }\n  }\n  return result ;\n}\n") ;
    }
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                   GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                   GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                   GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                   GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                   GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                   GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionSetDeclarationAST temp_0 = this ;
  const GGS_optionSetDeclarationAST temp_1 = this ;
  GGS_lstring var_key_3442 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 81)), temp_1.readProperty_mOptionSetTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_optionSetDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3442, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 82)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @optionSetDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_optionSetDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_optionSetDeclarationAST temp_0 = this ;
  result = GGS_string ("optionset @").add_operation (temp_0.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 88)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                             const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                             const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                             const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                             const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_stringset var_slotNameSet_4486 = GGS_stringset::init (HERE) ;
  const GGS_optionSetDeclarationAST temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_4529 (temp_0.readProperty_mFlagList ()) ;
  while (enumerator_4529.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_slotNameSet_4486.getter_contains (enumerator_4529.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 104)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (enumerator_4529.current (HERE).readProperty_location (), GGS_string ("duplicated slot name"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 105)) ;
      }
    }
    var_slotNameSet_4486.plusPlusAssignOperation (enumerator_4529.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 107)) ;
    enumerator_4529.gotoNextObject () ;
  }
  GGS_unifiedTypeMapEntry var_optionSetType_4765 ;
  {
  const GGS_optionSetDeclarationAST temp_3 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_mOptionSetTypeName (), var_optionSetType_4765, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 110)) ;
  }
  GGS_getterMap var_getterMap_4857 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4857, inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 112)) ;
  }
  {
  const GGS_optionSetDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_string ("contains"), GGS_string::makeEmptyString (), temp_4.readProperty_mOptionSetTypeName ().readProperty_string (), GGS_string ("inOperand"), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 113)) ;
  }
  GGS_classFunctionMap var_classFunctionMap_5188 = GGS_classFunctionMap::init (HERE) ;
  const GGS_optionSetDeclarationAST temp_5 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_5236 (temp_5.readProperty_mFlagList ()) ;
  while (enumerator_5236.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_classFunctionMap_5188.getter_contains (enumerator_5236.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 126)).operator_not (SOURCE_FILE ("declaration-type-optionset.galgas4", 126)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        {
        var_classFunctionMap_5188.setter_insertKey (enumerator_5236.current (HERE), GGS__5B_functionSignatureElement_5D_::init (HERE), GGS_bool (false), var_optionSetType_4765, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 127)) ;
        }
      }
    }
    enumerator_5236.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_5568 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_5625 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_optionSetDeclarationAST temp_7 = this ;
  var_initializerMap_5568.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_5625, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 139)), temp_7.readProperty_mOptionSetTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_5625, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 138)) ;
  }
  GGS_setterMap var_setterMap_5863 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_5906 = GGS_instanceMethodMap::init (HERE) ;
  {
  const GGS_optionSetDeclarationAST temp_8 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_8.readProperty_mOptionSetTypeName (), GGS_bool (false), var_initializerMap_5568, var_getterMap_4857, var_setterMap_5863, var_instanceMethodMap_5906, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 146)) ;
  }
  GGS_typeFeatures var_features_6387 = GGS_typeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 162)).operator_or (GGS_typeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 162)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 162)).operator_or (GGS_typeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 162)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 162)).operator_or (GGS_typeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 163)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 162)).operator_or (GGS_typeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 164)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 163)).operator_or (GGS_typeFeatures::class_func_andAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 165)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 164)).operator_or (GGS_typeFeatures::class_func_orAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 166)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 165)).operator_or (GGS_typeFeatures::class_func_xorAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 167)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 166)).operator_or (GGS_typeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 168)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 167)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-optionset.galgas4", 169)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 168)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_optionSetDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isEquatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      var_features_6387.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optionset.galgas4", 171)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 171)) ;
    }
  }
  {
  const GGS_optionSetDeclarationAST temp_11 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_11.readProperty_mOptionSetTypeName (), var_features_6387, GGS_bool (true), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 173)) ;
  }
  const GGS_optionSetDeclarationAST temp_12 = this ;
  const GGS_optionSetDeclarationAST temp_13 = this ;
  const GGS_optionSetDeclarationAST temp_14 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_7079 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_12.readProperty_mOptionSetTypeName (), temp_13.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 186)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optionset.galgas4", 187)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_5568, var_classFunctionMap_5188, var_getterMap_4857, var_setterMap_5863, var_instanceMethodMap_5906, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 198)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_6387, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 204)), GGS_string ("optionset-").add_operation (temp_14.readProperty_mOptionSetTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 205)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optionset.galgas4", 206)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_7079.readProperty_typeName (), var_typeDefinition_7079, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 208)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                            GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                            const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                            const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                            GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                            const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                            GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_optionSetDeclarationAST temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::greaterThan, temp_1.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 221)).objectCompare (GGS_u_33__32_ (uint32_t (64U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_optionSetDeclarationAST temp_2 = this ;
      GGS_location var_s_8825 = temp_2.readProperty_mFlagList ().readSubscript__3F_ (GGS_u_33__32_ (uint32_t (64U)), inCompiler COMMA_HERE).readProperty_location () ;
      const GGS_optionSetDeclarationAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (var_s_8825, GGS_string ("max flags count is 64 (here: ").add_operation (temp_3.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 223)).getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 223)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 223)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 223)), fixItArray4  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 223)) ;
    }
  }
  const GGS_optionSetDeclarationAST temp_5 = this ;
  GGS_lstring var_optionSetNameForUsefulness_8972 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_mOptionSetTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 226)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_optionSetNameForUsefulness_8972, var_optionSetNameForUsefulness_8972, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 227)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_optionSetDeclarationAST temp_7 = this ;
    test_6 = temp_7.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_optionSetNameForUsefulness_8972  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 229)) ;
    }
  }
  const GGS_optionSetDeclarationAST temp_8 = this ;
  GGS_lstring var_initializerNameForUsefulness_9327 = function_initializerNameForUsefulEntitiesGraph (temp_8.readProperty_mOptionSetTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 234)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 232)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_9327, var_initializerNameForUsefulness_9327, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 236)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_optionSetDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_9327  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 238)) ;
    }
  }
  const GGS_optionSetDeclarationAST temp_11 = this ;
  const GGS_optionSetDeclarationAST temp_12 = this ;
  const GGS_optionSetDeclarationAST temp_13 = this ;
  const GGS_optionSetDeclarationAST temp_14 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_optionSetTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_string ("optionset ").add_operation (temp_11.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 242)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_12.readProperty_mOptionSetTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 243)), temp_13.readProperty_mFlagList (), temp_14.readProperty_isEquatable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 241)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                    GGS_string & outArgument_outHeader,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionSetTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_10656 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 265)) ;
  outArgument_outHeader = function_optionSetTypeHeader_31_ (var_selfTypeDefinition_10656.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_10656.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 268)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 266)) ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (var_selfTypeDefinition_10656.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 271)), var_selfTypeDefinition_10656.readProperty_initializerMap (), var_selfTypeDefinition_10656.readProperty_classFunctionMap (), var_selfTypeDefinition_10656.readProperty_getterMap (), var_selfTypeDefinition_10656.readProperty_setterMap (), var_selfTypeDefinition_10656.readProperty_instanceMethodMap (), var_selfTypeDefinition_10656.readProperty_classMethodMap (), var_selfTypeDefinition_10656.readProperty_readSubscriptMap (), var_selfTypeDefinition_10656.readProperty_writeSubscriptMap (), var_selfTypeDefinition_10656.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_10656.readProperty_features (), var_selfTypeDefinition_10656.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_10656.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 270)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 270)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                           GGS_stringset & ioArgument_ioInclusionSet,
                                                                           GGS_string & outArgument_outImplementation,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionSetTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 292)) ;
  const GGS_optionSetTypeForGeneration temp_1 = this ;
  const GGS_optionSetTypeForGeneration temp_2 = this ;
  const GGS_optionSetTypeForGeneration temp_3 = this ;
  const GGS_optionSetTypeForGeneration temp_4 = this ;
  const GGS_optionSetTypeForGeneration temp_5 = this ;
  outArgument_outImplementation = function_optionSetTypeSpecificImplementation (extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 294)).readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 295)), temp_3.readProperty_mFlagList (), GGS_bigint::bigintFromU64 (1UL).left_shift_operation (temp_4.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 297)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 297)).subtract_operation (GGS_bigint::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 297)), temp_5.readProperty_equatable (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 293)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function optionSetTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_optionSetTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                             const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: optionset @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 312)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Properties\n  private: uint64_t mFlags ;\n  private: bool mIsValid ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Private constructor\n  private: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const uint64_t inFlags) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function optionSetTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_optionSetTypeSpecificImplementation (const GGS_string &,
                                                         const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                         const GGS__5B_lstring_5D_ & constinArgument_SLOT_5F_LIST,
                                                         const GGS_bigint & constinArgument_FULL_5F_SET,
                                                         const GGS_bool & constinArgument_EQUATABLE,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmFlags (0),\nmIsValid (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const uint64_t inFlags) :\nmFlags (inFlags),\nmIsValid (true) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (UNUSED_LOCATION_ARGS) {\n  return GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (0) ;\n}\n\n") ;
  UpEnumerator__5B_lstring_5D_ enumerator_14424 (constinArgument_SLOT_5F_LIST) ;
  GGS_u_33__32_ index_14410 (uint32_t (0)) ;
  while (enumerator_14424.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_14424.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 364)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (uint64_t (1) << ") ;
  str0.plusAssignOperation (index_14410.getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 365)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n}\n\n") ;
    enumerator_14424.gotoNextObject () ;
    index_14410.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 361)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_EQUATABLE.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n   ComparisonResult result = ComparisonResult::invalid ;\n   if (mIsValid && inOperand.mIsValid) {\n     result = ComparisonResult::operandEqual ;\n     if (mFlags < inOperand.mFlags) {\n       result = ComparisonResult::firstOperandLowerThanSecond ;\n     }else if (mFlags > inOperand.mFlags) {\n       result = ComparisonResult::firstOperandGreaterThanSecond ;\n     }\n   }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    bool first = true ;\n    s = \"[\" ;\n") ;
  UpEnumerator__5B_lstring_5D_ enumerator_15698 (constinArgument_SLOT_5F_LIST) ;
  GGS_u_33__32_ index_15684 (uint32_t (0)) ;
  while (enumerator_15698.hasCurrentObject ()) {
  str0.appendCString ("    if ((mFlags & (uint64_t (1) << ") ;
  str0.plusAssignOperation (index_15684.getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 397)), inCompiler COMMA_HERE) ;
  str0.appendCString (")) != 0) {\n      if (first) {\n        first = false ;\n      }else{\n        s.appendCString (\", \") ;\n      }\n      s.appendCString (\"") ;
  str0.plusAssignOperation (enumerator_15698.current (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\") ;\n    }\n\n") ;
    enumerator_15698.gotoNextObject () ;
    index_15684.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 396)) ;
  }
  str0.appendCString ("    s.appendCString (\"]\") ;\n  }\n  return GGS_string (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_contains (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_bool result ;\n  if (isValid () && inOperand.isValid ()) {\n    result = GGS_bool ((mFlags & inOperand.mFlags) != 0) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::andAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags &= inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::orAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags |= inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::xorAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags ^= inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::minusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n          ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n          ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags &= ~ inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_or (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n                                      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags | inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_and (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n                                      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags & inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_xor (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n                                      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags ^ inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::subtract_operation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand,\n                 ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n                 ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags & ~ inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_tilde (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (uint64_t (") ;
  str0.plusAssignOperation (constinArgument_FULL_5F_SET.getter_hexString (SOURCE_FILE ("declaration-type-optionset.galgas4", 512)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ^ mFlags) ;\n  }\n  return result ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @graphDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_graphDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_graphDeclarationAST temp_0 = this ;
  result = GGS_string ("graph @").add_operation (temp_0.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 96)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                               GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                               GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                               GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                               GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                               GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                               GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationAST temp_0 = this ;
  const GGS_graphDeclarationAST temp_1 = this ;
  GGS_lstring var_key_4767 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 109)), temp_1.readProperty_mGraphTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_graphDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4767, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 110)) ;
  }
  const GGS_graphDeclarationAST temp_3 = this ;
  const GGS_graphDeclarationAST temp_4 = this ;
  GGS_lstring var_arrayTypeKey_4904 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_3.readProperty_mAssociatedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 111)), temp_4.readProperty_mAssociatedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4767, var_arrayTypeKey_4904 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 112)) ;
  }
  GGS_lstring var_lstringArrayTypeName_5090 = function_makeArrayTypeLName (GGS_string ("lstring").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 113)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 113)) ;
  GGS_lstring var_lstringArrayTypeKey_5160 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (var_lstringArrayTypeName_5090.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 114)), var_lstringArrayTypeName_5090.readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4767, var_lstringArrayTypeKey_5160 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 115)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                         const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                         const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                         const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                         const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                         GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_stringTypeEntry_6147 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("string"), var_stringTypeEntry_6147, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 128)) ;
  }
  GGS_unifiedTypeMapEntry var_lstringTypeEntry_6265 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("lstring"), var_lstringTypeEntry_6265, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 130)) ;
  }
  {
  const GGS_graphDeclarationAST temp_0 = this ;
  GGS_unifiedTypeMapEntry joker_6356 ; // Joker input parameter
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_mGraphTypeName (), joker_6356, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 132)) ;
  }
  GGS_unifiedTypeMapEntry var_associatedArrayType_6480 ;
  {
  const GGS_graphDeclarationAST temp_1 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_1.readProperty_mAssociatedArrayTypeName (), var_associatedArrayType_6480, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 134)) ;
  }
  GGS_unifiedTypeMapEntry var_associatedElementType_6625 ;
  {
  const GGS_graphDeclarationAST temp_2 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_mAssociatedElementTypeName (), var_associatedElementType_6625, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 136)) ;
  }
  GGS_unifiedTypeMapEntry var_lstringArrayTypeEntry_6781 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_string ("lstring").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 138)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 138)).readProperty_string (), var_lstringArrayTypeEntry_6781, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 138)) ;
  }
  GGS_getterMap var_getterMap_6873 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_6873, inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 140)) ;
  }
  GGS_setterMap var_setterMap_6904 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_6947 = GGS_instanceMethodMap::init (HERE) ;
  GGS__5B_formalParameterSignatureElement_5D_ var_formalParameterList_7042 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 146)), var_associatedArrayType_6480, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 148)), GGS_string ("outSortedInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 145)) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 152)), var_lstringArrayTypeEntry_6781, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 154)), GGS_string ("outSortedLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 151)) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 158)), var_associatedArrayType_6480, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 160)), GGS_string ("outUnsortedInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 157)) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 164)), var_lstringArrayTypeEntry_6781, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 166)), GGS_string ("outUnsortedLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 163)) ;
  {
  var_instanceMethodMap_6947.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("topologicalSort"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 170)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 171)), var_formalParameterList_7042, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 173)), GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 175)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 169)) ;
  }
  {
  var_instanceMethodMap_6947.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("depthFirstTopologicalSort"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 178)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 179)), var_formalParameterList_7042, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 181)), GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 183)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 177)) ;
  }
  var_formalParameterList_7042 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 188)), var_associatedArrayType_6480, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 190)), GGS_string ("outInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 187)) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 194)), var_lstringArrayTypeEntry_6781, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 196)), GGS_string ("outLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 193)) ;
  {
  var_instanceMethodMap_6947.setter_insertKey (GGS_string ("circularities").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 200)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 201)), var_formalParameterList_7042, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 203)), GGS_bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 199)) ;
  }
  {
  var_instanceMethodMap_6947.setter_insertKey (GGS_string ("nodesWithNoSuccessor").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 208)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 209)), var_formalParameterList_7042, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 211)), GGS_bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 207)) ;
  }
  {
  var_instanceMethodMap_6947.setter_insertKey (GGS_string ("nodesWithNoPredecessor").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 216)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 217)), var_formalParameterList_7042, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 219)), GGS_bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 221)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 215)) ;
  }
  {
  const GGS_graphDeclarationAST temp_3 = this ;
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("nodeList"), temp_3.readProperty_mAssociatedArrayTypeName ().readProperty_string (), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 224)) ;
  }
  {
  const GGS_graphDeclarationAST temp_4 = this ;
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("reversedGraph"), temp_4.readProperty_mGraphTypeName ().readProperty_string (), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 232)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("undefinedNodeCount"), GGS_string ("u32"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 240)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("undefinedNodeKeyList"), GGS_string ("[string]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 248)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("undefinedNodeReferenceList"), GGS_string ("[lstring]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 256)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("graphviz"), GGS_string ("string"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 264)) ;
  }
  {
  routine_enterInheritedGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("isNodeDefined"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 272)) ;
  }
  {
  routine_enterInheritedGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("locationForKey"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("location"), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 282)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("keyList"), GGS_string ("[string]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 292)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("lkeyList"), GGS_string ("[lstring]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 300)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("edges"), GGS_string ("[stringString]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 308)) ;
  }
  {
  const GGS_graphDeclarationAST temp_5 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("subgraphFromNodes"), GGS_string::makeEmptyString (), GGS_string ("[lstring]"), GGS_string ("inStartNodeLStringList"), GGS_string::makeEmptyString (), GGS_string ("stringset"), GGS_string ("inNodesToExclude"), temp_5.readProperty_mGraphTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 316)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6873, ioArgument_ioTypeMap, GGS_string ("accessibleNodesFrom"), GGS_string::makeEmptyString (), GGS_string ("[lstring]"), GGS_string ("inStartNodeStringList"), GGS_string::makeEmptyString (), GGS_string ("stringset"), GGS_string ("inNodesToExclude"), GGS_string ("[lstring]"), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 330)) ;
  }
  var_formalParameterList_7042 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 342)), var_lstringTypeEntry_6265, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 344)), GGS_string ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 341)) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 348)), var_associatedElementType_6625, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 350)), GGS_string ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 347)) ;
  const GGS_graphDeclarationAST temp_6 = this ;
  UpEnumerator__5B_graphInsertModifier_5D_ enumerator_13055 (temp_6.readProperty_mInsertModifierList ()) ;
  while (enumerator_13055.hasCurrentObject ()) {
    {
    var_setterMap_6904.setter_insertOrReplace (enumerator_13055.current (HERE).readProperty_mInsertModifierName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 356)), var_formalParameterList_7042, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 359)) COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 354)) ;
    }
    enumerator_13055.gotoNextObject () ;
  }
  {
  var_setterMap_6904.setter_insertKey (GGS_string ("removeEdgesToDominators").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 364)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 365)), GGS__5B_formalParameterSignatureElement_5D_::init (HERE), GGS_bool (false), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 368)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 363)) ;
  }
  var_formalParameterList_7042 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 372)), var_stringTypeEntry_6147, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 372)), GGS_string ("inNodeName"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 372)) ;
  {
  var_setterMap_6904.setter_insertKey (GGS_string ("removeEdgesToNode").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 374)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 375)), var_formalParameterList_7042, GGS_bool (true), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 378)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 373)) ;
  }
  var_formalParameterList_7042 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string ("from").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 382)), var_lstringTypeEntry_6265, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 382)), GGS_string ("inSourceNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 382)) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string ("to").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 383)), var_lstringTypeEntry_6265, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 383)), GGS_string ("inTargetNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 383)) ;
  {
  var_setterMap_6904.setter_insertKey (GGS_string ("addEdge").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 385)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 386)), var_formalParameterList_7042, GGS_bool (false), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 389)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 384)) ;
  }
  var_formalParameterList_7042 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7042.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 394)), var_lstringTypeEntry_6265, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 396)), GGS_string ("inNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 393)) ;
  {
  var_setterMap_6904.setter_insertKey (GGS_string ("noteNode").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 400)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 401)), var_formalParameterList_7042, GGS_bool (false), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 404)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 399)) ;
  }
  GGS_initializerMap var_initializerMap_14776 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_constructorPropertyTypeList_14833 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_graphDeclarationAST temp_7 = this ;
  var_initializerMap_14776.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_constructorPropertyTypeList_14833, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 410)), temp_7.readProperty_mGraphTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_constructorPropertyTypeList_14833, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 409)) ;
  }
  {
  const GGS_graphDeclarationAST temp_8 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_8.readProperty_mGraphTypeName (), GGS_bool (false), var_initializerMap_14776, var_getterMap_6873, var_setterMap_6904, var_instanceMethodMap_6947, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 415)) ;
  }
  GGS_typeFeatures var_features_15513 = GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-graph.galgas4", 430)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-graph.galgas4", 431)) COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 430)) ;
  {
  const GGS_graphDeclarationAST temp_9 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_9.readProperty_mGraphTypeName (), var_features_15513, GGS_bool (false), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 432)) ;
  }
  const GGS_graphDeclarationAST temp_10 = this ;
  const GGS_graphDeclarationAST temp_11 = this ;
  const GGS_graphDeclarationAST temp_12 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_15839 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_10.readProperty_mGraphTypeName (), temp_11.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 445)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-graph.galgas4", 446)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_14776, GGS_classFunctionMap::init (HERE), var_getterMap_6873, var_setterMap_6904, var_instanceMethodMap_6947, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 457)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_15513, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 463)), GGS_string ("graph-").add_operation (temp_12.readProperty_mGraphTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 464)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 464)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-graph.galgas4", 465)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_15839.readProperty_typeName (), var_typeDefinition_15839, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 467)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                        const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                        GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_17514 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mGraphTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 480)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_17514, var_nameForUsefulness_17514, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 481)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_graphDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_17514  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 483)) ;
    }
  }
  const GGS_graphDeclarationAST temp_3 = this ;
  GGS_lstring var_associatedTypeNameForUsefulness_17762 = function_typeNameForUsefulEntitiesGraph (temp_3.readProperty_mAssociatedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 485)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_17514, var_associatedTypeNameForUsefulness_17762 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 486)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_graphDeclarationAST temp_5 = this ;
    test_4 = temp_5.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_associatedTypeNameForUsefulness_17762  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 488)) ;
    }
  }
  const GGS_graphDeclarationAST temp_6 = this ;
  GGS_lstring var_initializerNameForUsefulness_18141 = function_initializerNameForUsefulEntitiesGraph (temp_6.readProperty_mGraphTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 493)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 491)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_18141, var_initializerNameForUsefulness_18141, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 495)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_graphDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_18141  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 497)) ;
    }
  }
  const GGS_graphDeclarationAST temp_9 = this ;
  GGS_unifiedTypeMapEntry var_graphTypeEntry_18518 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_9.readProperty_mGraphTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 500)) ;
  const GGS_graphDeclarationAST temp_10 = this ;
  GGS_unifiedTypeMapEntry var_associatedArrayType_18595 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mAssociatedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 501)) ;
  const GGS_graphDeclarationAST temp_11 = this ;
  GGS_unifiedTypeMapEntry var_associatedListElementTypeEntry_18687 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_11.readProperty_mAssociatedElementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 502)) ;
  GGS_unifiedTypeMapEntry var_lstringArrayTypeEntry_18792 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_string ("lstring").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 503)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 503)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 503)) ;
  GGS_unifiedTypeMapEntry var_stringArrayTypeEntry_18895 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_string ("string").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 504)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 504)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 504)) ;
  GGS_stringset temp_12 = GGS_stringset::init (SOURCE_FILE ("declaration-type-graph.galgas4", 506)) ;
  temp_12.plusPlusAssignOperation (GGS_string ("noteNode")  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 506)) ;
  temp_12.plusPlusAssignOperation (GGS_string ("addArc")  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 506)) ;
  GGS_stringset var_reservedModifierNames_19038 = temp_12 ;
  const GGS_graphDeclarationAST temp_13 = this ;
  UpEnumerator__5B_graphInsertModifier_5D_ enumerator_19114 (temp_13.readProperty_mInsertModifierList ()) ;
  while (enumerator_19114.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = var_reservedModifierNames_19038.getter_contains (enumerator_19114.current (HERE).readProperty_mInsertModifierName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 508)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_19114.current (HERE).readProperty_mInsertModifierName ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_19114.current (HERE).readProperty_mInsertModifierName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 510)).add_operation (GGS_string ("' mutating proc name is reserved for a graph type"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 510)), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 509)) ;
      }
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_19114.current (HERE).readProperty_mInsertErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 512)) ;
    }
    enumerator_19114.gotoNextObject () ;
  }
  const GGS_graphDeclarationAST temp_16 = this ;
  const GGS_graphDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_graphDeclarationForGeneration::init_21_infoMessage_21__21__21__21__21__21_ (GGS_string ("graph ").add_operation (temp_16.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 516)), var_graphTypeEntry_18518, var_associatedArrayType_18595, var_associatedListElementTypeEntry_18687, var_lstringArrayTypeEntry_18792, var_stringArrayTypeEntry_18895, temp_17.readProperty_mInsertModifierList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 515)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                       GGS_string & outArgument_outHeader,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_20714 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 545)) ;
  const GGS_graphDeclarationForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_mAssociatedArrayTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 546)) ;
  const GGS_graphDeclarationForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_2.readProperty_mLStringArrayType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 547)) ;
  const GGS_graphDeclarationForGeneration temp_3 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_3.readProperty_mStringArrayType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 548)) ;
  const GGS_graphDeclarationForGeneration temp_4 = this ;
  const GGS_graphDeclarationForGeneration temp_5 = this ;
  const GGS_graphDeclarationForGeneration temp_6 = this ;
  const GGS_graphDeclarationForGeneration temp_7 = this ;
  const GGS_graphDeclarationForGeneration temp_8 = this ;
  outArgument_outHeader = function_graphTypeHeader_31_ (var_selfTypeDefinition_20714.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 551)), temp_5.readProperty_mAssociatedArrayTypeEntry (), temp_6.readProperty_mAssociatedElementTypeEntry (), temp_7.readProperty_mLStringArrayType (), temp_8.readProperty_mStringArrayType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 549)) ;
  const GGS_graphDeclarationForGeneration temp_9 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_9.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 558)), var_selfTypeDefinition_20714.readProperty_initializerMap (), var_selfTypeDefinition_20714.readProperty_classFunctionMap (), var_selfTypeDefinition_20714.readProperty_getterMap (), var_selfTypeDefinition_20714.readProperty_setterMap (), var_selfTypeDefinition_20714.readProperty_instanceMethodMap (), var_selfTypeDefinition_20714.readProperty_classMethodMap (), var_selfTypeDefinition_20714.readProperty_readSubscriptMap (), var_selfTypeDefinition_20714.readProperty_writeSubscriptMap (), var_selfTypeDefinition_20714.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_20714.readProperty_features (), var_selfTypeDefinition_20714.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_20714.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 557)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 557)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                              GGS_stringset & ioArgument_ioInclusionSet,
                                                                              GGS_string & outArgument_outImplementation,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 579)) ;
  const GGS_graphDeclarationForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mAssociatedArrayTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 580)) ;
  const GGS_graphDeclarationForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mAssociatedElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 581)) ;
  const GGS_graphDeclarationForGeneration temp_3 = this ;
  const GGS_graphDeclarationForGeneration temp_4 = this ;
  const GGS_graphDeclarationForGeneration temp_5 = this ;
  const GGS_graphDeclarationForGeneration temp_6 = this ;
  const GGS_graphDeclarationForGeneration temp_7 = this ;
  const GGS_graphDeclarationForGeneration temp_8 = this ;
  outArgument_outImplementation = function_graphTypeSpecificImplementation (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 583)), temp_4.readProperty_mAssociatedArrayTypeEntry (), temp_5.readProperty_mAssociatedElementTypeEntry (), temp_6.readProperty_mInsertModifierList (), temp_7.readProperty_mLStringArrayType (), temp_8.readProperty_mStringArrayType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 582)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function graphTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_graphTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                         const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                         const GGS_unifiedTypeMapEntry & constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE,
                                         const GGS_unifiedTypeMapEntry & constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE,
                                         const GGS_unifiedTypeMapEntry & constinArgument_LSTRING_5F_ARRAY_5F_TYPE,
                                         const GGS_unifiedTypeMapEntry & constinArgument_STRING_5F_ARRAY_5F_TYPE,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 607)).add_operation (GGS_string (" graph"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 607)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Private Data member\n  private: class SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mSharedGraph ;\n\n//--- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Destructor\n  public: ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- count\n  public: uint32_t count (void) const ;\n\n//--- isValid\n  public: inline bool isValid (void) const {\n    return mSharedGraph != nullptr ;\n  }\n\n//--- drop\n  public: void drop (void) ;\n\n//--- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--- Create a new list\n  protected: void makeNewEmptyGraph (LOCATION_ARGS) ;\n\n//--------------------------------- Getters\n  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;\n\n  public: class GGS_bool getter_isNodeDefined (const GGS_string & inKey COMMA_LOCATION_ARGS) const ;\n\n  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 643)), inCompiler COMMA_HERE) ;
  str0.appendCString (" getter_keyList (LOCATION_ARGS) const ;\n\n  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 645)), inCompiler COMMA_HERE) ;
  str0.appendCString (" getter_lkeyList (LOCATION_ARGS) const ;\n\n  public: class GGS_u_33__32_ getter_undefinedNodeCount (LOCATION_ARGS) const ;\n\n  public: class GGS__5B_string_5D_ getter_undefinedNodeKeyList (LOCATION_ARGS) const ;\n\n  public: class GGS_location getter_locationForKey (const GGS_string & inKey,\n                                                    Compiler * inCompiler\n                                                    COMMA_LOCATION_ARGS) const ;\n\n  public: GGS_string getter_graphviz (UNUSED_LOCATION_ARGS) const ;\n\n  public: GGS__5B_stringString_5D_ getter_edges (UNUSED_LOCATION_ARGS) const ;\n\n//--------------------------------- Setters\n  public: void setter_addEdge (const class GGS_lstring & inSourceNodeKey,\n                               const class GGS_lstring & inTargetNodeKey\n                               COMMA_LOCATION_ARGS) ;\n\n  public: void setter_removeEdgesToNode (const GGS_string & inNodeName,\n                                         Compiler * inCompiler\n                                         COMMA_LOCATION_ARGS) ;\n\n  public: void setter_removeEdgesToDominators (LOCATION_ARGS) ;\n\n//--------------------------------- Comparison\n  public: ComparisonResult objectCompare (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) const ;\n\n//--- Internal methods for handling graph\n  protected: void reversedGraphFromGraph (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inGraph\n                                          COMMA_LOCATION_ARGS) ;\n\n  protected: void subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                            const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 678)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                            const class GGS_stringset & inNodesToExclude,\n                            Compiler * inCompiler\n                            COMMA_LOCATION_ARGS) const ;\n\n\n  protected: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 684)), inCompiler COMMA_HERE) ;
  str0.appendCString (" graph (void) const ;\n\n  private: void insulateGraph (LOCATION_ARGS) ;\n\n  protected: void internalAddNode (const GGS_lstring & inKey,\n                                   const char * inErrorMessage,\n                                   const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 690)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                   Compiler * inCompiler\n                                   COMMA_LOCATION_ARGS) ;\n\n  public: void setter_noteNode (const GGS_lstring & inKey\n                                COMMA_LOCATION_ARGS) ;\n\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 697)), inCompiler COMMA_HERE) ;
  str0.appendCString (" getter_undefinedNodeReferenceList (LOCATION_ARGS) const ;\n\n  protected: void internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 699)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 700)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 701)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 702)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                           Compiler * inCompiler\n                                           COMMA_LOCATION_ARGS) const ;\n\n  protected: void internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 706)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 707)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                             COMMA_UNUSED_LOCATION_ARGS) const ;\n\n  protected: void internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 710)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 711)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList\n                                                  COMMA_LOCATION_ARGS) const ;\n\n  protected: void internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 714)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 715)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList\n                                                COMMA_LOCATION_ARGS) const ;\n\n\n  protected: void internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 719)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 720)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 721)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 722)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                                     Compiler * inCompiler\n                                                     COMMA_LOCATION_ARGS) const ;\n\n  friend class SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function graphTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_graphTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE,
                                                     const GGS__5B_graphInsertModifier_5D_ & constinArgument_INSERT_5F_MODIFIER_5F_LIST,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_LSTRING_5F_ARRAY_5F_TYPE,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_STRING_5F_ARRAY_5F_TYPE,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("'@").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 742)).add_operation (GGS_string ("' graph"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 742)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mInfPtr ;\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mSupPtr ;\n  public: int32_t mBalance ;\n  public: const String mKey ;\n  public: const uint32_t mNodeID ;\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 751)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mElement ;\n  public: GGS_location mDefinitionLocation ;\n  public: GenericUniqueArray <GGS_location> mReferenceLocationArray ;\n  public: bool mIsDefined ;\n\n//--- Constructors\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inKey,\n                                        const uint32_t inNodeID) ;\n\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode) ;\n\n  public: void accumulateNodes (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 762)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const ;\n\n//--- Destructor\n  public: ~ GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- No copy\n  private: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroMyDelete (mInfPtr) ;\n  macroMyDelete (mSupPtr) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nclass SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public SharedObject {\n//--------------------------------- Attributes\n  private: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mRoot ;\n  public: inline const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * root (void) const { return mRoot ; }\n  private: DirectedGraph mDirectedGraph ;\n  private: GenericUniqueArray <GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *> mNodeArray ;\n\n//--- Constructor\n  public: SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) ;\n\n//--- Destructor\n  public: virtual ~ SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Count\n  public: inline uint32_t allNodeCount (void) const { return (uint32_t) mNodeArray.count () ; }\n\n//--- isNodeDefined\n  public: bool isNodeDefined (const String & inKey) const ;\n\n//--- locationForKey\n  public: GGS_location locationForKey (const String & inKey,\n                                          Compiler * inCompiler\n                                          COMMA_LOCATION_ARGS) const ;\n\n//--- Internal methods\n  public: String internalDescription (void) const ;\n\n  public: void copyFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) ;\n\n  public: void copyReversedGraphFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) ;\n\n  public: int32_t graphCompare (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inOperand) const ;\n\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * findOrAddNodeForKey (const String & inKey) ;\n\n  protected: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * internalInsert (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr,\n                                          const String & inKey,\n                                          bool & ioExtension) ;\n\n  public: void internalAddNode (const GGS_lstring & inKey,\n                                const char * inErrorMessage,\n                                const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 822)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                Compiler * inCompiler\n                                COMMA_LOCATION_ARGS) ;\n\n  public: void addEdge (const String & inSourceNodeKey,\n                        const GGS_location & inSourceNodeLocation,\n                        const String & inTargetNodeKey,\n                        const GGS_location & inTargetNodeLocation) ;\n\n  public: void removeEdgesToDominators (LOCATION_ARGS) ;\n\n  public: void removeEdgesToNode (const String & inNodeName,\n                                  Compiler * inCompiler\n                                  COMMA_LOCATION_ARGS) ;\n\n  public: void internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 837)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                        GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 838)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                        GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 839)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                        GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 840)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const ;\n\n\n  public: void internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 843)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                          GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 844)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const ;\n\n  public: void internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 846)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 847)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const ;\n\n  public: void internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 849)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 850)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const ;\n\n  public: void internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 852)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 853)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 854)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 855)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const ;\n\n  public: void subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                         const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 858)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                         const GGS_stringset & inNodesToExclude,\n                         Compiler * inCompiler\n                         COMMA_LOCATION_ARGS) const ;\n\n  public: void graph (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 863)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const ;\n\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 865)), inCompiler COMMA_HERE) ;
  str0.appendCString (" keyList (void) const ;\n\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 867)), inCompiler COMMA_HERE) ;
  str0.appendCString (" lkeyList (void) const ;\n\n  public: String getter_graphviz (void) const ;\n\n  public: void edges (GGS__5B_stringString_5D_ & ioList) const ;\n\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    public: void checkGraph (LOCATION_ARGS) const ;\n  #endif\n\n//--- No copy\n  private: SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nSharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) :\nSharedObject (THERE),\nmRoot (nullptr),\nmDirectedGraph (),\nmNodeArray () {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nSharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroMyDelete (mRoot) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Copy\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode) :\nmInfPtr (nullptr),\nmSupPtr (nullptr),\nmBalance (inNode->mBalance),\nmKey (inNode->mKey),\nmNodeID (inNode->mNodeID),\nmElement (inNode->mElement),\nmDefinitionLocation (inNode->mDefinitionLocation),\nmReferenceLocationArray (),\nmIsDefined (inNode->mIsDefined) {\n  mReferenceLocationArray.setCapacity (inNode->mReferenceLocationArray.count ()) ;\n  for (int32_t i=0 ; i<inNode->mReferenceLocationArray.count () ; i++) {\n    mReferenceLocationArray.appendObject (inNode->mReferenceLocationArray (i COMMA_HERE)) ;\n  }\n  if (nullptr != inNode->mInfPtr) {\n    macroMyNew (mInfPtr, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inNode->mInfPtr)) ;\n  }\n  if (nullptr != inNode->mSupPtr) {\n    macroMyNew (mSupPtr, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inNode->mSupPtr)) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildNodeArray (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode,\n                            GenericUniqueArray <GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *> & ioNodeArray) {\n  if (nullptr != inNode) {\n    macroAssert (ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) == nullptr, \"ioNodeArray (%lld COMMA_HERE) != nullptr\", inNode->mNodeID, 0) ;\n    ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) = inNode ;\n    buildNodeArray (inNode->mInfPtr, ioNodeArray) ;\n    buildNodeArray (inNode->mSupPtr, ioNodeArray) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::copyFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) {\n  macroUniqueSharedObject (this) ;\n  if (nullptr != inSource->mRoot) {\n    macroMyNew (mRoot, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSource->mRoot)) ;\n    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;\n    buildNodeArray (mRoot, mNodeArray) ;\n    mDirectedGraph = inSource->mDirectedGraph ;\n  }\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    checkGraph (HERE) ;\n  #endif\n}\n\n//--------------------------------------------------------------------------------------------------\n\nString SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalDescription (void) const {\n  String s ;\n  const uint32_t n = mDirectedGraph.nodeCount () ;\n  s.appendUnsigned (n) ;\n  s.appendCString (\" node\") ;\n  if (n > 1) {\n    s.appendCString (\"s\") ;\n  }\n  const uint32_t edgeCount = mDirectedGraph.edgeCount () ;\n  s.appendCString (\", \") ;\n  s.appendUnsigned (edgeCount) ;\n  s.appendCString (\" edge\") ;\n  if (edgeCount > 1) {\n    s.appendCString (\"s\") ;\n  }\n  return s ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifndef DO_NOT_GENERATE_CHECKINGS\n  void SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::checkGraph (LOCATION_ARGS) const {\n    GenericUniqueArray <GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *> nodeArray (mNodeArray.count () COMMA_HERE) ;\n    nodeArray.appendObjects (mNodeArray.count (), nullptr) ;\n    buildNodeArray (mRoot, nodeArray) ;\n    macroAssertThere (nodeArray.count() == mNodeArray.count (), \"nodeArray.count() == %lld != mNodeArray.count () %lld\", nodeArray.count(), mNodeArray.count ()) ;\n    for (int32_t i=0 ; i<nodeArray.count() ; i++) {\n      macroAssertThere (nodeArray (i COMMA_HERE) == mNodeArray (i COMMA_HERE), \"nodeArray.(%lld) != mNodeArray.(%lld)\", i, i) ;\n      macroAssertThere (mDirectedGraph.isNodeDefined ((uint32_t) i), \"! mDirectedGraph.isNodeDefined (i) : %lld != 0\", i, 0) ;\n    }\n  }\n#endif\n\n//--------------------------------------------------------------------------------------------------\n//    GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmSharedGraph (nullptr) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroDetachSharedObject (mSharedGraph) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmSharedGraph (nullptr) {\n  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;\n  return * this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::makeNewEmptyGraph (LOCATION_ARGS) {\n  macroMyNew (mSharedGraph, SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (THERE)) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    s = mSharedGraph->internalDescription () ;\n  }\n  return GGS_string (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nuint32_t GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::count () const {\n  uint32_t result = 0 ;\n  if (isValid ()) {\n    result = mSharedGraph->allNodeCount () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  return GGS_u_33__32_ (count ()) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  macroDetachSharedObject (mSharedGraph) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::insulateGraph (LOCATION_ARGS) {\n  if ((mSharedGraph != nullptr) && !mSharedGraph->isUniquelyReferenced ()) {\n    SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = nullptr ;\n    macroMyNew (p, SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (THERE)) ;\n    p->copyFrom (mSharedGraph) ;\n    macroAssignSharedObject (mSharedGraph, p) ;\n    macroDetachSharedObject (p) ;\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_hasKey\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_isNodeDefined (const GGS_string & inKey\n                                                   COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = mSharedGraph->isNodeDefined (inKey.stringValue ()) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isNodeDefined (const String & inKey) const {\n  bool result = false ;\n  for (int32_t i=0 ; (i<mNodeArray.count ()) && !result ; i++) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    result = p->mIsDefined && (p->mKey == inKey) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_locationForKey\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_location GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_locationForKey (const GGS_string & inKey,\n                                                     Compiler * inCompiler\n                                                     COMMA_LOCATION_ARGS) const {\n  GGS_location result ;\n  if (isValid () && inKey.isValid ()) {\n    result = mSharedGraph->locationForKey (inKey.stringValue (), inCompiler COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_location SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::locationForKey (const String & inKey,\n                                          Compiler * inCompiler\n                                          COMMA_LOCATION_ARGS) const {\n  GGS_location result ;\n  bool found = false ;\n  bool ok = false ;\n  for (int32_t i=0 ; (i<mNodeArray.count ()) && !found ; i++) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    found = p->mKey == inKey ;\n    if (found && p->mIsDefined) {\n      ok = true ;\n      result = p->mDefinitionLocation ;\n    }\n  }\n  if (!ok) {\n    inCompiler->emitSemanticError (\n      GGS_location (),\n      String (\"graph locationForKey: node '\") + inKey + String (\"' is undefined\"),\n      GenericArray <FixItDescription> ()\n      COMMA_THERE\n    ) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_keyList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1153)), inCompiler COMMA_HERE) ;
  str0.appendCString (" SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::keyList (void) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1154)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1154)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {\n    result.plusPlusAssignOperation (mNodeArray (i COMMA_HERE)->mKey COMMA_HERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1163)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keyList (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1164)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result = mSharedGraph->keyList () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_lkeyList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1179)), inCompiler COMMA_HERE) ;
  str0.appendCString (" SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::lkeyList (void) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1180)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1180)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    GGS_location loc = p->mDefinitionLocation ;\n    if (! loc.isValid ()) {\n      loc = GGS_location::class_func_nowhere (HERE) ;\n    }\n    result.plusPlusAssignOperation (GGS_lstring (p->mKey, loc) COMMA_HERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1194)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_lkeyList (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1195)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result = mSharedGraph->lkeyList () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark internalFindNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * findNode (const String & inKey,\n                                   const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode) {\n  const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * result = nullptr ;\n  while ((nullptr != inNode) && (result == nullptr)) {\n    const int32_t r = inKey.compare (inNode->mKey) ;\n    if (r < 0) {\n      inNode = inNode->mInfPtr ;\n    }else if (r > 0) {\n      inNode = inNode->mSupPtr ;\n    }else{\n      result = inNode ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark graph\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::accumulateNodes (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1234)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const {\n  outNodeList.plusPlusAssignOperation (mElement COMMA_HERE) ;\n  if (mInfPtr != nullptr) {\n    mInfPtr->accumulateNodes (outNodeList) ;\n  }\n  if (mSupPtr != nullptr) {\n    mSupPtr->accumulateNodes (outNodeList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::graph (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1246)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const {\n  if (mRoot != nullptr) {\n    mRoot->accumulateNodes (outNodeList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1254)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::graph (void) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1255)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    mSharedGraph->graph (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark subGraph\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                            const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1271)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                            const GGS_stringset & inNodesToExclude,\n                            Compiler * inCompiler\n                            COMMA_LOCATION_ARGS) const {\n//--- Build start node set\n  UInt32Set startNodeSet ;\n  UpEnumerator_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1277)), inCompiler COMMA_HERE) ;
  str0.appendCString (" enumerator1 (inStartNodes) ;\n  while (enumerator1.hasCurrentObject ()) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = findNode (enumerator1.current (THERE).mProperty_string.stringValue(), root()) ;\n    if (nullptr == nodePtr) {\n      String message (\"subgraphFromNodes: '\") ;\n      message.appendString (enumerator1.current (THERE).mProperty_string.stringValue()) ;\n      message.appendCString (\"' is not a declared node, cannot start from it\") ;\n      inCompiler->emitSemanticError (\n        enumerator1.current (THERE).mProperty_location,\n        message,\n        GenericArray <FixItDescription> ()\n        COMMA_THERE\n      ) ;\n    }else{\n      startNodeSet.add (nodePtr->mNodeID) ;\n    }\n    enumerator1.gotoNextObject () ;\n  }\n//--- Build node to exclude set\n  UInt32Set nodesToExcludeSet ;\n  UpEnumerator_stringset enumerator2 (inNodesToExclude) ;\n  while (enumerator2.hasCurrentObject ()) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = findNode (enumerator2.current_key (THERE).stringValue(), root()) ;\n    if (nullptr == nodePtr) {\n      String message (\"subgraphFromNodes: '\") ;\n      message.appendString (enumerator2.current_key (THERE).stringValue()) ;\n      message.appendCString (\"' is not a declared node, cannot be excluded\") ;\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      nodesToExcludeSet.add (nodePtr->mNodeID) ;\n    }\n    enumerator2.gotoNextObject () ;\n  }\n//--- Build sub graph\n  const DirectedGraph theSubGraph = mDirectedGraph.subGraphFromNodes (\n    startNodeSet,\n    nodesToExcludeSet\n  ) ;\n//--- Enter nodes\n  GenericUniqueArray <uint32_t> nodeArray ; theSubGraph.getNodeValueArray (nodeArray) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_THERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_string = nodePtr->mKey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    outResultingGraph.internalAddNode (\n      lkey,\n      \"subgraphFromNodes Internal error\",\n      nodePtr->mElement,\n      inCompiler\n      COMMA_THERE\n    ) ;\n  }\n//--- Enter edges\n  GenericUniqueArray <GraphEdge> edgeArray ; theSubGraph.getEdges (edgeArray) ;\n  for (int32_t i=0 ; i<edgeArray.count () ; i++) {\n    const uint32_t sourceNodeIndex = edgeArray (i COMMA_HERE).mSource ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * sourceNodePtr = mNodeArray ((int32_t) sourceNodeIndex COMMA_THERE) ;\n    GGS_lstring source ;\n    source.mProperty_string = sourceNodePtr->mKey ;\n    source.mProperty_location = sourceNodePtr->mDefinitionLocation ;\n    const uint32_t targetNodeIndex = edgeArray (i COMMA_HERE).mTarget ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * targetNodePtr = mNodeArray ((int32_t) targetNodeIndex COMMA_THERE) ;\n    GGS_lstring target ;\n    target.mProperty_string = targetNodePtr->mKey ;\n    target.mProperty_location = targetNodePtr->mDefinitionLocation ;\n    outResultingGraph.setter_addEdge (source, target COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                                const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1351)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                                const GGS_stringset & inNodesToExclude,\n                                Compiler * inCompiler\n                                COMMA_LOCATION_ARGS) const {\n  if (isValid () && inStartNodes.isValid () && inNodesToExclude.isValid ()) {\n    outResultingGraph.makeNewEmptyGraph (THERE) ;\n    mSharedGraph->subGraph (\n      outResultingGraph,\n      inStartNodes,\n      inNodesToExclude,\n      inCompiler\n      COMMA_THERE\n    ) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Reversed Graph\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::copyReversedGraphFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) {\n  macroUniqueSharedObject (this) ;\n  if (nullptr != inSource->mRoot) {\n    macroMyNew (mRoot, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSource->mRoot)) ;\n    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;\n    buildNodeArray (mRoot, mNodeArray) ;\n    mDirectedGraph = inSource->mDirectedGraph.reversedGraph () ;\n  }\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    checkGraph (HERE) ;\n  #endif\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::reversedGraphFromGraph (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inGraph\n                                              COMMA_LOCATION_ARGS) {\n  macroDetachSharedObject (mSharedGraph) ;\n  if (inGraph.isValid ()) {\n    macroMyNew (mSharedGraph, SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (THERE)) ;\n    mSharedGraph->copyReversedGraphFrom (inGraph.mSharedGraph) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Object Compare\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nint32_t SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::graphCompare (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inOperand) const {\n  const int32_t r = int32_t (allNodeCount ()) - int32_t (inOperand->allNodeCount ()) ;\n  return r ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::objectCompare (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    const int32_t r = mSharedGraph->graphCompare (inOperand.mSharedGraph) ;\n    if (r < 0) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (r > 0) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Node Insertion\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void rotateLeft (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * b = ioRootPtr->mSupPtr ;\n  ioRootPtr->mSupPtr = b->mInfPtr ;\n  b->mInfPtr = ioRootPtr;\n\n  if (b->mBalance >= 0) {\n    ioRootPtr->mBalance += 1 ;\n  }else{\n    ioRootPtr->mBalance += 1 - b->mBalance ;\n  }\n\n  if (ioRootPtr->mBalance > 0) {\n    b->mBalance += ioRootPtr->mBalance + 1 ;\n  }else{\n    b->mBalance += 1 ;\n  }\n  ioRootPtr = b ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void rotateRight (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * b = ioRootPtr->mInfPtr ;\n  ioRootPtr->mInfPtr = b->mSupPtr ;\n  b->mSupPtr = ioRootPtr ;\n\n  if (b->mBalance > 0) {\n    ioRootPtr->mBalance += -b->mBalance - 1 ;\n  }else{\n    ioRootPtr->mBalance -= 1 ;\n  }\n  if (ioRootPtr->mBalance >= 0) {\n    b->mBalance -= 1 ;\n  }else{\n    b->mBalance += ioRootPtr->mBalance - 1 ;\n  }\n  ioRootPtr = b ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inKey,\n                                                            const uint32_t inNodeID) :\nmInfPtr (nullptr),\nmSupPtr (nullptr),\nmBalance (0),\nmKey (inKey),\nmNodeID (inNodeID),\nmElement (),\nmDefinitionLocation (),\nmReferenceLocationArray (),\nmIsDefined (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalInsert (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr,\n                                         const String & inKey,\n                                         bool & ioExtension) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * matchingEntry = nullptr ;\n  if (ioRootPtr == nullptr) {\n    macroMyNew (ioRootPtr, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inKey, (uint32_t) mNodeArray.count ())) ;\n    mDirectedGraph.addNode ((uint32_t) mNodeArray.count ()) ;\n    mNodeArray.appendObject (ioRootPtr) ;\n    ioExtension = true ;\n    matchingEntry = ioRootPtr ;\n  }else{\n    macroValidPointer (ioRootPtr) ;\n    const int32_t comparaison = ioRootPtr->mKey.compare (inKey) ;\n    if (comparaison > 0) {\n      matchingEntry = internalInsert (ioRootPtr->mInfPtr, inKey, ioExtension) ;\n      if (ioExtension) {\n        ioRootPtr->mBalance += 1 ;\n        if (ioRootPtr->mBalance == 0) {\n          ioExtension = false;\n        }else if (ioRootPtr->mBalance == 2) {\n          if (ioRootPtr->mInfPtr->mBalance == -1) {\n            rotateLeft (ioRootPtr->mInfPtr) ;\n          }\n          rotateRight (ioRootPtr) ;\n          ioExtension = false;\n        }\n      }\n    }else if (comparaison < 0) {\n      matchingEntry = internalInsert (ioRootPtr->mSupPtr, inKey, ioExtension) ;\n      if (ioExtension) {\n        ioRootPtr->mBalance-- ;\n        if (ioRootPtr->mBalance == 0) {\n          ioExtension = false ;\n        }else if (ioRootPtr->mBalance == -2) {\n          if (ioRootPtr->mSupPtr->mBalance == 1) {\n            rotateRight (ioRootPtr->mSupPtr) ;\n          }\n          rotateLeft (ioRootPtr) ;\n          ioExtension = false;\n        }\n      }\n    }else{ // Entry already exists\n      matchingEntry = ioRootPtr ;\n      ioExtension = false ;\n    }\n  }\n  return matchingEntry ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark internalAddNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::findOrAddNodeForKey (const String & inKey) {\n  bool extension = false ; // Unused here\n  return internalInsert (mRoot, inKey, extension) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalAddNode (const GGS_lstring & inKey,\n                                   const char * inErrorMessage,\n                                   const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1559)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                   Compiler * inCompiler\n                                   COMMA_LOCATION_ARGS) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = findOrAddNodeForKey (inKey.mProperty_string.stringValue ()) ;\n  if (!node->mIsDefined) { // Node exists, but is undefined\n    node->mElement = inElement ;\n    node->mDefinitionLocation = inKey.mProperty_location ;\n    node->mIsDefined = true ;\n  }else{ // Error : node redefinition\n    GGS_lstring existingKey ;\n    existingKey.mProperty_location = node->mDefinitionLocation ;\n    existingKey.mProperty_string = GGS_string (node->mKey) ;\n    inCompiler->semanticErrorWith_K_L_message (existingKey, inErrorMessage, inKey.mProperty_location COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalAddNode (const GGS_lstring & inKey,\n                                       const char * inErrorMessage,\n                                       const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1579)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                       Compiler * inCompiler\n                                       COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid () && inElement.isValid ()) {\n    insulateGraph (THERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->internalAddNode (inKey, inErrorMessage, inElement, inCompiler COMMA_THERE) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark modifier noteNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_noteNode (const GGS_lstring & inKey\n                                       COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    insulateGraph (THERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = (nullptr == mSharedGraph)\n      ? nullptr\n      : mSharedGraph->findOrAddNodeForKey (inKey.mProperty_string.stringValue ())\n    ;\n    if (nullptr != node) {\n      node->mReferenceLocationArray.appendObject (inKey.mProperty_location) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier addEdge\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::addEdge (const String & inSourceNodeKey,\n                           const GGS_location & inSourceNodeLocation,\n                           const String & inTargetNodeKey,\n                           const GGS_location & inTargetNodeLocation) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * sourceNode = findOrAddNodeForKey (inSourceNodeKey) ;\n  macroValidPointer (sourceNode) ;\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * targetNode = findOrAddNodeForKey (inTargetNodeKey) ;\n  macroValidPointer (targetNode) ;\n  sourceNode->mReferenceLocationArray.appendObject (inSourceNodeLocation) ;\n  targetNode->mReferenceLocationArray.appendObject (inTargetNodeLocation) ;\n  mDirectedGraph.addEdge (sourceNode->mNodeID, targetNode->mNodeID) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_addEdge (const GGS_lstring & inSourceNodeKey,\n                                      const GGS_lstring & inTargetNodeKey\n                                      COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inSourceNodeKey.isValid () && inTargetNodeKey.isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->addEdge (inSourceNodeKey.mProperty_string.stringValue (),\n                             inSourceNodeKey.mProperty_location,\n                             inTargetNodeKey.mProperty_string.stringValue (),\n                             inTargetNodeKey.mProperty_location) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Output graphviz text\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nString SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_graphviz (void) const {\n  GenericUniqueArray <String> nodeNameArray ;\n  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {\n    nodeNameArray.appendObject (mNodeArray (i COMMA_HERE)->mKey) ;\n  }\n  return mDirectedGraph.graphvizString (nodeNameArray) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_graphviz (UNUSED_LOCATION_ARGS) const {\n  GGS_string result ;\n  if (isValid ()) {\n    result = GGS_string (mSharedGraph->getter_graphviz ()) ;\n  }\n  return result ;\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Output arc list\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::edges (GGS__5B_stringString_5D_ & ioList) const {\n  GenericUniqueArray <GraphEdge> edgeArray ; mDirectedGraph.getEdges (edgeArray) ;\n  for (int32_t i=0 ; i<edgeArray.count () ; i++) {\n    const GraphEdge edge = edgeArray (i COMMA_HERE) ;\n    const GGS_stringString v = GGS_stringString (\n      mNodeArray ((int32_t) edge.mSource COMMA_HERE)->mKey,\n      mNodeArray ((int32_t) edge.mTarget COMMA_HERE)->mKey\n    ) ;\n    ioList.plusPlusAssignOperation (v COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_stringString_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_edges (LOCATION_ARGS) const {\n  GGS__5B_stringString_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_stringString_5D_::init (THERE) ;\n    mSharedGraph->edges (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_undefinedNodeCount\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void countUndefinedNodeCount (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode, uint32_t & ioCount) {\n  if (nullptr != inNode) {\n    countUndefinedNodeCount (inNode->mInfPtr, ioCount) ;\n    if (! inNode->mIsDefined) {\n      ioCount += 1 ;\n    }\n    countUndefinedNodeCount (inNode->mSupPtr, ioCount) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_undefinedNodeCount (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    uint32_t undefinedNodeCount = 0 ;\n    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;\n    result = GGS_u_33__32_ (undefinedNodeCount) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_undefinedNodeKeyList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildUndefinedNodeKeyList (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode, GGS__5B_string_5D_ & ioResult) {\n  if (nullptr != inNode) {\n    buildUndefinedNodeKeyList (inNode->mInfPtr, ioResult) ;\n    if (!inNode->mIsDefined) {\n      ioResult.plusPlusAssignOperation (GGS_string (inNode->mKey) COMMA_HERE) ;\n    }\n    buildUndefinedNodeKeyList (inNode->mSupPtr, ioResult) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_string_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_undefinedNodeKeyList (LOCATION_ARGS) const {\n  GGS__5B_string_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_string_5D_::init (THERE) ;\n    buildUndefinedNodeKeyList (mSharedGraph->root (), result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Find circularities\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1787)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1788)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const {\n  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesInvolvedInCircularities (nodeArray) ;\n//--- Add nodes\n  outInfoList.removeAll () ;\n  outNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1792)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1806)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                 GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1807)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                                 COMMA_UNUSED_LOCATION_ARGS) const {\n  outNodeKeyList.drop () ;\n  if (isValid ()) {\n    mSharedGraph->internalFindCircularities (outInfoList, outNodeKeyList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Nodes with no predecessor\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1823)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1824)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const {\n  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoPredecessor (nodeArray) ;\n//--- Add nodes\n  outInfoList.removeAll () ;\n  outNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1828)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1842)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                      GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1843)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                                      COMMA_UNUSED_LOCATION_ARGS) const {\n  outNodeKeyList.drop () ;\n  if (isValid ()) {\n    mSharedGraph->internalNodesWithNoPredecessor (outInfoList, outNodeKeyList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Nodes with no successor\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1859)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1860)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const {\n  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoSuccessor (nodeArray) ;\n//--- Add nodes\n  outInfoList.removeAll () ;\n  outNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1864)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1878)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                    GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1879)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                                    COMMA_UNUSED_LOCATION_ARGS) const {\n  outNodeKeyList.drop () ;\n  if (isValid ()) {\n    mSharedGraph->internalNodesWithNoSuccessor (outInfoList, outNodeKeyList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Breath First Topological sort\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1895)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1896)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1897)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1898)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const {\n  GenericUniqueArray <uint32_t> sortedNodes ;\n  GenericUniqueArray <uint32_t> unsortedNodes ;\n  mDirectedGraph.topologicalSort (sortedNodes, unsortedNodes) ;\n//--- Add sorted nodes\n  outSortedList.removeAll () ;\n  outSortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1904)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n//--- Add unsorted nodes\n  outUnsortedList.removeAll () ;\n  outUnsortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1916)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1930)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1931)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1932)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1933)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                               Compiler * inCompiler\n                                               COMMA_LOCATION_ARGS) const {\n  outSortedNodeKeyList.drop () ;\n  outUnsortedNodeKeyList.drop () ;\n  if (isValid ()) {\n    uint32_t undefinedNodeCount = 0 ;\n    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;\n    if (0 != undefinedNodeCount) {\n      String s (\"Cannot apply graph topologicalSort: there \") ;\n      if (undefinedNodeCount > 1) {\n        s.appendCString (\"are \") ;\n        s.appendUnsigned (undefinedNodeCount) ;\n        s.appendCString (\" undefined nodes\") ;\n      }else{\n        s.appendCString (\"is 1 undefined node\") ;\n      }\n      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;\n    }else{\n      mSharedGraph->internalTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Depth First Topological sort\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1965)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1966)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1967)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1968)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const {\n  GenericUniqueArray <uint32_t> sortedNodes ;\n  GenericUniqueArray <uint32_t> unsortedNodes ;\n  mDirectedGraph.depthFirstTopologicalSort (sortedNodes, unsortedNodes) ;\n//--- Add sorted nodes\n  outSortedList.removeAll () ;\n  outSortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1974)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n//--- Add unsorted nodes\n  outUnsortedList.removeAll () ;\n  outUnsortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1986)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2000)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                         GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2001)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                         GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2002)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                         GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2003)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                                         Compiler * inCompiler\n                                                         COMMA_LOCATION_ARGS) const {\n  outSortedNodeKeyList.drop () ;\n  outUnsortedNodeKeyList.drop () ;\n  if (isValid ()) {\n    uint32_t undefinedNodeCount = 0 ;\n    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;\n    if (0 != undefinedNodeCount) {\n      String s (\"Cannot apply graph topologicalSort: there \") ;\n      if (undefinedNodeCount > 1) {\n        s.appendCString (\"are \") ;\n        s.appendUnsigned (undefinedNodeCount) ;\n        s.appendCString (\" undefined nodes\") ;\n      }else{\n        s.appendCString (\"is 1 undefined node\") ;\n      }\n      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;\n    }else{\n      mSharedGraph->internalDepthFirstTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_undefinedNodeReferenceList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildUndefinedNodeReferenceList (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2036)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & ioResult) {\n  if (nullptr != inNode) {\n    buildUndefinedNodeReferenceList (inNode->mInfPtr, ioResult) ;\n    if (!inNode->mIsDefined) {\n      GGS_lstring lkey ;\n      lkey.mProperty_string = GGS_string (inNode->mKey) ;\n      for (int32_t i=0 ; i < inNode->mReferenceLocationArray.count () ; i++) {\n        lkey.mProperty_location = inNode->mReferenceLocationArray (i COMMA_HERE) ;\n        ioResult.plusPlusAssignOperation (lkey COMMA_HERE) ;\n      }\n    }\n    buildUndefinedNodeReferenceList (inNode->mSupPtr, ioResult) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2053)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_undefinedNodeReferenceList (LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2054)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2056)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n    buildUndefinedNodeReferenceList (mSharedGraph->root (), result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier removeEdgesToNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeEdgesToNode (const GGS_string & inNodeName,\n                                                Compiler * inCompiler\n                                                COMMA_LOCATION_ARGS) {\n  if (isValid () && inNodeName.isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->removeEdgesToNode (inNodeName.stringValue (), inCompiler COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeEdgesToNode (const String & inNodeName,\n                                     Compiler * inCompiler\n                                     COMMA_LOCATION_ARGS) {\n//--- Find node\n  const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = findNode (inNodeName, mRoot) ;\n  if (nullptr == node) {\n    String s (\"graph removeEdgesToNode: node '\") ;\n    s.appendString (inNodeName) ;\n    s.appendCString (\"' does not exist\") ;\n    inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;\n  }else{\n    const uint32_t nodeIndex = node->mNodeID ;\n    mDirectedGraph.removeEdgesToNode (nodeIndex COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier removeEdgesToDominators\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeEdgesToDominators (LOCATION_ARGS) {\n  if (isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->removeEdgesToDominators (THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeEdgesToDominators (LOCATION_ARGS) {\n//--- Find start nodes\n  GenericUniqueArray <uint32_t> startNodes ; mDirectedGraph.getNodesWithNoPredecessor (startNodes) ;\n//--- Add a dummy start node for handling case where there several start nodes\n  const uint32_t dummyNodeIndex = mDirectedGraph.unusedNodeIndex () ;\n//--- Add edges from dummy node to start nodes\n  for (int32_t i=0 ; i<startNodes.count () ; i++) {\n    mDirectedGraph.addEdge (dummyNodeIndex, startNodes (i COMMA_HERE)) ;\n  }\n//--- Remove edge to dominator\n  mDirectedGraph.removeEdgesToDominator (THERE) ;\n//--- Remove dummy node\n  mDirectedGraph.removeNode (dummyNodeIndex) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.makeNewEmptyGraph (THERE) ;\n  return result ;\n}\n\n") ;
  UpEnumerator__5B_graphInsertModifier_5D_ enumerator_89182 (constinArgument_INSERT_5F_MODIFIER_5F_LIST) ;
  while (enumerator_89182.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_89182.current (HERE).readProperty_mInsertModifierName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 2146)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lstring inKey") ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2147)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inElement") ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const char * kErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_89182.current (HERE).readProperty_mInsertErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-graph.galgas4", 2150)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n  internalAddNode (inKey, kErrorMessage, inElement, inCompiler COMMA_THERE) ;\n}\n") ;
    enumerator_89182.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_topologicalSort (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2158)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2159)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2160)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2161)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2164)), inCompiler COMMA_HERE) ;
  str0.appendCString (" sortedList ;\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2165)), inCompiler COMMA_HERE) ;
  str0.appendCString (" unsortedList ;\n  internalTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;\n  outSortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2167)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (sortedList) ;\n  outUnsortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2168)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (unsortedList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_depthFirstTopologicalSort (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2173)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2174)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2175)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2176)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2179)), inCompiler COMMA_HERE) ;
  str0.appendCString (" sortedList ;\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2180)), inCompiler COMMA_HERE) ;
  str0.appendCString (" unsortedList ;\n  internalDepthFirstTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;\n  outSortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2182)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (sortedList) ;\n  outUnsortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2183)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (unsortedList) ;\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_reversedGraph (LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.reversedGraphFromGraph (*this COMMA_THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_circularities (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2197)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2198)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outKeyList\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2200)), inCompiler COMMA_HERE) ;
  str0.appendCString (" infoList ;\n  internalFindCircularities (infoList, outKeyList COMMA_THERE) ;\n  outInfoList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2202)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (infoList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_nodesWithNoSuccessor (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2207)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2208)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outKeyList\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2210)), inCompiler COMMA_HERE) ;
  str0.appendCString (" infoList ;\n  internalNodesWithNoSuccessor (infoList, outKeyList COMMA_THERE) ;\n  outInfoList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2212)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (infoList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_nodesWithNoPredecessor (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2217)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2218)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outKeyList\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2220)), inCompiler COMMA_HERE) ;
  str0.appendCString (" infoList ;\n  internalNodesWithNoPredecessor (infoList, outKeyList COMMA_THERE) ;\n  outInfoList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2222)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (infoList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_subgraphFromNodes (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2227)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartKeyList,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_stringset & inKeysToExclude,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  subGraph (result, inStartKeyList, inKeysToExclude, inCompiler COMMA_THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2238)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_nodeList (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2239)), inCompiler COMMA_HERE) ;
  str0.appendCString (" resultingList ;\n  if (isValid ()) {\n    resultingList = graph () ;\n  }\n  return resultingList ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2248)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_accessibleNodesFrom (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2248)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartKeyList,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_stringset & inNodesToExclude,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2252)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" resultingGraph ;\n  subGraph (\n    resultingGraph,\n    inStartKeyList,\n    inNodesToExclude,\n    inCompiler\n    COMMA_THERE\n  ) ;\n  if (resultingGraph.isValid ()) {\n    result = resultingGraph.getter_lkeyList (THERE) ;\n  }\n  return result ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @optionalTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_optionalTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  result = GGS_string ("optional @").add_operation (temp_0.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 28)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                      GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                      GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                      GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                      GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                      GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                      GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  const GGS_optionalTypeDeclarationAST temp_1 = this ;
  GGS_lstring var_selfKey_2302 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 41)), temp_1.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_optionalTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_selfKey_2302, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 42)) ;
  }
  const GGS_optionalTypeDeclarationAST temp_3 = this ;
  const GGS_optionalTypeDeclarationAST temp_4 = this ;
  GGS_lstring var_unwrappedKey_2451 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_3.readProperty_unwrappedTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 43)), temp_4.readProperty_unwrappedTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_selfKey_2302, var_unwrappedKey_2451 COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 44)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                                const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_getterMap var_getterMap_3332 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_3332, inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 57)) ;
  }
  GGS_unifiedTypeMapEntry var_boolTypeEntry_3410 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, GGS_string ("bool").getter_nowhere (SOURCE_FILE ("declaration-type-optional.galgas4", 59)), var_boolTypeEntry_3410, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 59)) ;
  }
  GGS_propertyMap var_propertyMap_3446 = GGS_propertyMap::init (HERE) ;
  {
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  var_propertyMap_3446.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("isSome"), temp_0.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_AccessControl::class_func_publicAccess (SOURCE_FILE ("declaration-type-optional.galgas4", 63)), GGS_bool (true), var_boolTypeEntry_3410, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 61)) ;
  }
  {
  const GGS_optionalTypeDeclarationAST temp_1 = this ;
  var_propertyMap_3446.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("isNil"), temp_1.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_AccessControl::class_func_publicAccess (SOURCE_FILE ("declaration-type-optional.galgas4", 69)), GGS_bool (true), var_boolTypeEntry_3410, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 67)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_3773 = GGS_instanceMethodMap::init (HERE) ;
  GGS_setterMap var_setterMap_3816 = GGS_setterMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_3856 = GGS_initializerMap::init (HERE) ;
  {
  const GGS_optionalTypeDeclarationAST temp_2 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_2.readProperty_optionalTypeName (), GGS_bool (false), var_initializerMap_3856, var_getterMap_3332, var_setterMap_3816, var_instanceMethodMap_3773, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 77)) ;
  }
  GGS_unifiedTypeMapEntry var_unwrappedType_4391 ;
  {
  const GGS_optionalTypeDeclarationAST temp_3 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_unwrappedTypeName (), var_unwrappedType_4391, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 93)) ;
  }
  GGS_typeFeatures var_features_4431 = GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-optional.galgas4", 95)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = extensionGetter_definition (var_unwrappedType_4391, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 96)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optional.galgas4", 96)).operator_or (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-optional.galgas4", 96)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 96)).operator_or (GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-optional.galgas4", 96)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 96)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 96)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      var_features_4431.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optional.galgas4", 97)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 97)) ;
    }
  }
  {
  const GGS_optionalTypeDeclarationAST temp_5 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_5.readProperty_optionalTypeName (), var_features_4431, GGS_bool (true), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 99)) ;
  }
  const GGS_optionalTypeDeclarationAST temp_6 = this ;
  const GGS_optionalTypeDeclarationAST temp_7 = this ;
  const GGS_optionalTypeDeclarationAST temp_8 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_4858 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_6.readProperty_optionalTypeName (), temp_7.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 112)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optional.galgas4", 113)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (HERE), var_propertyMap_3446, GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_3856, GGS_classFunctionMap::init (HERE), var_getterMap_3332, var_setterMap_3816, var_instanceMethodMap_3773, GGS_classMethodMap::init (HERE), var_unwrappedType_4391, GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_4431, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 130)), GGS_string ("optional-").add_operation (temp_8.readProperty_optionalTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optional.galgas4", 131)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 131)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optional.galgas4", 132)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_4858.readProperty_typeName (), var_typeDefinition_4858, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 134)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                               GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                               const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                               const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                               const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                               GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_6599 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_optionalTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 153)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_6599, var_nameForUsefulness_6599, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 154)) ;
  }
  const GGS_optionalTypeDeclarationAST temp_1 = this ;
  GGS_lstring var_unwrappedTypeNameForUsefulness_6757 = function_typeNameForUsefulEntitiesGraph (temp_1.readProperty_unwrappedTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 155)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_6599, var_unwrappedTypeNameForUsefulness_6757 COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 156)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_optionalTypeDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_isUsefull ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_6599  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 158)) ;
    }
  }
  const GGS_optionalTypeDeclarationAST temp_4 = this ;
  GGS_unifiedTypeMapEntry var_optionalType_7050 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_4.readProperty_optionalTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 161)) ;
  const GGS_optionalTypeDeclarationAST temp_5 = this ;
  GGS_unifiedTypeMapEntry var_unwrappedType_7127 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_unwrappedTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 162)) ;
  const GGS_optionalTypeDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_optionalTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_string ("optional type ").add_operation (temp_6.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 164)), var_optionalType_7050, var_unwrappedType_7127, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 167)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 163)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                   GGS_string & outArgument_outHeader,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_0.readProperty_unwrappedType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 187)) ;
  const GGS_optionalTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_8246 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 188)) ;
  const GGS_optionalTypeForGeneration temp_2 = this ;
  const GGS_optionalTypeForGeneration temp_3 = this ;
  outArgument_outHeader = function_optionalTypeHeader_31_ (var_selfTypeDefinition_8246.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 191)), extensionGetter_identifierRepresentation (temp_3.readProperty_unwrappedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 192)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 189)) ;
  const GGS_optionalTypeForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 195)), var_selfTypeDefinition_8246.readProperty_initializerMap (), var_selfTypeDefinition_8246.readProperty_classFunctionMap (), var_selfTypeDefinition_8246.readProperty_getterMap (), var_selfTypeDefinition_8246.readProperty_setterMap (), var_selfTypeDefinition_8246.readProperty_instanceMethodMap (), var_selfTypeDefinition_8246.readProperty_classMethodMap (), var_selfTypeDefinition_8246.readProperty_readSubscriptMap (), var_selfTypeDefinition_8246.readProperty_writeSubscriptMap (), var_selfTypeDefinition_8246.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_8246.readProperty_features (), var_selfTypeDefinition_8246.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_8246.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 194)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 194)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                          GGS_stringset & ioArgument_ioInclusionSet,
                                                                          GGS_string & outArgument_outImplementation,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_unwrappedType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 216)) ;
  const GGS_optionalTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 217)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_optionalTypeForGeneration temp_3 = this ;
    test_2 = GGS_bool (ComparisonKind::notEqual, temp_3.readProperty_weakType ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 218)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_optionalTypeForGeneration temp_4 = this ;
      extensionMethod_addHeaderFileName (temp_4.readProperty_weakType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 219)) ;
    }
  }
  const GGS_optionalTypeForGeneration temp_5 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_9663 = extensionGetter_definition (temp_5.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 221)) ;
  const GGS_optionalTypeForGeneration temp_6 = this ;
  const GGS_optionalTypeForGeneration temp_7 = this ;
  outArgument_outImplementation = function_optionalTypeSpecificImplementation (var_selfTypeDefinition_9663.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_6.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 224)), extensionGetter_identifierRepresentation (temp_7.readProperty_unwrappedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 225)), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_9663.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 226)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 222)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function optionalTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_optionalTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                            const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                            const GGS_string & constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: ").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 241)).add_operation (GGS_string (" optional"), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 241)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n//--------------------------------- Private property\n  private: GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" mValue ;\n  private: OptionalState mState ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Constructor from unwrapped type\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- nil initializer\n  public: static GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" init_nil (void) ;\n\n  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }\n\n  public: bool isValuated (void) const ;\n  public: inline GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" unwrappedValue (void) const {\n    return mValue ;\n  }\n\n//--------------------------------- GALGAS read only properties\n  public: inline GGS_bool readProperty_isNil (void) const {\n    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;\n  }\n\n  public: inline GGS_bool readProperty_isSome (void) const {\n    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;\n  }\n\n  \n//--- Methods that every type should implement\n  public: bool isValid (void) const ;\n  \n  public: void drop (void) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function optionalTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_optionalTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                        const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                        const GGS_string & constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER,
                                                        const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("Optional @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 291)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmValue (),\nmState (OptionalState::invalid) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmValue (inSource),\nmState (OptionalState::valuated) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init_nil (void) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mState = OptionalState::isNil ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  bool result = false ;\n  switch (mState) {\n  case OptionalState::invalid :\n    break ;\n  case OptionalState::isNil :\n    result = true ;\n    break ;\n  case OptionalState::valuated :\n    result = mValue.isValid () ;\n    break ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValuated (void) const {\n  return (mState == OptionalState::valuated) && mValue.isValid () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  mState = OptionalState::invalid ;\n  mValue = GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" () ;\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (mState < inOperand.mState) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (mState > inOperand.mState) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else if (mState == OptionalState::valuated) {\n      result = mValue.objectCompare (inOperand.mValue) ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  GGS_string result ;\n  switch (mState) {\n  case OptionalState::invalid :\n    result = GGS_string (\"<not built>\") ;\n    break ;\n  case OptionalState::isNil :\n    result = GGS_string (\"<nil>\") ;\n    break ;\n  case OptionalState::valuated :\n    result = mValue.getter_description (HERE) ;\n    break ;\n  }\n  return result ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeEmbeddedTypeLName
//--------------------------------------------------------------------------------------------------

GGS_lstring function_makeEmbeddedTypeLName (const GGS_lstring & constinArgument_inOuterTypeName,
                                            const GGS_lstring & constinArgument_inInnerTypeName,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (function_makeEmbeddedTypeName (constinArgument_inOuterTypeName.readProperty_string (), constinArgument_inInnerTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 24)), constinArgument_inOuterTypeName.readProperty_location ().getter_union (constinArgument_inInnerTypeName.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 25)), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeEmbeddedTypeName
//--------------------------------------------------------------------------------------------------

GGS_string function_makeEmbeddedTypeName (const GGS_string & constinArgument_inOuterTypeName,
                                          const GGS_string & constinArgument_inInnerTypeName,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = constinArgument_inOuterTypeName.add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 32)).add_operation (constinArgument_inInnerTypeName, inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 32)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeOptionalTypeName
//--------------------------------------------------------------------------------------------------

GGS_string function_makeOptionalTypeName (const GGS_string & constinArgument_inTypeName,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = constinArgument_inTypeName.add_operation (GGS_string ("\?"), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 40)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeOptionalTypeLName
//--------------------------------------------------------------------------------------------------

GGS_lstring function_makeOptionalTypeLName (const GGS_lstring & constinArgument_inTypeName,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = constinArgument_inTypeName ;
  result.mProperty_string.plusAssignOperation(GGS_string ("\?"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 47)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeEmbeddedElementTypeName
//--------------------------------------------------------------------------------------------------

GGS_string function_makeEmbeddedElementTypeName (const GGS_string & constinArgument_inTypeName,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = function_makeEmbeddedTypeName (constinArgument_inTypeName, GGS_string ("element"), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 55)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeEmbeddedElementTypeLName
//--------------------------------------------------------------------------------------------------

GGS_lstring function_makeEmbeddedElementTypeLName (const GGS_lstring & constinArgument_inTypeName,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (function_makeEmbeddedElementTypeName (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 61)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @mapDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_mapDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_mapDeclarationAST temp_0 = this ;
  result = GGS_string ("map @").add_operation (temp_0.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 193)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_propertyInCollectionAST_5D_ var_structAttributeList_7531 = GGS__5B_propertyInCollectionAST_5D_::init (HERE) ;
  var_structAttributeList_7531.plusPlusAssignOperation (GGS_propertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_propertyMutability::class_func_constantProperty (SOURCE_FILE ("declaration-type-map.galgas4", 201)), GGS_string ("lstring").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 202)), GGS_string ("lkey").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 203)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-map.galgas4", 204)), GGS_bool (false), GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-map.galgas4", 206)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 200)) ;
  const GGS_mapDeclarationAST temp_0 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_7825 (temp_0.readProperty_mPropertyList ()) ;
  while (enumerator_7825.hasCurrentObject ()) {
    var_structAttributeList_7531.plusPlusAssignOperation (GGS_propertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_propertyMutability::class_func_mutableProperty (SOURCE_FILE ("declaration-type-map.galgas4", 210)), enumerator_7825.current (HERE).readProperty_typeName (), enumerator_7825.current (HERE).readProperty_name (), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-map.galgas4", 213)), enumerator_7825.current (HERE).readProperty_hasSelector (), enumerator_7825.current (HERE).readProperty_initialization (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 209)) ;
    enumerator_7825.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_1 = this ;
  GGS_lstring var_elementTypeName_8122 = function_makeEmbeddedElementTypeLName (temp_1.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 218)) ;
  const GGS_mapDeclarationAST temp_2 = this ;
  const GGS_mapDeclarationAST temp_3 = this ;
  GGS_structComparison temp_4 ;
  const GalgasBool test_5 = temp_3.readProperty_equatable ().boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_structComparison::class_func_equatable (SOURCE_FILE ("declaration-type-map.galgas4", 224)) ;
  }else if (GalgasBool::boolFalse == test_5) {
    temp_4 = GGS_structComparison::class_func_none (SOURCE_FILE ("declaration-type-map.galgas4", 224)) ;
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_structDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (temp_2.readProperty_isPredefined (), var_elementTypeName_8122, var_structAttributeList_7531, GGS_string::makeEmptyString (), temp_4, GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 219)) ;
  {
  GGS_lstring joker_8556 ; // Joker input parameter
  extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_8556, var_elementTypeName_8122, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 228)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                             GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                             GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                             GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                             GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                             GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                             GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapDeclarationAST temp_0 = this ;
  const GGS_mapDeclarationAST temp_1 = this ;
  GGS_lstring var_key_9306 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 241)), temp_1.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_mapDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_9306, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 242)) ;
  }
  const GGS_mapDeclarationAST temp_3 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_9456 (temp_3.readProperty_mPropertyList ()) ;
  while (enumerator_9456.hasCurrentObject ()) {
    {
    ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (enumerator_9456.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 244)), enumerator_9456.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 244)) ;
    }
    enumerator_9456.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                       const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                       const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                       const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                       const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                       GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                       GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_stringTypeIndex_10312 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("string"), var_stringTypeIndex_10312, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 259)) ;
  }
  GGS_unifiedTypeMapEntry var_lstringTypeIndex_10409 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("lstring"), var_lstringTypeIndex_10409, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 261)) ;
  }
  GGS__5B_enumerationDescriptor_5D_ temp_0 = GGS__5B_enumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 263)) ;
  temp_0.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_lstringTypeIndex_10409, GGS_string ("lkey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 263)) ;
  GGS__5B_enumerationDescriptor_5D_ var_enumerationDescriptor_10492 = temp_0 ;
  GGS_classFunctionMap var_classFunctionMap_10580 = GGS_classFunctionMap::init (HERE) ;
  GGS_getterMap var_getterMap_10664 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_10664, inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 266)) ;
  }
  GGS_setterMap var_setterMap_10694 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_10737 = GGS_instanceMethodMap::init (HERE) ;
  {
  const GGS_mapDeclarationAST temp_1 = this ;
  const GGS_mapDeclarationAST temp_2 = this ;
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_10580, ioArgument_ioTypeMap, GGS_string ("mapWithMapToOverride"), temp_1.readProperty_mMapTypeName ().readProperty_string (), GGS_string ("inMap"), temp_2.readProperty_mMapTypeName ().readProperty_string (), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 270)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10664, ioArgument_ioTypeMap, GGS_string ("levels"), GGS_string ("u32"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 280)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10664, ioArgument_ioTypeMap, GGS_string ("hasKeyAtLevel"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("u32"), GGS_string ("inLevel"), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 287)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10664, ioArgument_ioTypeMap, GGS_string ("keySet"), GGS_string ("stringset"), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 298)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10664, ioArgument_ioTypeMap, GGS_string ("keyList"), GGS_string ("[lstring]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 305)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10664, ioArgument_ioTypeMap, GGS_string ("contains"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 312)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10664, ioArgument_ioTypeMap, GGS_string ("locationForKey"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("location"), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 321)) ;
  }
  {
  const GGS_mapDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10664, ioArgument_ioTypeMap, GGS_string ("overriddenMap"), temp_3.readProperty_mMapTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 330)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10664, ioArgument_ioTypeMap, GGS_string ("count"), GGS_string ("u32"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 337)) ;
  }
  GGS__5B_formalParameterSignatureElement_5D_ var_insertMethodFormalArgumentList_12737 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  GGS__5B_typedProperty_5D_ var_typedPropertyList_12816 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS__5B_optionalMethodSignatureElement_5D_ var_optionalMethodSignature_12898 = GGS__5B_optionalMethodSignatureElement_5D_::init (HERE) ;
  var_optionalMethodSignature_12898.plusPlusAssignOperation (GGS_optionalMethodSignatureElement::init_21__21__21__21_ (GGS_bool (true), GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 350)), var_stringTypeIndex_10312, GGS_string ("inKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 348)) ;
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeListForAddAssignWithFieldExpressionList_13067 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  var_argumentTypeListForAddAssignWithFieldExpressionList_13067.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 355)), var_lstringTypeIndex_10409, GGS_string ("lkey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 354)) ;
  var_insertMethodFormalArgumentList_12737.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 360)), var_lstringTypeIndex_10409, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 362)), GGS_string ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 359)) ;
  GGS__5B_formalParameterSignatureElement_5D_ var_removeMethodFormalArgumentList_13455 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_removeMethodFormalArgumentList_13455.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 366)), var_lstringTypeIndex_10409, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 368)), GGS_string ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 365)) ;
  GGS__5B_unifiedTypeMapEntry_5D_ var_typesToIncludeInHeaderCompilation_13679 = GGS__5B_unifiedTypeMapEntry_5D_::init (HERE) ;
  const GGS_mapDeclarationAST temp_4 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_13744 (temp_4.readProperty_mPropertyList ()) ;
  while (enumerator_13744.hasCurrentObject ()) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = enumerator_13744.current (HERE).readProperty_initialization ().getter_isSome (SOURCE_FILE ("declaration-type-map.galgas4", 372)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (enumerator_13744.current (HERE).readProperty_name ().readProperty_location (), GGS_string ("property initialization is not handled for a map"), fixItArray6  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 373)) ;
      }
    }
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_13950 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_13744.current (HERE).readProperty_typeName (), var_attributeTypeIndex_13950, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 375)) ;
    }
    var_argumentTypeListForAddAssignWithFieldExpressionList_13067.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 376)), var_attributeTypeIndex_13950, enumerator_13744.current (HERE).readProperty_name ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 376)) ;
    var_typedPropertyList_12816.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_13950, enumerator_13744.current (HERE).readProperty_name (), enumerator_13744.current (HERE).readProperty_initialization (), GGS_bool (true), enumerator_13744.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 377)) ;
    var_typesToIncludeInHeaderCompilation_13679.plusPlusAssignOperation (var_attributeTypeIndex_13950  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 378)) ;
    var_enumerationDescriptor_10492.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_attributeTypeIndex_13950, enumerator_13744.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 379)) ;
    GGS_lstring temp_7 ;
    const GalgasBool test_8 = enumerator_13744.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      temp_7 = enumerator_13744.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_8) {
      temp_7 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 381)) ;
    }
    var_insertMethodFormalArgumentList_12737.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (temp_7, var_attributeTypeIndex_13950, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 383)), enumerator_13744.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 380)) ;
    GGS_lstring temp_9 ;
    const GalgasBool test_10 = enumerator_13744.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      temp_9 = enumerator_13744.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_10) {
      temp_9 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 387)) ;
    }
    var_removeMethodFormalArgumentList_13455.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (temp_9, var_attributeTypeIndex_13950, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-map.galgas4", 389)), enumerator_13744.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 386)) ;
    GGS_lstring temp_11 ;
    const GalgasBool test_12 = enumerator_13744.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      temp_11 = enumerator_13744.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_12) {
      temp_11 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 394)) ;
    }
    var_optionalMethodSignature_12898.plusPlusAssignOperation (GGS_optionalMethodSignatureElement::init_21__21__21__21_ (GGS_bool (false), temp_11, var_attributeTypeIndex_13950, enumerator_13744.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 392)) ;
    enumerator_13744.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_13 = this ;
  UpEnumerator__5B_insertSetterAST_5D_ enumerator_15046 (temp_13.readProperty_mInsertSetterList ()) ;
  while (enumerator_15046.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = var_setterMap_10694.getter_contains (enumerator_15046.current (HERE).readProperty_mInsertMethodName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 401)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_15046.current (HERE).readProperty_mInsertMethodName ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_15046.current (HERE).readProperty_mInsertMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 402)).add_operation (GGS_string ("' insert proc is already declared"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 402)), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 402)) ;
      }
    }
    if (GalgasBool::boolFalse == test_14) {
      {
      var_setterMap_10694.setter_insertOrReplace (enumerator_15046.current (HERE).readProperty_mInsertMethodName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 406)), var_insertMethodFormalArgumentList_12737, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 409)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 404)) ;
      }
    }
    enumerator_15046.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_16 = this ;
  GGS_lstring var_elementTypeName_15523 = function_makeEmbeddedElementTypeLName (temp_16.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 414)) ;
  GGS_unifiedTypeMapEntry var_elementTypeEntry_15672 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_elementTypeName_15523, var_elementTypeEntry_15672, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 415)) ;
  }
  const GGS_mapDeclarationAST temp_17 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_15748 (temp_17.readProperty_mReplaceSetterList ()) ;
  while (enumerator_15748.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ temp_18 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 422)) ;
    temp_18.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string ("with").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 422)), var_elementTypeEntry_15672, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 422)), GGS_string ("inEntry"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 422)) ;
    GGS__5B_formalParameterSignatureElement_5D_ var_replaceSetterFormalArgumentList_15815 = temp_18 ;
    {
    var_setterMap_10694.setter_insertOrReplace (enumerator_15748.current (HERE).readProperty_mName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 426)), var_replaceSetterFormalArgumentList_15815, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 429)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 424)) ;
    }
    enumerator_15748.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_19 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_16158 (temp_19.readProperty_mRemoveSetterList ()) ;
  while (enumerator_16158.hasCurrentObject ()) {
    GalgasBool test_20 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_20) {
      test_20 = var_setterMap_10694.getter_contains (enumerator_16158.current (HERE).readProperty_mName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 434)).boolEnum () ;
      if (GalgasBool::boolTrue == test_20) {
        GenericArray <FixItDescription> fixItArray21 ;
        inCompiler->emitSemanticError (enumerator_16158.current (HERE).readProperty_mName ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_16158.current (HERE).readProperty_mName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 436)).add_operation (GGS_string ("' proc is already declared as an insert mutating proc or a remove mutating proc"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 436)), fixItArray21  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 435)) ;
      }
    }
    if (GalgasBool::boolFalse == test_20) {
      {
      var_setterMap_10694.setter_insertOrReplace (enumerator_16158.current (HERE).readProperty_mName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 441)), var_removeMethodFormalArgumentList_13455, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 444)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 439)) ;
      }
    }
    enumerator_16158.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_22 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_16698 (temp_22.readProperty_mSearchMethodList ()) ;
  while (enumerator_16698.hasCurrentObject ()) {
    {
    var_instanceMethodMap_10737.setter_insertKey (enumerator_16698.current (HERE).readProperty_mName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 452)), var_removeMethodFormalArgumentList_13455, enumerator_16698.current (HERE).readProperty_mName ().readProperty_location (), GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 456)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 450)) ;
    }
    enumerator_16698.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_23 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_17000 (temp_23.readProperty_mPropertyList ()) ;
  while (enumerator_17000.hasCurrentObject ()) {
    GGS_lstring var_accessorName_17027 = GGS_lstring::init_21__21_ (enumerator_17000.current (HERE).readProperty_name ().readProperty_string ().add_operation (GGS_string ("ForKey"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 461)), enumerator_17000.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE) ;
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_17162 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_17000.current (HERE).readProperty_typeName (), var_attributeTypeIndex_17162, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 462)) ;
    }
    {
    GGS__5B_functionSignatureElement_5D_ temp_24 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 466)) ;
    temp_24.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 466)), var_stringTypeIndex_10312, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 466)) ;
    var_getterMap_10664.setter_insertOrReplace (var_accessorName_17027, GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 465)), temp_24, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 467)), GGS_bool (true), var_attributeTypeIndex_17162, GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 470)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 463)) ;
    }
    enumerator_17000.gotoNextObject () ;
  }
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    const GGS_mapDeclarationAST temp_26 = this ;
    test_25 = GGS_bool (ComparisonKind::greaterOrEqual, temp_26.readProperty_mInsertOrReplaceDeclarationListAST ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 474)).objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
      const GGS_mapDeclarationAST temp_27 = this ;
      GGS_location var_insertOrReplaceLocation_17566 = temp_27.readProperty_mInsertOrReplaceDeclarationListAST ().getter_first (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 475)) ;
      {
      var_setterMap_10694.setter_insertOrReplace (GGS_lstring::init_21__21_ (GGS_string ("insertOrReplace"), var_insertOrReplaceLocation_17566, inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 478)), var_insertMethodFormalArgumentList_12737, GGS_bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 481)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 476)) ;
      }
    }
  }
  const GGS_mapDeclarationAST temp_28 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_17952 (temp_28.readProperty_mPropertyList ()) ;
  while (enumerator_17952.hasCurrentObject ()) {
    GGS_lstring var_accessorName_17979 = GGS_lstring::init_21__21_ (GGS_string ("set").add_operation (enumerator_17952.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-map.galgas4", 487)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 487)).add_operation (GGS_string ("ForKey"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 487)), enumerator_17952.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE) ;
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_18210 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_17952.current (HERE).readProperty_typeName (), var_attributeTypeIndex_18210, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 490)) ;
    }
    GGS__5B_formalParameterSignatureElement_5D_ var_accessorFormalArgumentList_18282 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
    var_accessorFormalArgumentList_18282.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 495)), var_attributeTypeIndex_18210, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 495)), enumerator_17952.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 495)) ;
    var_accessorFormalArgumentList_18282.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 496)), var_stringTypeIndex_10312, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 496)), GGS_string ("key"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 496)) ;
    {
    var_setterMap_10694.setter_insertOrReplace (var_accessorName_17979, GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 499)), var_accessorFormalArgumentList_18282, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 502)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 497)) ;
    }
    enumerator_17952.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_18784 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_18841 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_mapDeclarationAST temp_29 = this ;
  var_initializerMap_18784.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_18841, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 509)), temp_29.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_18841, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 508)) ;
  }
  GGS_typeFeatures var_features_19056 = GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-map.galgas4", 514)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-map.galgas4", 515)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 514)) ;
  GalgasBool test_30 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_30) {
    const GGS_mapDeclarationAST temp_31 = this ;
    test_30 = temp_31.readProperty_equatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_30) {
      var_features_19056.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-map.galgas4", 517)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 517)) ;
    }
  }
  {
  const GGS_mapDeclarationAST temp_32 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_32.readProperty_mMapTypeName (), var_features_19056, GGS_bool (true), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 519)) ;
  }
  {
  const GGS_mapDeclarationAST temp_33 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_33.readProperty_mMapTypeName (), GGS_bool (false), var_initializerMap_18784, var_getterMap_10664, var_setterMap_10694, var_instanceMethodMap_10737, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 527)) ;
  }
  GGS_lstring var_optionalElementTypeName_19896 = function_makeOptionalTypeLName (var_elementTypeName_15523, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 543)) ;
  GGS_unifiedTypeMapEntry var_optionalElementTypeEntry_20067 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_optionalElementTypeName_19896, var_optionalElementTypeEntry_20067, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 544)) ;
  }
  GGS_readSubscriptMap var_readSubcriptMap_20147 = GGS_readSubscriptMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ temp_34 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 550)) ;
  temp_34.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 550)), var_stringTypeIndex_10312, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 550)) ;
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_20205 = temp_34 ;
  {
  var_readSubcriptMap_20147.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_subcriptSignature (var_argumentTypeList_20205, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 552)), GGS_location::class_func_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 552)), inCompiler COMMA_HERE), var_argumentTypeList_20205, var_optionalElementTypeEntry_20067, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 551)) ;
  }
  const GGS_mapDeclarationAST temp_35 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_20453 (temp_35.readProperty_mSearchSubcriptList ()) ;
  while (enumerator_20453.hasCurrentObject ()) {
    GGS__5B_functionSignatureElement_5D_ temp_36 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 557)) ;
    temp_36.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_20453.current (HERE).readProperty_mName (), var_lstringTypeIndex_10409, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 557)) ;
    GGS__5B_functionSignatureElement_5D_ var_subcriptArgumentTypeList_20515 = temp_36 ;
    {
    var_readSubcriptMap_20147.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_subcriptSignature (var_subcriptArgumentTypeList_20515, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 559)), GGS_location::class_func_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 559)), inCompiler COMMA_HERE), var_subcriptArgumentTypeList_20515, var_elementTypeEntry_15672, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 558)) ;
    }
    enumerator_20453.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_37 = this ;
  const GGS_mapDeclarationAST temp_38 = this ;
  const GGS_mapDeclarationAST temp_39 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_20812 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_37.readProperty_mMapTypeName (), temp_38.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 570)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-map.galgas4", 571)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), var_typedPropertyList_12816, var_initializerMap_18784, var_classFunctionMap_10580, var_getterMap_10664, var_setterMap_10694, var_instanceMethodMap_10737, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 582)), var_readSubcriptMap_20147, GGS_writeSubscriptMap::init (HERE), var_enumerationDescriptor_10492, var_features_19056, GGS_bool (false), var_elementTypeEntry_15672, GGS_string ("map-").add_operation (temp_39.readProperty_mMapTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 589)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 589)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-map.galgas4", 590)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_20812.readProperty_typeName (), var_typeDefinition_20812, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 592)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                      GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                      const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                      const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                      GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                      const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                      GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_22402 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 606)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_22402, var_nameForUsefulness_22402, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 607)) ;
  }
  const GGS_mapDeclarationAST temp_1 = this ;
  GGS_lstring var_elementTypeNameForUsefulness_22556 = function_typeNameForUsefulEntitiesGraph (function_makeEmbeddedElementTypeLName (temp_1.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 609)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 608)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_22402, var_elementTypeNameForUsefulness_22556 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 611)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_mapDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_22402  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 613)) ;
    }
  }
  const GGS_mapDeclarationAST temp_4 = this ;
  GGS_lstring var_initializerNameForUsefulness_22945 = function_initializerNameForUsefulEntitiesGraph (temp_4.readProperty_mMapTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 618)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 616)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_22945, var_initializerNameForUsefulness_22945, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 620)) ;
  }
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_22945, var_nameForUsefulness_22402 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 621)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_mapDeclarationAST temp_6 = this ;
    test_5 = temp_6.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_22945  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 623)) ;
    }
  }
  GGS__5B_typedProperty_5D_ var_typedAttributeList_23451 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS_propertyIndexMap var_attributeMap_23502 = GGS_propertyIndexMap::init (HERE) ;
  const GGS_mapDeclarationAST temp_7 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_23546 (temp_7.readProperty_mPropertyList ()) ;
  while (enumerator_23546.hasCurrentObject ()) {
    GGS_lstring var_propertyTypeNameForUsefulness_23573 = function_typeNameForUsefulEntitiesGraph (enumerator_23546.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 629)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_22402, var_propertyTypeNameForUsefulness_23573 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 630)) ;
    }
    GGS_unifiedTypeMapEntry var_t_23788 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_23546.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 631)) ;
    GGS_bool var_hasSelector_23852 = GGS_bool (false) ;
    var_typedAttributeList_23451.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_23788, enumerator_23546.current (HERE).readProperty_name (), enumerator_23546.current (HERE).readProperty_initialization (), GGS_bool (true), var_hasSelector_23852, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 633)) ;
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = function_kForbiddenKeysForMap (inCompiler COMMA_HERE).getter_contains (enumerator_23546.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 639)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GGS_string var_m_24119 = GGS_string ("a property cannot be named:") ;
        UpEnumerator_stringset enumerator_24170 (function_kForbiddenKeysForMap (inCompiler COMMA_HERE)) ;
        while (enumerator_24170.hasCurrentObject ()) {
          var_m_24119.plusAssignOperation(GGS_string (" ").add_operation (enumerator_24170.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 642)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 642)) ;
          enumerator_24170.gotoNextObject () ;
        }
        var_m_24119.plusAssignOperation(GGS_string ("; theses names are reserved"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 644)) ;
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (enumerator_23546.current (HERE).readProperty_name ().readProperty_location (), var_m_24119, fixItArray9  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 645)) ;
      }
    }
    {
    var_attributeMap_23502.setter_insertKey (enumerator_23546.current (HERE).readProperty_name (), var_t_23788, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 647)) ;
    }
    enumerator_23546.gotoNextObject () ;
  }
  GGS_insertMethodMap var_insertMethodMap_24425 = GGS_insertMethodMap::init (HERE) ;
  const GGS_mapDeclarationAST temp_10 = this ;
  UpEnumerator__5B_insertSetterAST_5D_ enumerator_24476 (temp_10.readProperty_mInsertSetterList ()) ;
  while (enumerator_24476.hasCurrentObject ()) {
    {
    var_insertMethodMap_24425.setter_insertKey (enumerator_24476.current (HERE).readProperty_mInsertMethodName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 652)) ;
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_24476.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 653)) ;
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_24476.current (HERE).readProperty_mShadowErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 654)) ;
    }
    enumerator_24476.gotoNextObject () ;
  }
  GGS_searchMethodMap var_searchMethodMap_24758 = GGS_searchMethodMap::init (HERE) ;
  const GGS_mapDeclarationAST temp_11 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_24809 (temp_11.readProperty_mSearchMethodList ()) ;
  while (enumerator_24809.hasCurrentObject ()) {
    {
    var_searchMethodMap_24758.setter_insertKey (enumerator_24809.current (HERE).readProperty_mName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 659)) ;
    }
    {
    routine_check_5F_K_5F_escapeCharacters_3F_ (enumerator_24809.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 660)) ;
    }
    enumerator_24809.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_12 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_25012 (temp_12.readProperty_mRemoveSetterList ()) ;
  while (enumerator_25012.hasCurrentObject ()) {
    {
    var_insertMethodMap_24425.setter_insertKey (enumerator_25012.current (HERE).readProperty_mName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 664)) ;
    }
    {
    routine_check_5F_K_5F_escapeCharacters_3F_ (enumerator_25012.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 665)) ;
    }
    enumerator_25012.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_13 = this ;
  UpEnumerator__5B_location_5D_ enumerator_25284 (temp_13.readProperty_mInsertOrReplaceDeclarationListAST ()) ;
  GGS_u_33__32_ index_25237 (uint32_t (0)) ;
  while (enumerator_25284.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_bool (ComparisonKind::greaterThan, index_25237.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticWarning (enumerator_25284.current (HERE), GGS_string ("the 'insertOrReplace' mutating proc is already declared"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 670)) ;
      }
    }
    enumerator_25284.gotoNextObject () ;
    index_25237.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 668)) ;
  }
  const GGS_mapDeclarationAST temp_16 = this ;
  GGS_bool var_hasInsertOrReplaceModifier_25491 = GGS_bool (ComparisonKind::greaterThan, temp_16.readProperty_mInsertOrReplaceDeclarationListAST ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 673)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) ;
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = var_hasInsertOrReplaceModifier_25491.operator_and (var_insertMethodMap_24425.getter_contains (GGS_string ("insertOrReplace") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 674)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 674)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      const GGS_mapDeclarationAST temp_18 = this ;
      GGS_location var_insertOrReplaceDeclarationLocation_25666 = temp_18.readProperty_mInsertOrReplaceDeclarationListAST ().getter_first (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 675)) ;
      GenericArray <FixItDescription> fixItArray19 ;
      inCompiler->emitSemanticError (var_insertOrReplaceDeclarationLocation_25666, GGS_string ("the insertOrReplace' mutating proc cannot be declared : an insert mutating proc or a remove mutating proc has been declared with this name"), fixItArray19  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 676)) ;
    }
  }
  const GGS_mapDeclarationAST temp_20 = this ;
  GGS_lstring var_elementTypeName_25997 = function_makeEmbeddedElementTypeLName (temp_20.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 680)) ;
  GGS_unifiedTypeMapEntry var_elementTypeEntry_26072 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_elementTypeName_25997, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 681)) ;
  GGS_lstring var_optionalElementTypeName_26147 = function_makeOptionalTypeLName (var_elementTypeName_25997, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 682)) ;
  GGS_unifiedTypeMapEntry var_optionalElementTypeEntry_26236 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_optionalElementTypeName_26147, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 683)) ;
  const GGS_mapDeclarationAST temp_21 = this ;
  const GGS_mapDeclarationAST temp_22 = this ;
  const GGS_mapDeclarationAST temp_23 = this ;
  const GGS_mapDeclarationAST temp_24 = this ;
  const GGS_mapDeclarationAST temp_25 = this ;
  const GGS_mapDeclarationAST temp_26 = this ;
  const GGS_mapDeclarationAST temp_27 = this ;
  const GGS_mapDeclarationAST temp_28 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_mapTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21_ (GGS_string ("map ").add_operation (temp_21.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 686)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_22.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 687)), var_elementTypeEntry_26072, temp_23.readProperty_mMapTypeName (), var_typedAttributeList_23451, temp_24.readProperty_mInsertSetterList (), temp_25.readProperty_mSearchMethodList (), temp_26.readProperty_mSearchSubcriptList (), temp_27.readProperty_mRemoveSetterList (), temp_28.readProperty_mReplaceSetterList (), var_hasInsertOrReplaceModifier_25491, var_optionalElementTypeEntry_26236, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 685)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine check_K_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_escapeCharacters_3F_ (const GGS_lstring constinArgument_inString,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_string_5D_ enumerator_27207 (constinArgument_inString.readProperty_string ().getter_componentsSeparatedByString (GGS_string ("%%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 708))) ;
  while (enumerator_27207.hasCurrentObject ()) {
    GGS__5B_string_5D_ var_explodedArray_27230 = enumerator_27207.current (HERE).getter_componentsSeparatedByString (GGS_string ("%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 709)) ;
    {
    GGS_string joker_27324 ; // Joker input parameter
    var_explodedArray_27230.setter_removeFirst (joker_27324, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 710)) ;
    }
    UpEnumerator__5B_string_5D_ enumerator_27345 (var_explodedArray_27230) ;
    while (enumerator_27345.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_bool (ComparisonKind::greaterThan, enumerator_27345.current (HERE).getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 712)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GGS_char var_c_27410 = enumerator_27345.current (HERE).getter_characterAtIndex (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 713)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_bool (ComparisonKind::notEqual, var_c_27410.objectCompare (GGS_char (utf32 (75)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (constinArgument_inString.readProperty_location (), GGS_string ("only '%K' and '%%' escape sequences are allowed in this error message "), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 715)) ;
            }
          }
        }
      }
      enumerator_27345.gotoNextObject () ;
    }
    enumerator_27207.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine check_K_L_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (const GGS_lstring constinArgument_inString,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_string_5D_ enumerator_27883 (constinArgument_inString.readProperty_string ().getter_componentsSeparatedByString (GGS_string ("%%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 725))) ;
  while (enumerator_27883.hasCurrentObject ()) {
    GGS__5B_string_5D_ var_explodedArray_27906 = enumerator_27883.current (HERE).getter_componentsSeparatedByString (GGS_string ("%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 726)) ;
    {
    GGS_string joker_28000 ; // Joker input parameter
    var_explodedArray_27906.setter_removeFirst (joker_28000, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 727)) ;
    }
    UpEnumerator__5B_string_5D_ enumerator_28021 (var_explodedArray_27906) ;
    while (enumerator_28021.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_bool (ComparisonKind::greaterThan, enumerator_28021.current (HERE).getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 729)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GGS_char var_c_28086 = enumerator_28021.current (HERE).getter_characterAtIndex (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 730)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_bool (ComparisonKind::notEqual, var_c_28086.objectCompare (GGS_char (utf32 (75)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_c_28086.objectCompare (GGS_char (utf32 (76)))) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 731)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (constinArgument_inString.readProperty_location (), GGS_string ("only '%K', '%L' and '%%' escape sequences are allowed in this error message "), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 732)) ;
            }
          }
        }
      }
      enumerator_28021.gotoNextObject () ;
    }
    enumerator_27883.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//
// Once function kForbiddenKeysForMap
//
//--------------------------------------------------------------------------------------------------

static GGS_stringset onceFunction_kForbiddenKeysForMap (Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_stringset result ; // Returned variable
  GGS_stringset temp_0 = GGS_stringset::init (SOURCE_FILE ("declaration-type-map.galgas4", 741)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("lkey")  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 741)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("description")  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 741)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("object")  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 741)) ;
  result = temp_0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_kForbiddenKeysForMap = false ;
static GGS_stringset gOnceFunctionResult_kForbiddenKeysForMap ;

//--------------------------------------------------------------------------------------------------

GGS_stringset function_kForbiddenKeysForMap (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_kForbiddenKeysForMap) {
    gOnceFunctionResult_kForbiddenKeysForMap = onceFunction_kForbiddenKeysForMap (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_kForbiddenKeysForMap = true ;
  }
  return gOnceFunctionResult_kForbiddenKeysForMap ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_kForbiddenKeysForMap (void) {
  gOnceFunctionResult_kForbiddenKeysForMap.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_kForbiddenKeysForMap (nullptr,
                                                                releaseOnceFunctionResult_kForbiddenKeysForMap) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_mapTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                              GGS_string & outArgument_outHeader,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_29512 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 763)) ;
  const GGS_mapTypeForGeneration temp_1 = this ;
  const GGS_mapTypeForGeneration temp_2 = this ;
  outArgument_outHeader = function_mapTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 765)), var_selfTypeDefinition_29512.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_29512.readProperty_typeForEnumeratedElement (), extensionGetter_identifierRepresentation (temp_2.readProperty_mElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 768)), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_29512.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 769)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 764)) ;
  const GGS_mapTypeForGeneration temp_3 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 772)), var_selfTypeDefinition_29512.readProperty_initializerMap (), var_selfTypeDefinition_29512.readProperty_classFunctionMap (), var_selfTypeDefinition_29512.readProperty_getterMap (), var_selfTypeDefinition_29512.readProperty_setterMap (), var_selfTypeDefinition_29512.readProperty_instanceMethodMap (), var_selfTypeDefinition_29512.readProperty_classMethodMap (), var_selfTypeDefinition_29512.readProperty_readSubscriptMap (), var_selfTypeDefinition_29512.readProperty_writeSubscriptMap (), var_selfTypeDefinition_29512.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_29512.readProperty_features (), var_selfTypeDefinition_29512.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_29512.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 771)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 771)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_mapTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                     GGS_stringset & ioArgument_ioInclusionSet,
                                                                     GGS_string & outArgument_outImplementation,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 793)) ;
  const GGS_mapTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mOptionalElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 794)) ;
  const GGS_mapTypeForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 795)) ;
  const GGS_mapTypeForGeneration temp_3 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_31031 = extensionGetter_definition (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 796)) ;
  const GGS_mapTypeForGeneration temp_4 = this ;
  const GGS_mapTypeForGeneration temp_5 = this ;
  const GGS_mapTypeForGeneration temp_6 = this ;
  const GGS_mapTypeForGeneration temp_7 = this ;
  const GGS_mapTypeForGeneration temp_8 = this ;
  const GGS_mapTypeForGeneration temp_9 = this ;
  const GGS_mapTypeForGeneration temp_10 = this ;
  const GGS_mapTypeForGeneration temp_11 = this ;
  const GGS_mapTypeForGeneration temp_12 = this ;
  outArgument_outImplementation = function_mapTypeSpecificImplementation (var_selfTypeDefinition_31031.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 798)), temp_4.readProperty_mTypedAttributeList (), extensionGetter_identifierRepresentation (temp_5.readProperty_mElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 800)), temp_6.readProperty_mInsertSetterList (), extensionGetter_identifierRepresentation (temp_7.readProperty_mOptionalElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 802)), temp_8.readProperty_mSearchMethodList (), temp_9.readProperty_mSearchSubcriptList (), temp_10.readProperty_mRemoveSetterList (), temp_11.readProperty_mReplaceSetterList (), temp_12.readProperty_mHasInsertOrReplaceModifier (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_31031.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 808)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 797)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function mapTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_mapTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                       const GGS__5B_enumerationDescriptor_5D_ & constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST,
                                       const GGS_unifiedTypeMapEntry & constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE,
                                       const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                       const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                       Compiler * inCompiler
                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: @").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 825)).add_operation (GGS_string (" map"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 825)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\ntemplate <typename INFO> class GenericMapRoot ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n\n  public: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap) ;\n\n  public: ~ DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) = default ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }\n\n  public: inline void gotoNextObject (void) { mIndex -= 1 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_33083 (constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST) ;
  while (enumerator_33083.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33083.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 844)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_33083.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 844)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const ;\n\n") ;
    enumerator_33083.gotoNextObject () ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 846)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  public: class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 847)), inCompiler COMMA_HERE) ;
    str0.appendCString (" current (LOCATION_ARGS) const ;\n") ;
    }
  }
  str0.appendCString ("\n  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mInfoArray ;\n  private: int32_t mIndex ;\n\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap)  ;\n\n  public: ~ UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) = default ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }\n\n  public: inline void gotoNextObject (void) { mIndex += 1 ; }\n\n  public: inline void rewind (void) { mIndex = 0 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_34352 (constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST) ;
  while (enumerator_34352.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34352.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 872)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_34352.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 872)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const ;\n") ;
    enumerator_34352.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::notEqual, constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 874)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  public: class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 875)), inCompiler COMMA_HERE) ;
    str0.appendCString (" current (LOCATION_ARGS) const ;\n") ;
    }
  }
  str0.appendCString ("\n  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mInfoArray ;\n  private: int32_t mIndex ;\n\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n\n//--- Private property\n  private: OptionalSharedRef <GenericMapRoot <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mSharedRoot ;\n\n//--- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Destructor\n  public: ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--- Build\n  protected: void build (LOCATION_ARGS) ;\n\n//--- isValid\n  public: bool isValid (void) const ;\n\n//--- Drop\n  public: void drop (void) ;\n\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--- Compare\n  public: ComparisonResult objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  str0.appendCString ("\n\n//--- performInsert\n  protected: void performInsert (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                 const char * inInsertErrorMessage,\n                                 const char * inShadowErrorMessage,\n                                 Compiler * inCompiler\n                                 COMMA_LOCATION_ARGS) ;\n\n//--- infoForKey\n  protected: const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> infoForKey (const String & inKey) const ;\n\n//--- Count\n  public: int32_t count (void) const ;\n\n//--- sortedInfoArray\n  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> sortedInfoArray (void) const ;\n\n//--- findNearestKey\n  protected: void findNearestKey (const String & inKey,\n                                  GenericUniqueArray <String> & outNearestKeyArray) const ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function mapTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_mapTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                   const GGS__5B_typedProperty_5D_ & constinArgument_PROPERTY_5F_LIST,
                                                   const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                                   const GGS__5B_insertSetterAST_5D_ & constinArgument_INSERT_5F_SETTER_5F_LIST,
                                                   const GGS_string & constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_SEARCH_5F_METHOD_5F_LIST,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_SEARCH_5F_SUBCRIPT_5F_LIST,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_REMOVE_5F_SETTER_5F_LIST,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_REPLACE_5F_SETTER_5F_LIST,
                                                   const GGS_bool & constinArgument_HAS_5F_INSERT_5F_OR_5F_REPLACE,
                                                   const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//  Map type @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n#include \"GenericMapRoot.h\"\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmSharedRoot () {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmSharedRoot (inSource.mSharedRoot) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n  mSharedRoot = inSource.mSharedRoot ;\n  return * this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.build (THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    const int32_t n = mSharedRoot->count () ;\n    s.appendSigned (n) ;\n    s.appendCString (\" element\") ;\n    if (n > 1) {\n      s.appendCString (\"s\") ;\n    }\n  }\n  return GGS_string (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_contains (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_string & inKey\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = GGS_bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_hasKeyAtLevel (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_string & inKey,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_u_33__32_ & inLevel\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = GGS_bool (mSharedRoot->hasKey (inKey.stringValue (), inLevel.u32 ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_u_33__32_ (uint32_t (mSharedRoot->count ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_levels (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_u_33__32_ (mSharedRoot->levels ()) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_location GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_locationForKey (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_string & inKey,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_location result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (inKey.stringValue ()) ;\n    if (info.isNil ()) {\n      String message = \"'locationForKey' map reader run-time error: the '\" ;\n      message.appendString (inKey.stringValue ()) ;\n      message.appendCString (\"' does not exist in map\") ;\n      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;\n    }else{\n      result = info->mProperty_lkey.mProperty_location ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_lstring_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keyList (LOCATION_ARGS) const {\n  GGS__5B_lstring_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_lstring_5D_::init (THERE) ;\n    mSharedRoot->populateKeyList (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  return mSharedRoot.isNotNil () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void)  {\n  mSharedRoot.setToNil () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::build (LOCATION_ARGS) {\n  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">>::make (THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::performInsert (const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                 const char * inInsertErrorMessage,\n                                 const char * inShadowErrorMessage,\n                                 Compiler * inCompiler\n                                 COMMA_LOCATION_ARGS) {\n  if (isValid () && inElement.mProperty_lkey.isValid ()) {\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> existingNode ;\n    const bool allowReplacing = false ;\n    mSharedRoot.insulate (THERE) ;\n    mSharedRoot->insertOrReplaceInfo (\n      inElement,\n      allowReplacing,\n      existingNode\n      COMMA_THERE\n    ) ;\n    const GGS_lstring lkey = inElement.mProperty_lkey ;\n    if (existingNode.isNotNil ()) {\n      const GGS_location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;\n      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;\n    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {\n      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;\n      if (existingInfo.isNotNil ()) {\n        const GGS_location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;\n        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;\n      }\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nconst SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::infoForKey (const String & inKey) const {\n  if (mSharedRoot.isNotNil ()) {\n    return mSharedRoot->infoForKey (inKey) ;\n  }else{\n    return SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> () ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nint32_t GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::count (void) const  {\n  if (mSharedRoot.isNotNil ()) {\n    return mSharedRoot->count () ;\n  }else{\n    return 0 ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">>\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::sortedInfoArray (void) const {\n  if (mSharedRoot.isNotNil ()) {\n    return mSharedRoot->sortedInfoArray () ;\n  }else{\n    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> () ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_stringset GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keySet (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_stringset result ;\n  if (isValid ()) {\n    result = GGS_stringset::init (THERE) ;\n    mSharedRoot->populateKeySet (result, inCompiler) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::findNearestKey (const String & inKey,\n                                  GenericUniqueArray <String> & outNearestKeyArray) const {\n  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_ (const class GGS_string & inKey,\n                      Compiler * /* inCompiler */\n                      COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (inKey.stringValue ()) ;\n    if (info.isNil ()) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init_nil () ;\n    }else{\n      GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" element ;\n      element.mProperty_lkey = info->mProperty_lkey ;\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_47372 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_47372.hasCurrentObject ()) {
  str0.appendCString ("      element.mProperty_") ;
  str0.plusAssignOperation (enumerator_47372.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1197)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_47372.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1197)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_47372.gotoNextObject () ;
  }
  str0.appendCString ("      result = element ;\n    }\n  }\n  return result ;\n}\n\n") ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_47626 (constinArgument_SEARCH_5F_SUBCRIPT_5F_LIST) ;
  while (enumerator_47626.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_") ;
  str0.plusAssignOperation (enumerator_47626.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1208)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_lstring & inLKey,\n    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inLKey.isValid ()) {\n    const String key = inLKey.mProperty_string.stringValue () ;\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (key) ;\n    if (info.isNotNil ()) {\n      result = info.value () ;\n    }else{\n      const char * kErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_47626.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1218)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kErrorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n") ;
    enumerator_47626.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_mapWithMapToOverride (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMapToOverride\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (inMapToOverride.isValid ()) {\n    result.mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">>::make (inMapToOverride.mSharedRoot COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_overriddenMap (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result.mSharedRoot = mSharedRoot->overriddenRoot () ;\n    if (result.mSharedRoot.isNil ()) {\n      inCompiler->onTheFlySemanticError (\"getter 'overriddenMap': no overriden map\" COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n") ;
  UpEnumerator__5B_insertSetterAST_5D_ enumerator_49723 (constinArgument_INSERT_5F_SETTER_5F_LIST) ;
  while (enumerator_49723.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_49723.current (HERE).readProperty_mInsertMethodName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1257)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lstring inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_49992 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_49976 (uint32_t (0)) ;
  while (enumerator_49992.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_49992.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1259)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_49976.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1259)), inCompiler COMMA_HERE) ;
    enumerator_49992.gotoNextObject () ;
    index_49976.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1258)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n  ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" element (inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_50242 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_50233 (uint32_t (0)) ;
  while (enumerator_50242.hasCurrentObject ()) {
  str0.appendCString (", inArgument") ;
  str0.plusAssignOperation (index_50233.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1264)), inCompiler COMMA_HERE) ;
    enumerator_50242.gotoNextObject () ;
    index_50233.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1264)) ;
  }
  str0.appendCString (") ;\n  const char * kInsertErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_49723.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1265)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, enumerator_49723.current (HERE).readProperty_mShadowErrorMessage ().readProperty_string ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 1267)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  const char * kShadowErrorMessage = nullptr ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("  const char * kShadowErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_49723.current (HERE).readProperty_mShadowErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1270)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  }
  str0.appendCString ("  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;\n}\n\n") ;
    enumerator_49723.gotoNextObject () ;
  }
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_50766 (constinArgument_SEARCH_5F_METHOD_5F_LIST) ;
  while (enumerator_50766.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_") ;
  str0.plusAssignOperation (enumerator_50766.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1280)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lstring inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_51025 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_51009 (uint32_t (0)) ;
  while (enumerator_51025.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_51025.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1282)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outArgument") ;
  str0.plusAssignOperation (index_51009.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1282)), inCompiler COMMA_HERE) ;
    enumerator_51025.gotoNextObject () ;
    index_51009.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1281)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info ;\n  if (isValid () && inLKey.isValid ()) {\n    const String key = inLKey.mProperty_string.stringValue () ;\n    info = infoForKey (key) ;\n    if (info.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      const char * kSearchErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_50766.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1293)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;\n    }\n  }\n  if (info.isNil ()) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_51829 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_51820 (uint32_t (0)) ;
  while (enumerator_51829.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_51820.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1299)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_51829.gotoNextObject () ;
    index_51820.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1298)) ;
  }
  str0.appendCString ("  }else{\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_51938 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_51922 (uint32_t (0)) ;
  while (enumerator_51938.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_51922.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1303)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_51938.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1303)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_51938.gotoNextObject () ;
    index_51922.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1302)) ;
  }
  str0.appendCString ("  }\n}\n") ;
    enumerator_50766.gotoNextObject () ;
  }
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_52108 (constinArgument_REMOVE_5F_SETTER_5F_LIST) ;
  while (enumerator_52108.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("void GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_52108.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1312)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lstring inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_52378 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_52362 (uint32_t (0)) ;
  while (enumerator_52378.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52378.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1314)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outArgument") ;
  str0.plusAssignOperation (index_52362.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1314)), inCompiler COMMA_HERE) ;
    enumerator_52378.gotoNextObject () ;
    index_52362.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1313)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info ;\n  if (isValid () && inLKey.isValid ()) {\n    const char * kRemoveErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_52108.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1320)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    const String key = inLKey.mProperty_string.stringValue () ;\n    mSharedRoot.insulate (THERE) ;\n    info = mSharedRoot->removeAndReturnRemovedInfo (key) ;\n    if (info.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kRemoveErrorMessage COMMA_THERE) ;\n    }\n  }\n  if (info.isNil ()) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_53240 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_53231 (uint32_t (0)) ;
  while (enumerator_53240.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_53231.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1332)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_53240.gotoNextObject () ;
    index_53231.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1331)) ;
  }
  str0.appendCString ("  }else{\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_53349 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_53333 (uint32_t (0)) ;
  while (enumerator_53349.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_53333.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1336)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_53349.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1336)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_53349.gotoNextObject () ;
    index_53333.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1335)) ;
  }
  str0.appendCString ("  }\n}\n") ;
    enumerator_52108.gotoNextObject () ;
  }
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_53520 (constinArgument_REPLACE_5F_SETTER_5F_LIST) ;
  while (enumerator_53520.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_53520.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1347)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inElement,\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inElement.isValid ()) {\n    const char * kReplaceErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_53520.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1351)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    const String key = inElement.mProperty_lkey.mProperty_string.stringValue () ;\n    mSharedRoot.insulate (HERE) ;\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> node = mSharedRoot->searchNode (key) ;\n    if (node.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (\n        inElement.mProperty_lkey,\n        nearestKeyArray,\n        kReplaceErrorMessage\n        COMMA_THERE\n      ) ;\n    }else{\n      node->mSharedInfo = SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">::make (inElement COMMA_THERE) ;\n    }\n  }\n}\n") ;
    enumerator_53520.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_HAS_5F_INSERT_5F_OR_5F_REPLACE.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
    str0.appendCString ("void GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::setter_insertOrReplace (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("GGS_lstring inLKey") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_54937 (constinArgument_PROPERTY_5F_LIST) ;
    GGS_u_33__32_ index_54921 (uint32_t (0)) ;
    while (enumerator_54937.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_54937.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1376)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_54921.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1376)), inCompiler COMMA_HERE) ;
      enumerator_54937.gotoNextObject () ;
      index_54921.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1375)) ;
    }
    str0.appendCString ("\n ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" element (inLKey") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_55164 (constinArgument_PROPERTY_5F_LIST) ;
    GGS_u_33__32_ index_55155 (uint32_t (0)) ;
    while (enumerator_55164.hasCurrentObject ()) {
    str0.appendCString (", inArgument") ;
    str0.plusAssignOperation (index_55155.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1380)), inCompiler COMMA_HERE) ;
      enumerator_55164.gotoNextObject () ;
      index_55155.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1380)) ;
    }
    str0.appendCString (") ;\n  OptionalSharedRef <GenericMapNode <GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (">> unusedExistingNode ;\n  const bool allowReplacing = true ;\n  mSharedRoot.insulate (THERE) ;\n  mSharedRoot->insertOrReplaceInfo (element, allowReplacing, unusedExistingNode COMMA_THERE) ;\n}\n\n") ;
    }
  }
  UpEnumerator__5B_typedProperty_5D_ enumerator_55509 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_55509.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_55509.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1393)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_") ;
  str0.plusAssignOperation (enumerator_55509.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1393)), inCompiler COMMA_HERE) ;
  str0.appendCString ("ForKey (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_string & inKey,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_55509.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1396)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const String key = inKey.stringValue () ;\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (key) ;\n    if (info.isNil ()) {\n      String message = \"cannot read property in map: the '\" ;\n      message.appendString (key) ;\n      message.appendCString (\"' key does not exist\") ;\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      result = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_55509.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1406)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    }\n  }\n  return result ;\n}\n") ;
    enumerator_55509.gotoNextObject () ;
  }
  UpEnumerator__5B_typedProperty_5D_ enumerator_56532 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_56532.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_set") ;
  str0.plusAssignOperation (enumerator_56532.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-map.galgas4", 1416)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1416)), inCompiler COMMA_HERE) ;
  str0.appendCString ("ForKey (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_56532.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1416)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_string inKey,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const String key = inKey.stringValue () ;\n    mSharedRoot.insulate (HERE) ;\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> node = mSharedRoot->searchNode (key) ;\n    if (node.isNil ()) {\n      String message = \"cannot write property in map: the '\" ;\n      message.appendString (key) ;\n      message.appendCString (\"' key does not exist\") ;\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      node->mSharedInfo->mProperty_") ;
  str0.plusAssignOperation (enumerator_56532.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1430)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inValue ;\n    }\n  }\n}\n") ;
    enumerator_56532.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (count () < inOperand.count ()) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (count () > inOperand.count ()) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n      const GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (">> left = sortedInfoArray () ;\n      const GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (">> right = inOperand.sortedInfoArray () ;\n      for (int32_t i = 0 ; (i < count ()) && (result == ComparisonResult::operandEqual) ; i++) {\n        result = left (i COMMA_HERE).value ().objectCompare (right (i COMMA_HERE).value ()) ;\n      }\n    }\n  }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//  Down Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nDownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap) :\nmInfoArray (inMap.sortedInfoArray ()),\nmIndex (0) {\n  mIndex = mInfoArray.count () - 1 ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE).value () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_lstring DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_lkey (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;\n}\n\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_59665 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_59665.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_59665.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1485)), inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_59665.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1485)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_59665.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1486)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_59665.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//  Up Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nUpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap) :\nmInfoArray (inMap.sortedInfoArray ()),\nmIndex (0) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE).value () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_lstring UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_lkey (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;\n}\n\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_61020 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_61020.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_61020.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1516)), inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_61020.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1516)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_61020.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1517)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_61020.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @filewrapperDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_filewrapperDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  result = GGS_string ("file wrapper @").add_operation (temp_0.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 109)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                     GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                     GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                     GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                     GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                     GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                     GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  const GGS_filewrapperDeclarationAST temp_1 = this ;
  GGS_lstring var_key_5505 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 122)), temp_1.readProperty_mFilewrapperName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_filewrapperDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_5505, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 123)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                               const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                               const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                               const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                               const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                               GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_wrapperExtensionMap var_textExtensionMap_6522 = GGS_wrapperExtensionMap::init (HERE) ;
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_6567 (temp_0.readProperty_mFilewrapperTextFileExtensionList ()) ;
  while (enumerator_6567.hasCurrentObject ()) {
    {
    var_textExtensionMap_6522.setter_insertKey (enumerator_6567.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 138)) ;
    }
    enumerator_6567.gotoNextObject () ;
  }
  GGS_wrapperExtensionMap var_binaryFileExtensionMap_6724 = GGS_wrapperExtensionMap::init (HERE) ;
  const GGS_filewrapperDeclarationAST temp_1 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_6775 (temp_1.readProperty_mFilewrapperBinaryFileExtensionList ()) ;
  while (enumerator_6775.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_textExtensionMap_6522.getter_contains (enumerator_6775.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 143)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_6775.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_6775.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 144)).add_operation (GGS_string ("' extension is already used for text files"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 144)), fixItArray3  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 144)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      {
      var_binaryFileExtensionMap_6724.setter_insertKey (enumerator_6775.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 146)) ;
      }
    }
    enumerator_6775.gotoNextObject () ;
  }
  GGS_wrapperFileMap var_regularRootFileMap_7091 ;
  GGS_wrapperDirectoryMap var_wrapperDirectoryMap_7139 ;
  const GGS_filewrapperDeclarationAST temp_4 = this ;
  const GGS_filewrapperDeclarationAST temp_5 = this ;
  GGS_string var_absoluteSourcePath_7167 = temp_4.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 152)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 152)).add_operation (temp_5.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 152)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_absoluteSourcePath_7167.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 153)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 153)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_filewrapperDeclarationAST temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("The '").add_operation (var_absoluteSourcePath_7167, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 154)).add_operation (GGS_string ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 154)), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 154)) ;
      var_regularRootFileMap_7091.drop () ; // Release error dropped variable
      var_wrapperDirectoryMap_7139.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    GGS_u_33__32_ var_wrapperFileIndex_7528 = GGS_u_33__32_ (uint32_t (0U)) ;
    GGS_u_33__32_ var_wrapperDirectoryIndex_7564 = GGS_u_33__32_ (uint32_t (0U)) ;
    {
    routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (var_absoluteSourcePath_7167, GGS_string ("/"), var_textExtensionMap_6522, var_binaryFileExtensionMap_6724, var_regularRootFileMap_7091, var_wrapperDirectoryMap_7139, var_wrapperFileIndex_7528, var_wrapperDirectoryIndex_7564, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 160)) ;
    }
  }
  {
  const GGS_filewrapperDeclarationAST temp_9 = this ;
  const GGS_filewrapperDeclarationAST temp_10 = this ;
  const GGS_filewrapperDeclarationAST temp_11 = this ;
  const GGS_filewrapperDeclarationAST temp_12 = this ;
  ioArgument_ioSemanticContext.mProperty_mFilewrapperMap.setter_insertKey (temp_9.readProperty_mFilewrapperName (), temp_10.readProperty_mFilewrapperPath (), temp_11.readProperty_mFilewrapperTextFileExtensionList (), var_regularRootFileMap_7091, var_wrapperDirectoryMap_7139, temp_12.readProperty_mIsInternal (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 172)) ;
  }
  GGS_getterMap var_getterMap_8197 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_8197, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 181)) ;
  }
  GGS_classFunctionMap var_classFunctionMap_8301 = GGS_classFunctionMap::init (HERE) ;
  GGS_unifiedTypeMapEntry var_filewrapperType_8381 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("filewrapper"), var_filewrapperType_8381, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 184)) ;
  }
  {
  const GGS_filewrapperDeclarationAST temp_13 = this ;
  GGS__5B_functionSignatureElement_5D_ temp_14 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 187)) ;
  var_classFunctionMap_8301.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("contents"), temp_13.readProperty_mFilewrapperName ().readProperty_location (), inCompiler COMMA_HERE), temp_14, GGS_bool (false), var_filewrapperType_8381, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 185)) ;
  }
  GGS_setterMap var_setterMap_8639 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_8682 = GGS_instanceMethodMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_8730 = GGS_initializerMap::init (HERE) ;
  {
  const GGS_filewrapperDeclarationAST temp_15 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_15.readProperty_mFilewrapperName (), GGS_bool (false), var_initializerMap_8730, var_getterMap_8197, var_setterMap_8639, var_instanceMethodMap_8682, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 195)) ;
  }
  GGS_typeFeatures var_features_9188 = GGS_typeFeatures::init (HERE) ;
  const GGS_filewrapperDeclarationAST temp_16 = this ;
  GGS__5B_typedProperty_5D_ temp_17 = GGS__5B_typedProperty_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 220)) ;
  GGS__5B_typedProperty_5D_ temp_18 = GGS__5B_typedProperty_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 222)) ;
  const GGS_filewrapperDeclarationAST temp_19 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_9249 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_16.readProperty_mFilewrapperName (), GGS_bool (false), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 217)), GGS_typeKindEnum::class_func_nameSpaceType (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 218)), GGS_bool (false), temp_17, GGS_propertyMap::init (HERE), temp_18, GGS_initializerMap::init (HERE), var_classFunctionMap_8301, var_getterMap_8197, var_setterMap_8639, var_instanceMethodMap_8682, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 229)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_9188, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 235)), GGS_string ("filewrapper-").add_operation (temp_19.readProperty_mFilewrapperName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 236)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 237)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_9249.readProperty_typeName (), var_typeDefinition_9249, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 239)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                              const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                              GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  GGS_lstring var_filewrapperNameForUsefulness_10927 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 252)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_filewrapperNameForUsefulness_10927, var_filewrapperNameForUsefulness_10927, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 253)) ;
  }
  const GGS_filewrapperDeclarationAST temp_1 = this ;
  const GGS_filewrapperDeclarationAST temp_2 = this ;
  GGS_string var_absoluteSourcePath_11146 = temp_1.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 255)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 255)).add_operation (temp_2.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 255)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_absoluteSourcePath_11146.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 256)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 256)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_filewrapperDeclarationAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("The '").add_operation (var_absoluteSourcePath_11146, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 257)).add_operation (GGS_string ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 257)), fixItArray5  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 257)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GGS_wrapperExtensionMap var_textExtensionMap_11485 = GGS_wrapperExtensionMap::init (HERE) ;
    const GGS_filewrapperDeclarationAST temp_6 = this ;
    UpEnumerator__5B_lstring_5D_ enumerator_11532 (temp_6.readProperty_mFilewrapperTextFileExtensionList ()) ;
    while (enumerator_11532.hasCurrentObject ()) {
      {
      var_textExtensionMap_11485.setter_insertKey (enumerator_11532.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 262)) ;
      }
      enumerator_11532.gotoNextObject () ;
    }
    GGS_wrapperExtensionMap var_binaryFileExtensionMap_11697 = GGS_wrapperExtensionMap::init (HERE) ;
    const GGS_filewrapperDeclarationAST temp_7 = this ;
    UpEnumerator__5B_lstring_5D_ enumerator_11750 (temp_7.readProperty_mFilewrapperBinaryFileExtensionList ()) ;
    while (enumerator_11750.hasCurrentObject ()) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = var_textExtensionMap_11485.getter_contains (enumerator_11750.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 267)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (enumerator_11750.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_11750.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 268)).add_operation (GGS_string ("' extension is already used for text files"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 268)), fixItArray9  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 268)) ;
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        {
        var_binaryFileExtensionMap_11697.setter_insertKey (enumerator_11750.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 270)) ;
        }
      }
      enumerator_11750.gotoNextObject () ;
    }
    GGS_wrapperFileMap var_regularRootFileMap_12082 ;
    GGS_wrapperDirectoryMap var_wrapperDirectoryMap_12132 ;
    const GGS_filewrapperDeclarationAST temp_10 = this ;
    const GGS_filewrapperDeclarationAST temp_11 = this ;
    GGS_string var_absoluteSourcePath_12162 = temp_10.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 276)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 276)).add_operation (temp_11.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 276)) ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_absoluteSourcePath_12162.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 277)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 277)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_filewrapperDeclarationAST temp_13 = this ;
        GenericArray <FixItDescription> fixItArray14 ;
        inCompiler->emitSemanticError (temp_13.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("The '").add_operation (var_absoluteSourcePath_12162, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 278)).add_operation (GGS_string ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 278)), fixItArray14  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 278)) ;
        var_regularRootFileMap_12082.drop () ; // Release error dropped variable
        var_wrapperDirectoryMap_12132.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GGS_u_33__32_ var_wrapperFileIndex_12535 = GGS_u_33__32_ (uint32_t (0U)) ;
      GGS_u_33__32_ var_wrapperDirectoryIndex_12573 = GGS_u_33__32_ (uint32_t (0U)) ;
      {
      routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (var_absoluteSourcePath_12162, GGS_string ("/"), var_textExtensionMap_11485, var_binaryFileExtensionMap_11697, var_regularRootFileMap_12082, var_wrapperDirectoryMap_12132, var_wrapperFileIndex_12535, var_wrapperDirectoryIndex_12573, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 284)) ;
      }
    }
    const GGS_filewrapperDeclarationAST temp_15 = this ;
    const GGS_filewrapperDeclarationAST temp_16 = this ;
    ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_filewrapperTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_string ("filewrapper ").add_operation (temp_15.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 297)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_16.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 298)), var_regularRootFileMap_12082, var_wrapperDirectoryMap_12132, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 296)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                      GGS_string & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_13920 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 321)) ;
  GGS__5B_string_5D_ var_regularFileIndexStringList_13980 = GGS__5B_string_5D_::init (HERE) ;
  GGS__5B_string_5D_ var_regularBinaryContentIndexStringList_14030 = GGS__5B_string_5D_::init (HERE) ;
  GGS__5B_string_5D_ var_regularTextContentIndexStringList_14089 = GGS__5B_string_5D_::init (HERE) ;
  GGS__5B_string_5D_ var_directoryIndexStringList_14146 = GGS__5B_string_5D_::init (HERE) ;
  {
  const GGS_filewrapperTypeForGeneration temp_1 = this ;
  const GGS_filewrapperTypeForGeneration temp_2 = this ;
  routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (temp_1.readProperty_regularRootFileMap (), temp_2.readProperty_wrapperDirectoryMap (), var_regularFileIndexStringList_13980, var_directoryIndexStringList_14146, var_regularTextContentIndexStringList_14089, var_regularBinaryContentIndexStringList_14030, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 326)) ;
  }
  GGS__5B_string_5D_ var_FILE_5F_INDEX_5F_STRING_5F_LIST_14457 = var_regularFileIndexStringList_13980 ;
  GGS__5B_string_5D_ var_DIRECTORY_5F_INDEX_5F_STRING_5F_LIST_14517 = var_directoryIndexStringList_14146 ;
  GGS__5B_string_5D_ var_TEXT_5F_CONTENT_5F_INDEX_5F_STRING_5F_LIST_14580 = var_regularTextContentIndexStringList_14089 ;
  GGS__5B_string_5D_ var_BINARY_5F_CONTENT_5F_INDEX_5F_STRING_5F_LIST_14655 = var_regularBinaryContentIndexStringList_14030 ;
  GGS_string var_FILEWRAPPER_5F_NAME_14734 = var_selfTypeDefinition_13920.readProperty_typeName ().readProperty_string () ;
  GGS_string str3 ("//--------------------------------------------------------------------------------------------------\n// Filewrapper ") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_14734, inCompiler COMMA_HERE) ;
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_string_5D_ enumerator_15064 (var_TEXT_5F_CONTENT_5F_INDEX_5F_STRING_5F_LIST_14580) ;
  while (enumerator_15064.hasCurrentObject ()) {
  str3.appendCString ("extern const char * gWrapperFileContent_") ;
  str3.plusAssignOperation (enumerator_15064.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_14734.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 345)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_15064.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_string_5D_ enumerator_15327 (var_BINARY_5F_CONTENT_5F_INDEX_5F_STRING_5F_LIST_14655) ;
  while (enumerator_15327.hasCurrentObject ()) {
  str3.appendCString ("extern const uint8_t gWrapperFileContent_") ;
  str3.plusAssignOperation (enumerator_15327.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_14734.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 350)), inCompiler COMMA_HERE) ;
  str3.appendCString (" [] ;\n") ;
    enumerator_15327.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_string_5D_ enumerator_15596 (var_FILE_5F_INDEX_5F_STRING_5F_LIST_14457) ;
  while (enumerator_15596.hasCurrentObject ()) {
  str3.appendCString ("extern const RegularFileWrapper gWrapperFile_") ;
  str3.plusAssignOperation (enumerator_15596.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_14734.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 355)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_15596.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_string_5D_ enumerator_15856 (var_DIRECTORY_5F_INDEX_5F_STRING_5F_LIST_14517) ;
  while (enumerator_15856.hasCurrentObject ()) {
  str3.appendCString ("extern const DirectoryWrapper gWrapperDirectory_") ;
  str3.plusAssignOperation (enumerator_15856.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_14734.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 360)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_15856.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_14734.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 364)), inCompiler COMMA_HERE) ;
  str3.appendCString (" final {\n") ;
  outArgument_outHeader = str3 ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForPackage (var_selfTypeDefinition_13920.readProperty_classFunctionMap (), var_selfTypeDefinition_13920.readProperty_classMethodMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 366)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 366)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_stringset & ioArgument_ioInclusionSet,
                                                                             GGS_string & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 377)) ;
  const GGS_filewrapperTypeForGeneration temp_1 = this ;
  GGS_string var_FILEWRAPPER_5F_NAME_16717 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 378)).readProperty_typeName ().readProperty_string () ;
  GGS_string var_TYPE_5F_IDENTIFIER_16791 = var_FILEWRAPPER_5F_NAME_16717.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 379)) ;
  outArgument_outImplementation = GGS_string::makeEmptyString () ;
  GGS_string var_filewrapperImplementation_16917 = GGS_string::makeEmptyString () ;
  {
  const GGS_filewrapperTypeForGeneration temp_2 = this ;
  const GGS_filewrapperTypeForGeneration temp_3 = this ;
  routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (var_FILEWRAPPER_5F_NAME_16717, GGS_string::makeEmptyString (), GGS_u_33__32_ (uint32_t (0U)), temp_2.readProperty_regularRootFileMap (), temp_3.readProperty_wrapperDirectoryMap (), var_filewrapperImplementation_16917, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 383)) ;
  }
  GGS_string str4 ("//--------------------------------------------------------------------------------------------------\n//   Filewrapper ") ;
  str4.plusAssignOperation (var_FILEWRAPPER_5F_NAME_16717, inCompiler COMMA_HERE) ;
  str4.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str4.plusAssignOperation (var_filewrapperImplementation_16917, inCompiler COMMA_HERE) ;
  str4.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_filewrapper GGS_") ;
  str4.plusAssignOperation (var_TYPE_5F_IDENTIFIER_16791, inCompiler COMMA_HERE) ;
  str4.appendCString ("::class_func_contents (UNUSED_LOCATION_ARGS) {\n  return GGS_filewrapper (gWrapperDirectory_0_") ;
  str4.plusAssignOperation (var_TYPE_5F_IDENTIFIER_16791, inCompiler COMMA_HERE) ;
  str4.appendCString (") ;\n}\n") ;
  outArgument_outImplementation.plusAssignOperation(str4, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 391)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine generateWrapperContents?????&
//--------------------------------------------------------------------------------------------------

void routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (const GGS_string constinArgument_inFilewrapperName,
                                                              const GGS_string constinArgument_inFilewrapperDirectory,
                                                              const GGS_u_33__32_ constinArgument_inFilewrapperDirectoryIndex,
                                                              const GGS_wrapperFileMap constinArgument_inFilewrapperRegularFileMap,
                                                              const GGS_wrapperDirectoryMap constinArgument_inFilewrapperDirectoryMap,
                                                              GGS_string & ioArgument_ioImplementation,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator_wrapperFileMap enumerator_19280 (constinArgument_inFilewrapperRegularFileMap) ;
  while (enumerator_19280.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_19280.current (HERE).readProperty_mIsTextFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string var_contents_19368 = GGS_string::class_func_stringWithContentsOfFile (enumerator_19280.current (HERE).readProperty_mAbsoluteFilePath (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 441)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- File '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 442)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 442)).add_operation (enumerator_19280.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 442)).add_operation (GGS_string ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 442)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 442)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("const char * gWrapperFileContent_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 443)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19280.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 444)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 444)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 445)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 446)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 446)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (" = "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 447)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_bool (ComparisonKind::greaterThan, var_contents_19368.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 448)).objectCompare (GGS_u_33__32_ (uint32_t (100U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS__5B_string_5D_ var_components_19882 = var_contents_19368.getter_componentsSeparatedByString (GGS_string ("\n") COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 449)) ;
            GGS_string var_lastLine_19977 ;
            {
            var_components_19882.setter_removeLast (var_lastLine_19977, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 450)) ;
            }
            UpEnumerator__5B_string_5D_ enumerator_20008 (var_components_19882) ;
            const bool bool_2 = true ;
            if (enumerator_20008.hasCurrentObject () && bool_2) {
              ioArgument_ioImplementation.plusAssignOperation(GGS_string ("\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 453)) ;
              while (enumerator_20008.hasCurrentObject () && bool_2) {
                GGS_string var_s_20096 = enumerator_20008.current (HERE).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 455)) ;
                ioArgument_ioImplementation.plusAssignOperation(var_s_20096.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 456)).add_operation (GGS_string ("\n  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 456)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 456)) ;
                enumerator_20008.gotoNextObject () ;
              }
            }
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_bool (ComparisonKind::greaterThan, var_lastLine_19977.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                ioArgument_ioImplementation.plusAssignOperation(var_lastLine_19977.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 459)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 459)) ;
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          ioArgument_ioImplementation.plusAssignOperation(var_contents_19368.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 462)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 462)) ;
        }
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (" ;\n\nconst RegularFileWrapper gWrapperFile_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 464)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19280.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 465)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 465)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 466)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 467)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 467)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (" (\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 468)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19280.current (HERE).readProperty_lkey ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 469)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 469)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (",\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 470)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19280.current (HERE).readProperty_lkey ().readProperty_string ().getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 471)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 471)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 471)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (",\n  true, // Text file\n "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 472)) ;
        ioArgument_ioImplementation.plusAssignOperation(var_contents_19368.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 473)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 473)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 473)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (", // Text length\n  gWrapperFileContent_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 474)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19280.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 475)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 475)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 476)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 477)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 477)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("\n) ;\n\n"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 478)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_data var_contents_21458 = GGS_data::init_21_contentsAtPath (enumerator_19280.current (HERE).readProperty_mAbsoluteFilePath (), inCompiler COMMA_HERE) ;
      ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- File '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 482)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 482)).add_operation (enumerator_19280.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 482)).add_operation (GGS_string ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 482)).add_operation (GGS_string ("const uint8_t gWrapperFileContent_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 482)).add_operation (enumerator_19280.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 484)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 483)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 484)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 484)).add_operation (GGS_string (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)).add_operation (var_contents_21458.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)).add_operation (GGS_string ("] = {"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)).add_operation (var_contents_21458.getter_cStringRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 486)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)).add_operation (GGS_string ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 486)).add_operation (GGS_string ("const RegularFileWrapper gWrapperFile_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 486)).add_operation (enumerator_19280.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 488)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)).add_operation (GGS_string (" (\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 488)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 488)).add_operation (enumerator_19280.current (HERE).readProperty_lkey ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)).add_operation (enumerator_19280.current (HERE).readProperty_lkey ().readProperty_string ().getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 490)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 490)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 490)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 490)).add_operation (GGS_string ("  false, // binary file\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 490)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 491)).add_operation (var_contents_21458.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 492)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 492)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 492)).add_operation (GGS_string (", // Length\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 492)).add_operation (GGS_string ("  (const char *) gWrapperFileContent_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 492)).add_operation (enumerator_19280.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)).add_operation (GGS_string (") ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 482)) ;
    }
    enumerator_19280.gotoNextObject () ;
  }
  UpEnumerator_wrapperDirectoryMap enumerator_22595 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_22595.hasCurrentObject ()) {
    {
    routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (constinArgument_inFilewrapperName, enumerator_22595.current (HERE).readProperty_lkey ().readProperty_string (), enumerator_22595.current (HERE).readProperty_mWrapperDirectoryIndex (), enumerator_22595.current (HERE).readProperty_mRegularFileMap (), enumerator_22595.current (HERE).readProperty_mDirectoryMap (), ioArgument_ioImplementation, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 499)) ;
    }
    enumerator_22595.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- All files of '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 509)).add_operation (GGS_string ("' directory\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 509)).add_operation (GGS_string ("static const RegularFileWrapper * gWrapperAllFiles_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 509)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 511)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 510)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 511)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 511)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 511)).add_operation (GGS_string (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 511)).add_operation (constinArgument_inFilewrapperRegularFileMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 512)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 512)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 512)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 512)).add_operation (GGS_string ("] = {\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 512)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 509)) ;
  UpEnumerator_wrapperFileMap enumerator_23269 (constinArgument_inFilewrapperRegularFileMap) ;
  while (enumerator_23269.hasCurrentObject ()) {
    ioArgument_ioImplementation.plusAssignOperation(GGS_string ("  & gWrapperFile_").add_operation (enumerator_23269.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 514)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 514)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 514)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 514)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 514)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 514)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 514)) ;
    enumerator_23269.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("  nullptr\n").add_operation (GGS_string ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 516)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 516)) ;
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- All sub-directories of '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 519)).add_operation (GGS_string ("' directory\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 519)).add_operation (GGS_string ("static const DirectoryWrapper * gWrapperAllDirectories_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 519)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 521)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 520)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 521)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 521)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 521)).add_operation (GGS_string (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 521)).add_operation (constinArgument_inFilewrapperDirectoryMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 522)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 522)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 522)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 522)).add_operation (GGS_string ("] = {\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 522)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 519)) ;
  UpEnumerator_wrapperDirectoryMap enumerator_23885 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_23885.hasCurrentObject ()) {
    ioArgument_ioImplementation.plusAssignOperation(GGS_string ("  & gWrapperDirectory_").add_operation (enumerator_23885.current (HERE).readProperty_mWrapperDirectoryIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)) ;
    enumerator_23885.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("  nullptr\n").add_operation (GGS_string ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)) ;
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- Directory '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)).add_operation (GGS_string ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)).add_operation (GGS_string ("const DirectoryWrapper gWrapperDirectory_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 530)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 530)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 530)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 531)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 530)).add_operation (GGS_string (" (\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 531)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 531)).add_operation (constinArgument_inFilewrapperDirectory.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 532)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 532)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 532)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 532)).add_operation (constinArgument_inFilewrapperRegularFileMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 533)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 533)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 533)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 533)).add_operation (GGS_string ("  gWrapperAllFiles_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 533)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (constinArgument_inFilewrapperDirectoryMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 535)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 535)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 535)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 535)).add_operation (GGS_string ("  gWrapperAllDirectories_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 535)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (GGS_string (") ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine recursivelyEnumerateDirectories????!!&&
//--------------------------------------------------------------------------------------------------

void routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (const GGS_string constinArgument_inAbsoluteSourcePath,
                                                                              const GGS_string constinArgument_inPathInWrapper,
                                                                              const GGS_wrapperExtensionMap constinArgument_inTextFileExtensionMap,
                                                                              const GGS_wrapperExtensionMap constinArgument_inBinaryFileExtensionMap,
                                                                              GGS_wrapperFileMap & outArgument_outWrapperFileMap,
                                                                              GGS_wrapperDirectoryMap & outArgument_outWrapperDirectoryMap,
                                                                              GGS_u_33__32_ & ioArgument_ioWrapperFileIndex,
                                                                              GGS_u_33__32_ & ioArgument_ioWrapperDirectoryIndex,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outWrapperFileMap.drop () ; // Release 'out' argument
  outArgument_outWrapperDirectoryMap.drop () ; // Release 'out' argument
  GGS_u_33__32_ var_currentDirectoryIndex_25625 = ioArgument_ioWrapperDirectoryIndex ;
  ioArgument_ioWrapperDirectoryIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)) ;
  GGS__5B_string_5D_ var_files_25751 = constinArgument_inAbsoluteSourcePath.getter_regularFiles (GGS_bool (false) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 553)) ;
  outArgument_outWrapperFileMap = GGS_wrapperFileMap::init (HERE) ;
  UpEnumerator__5B_string_5D_ enumerator_25842 (var_files_25751) ;
  while (enumerator_25842.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inTextFileExtensionMap.getter_contains (enumerator_25842.current (HERE).getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 556)) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 556)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string var_absoluteFilePath_25935 = constinArgument_inAbsoluteSourcePath.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 557)).add_operation (enumerator_25842.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 557)) ;
        {
        outArgument_outWrapperFileMap.setter_insertKey (GGS_lstring::init_21__21_ (enumerator_25842.current (HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 559)), inCompiler COMMA_HERE), var_absoluteFilePath_25935, GGS_bool (true), var_currentDirectoryIndex_25625, ioArgument_ioWrapperFileIndex, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 558)) ;
        }
        ioArgument_ioWrapperFileIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 565)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = constinArgument_inBinaryFileExtensionMap.getter_contains (enumerator_25842.current (HERE).getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 566)) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 566)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_string var_absoluteFilePath_26306 = constinArgument_inAbsoluteSourcePath.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 567)).add_operation (enumerator_25842.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 567)) ;
          {
          outArgument_outWrapperFileMap.setter_insertKey (GGS_lstring::init_21__21_ (enumerator_25842.current (HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 569)), inCompiler COMMA_HERE), var_absoluteFilePath_26306, GGS_bool (false), var_currentDirectoryIndex_25625, ioArgument_ioWrapperFileIndex, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 568)) ;
          }
          ioArgument_ioWrapperFileIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 575)) ;
        }
      }
    }
    enumerator_25842.gotoNextObject () ;
  }
  GGS__5B_string_5D_ var_directories_26658 = constinArgument_inAbsoluteSourcePath.getter_directories (GGS_bool (false) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 579)) ;
  outArgument_outWrapperDirectoryMap = GGS_wrapperDirectoryMap::init (HERE) ;
  UpEnumerator__5B_string_5D_ enumerator_26759 (var_directories_26658) ;
  while (enumerator_26759.hasCurrentObject ()) {
    GGS_u_33__32_ var_theDirectoryIndex_26787 = ioArgument_ioWrapperDirectoryIndex ;
    GGS_wrapperFileMap var_internalWrapperFileMap_27021 ;
    GGS_wrapperDirectoryMap var_internalWrapperDirectoryMap_27056 ;
    {
    routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (constinArgument_inAbsoluteSourcePath.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 584)).add_operation (enumerator_26759.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 584)), constinArgument_inPathInWrapper.add_operation (enumerator_26759.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 585)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 585)), constinArgument_inTextFileExtensionMap, constinArgument_inBinaryFileExtensionMap, var_internalWrapperFileMap_27021, var_internalWrapperDirectoryMap_27056, ioArgument_ioWrapperFileIndex, ioArgument_ioWrapperDirectoryIndex, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 583)) ;
    }
    {
    outArgument_outWrapperDirectoryMap.setter_insertKey (enumerator_26759.current (HERE).getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 594)), var_internalWrapperFileMap_27021, var_internalWrapperDirectoryMap_27056, var_theDirectoryIndex_26787, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 593)) ;
    }
    enumerator_26759.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine recursivlyEnumerateRegularFile??&&&&
//--------------------------------------------------------------------------------------------------

void routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (const GGS_wrapperFileMap constinArgument_inFilewrapperFileMap,
                                                                     const GGS_wrapperDirectoryMap constinArgument_inFilewrapperDirectoryMap,
                                                                     GGS__5B_string_5D_ & ioArgument_ioRegularFileIndexStringList,
                                                                     GGS__5B_string_5D_ & ioArgument_ioDirectoryIndexStringList,
                                                                     GGS__5B_string_5D_ & ioArgument_ioRegularTextContentIndexStringList,
                                                                     GGS__5B_string_5D_ & ioArgument_ioRegularBinaryContentIndexStringList,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioDirectoryIndexStringList.plusPlusAssignOperation (ioArgument_ioDirectoryIndexStringList.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 610)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 610))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 610)) ;
  UpEnumerator_wrapperFileMap enumerator_28062 (constinArgument_inFilewrapperFileMap) ;
  while (enumerator_28062.hasCurrentObject ()) {
    ioArgument_ioRegularFileIndexStringList.plusPlusAssignOperation (ioArgument_ioRegularFileIndexStringList.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 612)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 612))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 612)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_28062.current (HERE).readProperty_mIsTextFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        ioArgument_ioRegularTextContentIndexStringList.plusPlusAssignOperation (enumerator_28062.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 614))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 614)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      ioArgument_ioRegularBinaryContentIndexStringList.plusPlusAssignOperation (enumerator_28062.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 616))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 616)) ;
    }
    enumerator_28062.gotoNextObject () ;
  }
  UpEnumerator_wrapperDirectoryMap enumerator_28434 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_28434.hasCurrentObject ()) {
    {
    routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (enumerator_28434.current (HERE).readProperty_mRegularFileMap (), enumerator_28434.current (HERE).readProperty_mDirectoryMap (), ioArgument_ioRegularFileIndexStringList, ioArgument_ioDirectoryIndexStringList, ioArgument_ioRegularTextContentIndexStringList, ioArgument_ioRegularBinaryContentIndexStringList, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 620)) ;
    }
    enumerator_28434.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @sortedArrayTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_sortedArrayTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  result = GGS_string ("sorted array [@").add_operation (temp_0.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 70)).add_operation (GGS_string ("]"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 70)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                         GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                         GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                         GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                         GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                         GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                         GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_1 = this ;
  GGS_lstring var_key_3343 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 83)), temp_1.readProperty_sortedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3343, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 84)) ;
  }
  const GGS_sortedArrayTypeDeclarationAST temp_3 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_4 = this ;
  GGS_lstring var_elementKey_3490 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_3.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 85)), temp_4.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_5 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_5.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 86)), temp_6.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 86)) ;
  }
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_3343, var_elementKey_3490 COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 87)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                                   const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                   const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                   const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                   const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                   GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_uintType_4467 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("u32"), var_uintType_4467, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 101)) ;
  }
  GGS_unifiedTypeMapEntry var_elementType_4552 ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_elementTypeName (), var_elementType_4552, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 103)) ;
  }
  GGS_getterMap var_getterMap_4642 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4642, inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 105)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4642, ioArgument_ioTypeMap, GGS_string ("count"), GGS_string ("u32"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 106)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_1 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4642, ioArgument_ioTypeMap, GGS_string ("first"), temp_1.readProperty_elementTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 113)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4642, ioArgument_ioTypeMap, GGS_string ("last"), temp_2.readProperty_elementTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 120)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4642, ioArgument_ioTypeMap, GGS_string ("removingFirst"), GGS_string::makeEmptyString (), GGS_string ("u32"), GGS_string ("inIndex"), temp_3.readProperty_sortedArrayTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 127)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4642, ioArgument_ioTypeMap, GGS_string ("sublist"), GGS_string ("from"), GGS_string ("u32"), GGS_string ("inStartIndex"), GGS_string ("count"), GGS_string ("u32"), GGS_string ("inCount"), temp_4.readProperty_sortedArrayTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 135)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_5898 = GGS_instanceMethodMap::init (HERE) ;
  GGS_setterMap var_setterMap_5994 = GGS_setterMap::init (HERE) ;
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_5 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 151)) ;
  var_setterMap_5994.setter_insertKey (GGS_string ("removeAll").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 149)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 150)), temp_5, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 153)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 148)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_6 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 158)) ;
  temp_6.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 158)), var_elementType_4552, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 158)), GGS_string ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 158)) ;
  var_setterMap_5994.setter_insertKey (GGS_string ("append").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 156)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 157)), temp_6, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 160)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 155)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_7 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 165)) ;
  temp_7.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 165)), var_elementType_4552, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 165)), GGS_string ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 165)) ;
  var_setterMap_5994.setter_insertKey (GGS_string ("removeFirst").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 163)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 164)), temp_7, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 162)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_8 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 172)) ;
  temp_8.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 172)), var_elementType_4552, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 172)), GGS_string ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 172)) ;
  var_setterMap_5994.setter_insertKey (GGS_string ("removeLast").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 170)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 171)), temp_8, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 174)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 169)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_9 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)) ;
  temp_9.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 179)), var_elementType_4552, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 179)), GGS_string ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 179)) ;
  temp_9.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string ("at").getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)), var_uintType_4467, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)), GGS_string ("inIndex"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)) ;
  var_setterMap_5994.setter_insertKey (GGS_string ("remove").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 177)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 178)), temp_9, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 183)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 176)) ;
  }
  GGS_initializerMap var_initializerMap_6964 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_7021 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_10 = this ;
  var_initializerMap_6964.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_7021, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 189)), temp_10.readProperty_sortedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_7021, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 188)) ;
  }
  GGS_readSubscriptMap var_readSubscriptMap_7267 = GGS_readSubscriptMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ temp_11 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)) ;
  temp_11.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)), var_uintType_4467, GGS_string ("inIndex"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)) ;
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_7326 = temp_11 ;
  {
  var_readSubscriptMap_7267.setter_insertKey (extensionGetter_subcriptSignature (var_argumentTypeList_7326, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 197)).getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 197)), var_argumentTypeList_7326, var_elementType_4552, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 196)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_12 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_12.readProperty_sortedArrayTypeName (), GGS_bool (false), var_initializerMap_6964, var_getterMap_4642, var_setterMap_5994, var_instanceMethodMap_5898, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 202)) ;
  }
  GGS_typeFeatures var_features_8001 = GGS_typeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 218)).operator_or (GGS_typeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 218)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 218)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 219)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 218)) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_13 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_13.readProperty_sortedArrayTypeName (), var_features_8001, GGS_bool (true), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 220)) ;
  }
  const GGS_sortedArrayTypeDeclarationAST temp_14 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_15 = this ;
  GGS__5B_enumerationDescriptor_5D_ temp_16 = GGS__5B_enumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 248)) ;
  const GGS_sortedArrayTypeDeclarationAST temp_17 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_8350 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_14.readProperty_sortedArrayTypeName (), temp_15.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 233)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 234)), GGS_bool (true), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_6964, GGS_classFunctionMap::init (HERE), var_getterMap_4642, var_setterMap_5994, var_instanceMethodMap_5898, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 245)), var_readSubscriptMap_7267, GGS_writeSubscriptMap::init (HERE), temp_16, var_features_8001, GGS_bool (false), var_elementType_4552, GGS_string ("array-").add_operation (temp_17.readProperty_sortedArrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 252)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 252)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 253)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8350.readProperty_typeName (), var_typeDefinition_8350, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 255)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                  GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                                  const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                                  GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                  const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                  GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_10240 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_sortedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 273)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_10240, var_nameForUsefulness_10240, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 274)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_10240  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 276)) ;
    }
  }
  const GGS_sortedArrayTypeDeclarationAST temp_3 = this ;
  GGS_lstring var_elementTypeNameForUsefulness_10492 = function_typeNameForUsefulEntitiesGraph (temp_3.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 278)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_10240, var_elementTypeNameForUsefulness_10492 COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 279)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_sortedArrayTypeDeclarationAST temp_5 = this ;
    test_4 = temp_5.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_elementTypeNameForUsefulness_10492  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 281)) ;
    }
  }
  const GGS_sortedArrayTypeDeclarationAST temp_6 = this ;
  GGS_lstring var_initializerNameForUsefulness_10852 = function_initializerNameForUsefulEntitiesGraph (temp_6.readProperty_sortedArrayTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 286)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 284)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_10852, var_initializerNameForUsefulness_10852, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 288)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_sortedArrayTypeDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_10852  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 290)) ;
    }
  }
  const GGS_sortedArrayTypeDeclarationAST temp_9 = this ;
  GGS_unifiedTypeMapEntry var_elementType_11250 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_9.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 293)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_bool (ComparisonKind::notEqual, extensionGetter_definition (var_elementType_11250, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 295)).readProperty_typeKind ().objectCompare (GGS_typeKindEnum::class_func_structType (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 295)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_sortedArrayTypeDeclarationAST temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_elementTypeName ().readProperty_location (), GGS_string ("this type should be a struct"), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 296)) ;
    }
  }
  GGS__5B_sortedArraySortProperty_5D_ var_typedSortPropertyList_11556 = GGS__5B_sortedArraySortProperty_5D_::init (HERE) ;
  const GGS_sortedArrayTypeDeclarationAST temp_13 = this ;
  UpEnumerator__5B_sortedArraySortDescriptorAST_5D_ enumerator_11609 (temp_13.readProperty_sortDescriptorList ()) ;
  while (enumerator_11609.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_propertyType_11748 ;
    GGS_AccessControl joker_11714 ; // Joker input parameter
    GGS_bool joker_11718 ; // Joker input parameter
    extensionGetter_definition (var_elementType_11250, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 301)).readProperty_propertyMap ().method_searchKey (enumerator_11609.current (HERE).readProperty_mSortedAttributeName (), joker_11714, joker_11718, var_propertyType_11748, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 301)) ;
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = extensionGetter_definition (var_propertyType_11748, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 302)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 302)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 302)).operator_not (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 302)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_11609.current (HERE).readProperty_mSortedAttributeName ().readProperty_location (), GGS_string ("this property should be comparable"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 303)) ;
      }
    }
    var_typedSortPropertyList_11556.plusPlusAssignOperation (GGS_sortedArraySortProperty::init_21__21__21_ (enumerator_11609.current (HERE).readProperty_mAscending (), enumerator_11609.current (HERE).readProperty_mSortedAttributeName ().readProperty_string (), var_propertyType_11748, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 305)) ;
    enumerator_11609.gotoNextObject () ;
  }
  const GGS_sortedArrayTypeDeclarationAST temp_16 = this ;
  GGS_unifiedTypeMapEntry var_selfType_12056 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_16.readProperty_sortedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 308)) ;
  const GGS_sortedArrayTypeDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_sortedArrayTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_string ("sorted array type ").add_operation (temp_17.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 310)), var_selfType_12056, var_elementType_11250, var_typedSortPropertyList_11556, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 309)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                      GGS_string & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_13304 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 341)) ;
  const GGS_sortedArrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 342)) ;
  const GGS_sortedArrayTypeForGeneration temp_2 = this ;
  outArgument_outHeader = function_sortedArrayTypeHeader_31_ (var_selfTypeDefinition_13304.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 345)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_13304.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 346)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 343)) ;
  const GGS_sortedArrayTypeForGeneration temp_3 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 349)), var_selfTypeDefinition_13304.readProperty_initializerMap (), var_selfTypeDefinition_13304.readProperty_classFunctionMap (), var_selfTypeDefinition_13304.readProperty_getterMap (), var_selfTypeDefinition_13304.readProperty_setterMap (), var_selfTypeDefinition_13304.readProperty_instanceMethodMap (), var_selfTypeDefinition_13304.readProperty_classMethodMap (), var_selfTypeDefinition_13304.readProperty_readSubscriptMap (), var_selfTypeDefinition_13304.readProperty_writeSubscriptMap (), var_selfTypeDefinition_13304.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_13304.readProperty_features (), var_selfTypeDefinition_13304.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_13304.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 348)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 348)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_stringset & ioArgument_ioInclusionSet,
                                                                             GGS_string & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 370)) ;
  const GGS_sortedArrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 371)) ;
  const GGS_sortedArrayTypeForGeneration temp_2 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_14706 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 372)) ;
  const GGS_sortedArrayTypeForGeneration temp_3 = this ;
  const GGS_sortedArrayTypeForGeneration temp_4 = this ;
  outArgument_outImplementation = function_sortedArrayTypeSpecificImplementation (var_selfTypeDefinition_14706.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 375)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_14706.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 376)), var_selfTypeDefinition_14706.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 377)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 377)), temp_4.readProperty_typedSortPropertyList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 373)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function sortedArrayTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_sortedArrayTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                               const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                               const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: ").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 393)).add_operation (GGS_string (" array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 393)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Constructor\n  public: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n//--- No copy\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n\n//---\n  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }\n\n//---\n  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }\n  public: inline int32_t index (void) { return mCurrent ; }\n\n//--- Current element access\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" current (LOCATION_ARGS) const ;\n\n//---- Properties\n  private: const GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: int32_t mCurrent ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Constructor\n  public: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n//--- No copy\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n\n//---\n  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }\n\n//---\n  public: inline void gotoNextObject (void) { mCurrent += 1 ; }\n\n//---\n  public: inline void rewind (void) { mCurrent = 0 ; }\n  public: inline int32_t index (void) { return mCurrent ; }\n\n//--- Current element access\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" current (LOCATION_ARGS) const ;\n\n//---- Properties\n  private: const GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: int32_t mCurrent ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Private property\n  private: GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: bool mIsValid ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- Friends\n friend class UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n friend class DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n//--------------------------------- Direct access\n  public: void removeAll (void) ;\n  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }\n\n//--------------------------------- Methods that every type should implement\n  public: inline bool isValid (void) const { return mIsValid ; }\n\n  public: void drop (void) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function sortedArrayTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_sortedArrayTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                           const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                           const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                                           const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                           const GGS__5B_sortedArraySortProperty_5D_ & constinArgument_SORT_5F_PROPERTY_5F_ARRAY,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("Class for element of '@").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 486)).add_operation (GGS_string ("' array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 486)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nstatic int32_t compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inLeft,\n                            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inRight) {\n  ComparisonResult result = ComparisonResult::operandEqual ;\n") ;
  UpEnumerator__5B_sortedArraySortProperty_5D_ enumerator_19868 (constinArgument_SORT_5F_PROPERTY_5F_ARRAY) ;
  while (enumerator_19868.hasCurrentObject ()) {
  str0.appendCString ("  if (result == ComparisonResult::operandEqual) {\n") ;
  str0.appendCString ("    result = ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_19868.current (HERE).readProperty_ascending ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("inLeft.mProperty_") ;
    str0.plusAssignOperation (enumerator_19868.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 496)), inCompiler COMMA_HERE) ;
    str0.appendCString (".objectCompare (inRight.mProperty_") ;
    str0.plusAssignOperation (enumerator_19868.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 496)), inCompiler COMMA_HERE) ;
    str0.appendCString (")") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("inRight.mProperty_") ;
  str0.plusAssignOperation (enumerator_19868.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 498)), inCompiler COMMA_HERE) ;
  str0.appendCString (".objectCompare (inLeft.mProperty_") ;
  str0.plusAssignOperation (enumerator_19868.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 498)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
  }
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n") ;
    enumerator_19868.gotoNextObject () ;
  }
  str0.appendCString ("  return int32_t (result) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmSharedArray (),\nmIsValid (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmSharedArray (inSource.mSharedArray),\nmIsValid (inSource.mIsValid) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource)  {\n  mSharedArray = inSource.mSharedArray ;\n  mIsValid = inSource.mIsValid ;\n  return *this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (UNUSED_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mIsValid = true ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  mSharedArray.removeAll () ;\n  mIsValid = false ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeAll (void) {\n  mSharedArray.removeAll () ;\n  mIsValid = true ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    const int32_t n = mSharedArray.count () ;\n    s.appendSigned (n) ;\n    s.appendCString (\" element\") ;\n    if (n > 1) {\n      s.appendCString (\"s\") ;\n    }\n  }\n  return GGS_string (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusPlusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n    mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_u_33__32_ (uint32_t (mSharedArray.count ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::add_operation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inOperand.isValid ()) {\n    result = *this ;\n    result.mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n    result.mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n    mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_append (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n    mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeAll (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * /* inCompiler */\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  removeAll () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_remove (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_u_33__32_ inRemoveIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  outValue.drop () ;\n  if (isValid () && inRemoveIndex.isValid ()) {\n    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;\n    if (idx >= mSharedArray.count ()) {\n      String errorMessage = \"'remove' setter call with index \" ;\n      errorMessage.appendSigned (idx) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      outValue = mSharedArray (idx COMMA_THERE) ;\n      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeFirst (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (!isValid ()) {\n    outValue.drop () ;\n  }else if (count () == 0) {\n    const String errorMessage = \"'removeFirst' setter call on an empty array\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    outValue.drop () ;\n  }else{\n    outValue = mSharedArray (0 COMMA_THERE) ;\n    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeLast (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (!isValid ()) {\n    outValue.drop () ;\n  }else if (count () == 0) {\n    const String errorMessage = \"'removeLast' setter call on an empty array\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    outValue.drop () ;\n  }else{\n    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;\n    mSharedArray.removeLastObject (THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_removingFirst (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inIndex,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inIndex.isValid ()) {\n    const int32_t startIndex = int32_t (inIndex.u32 ()) ;\n    if (startIndex >= int32_t (count ())) {\n      String errorMessage ;\n      errorMessage.appendCString (\"'removingFirst' getter call with argument \") ;\n      errorMessage.appendSigned (startIndex) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      const int32_t lastIndex = int32_t (count ()) - 1 ;\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n      result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_sublist (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inStartIndex,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_u_33__32_ & inLength,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {\n    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;\n    const int32_t length = int32_t (inLength.u32 ()) ;\n    if ((startIndex == 0) && (length == 0) && (count () == 0)) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n    }else if (startIndex >= int32_t (count ())) {\n      String errorMessage ;\n      errorMessage.appendCString (\"'sublist' getter call with start index \") ;\n      errorMessage.appendSigned (startIndex) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      const int32_t lastIndex = startIndex + length - 1 ;\n      if (lastIndex >= int32_t (count ())) {\n        String errorMessage ;\n        errorMessage.appendCString (\"'sublist' getter call with last index \") ;\n        errorMessage.appendSigned (lastIndex) ;\n        errorMessage.appendCString (\" too large (array size is\") ;\n        errorMessage.appendSigned (mSharedArray.count ()) ;\n        errorMessage.appendCString (\")\") ;\n        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n      }else{\n        result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;\n      }\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_first (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (!isValid ()) {\n  }else if (mSharedArray.count () == 0) {\n    const String errorMessage = \"'first' getter call on an empty array'\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n  }else{\n    result = mSharedArray (0 COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_last (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (!isValid ()) {\n  }else if (mSharedArray.count () == 0) {\n    const String errorMessage = \"'last' getter call on an empty array'\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n  }else{\n    result = mSharedArray.lastObject (THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inIndex.isValid ()) {\n    const uint32_t idx = inIndex.u32 () ;\n    if (idx < uint32_t (mSharedArray.count ())) {\n      result = mSharedArray (int32_t (idx) COMMA_HERE) ;\n    }else{\n      String errorMessage ;\n      errorMessage.appendCString (\"subcript value (\") ;\n      errorMessage.appendUnsigned (idx) ;\n      errorMessage.appendCString (\") too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (count () < inOperand.count ()) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (count () > inOperand.count ()) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n      for (uint32_t i = 0 ; (i < count ()) && (result == ComparisonResult::operandEqual) ; i++) {\n        const GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" left = mSharedArray (int32_t (i) COMMA_HERE) ;\n        const GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" right = inOperand.mSharedArray (int32_t (i) COMMA_HERE) ;\n        result = left.objectCompare (right) ;\n      }\n    }\n  }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n// Down Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nDownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmSharedArray (inOperand.mSharedArray),\nmCurrent (inOperand.mSharedArray.count () - 1) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n// Up Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nUpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmSharedArray (inOperand.mSharedArray),\nmCurrent (0) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @classDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_classDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_classDeclarationAST temp_0 = this ;
  result = GGS_string ("class @").add_operation (temp_0.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 108)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_classDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                               GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                               GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                               GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                               GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                               GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                               GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classDeclarationAST temp_0 = this ;
  const GGS_classDeclarationAST temp_1 = this ;
  GGS_lstring var_key_4528 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 121)), temp_1.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_classDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4528, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 122)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_classDeclarationAST temp_4 = this ;
    test_3 = GGS_bool (ComparisonKind::notEqual, temp_4.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      {
      const GGS_classDeclarationAST temp_5 = this ;
      const GGS_classDeclarationAST temp_6 = this ;
      ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4528, GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_5.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 127)), temp_6.readProperty_mSuperClassName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 125)) ;
      }
    }
  }
  const GGS_classDeclarationAST temp_7 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_4985 (temp_7.readProperty_mPropertyList ()) ;
  while (enumerator_4985.hasCurrentObject ()) {
    const GGS_classDeclarationAST temp_8 = this ;
    GGS_lstring var_propertyKey_5012 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (enumerator_4985.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 132)), temp_8.readProperty_mSuperClassName ().readProperty_location (), inCompiler COMMA_HERE) ;
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = GGS_bool (ComparisonKind::equal, enumerator_4985.current (HERE).readProperty_typeName ().readProperty_string ().getter_lastCharacter (inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 133)).objectCompare (GGS_char (utf32 (63)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        {
        ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (var_propertyKey_5012 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 134)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_9) {
      {
      ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4528, var_propertyKey_5012 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 136)) ;
      }
    }
    enumerator_4985.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_classDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                         const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                         const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                         const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                         const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                         GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_getterMap var_getterMap_6119 ;
  GGS_setterMap var_setterMap_6148 ;
  GGS_instanceMethodMap var_instanceMethodMap_6185 ;
  GGS__5B_typedProperty_5D_ var_inheritedTypedPropertyList_6228 ;
  GGS_propertyMap var_attributeMap_6276 = GGS_propertyMap::init (HERE) ;
  GGS_unifiedTypeMapEntry var_superClassType_6351 ;
  GGS_bool var_generateHeaderInSeparateFile_6380 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_classDeclarationAST temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_superClassType_6351 = GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 159)) ;
      {
      routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_6119, inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 160)) ;
      }
      var_setterMap_6148 = GGS_setterMap::init (HERE) ;
      var_instanceMethodMap_6185 = GGS_instanceMethodMap::init (HERE) ;
      var_inheritedTypedPropertyList_6228 = GGS__5B_typedProperty_5D_::init (HERE) ;
      var_attributeMap_6276 = GGS_propertyMap::init (HERE) ;
      const GGS_classDeclarationAST temp_2 = this ;
      var_generateHeaderInSeparateFile_6380 = temp_2.readProperty_mGenerateInSeparateFile () ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    const GGS_classDeclarationAST temp_3 = this ;
    extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_mSuperClassName (), var_superClassType_6351, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 167)) ;
    }
    const GGS_classDeclarationAST temp_4 = this ;
    GGS_unifiedTypeDefinition var_superTypeDefinition_6812 = extensionGetter_typeDefinition (ioArgument_ioTypeMap, temp_4.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 168)) ;
    var_inheritedTypedPropertyList_6228 = var_superTypeDefinition_6812.readProperty_allTypedPropertyList () ;
    var_attributeMap_6276 = var_superTypeDefinition_6812.readProperty_propertyMap () ;
    var_generateHeaderInSeparateFile_6380 = var_superTypeDefinition_6812.readProperty_generateHeaderInSeparateFile () ;
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_superTypeDefinition_6812.readProperty_typeKind ().getter_isClassType (SOURCE_FILE ("declaration-type-class.galgas4", 173)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 173)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_classDeclarationAST temp_6 = this ;
        const GGS_classDeclarationAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mSuperClassName ().readProperty_location (), GGS_string ("the @").add_operation (temp_7.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 174)).add_operation (GGS_string (" should be a class type"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 174)), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 174)) ;
      }
    }
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = var_superTypeDefinition_6812.readProperty_isFinal ().boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_classDeclarationAST temp_10 = this ;
        const GGS_classDeclarationAST temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_10.readProperty_mSuperClassName ().readProperty_location (), GGS_string ("cannot inherit from the @").add_operation (temp_11.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 177)).add_operation (GGS_string (" final class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 177)), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 177)) ;
      }
    }
    var_setterMap_6148 = GGS_setterMap::init (HERE) ;
    UpEnumerator_setterMap enumerator_7536 (var_superTypeDefinition_6812.readProperty_setterMap ()) ;
    while (enumerator_7536.hasCurrentObject ()) {
      {
      var_setterMap_6148.setter_insertKey (enumerator_7536.current (HERE).readProperty_lkey (), enumerator_7536.current (HERE).readProperty_mKind (), enumerator_7536.current (HERE).readProperty_mParameterList (), enumerator_7536.current (HERE).readProperty_mHasCompilerArgument (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 187)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 182)) ;
      }
      enumerator_7536.gotoNextObject () ;
    }
    var_getterMap_6119 = GGS_getterMap::init (HERE) ;
    UpEnumerator_getterMap enumerator_7868 (var_superTypeDefinition_6812.readProperty_getterMap ()) ;
    while (enumerator_7868.hasCurrentObject ()) {
      {
      var_getterMap_6119.setter_insertKey (enumerator_7868.current (HERE).readProperty_lkey (), enumerator_7868.current (HERE).readProperty_mKind (), enumerator_7868.current (HERE).readProperty_mArgumentTypeList (), enumerator_7868.current (HERE).readProperty_mDeclarationLocation (), enumerator_7868.current (HERE).readProperty_mHasCompilerArgument (), enumerator_7868.current (HERE).readProperty_mReturnedType (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 200)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 193)) ;
      }
      enumerator_7868.gotoNextObject () ;
    }
    var_instanceMethodMap_6185 = GGS_instanceMethodMap::init (HERE) ;
    UpEnumerator_instanceMethodMap enumerator_8285 (var_superTypeDefinition_6812.readProperty_instanceMethodMap ()) ;
    while (enumerator_8285.hasCurrentObject ()) {
      {
      var_instanceMethodMap_6185.setter_insertKey (enumerator_8285.current (HERE).readProperty_lkey (), enumerator_8285.current (HERE).readProperty_mKind (), enumerator_8285.current (HERE).readProperty_mParameterList (), enumerator_8285.current (HERE).readProperty_mDeclarationLocation (), enumerator_8285.current (HERE).readProperty_mHasCompilerArgument (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 212)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 206)) ;
      }
      enumerator_8285.gotoNextObject () ;
    }
  }
  GGS_unifiedTypeMapEntry var_classType_8697 ;
  {
  const GGS_classDeclarationAST temp_13 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_13.readProperty_mClassTypeName (), var_classType_8697, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 217)) ;
  }
  GGS__5B_functionSignatureElement_5D_ var_synthetizedInitializerArgumentList_8802 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_8863 (var_inheritedTypedPropertyList_6228) ;
  while (enumerator_8863.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_bool (ComparisonKind::equal, enumerator_8863.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 221)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GGS_lstring temp_15 ;
        const GalgasBool test_16 = enumerator_8863.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          temp_15 = enumerator_8863.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_16) {
          temp_15 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 223)) ;
        }
        var_synthetizedInitializerArgumentList_8802.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (temp_15, enumerator_8863.current (HERE).readProperty_typeEntry (), enumerator_8863.current (HERE).readProperty_name ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 222)) ;
      }
    }
    enumerator_8863.gotoNextObject () ;
  }
  const GGS_classDeclarationAST temp_17 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_9185 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_9185.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_9255 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_9185.current (HERE).readProperty_typeName (), var_attributeTypeIndex_9255, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 230)) ;
    }
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_bool (ComparisonKind::equal, enumerator_9185.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 231)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        GGS_lstring temp_19 ;
        const GalgasBool test_20 = enumerator_9185.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_20) {
          temp_19 = enumerator_9185.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_20) {
          temp_19 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 233)) ;
        }
        var_synthetizedInitializerArgumentList_8802.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (temp_19, var_attributeTypeIndex_9255, enumerator_9185.current (HERE).readProperty_name ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 232)) ;
      }
    }
    {
    var_attributeMap_6276.setter_insertKey (enumerator_9185.current (HERE).readProperty_name (), extensionGetter_accessControl (enumerator_9185.current (HERE).readProperty_accessControl (), var_classType_8697, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 240)), enumerator_9185.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 241)), var_attributeTypeIndex_9255, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 238)) ;
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = var_getterMap_6119.getter_contains (enumerator_9185.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 244)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (enumerator_9185.current (HERE).readProperty_name ().readProperty_location (), GGS_string ("'").add_operation (enumerator_9185.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 246)).add_operation (GGS_string ("' is the name of a prefefined or a user defined func"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 246)), fixItArray22  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 245)) ;
      }
    }
    enumerator_9185.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_currentClassTypedPropertyList_9992 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS__5B_typedProperty_5D_ var_allTypedAttributeList_10053 = var_inheritedTypedPropertyList_6228 ;
  const GGS_classDeclarationAST temp_23 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_10129 (temp_23.readProperty_mPropertyList ()) ;
  while (enumerator_10129.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_10199 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_10129.current (HERE).readProperty_typeName (), var_attributeTypeIndex_10199, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 253)) ;
    }
    var_currentClassTypedPropertyList_9992.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10199, enumerator_10129.current (HERE).readProperty_name (), enumerator_10129.current (HERE).readProperty_initialization (), enumerator_10129.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 258)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 258)), enumerator_10129.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 254)) ;
    var_allTypedAttributeList_10053.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10199, enumerator_10129.current (HERE).readProperty_name (), enumerator_10129.current (HERE).readProperty_initialization (), enumerator_10129.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 264)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 264)), enumerator_10129.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 260)) ;
    enumerator_10129.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_10732 = GGS_initializerMap::init (HERE) ;
  GGS_typeFeatures var_features_10775 = GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-class.galgas4", 269)) ;
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    const GGS_classDeclarationAST temp_25 = this ;
    test_24 = temp_25.readProperty_clonable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      var_features_10775.orAssignOperation(GGS_typeFeatures::class_func_clonable (SOURCE_FILE ("declaration-type-class.galgas4", 271)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 271)) ;
      GGS__5B_functionSignatureElement_5D_ var_cloneInitializerArgumentList_10898 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
      var_cloneInitializerArgumentList_10898.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string ("cloned").getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 274)), var_classType_8697, GGS_string ("inObject"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 273)) ;
      {
      const GGS_classDeclarationAST temp_26 = this ;
      var_initializerMap_10732.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_cloneInitializerArgumentList_10898, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 279)), temp_26.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_cloneInitializerArgumentList_10898, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 278)) ;
      }
    }
  }
  {
  const GGS_classDeclarationAST temp_27 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_27.readProperty_mClassTypeName (), GGS_bool (true), var_initializerMap_10732, var_getterMap_6119, var_setterMap_6148, var_instanceMethodMap_6185, GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 285)) ;
  }
  GalgasBool test_28 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_28) {
    const GGS_classDeclarationAST temp_29 = this ;
    GGS_bigint temp_30 ;
    const GalgasBool test_31 = temp_29.readProperty_clonable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
      temp_30 = GGS_bigint::bigintFromU64 (1UL) ;
    }else if (GalgasBool::boolFalse == test_31) {
      temp_30 = GGS_bigint::bigintFromU64 (0UL) ;
    }
    test_28 = GGS_bool (ComparisonKind::equal, var_initializerMap_10732.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 301)).objectCompare (temp_30.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 301)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_28) {
      var_features_10775.orAssignOperation(GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 302)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 302)) ;
      {
      const GGS_classDeclarationAST temp_32 = this ;
      var_initializerMap_10732.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_synthetizedInitializerArgumentList_8802, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 304)), temp_32.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_synthetizedInitializerArgumentList_8802, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 303)) ;
      }
    }
  }
  {
  const GGS_classDeclarationAST temp_33 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_33.readProperty_mClassTypeName (), var_features_10775, GGS_bool (false), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 309)) ;
  }
  const GGS_classDeclarationAST temp_34 = this ;
  const GGS_classDeclarationAST temp_35 = this ;
  const GGS_classDeclarationAST temp_36 = this ;
  const GGS_classDeclarationAST temp_37 = this ;
  const GGS_classDeclarationAST temp_38 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_12337 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_34.readProperty_mClassTypeName (), temp_35.readProperty_isPredefined (), temp_36.readProperty_mIsAbstract ().operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 320)), temp_37.readProperty_mIsFinal (), var_superClassType_6351, GGS_typeKindEnum::class_func_classType (SOURCE_FILE ("declaration-type-class.galgas4", 323)), GGS_bool (false), var_allTypedAttributeList_10053, var_attributeMap_6276, var_currentClassTypedPropertyList_9992, var_initializerMap_10732, GGS_classFunctionMap::init (HERE), var_getterMap_6119, var_setterMap_6148, var_instanceMethodMap_6185, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 334)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_10775, var_generateHeaderInSeparateFile_6380, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 340)), GGS_string ("class-").add_operation (temp_38.readProperty_mClassTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 341)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 341)), GGS_headerKind::class_func_twoHeaders (SOURCE_FILE ("declaration-type-class.galgas4", 342)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_12337.readProperty_typeName (), var_typeDefinition_12337, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 344)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_classDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_semanticContext constinArgument_inSemanticContext,
                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                        const GGS_predefinedTypes constinArgument_inPredefinedTypes,
                                                        GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classDeclarationAST temp_0 = this ;
  GGS_lstring var_classTypeNameForUsefulness_14013 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 357)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_classTypeNameForUsefulness_14013, var_classTypeNameForUsefulness_14013, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 358)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_classDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_classTypeNameForUsefulness_14013  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 360)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_classDeclarationAST temp_4 = this ;
    test_3 = GGS_bool (ComparisonKind::notEqual, temp_4.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_classDeclarationAST temp_5 = this ;
      GGS_lstring var_superClassNameForUsefulness_14345 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 363)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14013, var_superClassNameForUsefulness_14345 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 364)) ;
      }
    }
  }
  const GGS_classDeclarationAST temp_6 = this ;
  GGS_unifiedTypeMapEntry var_selfType_14594 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 367)) ;
  const GGS_classDeclarationAST temp_7 = this ;
  GGS_unifiedTypeMapEntry temp_8 ;
  const GalgasBool test_9 = GGS_bool (ComparisonKind::equal, temp_7.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
  if (GalgasBool::boolTrue == test_9) {
    temp_8 = GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 370)) ;
  }else if (GalgasBool::boolFalse == test_9) {
    const GGS_classDeclarationAST temp_10 = this ;
    temp_8 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 371)) ;
  }
  GGS_unifiedTypeMapEntry var_superClassEntry_14711 = temp_8 ;
  GGS__5B_typedProperty_5D_ var_allAttributeList_15076 ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_bool (ComparisonKind::equal, var_superClassEntry_14711.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 377)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      var_allAttributeList_15076 = GGS__5B_typedProperty_5D_::init (HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_11) {
    var_allAttributeList_15076 = extensionGetter_definition (var_superClassEntry_14711, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 380)).readProperty_allTypedPropertyList () ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_classDeclarationAST temp_13 = this ;
      test_12 = temp_13.readProperty_mGenerateInSeparateFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_classDeclarationAST temp_14 = this ;
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (temp_14.readProperty_mClassTypeName ().readProperty_location (), GGS_string ("a class that has a super class does not accept any feature"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 382)) ;
      }
    }
  }
  GGS__5B_typedProperty_5D_ var_synthetizedInheritedInitializerArgumentList_15424 = GGS__5B_typedProperty_5D_::init (HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_15494 (var_allAttributeList_15076) ;
  while (enumerator_15494.hasCurrentObject ()) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_bool (ComparisonKind::equal, enumerator_15494.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 387)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_16) {
        var_synthetizedInheritedInitializerArgumentList_15424.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_15494.current (HERE).readProperty_typeEntry (), enumerator_15494.current (HERE).readProperty_name (), enumerator_15494.current (HERE).readProperty_initialization (), enumerator_15494.current (HERE).readProperty_hasSetter (), enumerator_15494.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 388)) ;
      }
    }
    enumerator_15494.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_typedAttributeList_15868 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS_propertyIndexMap var_attributeMap_15919 = GGS_propertyIndexMap::init (HERE) ;
  const GGS_classDeclarationAST temp_17 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_15963 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_15963.hasCurrentObject ()) {
    GGS_lstring var_propertyTypeNameForUsefulness_15990 = function_typeNameForUsefulEntitiesGraph (enumerator_15963.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 400)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14013, var_propertyTypeNameForUsefulness_15990 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 401)) ;
    }
    GGS_unifiedTypeMapEntry var_t_16193 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_15963.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 402)) ;
    var_typedAttributeList_15868.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16193, enumerator_15963.current (HERE).readProperty_name (), enumerator_15963.current (HERE).readProperty_initialization (), enumerator_15963.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 407)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 407)), enumerator_15963.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 403)) ;
    var_allAttributeList_15076.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16193, enumerator_15963.current (HERE).readProperty_name (), enumerator_15963.current (HERE).readProperty_initialization (), enumerator_15963.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 413)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 413)), enumerator_15963.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 409)) ;
    {
    var_attributeMap_15919.setter_insertKey (enumerator_15963.current (HERE).readProperty_name (), var_t_16193, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 415)) ;
    }
    enumerator_15963.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_synthetizedInitialzerArgumentList_16785 = GGS__5B_typedProperty_5D_::init (HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_16865 (extensionGetter_definition (var_selfType_14594, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 419)).readProperty_allTypedPropertyList ()) ;
  while (enumerator_16865.hasCurrentObject ()) {
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_bool (ComparisonKind::equal, enumerator_16865.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 420)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        var_synthetizedInitialzerArgumentList_16785.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_16865.current (HERE).readProperty_typeEntry (), enumerator_16865.current (HERE).readProperty_name (), enumerator_16865.current (HERE).readProperty_initialization (), enumerator_16865.current (HERE).readProperty_hasSetter (), enumerator_16865.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 421)) ;
      }
    }
    enumerator_16865.gotoNextObject () ;
  }
  GGS_stringset var_unusedVariableCppNameSet_17365 ;
  GGS_string var_initializationCode_17402 ;
  const GGS_classDeclarationAST temp_19 = this ;
  extensionMethod_buildPropertyInitializationCode (temp_19.readProperty_mPropertyList (), var_classTypeNameForUsefulness_14013, constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, ioArgument_ioUsefulEntitiesGraph, ioArgument_ioTypeMap, var_unusedVariableCppNameSet_17365, var_initializationCode_17402, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 429)) ;
  GGS_bool var_constructorNeedsCompilerVar_17445 = var_unusedVariableCppNameSet_17365.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 439)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 439)) ;
  const GGS_classDeclarationAST temp_20 = this ;
  const GGS_classDeclarationAST temp_21 = this ;
  const GGS_classDeclarationAST temp_22 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_classTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (GGS_string ("class ").add_operation (temp_20.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 441)), var_selfType_14594, temp_21.readProperty_mIsAbstract (), var_superClassEntry_14711, var_allAttributeList_15076, var_typedAttributeList_15868, extensionGetter_definition (var_selfType_14594, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 447)).readProperty_generateHeaderInSeparateFile (), var_constructorNeedsCompilerVar_17445, var_initializationCode_17402, var_synthetizedInitialzerArgumentList_16785, var_synthetizedInheritedInitializerArgumentList_15424, extensionGetter_definition (var_selfType_14594, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 452)).readProperty_initializerMap (), temp_22.readProperty_clonable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 440)) ;
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = extensionGetter_definition (var_selfType_14594, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 456)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 456)) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 456)).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
      const GGS_classDeclarationAST temp_24 = this ;
      GGS_lstring var_initializerForUsefulness_18179 = function_initializerNameForUsefulEntitiesGraph (temp_24.readProperty_mClassTypeName (), extensionGetter_initializerSignature (var_synthetizedInitialzerArgumentList_16785, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 459)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 457)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerForUsefulness_18179, var_initializerForUsefulness_18179, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 461)) ;
      }
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_classDeclarationAST temp_26 = this ;
        test_25 = temp_26.readProperty_isPredefined ().boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18179  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 463)) ;
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18179, var_classTypeNameForUsefulness_14013 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 464)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_25) {
        GalgasBool test_27 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_27) {
          const GGS_classDeclarationAST temp_28 = this ;
          test_27 = temp_28.readProperty_mIsAbstract ().boolEnum () ;
          if (GalgasBool::boolTrue == test_27) {
            ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18179  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 466)) ;
          }
        }
        if (GalgasBool::boolFalse == test_27) {
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18179, var_classTypeNameForUsefulness_14013 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 468)) ;
          }
        }
      }
    }
  }
}

