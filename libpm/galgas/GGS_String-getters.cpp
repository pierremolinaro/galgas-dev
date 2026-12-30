//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 1996, ..., 2026 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"
#include "execution-mode.h"
#include "F_mainForLIBPM.h"
#include "analyzeCommandLineOptions.h"
#include "utf32.h"
#include "galgas-input-output.h"
#include "FileManager.h"
#include "BinaryFileWrite.h"

//--------------------------------------------------------------------------------------------------

#include <math.h>
#include <dirent.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <iostream>
#include <sys/types.h>

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Getters
#endif

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s.appendCString ("<not built>") ;
  }else{
    s = stringValue () ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_hasPrefix (const GGS_String & inPrefix
                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inPrefix.isValid ()) {
    bool r = stringValue().length () >= inPrefix.stringValue ().length () ;
    int32_t idx = 0 ;
    while (r && (idx < inPrefix.stringValue ().length ())) {
      r = stringValue().charAtIndex (idx COMMA_HERE) == inPrefix.stringValue().charAtIndex (idx COMMA_HERE) ;
      idx += 1 ;
    }
    result = GGS_Bool (r) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_hasSuffix (const GGS_String & inPrefix
                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inPrefix.isValid ()) {
    bool r = stringValue().length () >= inPrefix.stringValue ().length () ;
    int32_t idx = 0 ;
    while (r && (idx < inPrefix.stringValue ().length ())) {
      const int32_t leftIdx = stringValue().length () - inPrefix.stringValue ().length () + idx ;
      r = stringValue().charAtIndex (leftIdx COMMA_HERE) == inPrefix.stringValue().charAtIndex (idx COMMA_HERE) ;
      idx += 1 ;
    }
    result = GGS_Bool (r) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt_3F_ GGS_String::getter_bigint (UNUSED_LOCATION_ARGS) const {
  GGS_BigInt_3F_ result ;
  if (isValid ()) {
    bool extracted = true ;
    const BigSigned bigint (mString.cString (), BigUnsignedBase::ten, extracted) ;
    if (extracted) {
      result = GGS_BigInt (bigint) ;
    }else{
      result = GGS_BigInt_3F_::init_nil () ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_HTMLRepresentation (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mString.HTMLRepresentation ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_String::getter_nowhere (LOCATION_ARGS) const {
  GGS_LocatedString result ;
  if (isValid ()) {
    result.mProperty_string = * this ;
    result.mProperty_location = GGS_Location::class_func_nowhere (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_String::getter_here (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  GGS_LocatedString result ;
  if (isValid ()) {
    result.mProperty_string = * this ;
    result.mProperty_location = GGS_Location::class_func_here (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_fileExists (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (FileManager::fileExistsAtPath (mString)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_directoryExists (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (FileManager::directoryExists (mString)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_String::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mString.length ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_md_35_ (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mString.md5 ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_sha_32__35__36_ (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mString.sha256 ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_utf_33__32_Representation (const GGS_Bool & inAppendZeroTerminator
                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid () && inAppendZeroTerminator.isValid ()) {
    String s ;
    s.appendUTF32LiteralStringConstant (mString, inAppendZeroTerminator.boolValue ()) ;
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_utf_38_RepresentationEscapingQuestionMark (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    const bool escapeQuestionMark = true ;
    const String s = mString.utf8RepresentationEnclosedWithin ('"', escapeQuestionMark) ;
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_utf_38_Representation (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    const bool escapeQuestionMark = false ;
    const String s = mString.utf8RepresentationEnclosedWithin ('"', escapeQuestionMark) ;
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_cStringRepresentation (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    const bool escapeQuestionMark = true ;
    const String s = mString.utf8RepresentationEnclosedWithin ('"', escapeQuestionMark) ;
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_utf_38_RepresentationEnclosedWithin (const GGS_Char & inCharacter
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid () && inCharacter.isValid ()) {
    const bool escapeQuestionMark = true ;
    const String s = mString.utf8RepresentationEnclosedWithin (inCharacter.charValue (), escapeQuestionMark) ;
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_String::getter_utf_38_Length (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    U8Data data ;
    data.appendString (mString) ;
    result = GGS_U_33__32_ (uint32_t (data.count ())) ;
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_utf_38_RepresentationWithoutDelimiters (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    String s ;
    s.appendStringAsCLiteralStringConstantWithoutDelimiters (mString) ;
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_utf_38_RepresentationWithUnicodeEscaping (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mString.utf8RepresentationWithUnicodeEscaping ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_identifierRepresentation (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mString.identifierRepresentation ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_nameRepresentation (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mString.nameRepresentation ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_fileNameRepresentation (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mString.fileNameRepresentation ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_assemblerRepresentation (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mString.assemblerRepresentation ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_decodedStringFromRepresentation (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    bool ok = true ;
    const String r = mString.decodedStringFromRepresentation (ok) ;
    if (ok) {
      result = GGS_String (r) ;
    }else{
      inCompiler->onTheFlyRunTimeError (
        "@string decodedStringFromRepresentation getter called with a string that is not a valid string representation"
        COMMA_THERE
      ) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_subStringFromIndex (const GGS_U_33__32_ & inStartIndex
                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (inStartIndex.isValid ()) {
    result = GGS_String (mString.subStringFromIndex ((int32_t) inStartIndex.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_rightSubString (const GGS_U_33__32_ & inLength
                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (inLength.isValid ()) {
    result = GGS_String (mString.rightSubString ((int32_t) inLength.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_leftSubString (const GGS_U_33__32_ & inLength
                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (inLength.isValid ()) {
    result = GGS_String (mString.leftSubString ((int32_t) inLength.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_subString (const GGS_U_33__32_ & inStart,
                                         const GGS_U_33__32_ & inLength
                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if ((inStart.isValid ()) && (inLength.isValid ())) {
    const int32_t start = (int32_t) inStart.u32 () ;
    const int32_t aLength = (int32_t) inLength.u32 () ;
    result = GGS_String (mString.subString (start, aLength)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_absolutePathFromPath (const GGS_String & inBasePath
                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (inBasePath.isValid ()) {
    const String path = mString ;
    const int32_t stringLength = path.length () ;
    String r ;
    if ((stringLength > 0) && (path.charAtIndex (0 COMMA_HERE).u32 () == '/')) {
      r = path ;
    }else{
      r = inBasePath.mString ;
      r.appendChar (utf32 ('/')) ;
      r.appendString (path) ;
    }
    result = GGS_String (r.standardizedPath ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_relativePathFromPath (const GGS_String & inReferencePath
                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid () && inReferencePath.isValid ()) {
    result = GGS_String (FileManager::relativePathFromPath (mString, inReferencePath.mString)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Char GGS_String::getter_lastCharacter (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const {
  GGS_Char result ;
  if (isValid ()) {
    if (mString.length () == 0) {
      inCompiler->onTheFlyRunTimeError (
        "@string.lastCharacter getter called on empty string"
        COMMA_THERE
      ) ;
    }else{
      result = GGS_Char (mString.lastChar (THERE)) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t stringLength = mString.length () ;
    const int32_t n = int32_t (inCount.u32 ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < stringLength) {
      result = GGS_String (mString.subString (n, stringLength - 1)) ;
    }else if (n == stringLength) {
      result = GGS_String ("") ;
    }else{
      String s = "@string.removingFirst (" ;
      s.appendSigned (n) ;
      s.appendString (") called on string of length ") ;
      s.appendSigned (stringLength) ;
      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_standardizedPath (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.standardizedPath ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_pathExtension (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.pathExtension ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Char GGS_String::getter_firstCharacterOrNul (UNUSED_LOCATION_ARGS) const {
  return GGS_Char (mString.readCharOrNul (0 COMMA_HERE)) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_deletingPathExtension (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.deletingPathExtension ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_deletingLastPathComponent (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.deletingLastPathComponent ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_capitalizingFirstCharacter (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.capitalizingFirstCharacter ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_uppercased (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.uppercasedString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_lowercased (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.lowercasedString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_reversed (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.reversed ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_trimmingSpaces (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.trimmingSpaces ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_String::getter_currentColumn (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (mString.currentColumn ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_leftPadding (const GGS_U_33__32_ & inPaddedStringLength,
                                           const GGS_Char & inPaddingChar
                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if ((inPaddedStringLength.isValid ()) && (inPaddingChar.isValid ())) {
    const utf32 paddingChar = inPaddingChar.charValue () ;
    const int32_t paddedStringLength = (int32_t) inPaddedStringLength.u32 () ;
    const int32_t paddingLength = paddedStringLength - mString.length () ;
    String s ; s.setCapacity (paddedStringLength) ;
    for (int32_t i=0 ; i<paddingLength ; i++) {
      s.appendChar (paddingChar) ;
    }
    s.appendString (mString) ;
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_rightPadding (const GGS_U_33__32_ & inPaddedStringLength,
                                            const GGS_Char & inPaddingChar
                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if ((inPaddedStringLength.isValid ()) && (inPaddingChar.isValid ())) {
    const utf32 paddingChar = inPaddingChar.charValue () ;
    const int32_t paddedStringLength = (int32_t) inPaddedStringLength.u32 () ;
    const int32_t paddingLength = paddedStringLength - mString.length () ;
    String s ; s.setCapacity (paddedStringLength) ;
    s.appendString (mString) ;
    for (int32_t i=0 ; i<paddingLength ; i++) {
      s.appendChar (paddingChar) ;
    }
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_leftAndRightPadding (const GGS_U_33__32_ & inPaddedStringLength,
                                                   const GGS_Char & inPaddingChar
                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if ((inPaddedStringLength.isValid ()) && (inPaddingChar.isValid ())) {
    const utf32 paddingChar = inPaddingChar.charValue () ;
    const int32_t paddedStringLength = (int32_t) inPaddedStringLength.u32 () ;
    const int32_t paddingLength = paddedStringLength - mString.length () ;
    String s ; s.setCapacity (paddedStringLength) ;
    for (int32_t i=0 ; i<(paddingLength / 2) ; i++) {
      s.appendChar (paddingChar) ;
    }
    s.appendString (mString) ;
    for (int32_t i=paddingLength / 2 ; i<paddingLength ; i++) {
      s.appendChar (paddingChar) ;
    }
    result = GGS_String (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_lastPathComponent (UNUSED_LOCATION_ARGS) const {
  return GGS_String (mString.lastPathComponent ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_replacing (const GGS_String & inSearchedString,
                                         const GGS_String & inReplacementString,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if ((inSearchedString.isValid ()) && (inReplacementString.isValid ())) {
    if (inSearchedString.mString.length () == 0) {
      inCompiler->onTheFlyRunTimeError (
        "@string stringByReplacingStringByString getter called with empty searched string"
        COMMA_THERE
      ) ;
    }else{
      uint32_t replacementCount = 0 ;
      const String s = mString.replacingStringByString (inSearchedString.mString, inReplacementString.mString, replacementCount) ;
      result = GGS_String (s) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_removingCharacterAtIndex (const GGS_U_33__32_ & inIndex,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (inIndex.isValid ()) {
    if (inIndex.u32 () < (uint32_t) mString.length ()) {
      String s = mString ;
      s.removeCountFromIndex (1, int32_t (inIndex.u32 ()) COMMA_THERE) ;
      result = GGS_String (s) ;
    }else{
      inCompiler->onTheFlyRunTimeError (
        "@string stringByRemovingCharacterAtIndex getter called with index greater or equal to length"
        COMMA_THERE
      ) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Char GGS_String::getter_characterAtIndex (const GGS_U_33__32_ & inIndex,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const {
  GGS_Char result ;
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = (int32_t) inIndex.u32 () ;
    const int32_t stringLength = mString.length () ;
    if (idx >= stringLength) {
      String message = "string index (" ;
      message.appendSigned (idx) ;
      message.appendCString (") too large (string length: ") ;
      message.appendSigned (stringLength) ;
      message.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = GGS_Char (mString.charAtIndex (idx COMMA_HERE)) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_containsCharacter (const GGS_Char & inCharacter
                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inCharacter.isValid ()) {
    result = GGS_Bool (mString.containsChar (inCharacter.charValue ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_containsCharacterInRange (const GGS_Char & inFirstCharacter,
                                                      const GGS_Char & inLastCharacter
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inFirstCharacter.isValid () && inLastCharacter.isValid ()) {
    result = GGS_Bool (mString.containsCharInRange (inFirstCharacter.charValue (), inLastCharacter.charValue ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_unixPathWithNativePath (UNUSED_LOCATION_ARGS) const {
  return GGS_String (FileManager::unixPathWithNativePath (mString)) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_nativePathWithUnixPath (UNUSED_LOCATION_ARGS) const {
  return GGS_String (FileManager::nativePathWithUnixPath (mString)) ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_String::getter_componentsSeparatedByString (const GGS_String & inSeparator
                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (inSeparator.isValid ()) {
    result = GGS__5B_String_5D_::init (THERE) ;
    GenericUniqueArray <String> components ;
    mString.componentsSeparatedByString (inSeparator.mString, components) ;
    for (int32_t i=0 ; i<components.count () ; i++) {
      result.plusPlusAssignOperation (GGS_String (components (i COMMA_HERE)) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_33__32_ GGS_String::getter_system (UNUSED_LOCATION_ARGS) const {
  GGS_S_33__32_ result ;
  if (isValid ()) {
    result = GGS_S_33__32_ (::system (mString.cString ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_33__32_ GGS_String::getter_commandWithArguments (const GGS__5B_String_5D_ & inArguments,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const {
  GGS_S_33__32_ result ;
  if (isValid () && inArguments.isValid ()) {
    String command = String ("'") + mString + "'" ;
    for (uint32_t i=0 ; i<inArguments.count () ; i++) {
      command.appendCString (" '") ;
      command.appendString (inArguments.readSubscript__3F_ (GGS_U_33__32_ (i), inCompiler COMMA_THERE).stringValue ()) ;
      command.appendCString ("'") ;
    }
    result = GGS_S_33__32_ (::system (command.cString ())) ;
  }
  return result ;
}

 //--------------------------------------------------------------------------------------------------

GGS_String GGS_String::getter_hiddenCommandWithArguments (const GGS__5B_String_5D_ & inArguments,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid () && inArguments.isValid ()) {
    String command = String ("'") + mString + "'" ;
    for (uint32_t i=0 ; i<inArguments.count () ; i++) {
      command.appendCString (" '") ;
      command.appendString (inArguments.readSubscript__3F_ (GGS_U_33__32_ (i), inCompiler COMMA_THERE).stringValue ()) ;
      command.appendCString ("'") ;
    }
    result = GGS_String (command).getter_popen (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static void recursiveSearchForRegularFiles (const String & inUnixStartPath,
                                            const bool inRecursiveSearch,
                                            const String & inRelativePath,
                                            GGS__5B_String_5D_ & ioResult) {
  const String nativeStartPath = FileManager::nativePathWithUnixPath (inUnixStartPath) ;
  DIR * dir = ::opendir (nativeStartPath.cString ()) ;
  if (dir != nullptr) {
    struct dirent  * current = readdir (dir) ;
    while (current != nullptr) {
      if (current->d_name [0] != '.') {
        String name = nativeStartPath ;
        name.appendCString ("/") ;
        name.appendString (current->d_name) ;
        if (FileManager::directoryExistsWithNativePath (name)) {
          if (inRecursiveSearch) {
            recursiveSearchForRegularFiles (
              name,
              inRecursiveSearch,
              inRelativePath + current->d_name + "/",
              ioResult
            ) ;
          }
        }else if (FileManager::fileExistsAtPath (name)) {
          const String relativePath = inRelativePath + current->d_name ;
          ioResult.plusPlusAssignOperation (GGS_String (relativePath) COMMA_HERE) ;
        }
      }
      current = readdir (dir) ;
    }
    closedir (dir) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_String::getter_regularFiles (const GGS_Bool & inRecursiveSearch
                                                    COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (inRecursiveSearch.isValid ()) {
    result = GGS__5B_String_5D_::init (THERE) ;
    recursiveSearchForRegularFiles (
      mString,
      inRecursiveSearch.boolValue (),
      "",
      result
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static void recursiveSearchForHiddenFiles (const String & inUnixStartPath,
                                           const bool inRecursiveSearch,
                                           const String & inRelativePath,
                                           GGS__5B_String_5D_ & ioResult) {
  const String nativeStartPath = FileManager::nativePathWithUnixPath (inUnixStartPath) ;
  DIR * dir = ::opendir (nativeStartPath.cString ()) ;
  if (dir != nullptr) {
    struct dirent  * current = readdir (dir) ;
    while (current != nullptr) {
      if ((strlen (current->d_name) > 1) && (current->d_name [0] == '.') && (strcmp (current->d_name, "..") != 0)) {
        String name = nativeStartPath ;
        name.appendCString ("/") ;
        name.appendString (current->d_name) ;
        if (FileManager::directoryExistsWithNativePath (name)) {
          if (inRecursiveSearch) {
            recursiveSearchForHiddenFiles (
              name,
              inRecursiveSearch,
              inRelativePath + current->d_name + "/",
              ioResult
            ) ;
          }
        }else if (FileManager::fileExistsAtPath (name)) {
          const String relativePath = inRelativePath + current->d_name ;
          ioResult.plusPlusAssignOperation (GGS_String (relativePath) COMMA_HERE) ;
        }
      }
      current = readdir (dir) ;
    }
    closedir (dir) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_String::getter_hiddenFiles (const GGS_Bool & inRecursiveSearch
                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (inRecursiveSearch.isValid ()) {
    result = GGS__5B_String_5D_::init (THERE) ;
    recursiveSearchForHiddenFiles (
      mString,
      inRecursiveSearch.boolValue (),
      "",
      result
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static void recursiveSearchForDirectories (const String & inUnixStartPath,
                                           const bool inRecursiveSearch,
                                           const String & inRelativePath,
                                           GGS__5B_String_5D_ & ioResult) {
  const String nativeStartPath = FileManager::nativePathWithUnixPath (inUnixStartPath) ;
  DIR * dir = ::opendir (nativeStartPath.cString ()) ;
  if (dir != nullptr) {
    struct dirent  * current = readdir (dir) ;
    while (current != nullptr) {
      if (current->d_name [0] != '.') {
        String name = nativeStartPath ;
        name.appendCString ("/") ;
        name.appendString (current->d_name) ;
        if (FileManager::directoryExistsWithNativePath (name)) {
          const String relativePath = inRelativePath + current->d_name ;
          ioResult.plusPlusAssignOperation (GGS_String (relativePath) COMMA_HERE) ;
          if (inRecursiveSearch) {
            recursiveSearchForDirectories (
              name,
              inRecursiveSearch,
              inRelativePath + current->d_name + "/",
              ioResult
            ) ;
          }
        }
      }
      current = readdir (dir) ;
    }
    closedir (dir) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_String::getter_directories (const GGS_Bool & inRecursiveSearch
                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (inRecursiveSearch.isValid ()) {
    result = GGS__5B_String_5D_::init (THERE) ;
    if (FileManager::directoryExists (mString)) {
      recursiveSearchForDirectories (
        mString,
        inRecursiveSearch.boolValue (),
        "",
        result
      ) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static void recursiveSearchForRegularFiles (const String & inUnixStartPath,
                                            GGS__5B_String_5D_ inExtensionList,
                                            const bool inRecursiveSearch,
                                            const String & inRelativePath,
                                            GGS__5B_String_5D_ & ioResult) {
  const String nativeStartPath = FileManager::nativePathWithUnixPath (inUnixStartPath) ;
  DIR * dir = ::opendir (nativeStartPath.cString ()) ;
  if (dir != nullptr) {
    struct dirent  * current = readdir (dir) ;
    while (current != nullptr) {
      if (current->d_name [0] != '.') {
        String name = nativeStartPath ;
        name.appendCString ("/") ;
        name.appendString (current->d_name) ;
        if (FileManager::directoryExistsWithNativePath (name)) {
          if (inRecursiveSearch) {
            recursiveSearchForRegularFiles (
              name,
              inExtensionList,
              inRecursiveSearch,
              inRelativePath + current->d_name + "/",
              ioResult
            ) ;
          }
        }else if (FileManager::fileExistsAtPath (name)) {
          const String extension = name.pathExtension () ;
          bool extensionFound = false ;
          UpEnumerator__5B_String_5D_ currentExtension (inExtensionList) ;
          while (currentExtension.hasCurrentObject () && ! extensionFound) {
            extensionFound = currentExtension.current (HERE).stringValue () == extension ;
            currentExtension.gotoNextObject () ;
          }
          if (extensionFound) {
            const String relativePath = inRelativePath + current->d_name ;
            ioResult.plusPlusAssignOperation (GGS_String (relativePath) COMMA_HERE) ;
          }
        }
      }
      current = readdir (dir) ;
    }
    closedir (dir) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_String::getter_regularFilesWithExtensions (const GGS_Bool & inRecursiveSearch,
                                                                  const GGS__5B_String_5D_ & inExtensionList
                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if ((inRecursiveSearch.isValid ()) && (inExtensionList.isValid ())) {
    result = GGS__5B_String_5D_::init (THERE) ;
    if (FileManager::directoryExists (mString)) {
      recursiveSearchForRegularFiles (
        mString,
        inExtensionList,
        inRecursiveSearch.boolValue (),
        "",
        result
      ) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static void recursiveSearchForDirectories (const String & inUnixStartPath,
                                           GGS__5B_String_5D_ inExtensionList,
                                           const bool inRecursiveSearch,
                                           const String & inRelativePath,
                                           GGS__5B_String_5D_ & ioResult) {
  const String nativeStartPath = FileManager::nativePathWithUnixPath (inUnixStartPath) ;
  DIR * dir = ::opendir (nativeStartPath.cString ()) ;
  if (dir != nullptr) {
    struct dirent  * current = readdir (dir) ;
    while (current != nullptr) {
      if (current->d_name [0] != '.') {
        String name = nativeStartPath ;
        name.appendCString ("/") ;
        name.appendString (current->d_name) ;
        if (FileManager::directoryExistsWithNativePath (name)) {
        //--- Look for extension
          const String extension = name.pathExtension () ;
          bool extensionFound = false ;
          UpEnumerator__5B_String_5D_ currentExtension (inExtensionList) ;
          while (currentExtension.hasCurrentObject () && ! extensionFound) {
            extensionFound = currentExtension.current (HERE).stringValue () == extension ;
            currentExtension.gotoNextObject () ;
          }
          if (extensionFound) {
            const String relativePath = inRelativePath + current->d_name ;
            ioResult.plusPlusAssignOperation (GGS_String (relativePath) COMMA_HERE) ;
          }
        //--- Recursive Search ?
          if (inRecursiveSearch) {
            recursiveSearchForDirectories (
              name,
              inExtensionList,
              inRecursiveSearch,
              inRelativePath + current->d_name + "/",
              ioResult
            ) ;
          }
        }
      }
      current = readdir (dir) ;
    }
    closedir (dir) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_String::getter_directoriesWithExtensions (const GGS_Bool & inRecursiveSearch,
                                                                 const GGS__5B_String_5D_ & inExtensionList
                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid () && inRecursiveSearch.isValid () && inExtensionList.isValid ()) {
    result = GGS__5B_String_5D_::init (THERE) ;
    if (FileManager::directoryExists (mString)) {
      recursiveSearchForDirectories (
        mString,
        inExtensionList,
        inRecursiveSearch.boolValue (),
        "",
        result
      ) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_doesEnvironmentVariableExist (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (::getenv (mString.cString ()) != nullptr) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_String::getter_capacity (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ ((uint32_t) mString.capacity ())  ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_isDecimalUnsignedNumber (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    uint32_t r = 0 ;
    bool ok = false ;
    mString.convertToUInt32 (r, ok) ;
    result = GGS_Bool (ok) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_String::getter_decimalUnsignedNumber (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    uint32_t r = 0 ;
    bool ok = false ;
    mString.convertToUInt32 (r, ok) ;
    if (ok) {
      result = GGS_U_33__32_ (r) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("cannot convert a string to a decimal @u32 number" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_isDecimalUnsigned_36__34_Number (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    uint64_t r = 0 ;
    bool ok = false ;
    mString.convertToUInt64 (r, ok) ;
    result = GGS_Bool (ok) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ GGS_String::getter_decimalUnsigned_36__34_Number (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS_U_36__34_ result ;
  if (isValid ()) {
    uint64_t r = 0 ;
    bool ok = false ;
    mString.convertToUInt64 (r, ok) ;
    if (ok) {
      result = GGS_U_36__34_ (r) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("cannot convert a string to a decimal @uint64 number" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_isDecimalSignedNumber (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    int32_t r = 0 ;
    bool ok = false ;
    mString.convertToSInt32 (r, ok) ;
    result = GGS_Bool (ok) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_33__32_ GGS_String::getter_decimalSignedNumber (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const {
  GGS_S_33__32_ result ;
  if (isValid ()) {
    int32_t r = 0 ;
    bool ok = false ;
    mString.convertToSInt32 (r, ok) ;
    if (ok) {
      result = GGS_S_33__32_ (r) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("cannot convert a string to a decimal @sint number" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_isDecimalSigned_36__34_Number (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    int64_t r = 0 ;
    bool ok = false ;
    mString.convertToSInt64 (r, ok) ;
    result = GGS_Bool (ok) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_36__34_ GGS_String::getter_decimalSigned_36__34_Number (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_S_36__34_ result ;
  if (isValid ()) {
    int64_t r = 0 ;
    bool ok = false ;
    mString.convertToSInt64 (r, ok) ;
    if (ok) {
      result = GGS_S_36__34_ (r) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("cannot convert a string to a decimal @sint64 number" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_isDecimalSignedBigInt (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    bool ok = mString.length () > 0 ;
  //--- Sign
    int32_t idx = 0 ;
    if (ok) {
      const utf32 c = mString.charAtIndex (0 COMMA_HERE) ;
      if ((c.u32 () == '+') || (c.u32 () == '-')) {
        idx = 1 ;
      }
    }
    while ((idx < mString.length ()) && ok) {
      const utf32 c = mString.charAtIndex (idx COMMA_HERE) ;
      idx += 1 ;
      ok = (c.u32 () >= '0') && (c.u32 () <= '9') ;
    }
    result = GGS_Bool (ok) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_String::getter_decimalSignedBigInt (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid ()) {
    bool ok = false ;
    BigSigned bigint (mString.cString (), BigUnsignedBase::ten, ok) ;
    if (ok) {
      result = GGS_BigInt (bigint) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("cannot convert a string to a decimal @bigint number" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_F_36__34_ GGS_String::getter_doubleNumber (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const {
  GGS_F_36__34_ result ;
  if (isValid ()) {
    double doubleValue = 0.0 ;
    bool ok = true ;
    mString.convertToDouble (doubleValue, ok) ;
    if (ok) {
      result = GGS_F_36__34_ (doubleValue) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("cannot convert a string to a double number: it contains invalid character" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_isDoubleNumber (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    double doubleValue = 0.0 ;
    bool ok = true ;
    mString.convertToDouble (doubleValue, ok) ;
    result = GGS_Bool (ok) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_String::getter_isSymbolicLink (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (FileManager::isSymbolicLink (mString)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Getter popen
#endif

//--------------------------------------------------------------------------------------------------
// http://msdn.microsoft.com/en-us/library/ms682499%28VS.85%29.aspx

#if (COMPILE_FOR_WINDOWS == 1) || defined(__CYGWIN__)
  #include <windows.h>
  #include <iostream>

  static bool CreateChildProcess (HANDLE g_hChildStd_OUT_Wr,
                                  HANDLE g_hChildStd_IN_Rd,
                                  const char * /* inCommandLine */) {
  //--- Create a child process that uses the previously created pipes for STDIN and STDOUT.
     TCHAR szCmdline [] = TEXT ("dir") ;
     TCHAR application [] = TEXT ("c:\\windows\\system32\\command.com") ;
  //--- Set up members of the PROCESS_INFORMATION structure.
     PROCESS_INFORMATION piProcInfo ;
     ZeroMemory (& piProcInfo, sizeof (PROCESS_INFORMATION)) ;
  //--- Set up members of the STARTUPINFO structure.
     STARTUPINFO siStartInfo ;
     ZeroMemory (& siStartInfo, sizeof (STARTUPINFO)) ;
     siStartInfo.cb = sizeof (STARTUPINFO) ;
     siStartInfo.hStdError = g_hChildStd_OUT_Wr ;
     siStartInfo.hStdOutput = g_hChildStd_OUT_Wr ;
     siStartInfo.hStdInput = g_hChildStd_IN_Rd ;
     siStartInfo.dwFlags |= STARTF_USESTDHANDLES ;
  //-- Create the child process.
     const bool bSuccess = 0 != CreateProcess (
       application,   // Application
       szCmdline,     // command line
       nullptr,          // process security attributes
       nullptr,          // primary thread security attributes
       TRUE,          // handles are inherited
       0,             // creation flags
       nullptr,          // use parent's environment
       nullptr,          // use parent's current directory
       & siStartInfo, // STARTUPINFO pointer
       & piProcInfo   // receives PROCESS_INFORMATION
     ) ;
     if (bSuccess) {
     // Close handles to the child process and its primary thread.
     // Some applications might keep these handles to monitor the status
     // of the child process, for example.
       CloseHandle (piProcInfo.hProcess) ;
       CloseHandle (piProcInfo.hThread) ;
     }else{ // CreateProcess Error
       DWORD error = GetLastError () ;
       std::cout << "'CreateProcess' error: " << error << std::endl ;
     }
   //---
     return bSuccess ;
  }

  GGS_String GGS_String::getter_popen (Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const {
    GGS_String result ;
    if (isValid ()) {
    // Create a pipe for the child process's STDIN.
      HANDLE g_hChildStd_OUT_Wr = nullptr ;
      HANDLE g_hChildStd_OUT_Rd = nullptr ;
      HANDLE g_hChildStd_IN_Wr = nullptr ;
      HANDLE g_hChildStd_IN_Rd = nullptr ;
      SECURITY_ATTRIBUTES saAttr ;
      saAttr.nLength = sizeof (SECURITY_ATTRIBUTES) ;
      saAttr.bInheritHandle = TRUE ;
      saAttr.lpSecurityDescriptor = nullptr ;
      String errorMessage ;
      bool ok = 0 != CreatePipe (& g_hChildStd_OUT_Rd, & g_hChildStd_OUT_Wr, & saAttr, 0) ;
      if (! ok) {
        errorMessage.appendCString ("@string popen: 'CreatePipe' error") ;
      }else{
        ok = SetHandleInformation (g_hChildStd_OUT_Rd, HANDLE_FLAG_INHERIT, 0) ;
        if (! ok) {
          errorMessage.appendCString ("@string popen: 'SetHandleInformation' error") ;
        }
      }
      if (ok) {
        ok = CreatePipe (& g_hChildStd_IN_Rd, & g_hChildStd_IN_Wr, & saAttr, 0) ;
        if (! ok) {
          errorMessage.appendCString ("@string popen: 'CreatePipe (2)' error") ;
        }
      }
      if (ok) {
        ok = SetHandleInformation (g_hChildStd_IN_Wr, HANDLE_FLAG_INHERIT, 0) ;
        if (! ok) {
          errorMessage.appendCString ("@string popen: 'SetHandleInformation (2)' error") ;
        }
      }
      if (ok) {
        ok = CreateChildProcess (g_hChildStd_OUT_Wr, g_hChildStd_IN_Rd, mString.cString ()) ;
        if (! ok) {
          errorMessage.appendCString ("@string popen: 'CreateChildProcess' error") ;
        }
      }
      if (! ok) {
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        U8Data response ;
        bool loop = true ;
        while (loop) {
          const size_t kBufferSize = 1000 ;
          uint8_t buffer [kBufferSize] ;
          DWORD readLength = 0 ;
          loop = ReadFile (g_hChildStd_OUT_Rd, buffer, kBufferSize, & readLength, nullptr) ;
          loop = readLength > 0 ;
          response.appendDataFromPointer (buffer, readLength) ;
        }
        String s ;
        String::parseUTF8 (response, 0, s) ;
        result = GGS_String (s) ;
      }
      CloseHandle (g_hChildStd_IN_Wr) ;
      CloseHandle (g_hChildStd_IN_Rd) ;
      CloseHandle (g_hChildStd_OUT_Wr) ;
      CloseHandle (g_hChildStd_OUT_Rd) ;
    }
    return result ;
  }

#else

  GGS_String GGS_String::getter_popen (Compiler * /* inCompiler */
                                       COMMA_UNUSED_LOCATION_ARGS) const {
    GGS_String result ;
    if (isValid ()) {
      FILE * f = popen (mString.cString (), "r") ;
      U8Data response ;
      bool loop = true ;
      while (loop) {
        const size_t kBufferSize = 1000 ;
        uint8_t buffer [kBufferSize] ;
        const size_t readLength = fread (buffer, 1, kBufferSize, f) ;
        loop = readLength > 0 ;
        response.appendDataFromPointer (buffer, (int32_t) readLength) ;
      }
      pclose (f) ;
      String s ;
      response.appendByte ('\0') ;
      String::parseUTF8 (response, 0, s) ;
      result = GGS_String (s) ;
    }
    return result ;
  }
#endif

//--------------------------------------------------------------------------------------------------
