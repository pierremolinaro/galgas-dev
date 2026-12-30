//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2010, ..., 2023 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"
#include "BoolCommandLineOption.h"
#include "UIntCommandLineOption.h"
#include "StringCommandLineOption.h"
#include "analyzeCommandLineOptions.h"
#include "LexiqueIntrospection.h"
#include "galgas-input-output.h"

//--------------------------------------------------------------------------------------------------
//                     'GGS_Application' class
//--------------------------------------------------------------------------------------------------

GGS_String GGS_Application::class_func_system (UNUSED_LOCATION_ARGS) {
  #if COMPILE_FOR_WINDOWS == 1
    return GGS_String ("windows") ;
  #else
    return GGS_String ("unix") ;
  #endif
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Application::class_func_errorCount (UNUSED_LOCATION_ARGS) {
  return GGS_U_33__32_ (totalErrorCount ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Application::class_func_warningCount (UNUSED_LOCATION_ARGS) {
  return GGS_U_33__32_ (totalWarningCount ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Application::class_func_compilationMode (UNUSED_LOCATION_ARGS) {
  #ifdef __LP64__
    return GGS_U_33__32_ (64) ;
  #else
    return GGS_U_33__32_ (32) ;
  #endif
}

//--------------------------------------------------------------------------------------------------

//GGS__5B_StringString_5D_ GGS_Application::class_func_boolOptionNameList (LOCATION_ARGS) {
//  GGS__5B_StringString_5D_ result = GGS__5B_StringString_5D_::init (nullptr COMMA_THERE) ;
//  GenericUniqueArray <String> array ;
//  BoolCommandLineOption::getBoolOptionNameList (array) ;
//  for (int32_t i=0 ; i<array.count () ; i+=2) {
//    const GGS_StringString v = GGS_StringString (GGS_String (array (i COMMA_THERE)), GGS_String (array (i+1 COMMA_THERE))) ;
//    result.plusPlusAssignOperation (v COMMA_THERE) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_Char GGS_Application::class_func_boolOptionInvocationCharacter (const GGS_String & inDomainName,
//                                                                    const GGS_String & inIdentifier
//                                                                    COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_Char result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const utf32 c = BoolCommandLineOption::getBoolOptionInvocationLetter (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_Char (c) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_String GGS_Application::class_func_boolOptionInvocationString (const GGS_String & inDomainName,
//                                                                   const GGS_String & inIdentifier
//                                                                   COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_String result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const String s = BoolCommandLineOption::getBoolOptionInvocationString (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_String (s) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_String GGS_Application::class_func_boolOptionCommentString (const GGS_String & inDomainName,
//                                                                const GGS_String & inIdentifier
//                                                                COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_String result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const String s = BoolCommandLineOption::getBoolOptionCommentString (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_String (s) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_Bool GGS_Application::class_func_boolOptionValue (const GGS_String & inDomainName,
//                                                      const GGS_String & inIdentifier
//                                                      COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_Bool result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const bool v = BoolCommandLineOption::getBoolOptionValue (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_Bool (v) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//void GGS_Application::class_method_setBoolOptionValue (GGS_String inDomainName,
//                                                       GGS_String inIdentifier,
//                                                       GGS_Bool inValue
//                                                       COMMA_UNUSED_LOCATION_ARGS) {
//  if (inDomainName.isValid () && inIdentifier.isValid () && inValue.isValid ()) {
//    BoolCommandLineOption::setBoolOptionValue (inDomainName.stringValue (),
//                                                 inIdentifier.stringValue (),
//                                                 inValue.boolValue ()) ;
//  }
//}

//--------------------------------------------------------------------------------------------------
//   @u32 options                                                                               
//--------------------------------------------------------------------------------------------------

//GGS__5B_StringString_5D_ GGS_Application::class_func_uintOptionNameList (LOCATION_ARGS) {
//  GGS__5B_StringString_5D_ result = GGS__5B_StringString_5D_::init (nullptr COMMA_THERE) ;
//  GenericUniqueArray <String> array ;
//  UIntCommandLineOption::getUIntOptionNameList (array) ;
//  for (int32_t i=0 ; i<array.count () ; i+=2) {
//    const GGS_StringString v = GGS_StringString (GGS_String (array (i COMMA_THERE)), GGS_String (array (i+1 COMMA_THERE))) ;
//    result.plusPlusAssignOperation (v COMMA_THERE) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------


//GGS_Char GGS_Application::class_func_uintOptionInvocationCharacter (const GGS_String & inDomainName,
//                                                                    const GGS_String & inIdentifier
//                                                                    COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_Char result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const utf32 c = UIntCommandLineOption::getUIntOptionInvocationLetter (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_Char (c) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_String GGS_Application::class_func_uintOptionInvocationString (const GGS_String & inDomainName,
//                                                                   const GGS_String & inIdentifier
//                                                                   COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_String result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const String s = UIntCommandLineOption::getUIntOptionInvocationString (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_String (s) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_String GGS_Application::class_func_uintOptionCommentString (const GGS_String & inDomainName,
//                                                                const GGS_String & inIdentifier
//                                                                COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_String result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const String s = UIntCommandLineOption::getUIntOptionCommentString (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_String (s) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_U_33__32_ GGS_Application::class_func_uintOptionValue (const GGS_String & inDomainName,
//                                                      const GGS_String & inIdentifier
//                                                      COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_U_33__32_ result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const uint32_t v = UIntCommandLineOption::getUIntOptionValue (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_U_33__32_ (v) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//void GGS_Application::class_method_setUIntOptionValue (GGS_String inDomainName,
//                                                       GGS_String inIdentifier,
//                                                       GGS_U_33__32_ inValue
//                                                       COMMA_UNUSED_LOCATION_ARGS) {
//  if (inDomainName.isValid () && inIdentifier.isValid () && inValue.isValid ()) {
//    UIntCommandLineOption::setUIntOptionValue (inDomainName.stringValue (),
//                                                 inIdentifier.stringValue (),
//                                                 inValue.u32 ()) ;
//  }
//}

//--------------------------------------------------------------------------------------------------

//void GGS_Application::class_method_exit (GGS_U_33__32_ inValue
//                                         COMMA_UNUSED_LOCATION_ARGS) {
//  if (inValue.isValid ()) {
//    exit (int (inValue.u32 ())) ;
//  }else{
//    exit (1) ;
//  }
//}

//--------------------------------------------------------------------------------------------------
//   STRING OPTION                                                                               
//--------------------------------------------------------------------------------------------------

//GGS__5B_StringString_5D_ GGS_Application::class_func_stringOptionNameList (LOCATION_ARGS) {
//  GGS__5B_StringString_5D_ result = GGS__5B_StringString_5D_::init (nullptr COMMA_THERE) ;
//  GenericUniqueArray <String> array ;
//  StringCommandLineOption::getStringOptionNameList (array) ;
//  for (int32_t i=0 ; i<array.count () ; i+=2) {
//    const GGS_StringString v = GGS_StringString (GGS_String (array (i COMMA_THERE)), GGS_String (array (i+1 COMMA_THERE))) ;
//    result.plusPlusAssignOperation (v COMMA_THERE) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_Char GGS_Application::class_func_stringOptionInvocationCharacter (const GGS_String & inDomainName,
//                                                                      const GGS_String & inIdentifier
//                                                                      COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_Char result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const utf32 c = StringCommandLineOption::getStringOptionInvocationLetter (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_Char (c) ;
//  }
//  return result ;
//}
//
//--------------------------------------------------------------------------------------------------

//GGS_String GGS_Application::class_func_stringOptionInvocationString (const GGS_String & inDomainName,
//                                                                     const GGS_String & inIdentifier
//                                                                     COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_String result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const String s = StringCommandLineOption::getStringOptionInvocationString (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_String (s) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_String GGS_Application::class_func_stringOptionCommentString (const GGS_String & inDomainName,
//                                                                  const GGS_String & inIdentifier
//                                                                  COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_String result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const String s = StringCommandLineOption::getStringOptionCommentString (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_String (s) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_String GGS_Application::class_func_stringOptionValue (const GGS_String & inDomainName,
//                                                          const GGS_String & inIdentifier
//                                                          COMMA_UNUSED_LOCATION_ARGS) {
//  GGS_String result ;
//  if (inDomainName.isValid () && inIdentifier.isValid ()) {
//    const String v = StringCommandLineOption::getStringOptionValue (inDomainName.stringValue (), inIdentifier.stringValue ()) ;
//    result = GGS_String (v) ;
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------

//void GGS_Application::class_method_setStringOptionValue (GGS_String inDomainName,
//                                                         GGS_String inIdentifier,
//                                                         GGS_String inValue
//                                                         COMMA_UNUSED_LOCATION_ARGS) {
//  if (inDomainName.isValid () && inIdentifier.isValid () && inValue.isValid ()) {
//    StringCommandLineOption::setStringOptionValue (inDomainName.stringValue (),
//                                                     inIdentifier.stringValue (),
//                                                     inValue.stringValue ()) ;
//  }
//}

//--------------------------------------------------------------------------------------------------
//  Version strings
//--------------------------------------------------------------------------------------------------

GGS_String GGS_Application::class_func_projectVersionString (UNUSED_LOCATION_ARGS) {
  return GGS_String (projectVersionString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Application::class_func_galgasVersionString (UNUSED_LOCATION_ARGS) {
  return GGS_String (galgasVersionString ()) ;
}

//--------------------------------------------------------------------------------------------------
//  Command line arguments
//--------------------------------------------------------------------------------------------------

//GGS_U_33__32_ GGS_Application::class_func_commandLineArgumentCount (UNUSED_LOCATION_ARGS) {
//  return GGS_U_33__32_ (commandLineArgumentCount ()) ;
//}

//--------------------------------------------------------------------------------------------------

//GGS_String GGS_Application::class_func_commandLineArgumentAtIndex (const GGS_U_33__32_ & inIndex,
//                                                                   Compiler * inCompiler
//                                                                   COMMA_LOCATION_ARGS) {
//  GGS_String result ;
//  if (inIndex.isValid ()) {
//    const uint32_t idx = inIndex.u32 () ;
//    if (idx < commandLineArgumentCount ()) {
//      result = GGS_String (commandLineArgumentAtIndex (idx)) ;
//    }else{
//      String message ;
//      message.appendCString ("@application.commandLineArgumentAtIndex: index ") ;
//      message.appendUnsigned (idx) ;
//      message.appendCString (" >= argument count = ") ;
//      message.appendUnsigned (commandLineArgumentCount ()) ;
//      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
//    }
//  }
//  return result ;
//}

//--------------------------------------------------------------------------------------------------*

GGS_StringSet GGS_Application::class_func_keywordIdentifierSet (LOCATION_ARGS) {
  GGS_StringSet result = GGS_StringSet::init (THERE) ;
  GenericUniqueArray <String> list ;
  LexiqueIntrospection::getKeywordListNames (list) ;
  for (int32_t i=0 ; i < list.count () ; i++) {
    result.plusPlusAssignOperation (GGS_String (list (i COMMA_HERE)) COMMA_HERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------*

GGS__5B_String_5D_ GGS_Application::class_func_keywordListForIdentifier (const GGS_String & inIdentifier
                                                                         COMMA_LOCATION_ARGS) {
  GGS__5B_String_5D_ result ;
  if (inIdentifier.isValid ()) {
    result = GGS__5B_String_5D_::init (THERE) ;
    GenericUniqueArray <String> list ;
    bool found = false ;
    LexiqueIntrospection::getKeywordListForIdentifier (inIdentifier.stringValue(), found, list) ;
    for (int32_t i=0 ; i < list.count () ; i++) {
      result.plusPlusAssignOperation (GGS_String (list (i COMMA_HERE)) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
