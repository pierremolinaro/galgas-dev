//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2002, ..., 2016 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"
#include "utf32.h"

//--------------------------------------------------------------------------------------------------

#include <ctype.h>

//--------------------------------------------------------------------------------------------------

#if COMPILE_FOR_WINDOWS == 0
  #include <termios.h>
  #include <string.h>
  #include <unistd.h>
  #include <sys/ioctl.h>
#endif

//--------------------------------------------------------------------------------------------------

GGS_Char::GGS_Char (void) :
mIsValid (false),
mCharValue (utf32 (0)) {
}

//--------------------------------------------------------------------------------------------------

GGS_Char::GGS_Char (const utf32 inValue) :
mIsValid (true),
mCharValue (inValue) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Char::objectCompare (const GGS_Char & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const int32_t r = int32_t (mCharValue.u32 ()) - int32_t (inOperand.mCharValue.u32 ()) ;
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

GGS_String GGS_Char::getter_string (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    String s ;
    s.appendChar (mCharValue) ;
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Char::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (isValid ()) {
    s.appendChar (mCharValue) ;
  }else{
    s.appendCString ("<not built>") ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Char::getter_utf_33__32_CharConstantRepresentation (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    String s ;
    s.appendCString ("utf32 (") ;
    s.appendStringAsCLiteralCharConstant (mCharValue) ;
    s.appendCString (")") ;
    result = GGS_String (s) ;
  }
  return result ;

}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Char::getter_u_33__32_ (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (mCharValue.u32 ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isalnum (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (
        ((mCharValue.u32 () >= '0') && (mCharValue.u32 () <= '9'))
     || ((mCharValue.u32 () >= 'a') && (mCharValue.u32 () <= 'z'))
     || ((mCharValue.u32 () >= 'A') && (mCharValue.u32 () <= 'Z'))
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isalpha (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (
      ((mCharValue.u32 () >= 'a') && (mCharValue.u32 () <= 'z'))
      || ((mCharValue.u32 () >= 'A') && (mCharValue.u32 () <= 'Z'))
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_iscntrl (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (((mCharValue.u32 () >= 1) && (mCharValue.u32 () <= 31)) || (mCharValue.u32 () == 127)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isdigit (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool  (((mCharValue.u32 () >= '0') && (mCharValue.u32 () <= '9'))) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_islower (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (((mCharValue.u32 () >= 'a') && (mCharValue.u32 () <= 'z'))) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isupper (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (((mCharValue.u32 () >= 'A') && (mCharValue.u32 () <= 'Z'))) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isxdigit (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (((mCharValue.u32 () >= '0') && (mCharValue.u32 () <= '9'))
                               || ((mCharValue.u32 () >= 'a') && (mCharValue.u32 () <= 'f'))
                               || ((mCharValue.u32 () >= 'A') && (mCharValue.u32 () <= 'F'))) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isUnicodeLetter (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mCharValue.isLetter ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isUnicodeMark (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mCharValue.isMark ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isUnicodeSymbol (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mCharValue.isSymbol ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isUnicodeCommand (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mCharValue.isCommand ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isUnicodeSeparator (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mCharValue.isSeparator ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isUnicodePunctuation (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mCharValue.isPunctuation ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Char::getter_isUnicodeNumber (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mCharValue.isNumber ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Char::getter_unicodeName (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mCharValue.unicodeName ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Char GGS_Char::getter_unicodeToLower (UNUSED_LOCATION_ARGS) const {
  GGS_Char result ;
  if (isValid ()) {
    result = GGS_Char (mCharValue.toLower ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Char GGS_Char::getter_unicodeToUpper (UNUSED_LOCATION_ARGS) const {
  GGS_Char result ;
  if (isValid ()) {
    result = GGS_Char (mCharValue.toUpper ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Char::getter_utf_38_Length (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (mCharValue.utf8Length ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Char GGS_Char::class_func_unicodeCharacterWithUnsigned (const GGS_U_33__32_ & inValue
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Char result ;
  if (inValue.isValid ()) {
    result = GGS_Char (utf32 (inValue.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Char GGS_Char::class_func_replacementCharacter (UNUSED_LOCATION_ARGS) {
  return GGS_Char (UNICODE_REPLACEMENT_CHARACTER) ;
}

//--------------------------------------------------------------------------------------------------
