//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
#pragma once

//--------------------------------------------------------------------------------------------------
//   SOURCE FILE                                                                                 
//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  #define SOURCE_FILE(file,line) file, line
  #define COMMA_SOURCE_FILE(file,line) , SOURCE_FILE(file,line)
#else
  #define SOURCE_FILE(file,line)
  #define COMMA_SOURCE_FILE(file,line)
#endif

//--------------------------------------------------------------------------------------------------
//   VIRTUAL_IN_DEBUG
//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  #define VIRTUAL_IN_DEBUG virtual
#else
  #define VIRTUAL_IN_DEBUG
#endif

//--------------------------------------------------------------------------------------------------

enum class OptionalState {
  invalid, isNil, valuated
} ;

//--------------------------------------------------------------------------------------------------

#include "MF_MemoryControl.h"
#include "ComparisonResult.h"
#include "ComparisonKind.h"
#include "Enumerator_range.h"
#include "String-class.h"
#include "Timer.h"
#include "AC_GALGAS_reference_class.h"
#include "DirectedGraph.h"
#include "AbstractStrongPtrClass.h"
#include "BoolCommandLineOption.h"
#include "UIntCommandLineOption.h"
#include "StringCommandLineOption.h"
#include "PrologueEpilogue.h"
#include "BigSigned.h"
#include "GenericDictionary.h"
#include "Lexique.h"
#include "FileManager.h"
#include "execution-mode.h"
#include "filewrapper-utilities.h"
#include "SharedGenericPtrWithValueSemantics.h"

//--------------------------------------------------------------------------------------------------
// Lexical styles
//--------------------------------------------------------------------------------------------------

String styleNameForIndex (const uint32_t inStyleIndex) ;
//--------------------------------------------------------------------------------------------------
//  U64 type
//--------------------------------------------------------------------------------------------------

class GGS_U_36__34_ final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: uint64_t mU64 ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline uint64_t u64 (void) const { return mU64 ; }

//--------------------------------- Default constructor
  public: GGS_U_36__34_ (void) ;

//--------------------------------- Native constructor
  public: GGS_U_36__34_ (const uint64_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_U_36__34_ class_func_max (LOCATION_ARGS) ;

  public: static class GGS_U_36__34_ class_func_uint_36__34_BaseValueWithCompressedBitString (const class GGS_String & inOperand0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) ;

  public: static class GGS_U_36__34_ class_func_uint_36__34_MaskWithCompressedBitString (const class GGS_String & inOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

  public: static class GGS_U_36__34_ class_func_uint_36__34_WithBitString (const class GGS_String & inOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_U_36__34_ left_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_U_36__34_ left_shift_operation (const class GGS_BigInt inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_U_36__34_ right_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_U_36__34_ right_shift_operation (const class GGS_BigInt inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_U_36__34_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_U_36__34_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_U_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_U_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_U_36__34_ operator_and (const GGS_U_36__34_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_U_36__34_ operator_or (const GGS_U_36__34_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_U_36__34_ operator_xor (const GGS_U_36__34_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_U_36__34_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_U_36__34_ add_operation (const GGS_U_36__34_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_U_36__34_ wrapping_add_operation (const GGS_U_36__34_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_U_36__34_ wrapping_subtract_operation (const GGS_U_36__34_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_U_36__34_ subtract_operation (const GGS_U_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_U_36__34_ multiply_operation (const GGS_U_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_U_36__34_ wrapping_multiply_operation (const GGS_U_36__34_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_U_36__34_ divide_operation (const GGS_U_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_U_36__34_ wrapping_divide_operation (const GGS_U_36__34_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_U_36__34_ modulo_operation (const GGS_U_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_U_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_BigInt getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canAdd (const class GGS_U_36__34_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canDivide (const class GGS_U_36__34_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canMultiply (const class GGS_U_36__34_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canSubstract (const class GGS_U_36__34_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexStringSeparatedBy (const class GGS_Char & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ getter_s_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_uintSlice (const class GGS_U_33__32_ & constinOperand0,
                                                const class GGS_U_33__32_ & constinOperand1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   String type
//--------------------------------------------------------------------------------------------------

class GGS_String final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: String mString ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: void drop (void) ;
  public: inline String stringValue (void) const { return mString ; }

//--------------------------------- Default constructor
  public: GGS_String (void) ;

//--------------------------------- Constructor for making an empty string
  public: static GGS_String makeEmptyString (void) ;

//--------------------------------- Native constructor
  public: GGS_String (const String & inValue) ;

//--------------------------------- Methods for Template String
  public: void appendCString (const char * inCString) ;
  public: uint32_t currentColumn (void) const ;
  public: void appendSpacesUntilColumn (const uint32_t inColumn) ;
  public: void incIndentation (const int32_t inIndendation) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_String init_21_repeating_21_count (const class GGS_String & inOperand0,
                                                        const class GGS_U_33__32_ & inOperand1
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_String class_func_CppChar (const class GGS_Char & inOperand0
                                                      COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_CppLineComment (LOCATION_ARGS) ;

  public: static class GGS_String class_func_CppSpaceComment (LOCATION_ARGS) ;

  public: static class GGS_String class_func_CppString (const class GGS_String & inOperand0
                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_CppTitleComment (const class GGS_String & inOperand0
                                                              COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_componentsJoinedByString (const class GGS__5B_String_5D_ & inOperand0,
                                                                       const class GGS_String & inOperand1
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_homeDirectory (LOCATION_ARGS) ;

  public: static class GGS_String class_func_newWithStdIn (LOCATION_ARGS) ;

  public: static class GGS_String class_func_separatorString (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_stringWithContentsOfFile (const class GGS_String & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_stringWithCurrentDateTime (LOCATION_ARGS) ;

  public: static class GGS_String class_func_stringWithCurrentDirectory (LOCATION_ARGS) ;

  public: static class GGS_String class_func_stringWithEnvironmentVariable (const class GGS_String & inOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_stringWithEnvironmentVariableOrEmpty (const class GGS_String & inOperand0
                                                                                   COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_stringWithSequenceOfCharacters (const class GGS_Char & inOperand0,
                                                                             const class GGS_U_33__32_ & inOperand1
                                                                             COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_stringWithSourceFilePath (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_stringWithSymbolicLinkContents (const class GGS_String & inOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_String inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- + operator
  public: GGS_String add_operation (const GGS_String & inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_String & inOperand) const ;

//--------------------------------- Setters
  public: void setter_appendSpacesUntilColumn (class GGS_U_33__32_ constinArgument0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_decIndentation (class GGS_U_33__32_ constinArgument0,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_incIndentation (class GGS_U_33__32_ constinArgument0,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_insertCharacterAtIndex (class GGS_Char constinArgument0,
                                              class GGS_U_33__32_ constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeCharacterAtIndex (class GGS_Char & outArgument0,
                                              class GGS_U_33__32_ constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setCapacity (class GGS_U_33__32_ constinArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_setCharacterAtIndex (class GGS_Char constinArgument0,
                                           class GGS_U_33__32_ constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_makeDirectory (Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) const ;

  public: void method_makeDirectoryAndWriteToExecutableFile (class GGS_String constinArgument0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: void method_makeDirectoryAndWriteToFile (class GGS_String constinArgument0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: void method_makeSymbolicLinkWithPath (class GGS_String constinArgument0,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: void method_writeToExecutableFile (class GGS_String constinArgument0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: void method_writeToExecutableFileWhenDifferentContents (class GGS_String constinArgument0,
                                                                  class GGS_Bool & outArgument1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: void method_writeToFile (class GGS_String constinArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) const ;

  public: void method_writeToFileWhenDifferentContents (class GGS_String constinArgument0,
                                                        class GGS_Bool & outArgument1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods
  public: static void class_method_deleteFile (class GGS_String constinArgument0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: static void class_method_deleteFileIfExists (class GGS_String constinArgument0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

  public: static void class_method_generateFile (class GGS_String constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 class GGS_String constinArgument2,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: static void class_method_generateFileWithPattern (class GGS_String constinArgument0,
                                                            class GGS_String constinArgument1,
                                                            class GGS_String constinArgument2,
                                                            class GGS_String constinArgument3,
                                                            class GGS_String constinArgument4,
                                                            class GGS_String constinArgument5,
                                                            class GGS_String constinArgument6,
                                                            class GGS_String constinArgument7,
                                                            class GGS_Bool constinArgument8,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

  public: static void class_method_removeDirectoryRecursively (class GGS_String constinArgument0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

  public: static void class_method_removeEmptyDirectory (class GGS_String constinArgument0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;


//--------------------------------- Getters
  public: class GGS_String getter_HTMLRepresentation (LOCATION_ARGS) const ;

  public: class GGS_String getter_absolutePathFromPath (const class GGS_String & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_assemblerRepresentation (LOCATION_ARGS) const ;

  public: class GGS_BigInt_3F_ getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_String getter_cStringRepresentation (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_capacity (LOCATION_ARGS) const ;

  public: class GGS_String getter_capitalizingFirstCharacter (LOCATION_ARGS) const ;

  public: class GGS_Char getter_characterAtIndex (const class GGS_U_33__32_ & constinOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_commandWithArguments (const class GGS__5B_String_5D_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_componentsSeparatedByString (const class GGS_String & constinOperand0
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_containsCharacter (const class GGS_Char & constinOperand0
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_containsCharacterInRange (const class GGS_Char & constinOperand0,
                                                          const class GGS_Char & constinOperand1
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_currentColumn (LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ getter_decimalSigned_36__34_Number (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_BigInt getter_decimalSignedBigInt (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_decimalSignedNumber (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_decimalUnsigned_36__34_Number (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_decimalUnsignedNumber (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_decodedStringFromRepresentation (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_deletingLastPathComponent (LOCATION_ARGS) const ;

  public: class GGS_String getter_deletingPathExtension (LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_directories (const class GGS_Bool & constinOperand0
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_directoriesWithExtensions (const class GGS_Bool & constinOperand0,
                                                                     const class GGS__5B_String_5D_ & constinOperand1
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_directoryExists (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_doesEnvironmentVariableExist (LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_doubleNumber (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_fileExists (LOCATION_ARGS) const ;

  public: class GGS_String getter_fileNameRepresentation (LOCATION_ARGS) const ;

  public: class GGS_Char getter_firstCharacterOrNul (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_hasPrefix (const class GGS_String & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_hasSuffix (const class GGS_String & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_LocatedString getter_here (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_hiddenCommandWithArguments (const class GGS__5B_String_5D_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_hiddenFiles (const class GGS_Bool & constinOperand0
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_identifierRepresentation (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isDecimalSigned_36__34_Number (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isDecimalSignedBigInt (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isDecimalSignedNumber (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isDecimalUnsigned_36__34_Number (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isDecimalUnsignedNumber (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isDoubleNumber (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isSymbolicLink (LOCATION_ARGS) const ;

  public: class GGS_Char getter_lastCharacter (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_lastPathComponent (LOCATION_ARGS) const ;

  public: class GGS_String getter_leftAndRightPadding (const class GGS_U_33__32_ & constinOperand0,
                                                       const class GGS_Char & constinOperand1
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_leftPadding (const class GGS_U_33__32_ & constinOperand0,
                                               const class GGS_Char & constinOperand1
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_leftSubString (const class GGS_U_33__32_ & constinOperand0
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_lowercased (LOCATION_ARGS) const ;

  public: class GGS_String getter_md_35_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_nameRepresentation (LOCATION_ARGS) const ;

  public: class GGS_String getter_nativePathWithUnixPath (LOCATION_ARGS) const ;

  public: class GGS_LocatedString getter_nowhere (LOCATION_ARGS) const ;

  public: class GGS_String getter_pathExtension (LOCATION_ARGS) const ;

  public: class GGS_String getter_popen (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_regularFiles (const class GGS_Bool & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_regularFilesWithExtensions (const class GGS_Bool & constinOperand0,
                                                                      const class GGS__5B_String_5D_ & constinOperand1
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_relativePathFromPath (const class GGS_String & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_removingCharacterAtIndex (const class GGS_U_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_replacing (const class GGS_String & constinOperand0,
                                             const class GGS_String & constinOperand1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_reversed (LOCATION_ARGS) const ;

  public: class GGS_String getter_rightPadding (const class GGS_U_33__32_ & constinOperand0,
                                                const class GGS_Char & constinOperand1
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_rightSubString (const class GGS_U_33__32_ & constinOperand0
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_sha_32__35__36_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_standardizedPath (LOCATION_ARGS) const ;

  public: class GGS_String getter_subString (const class GGS_U_33__32_ & constinOperand0,
                                             const class GGS_U_33__32_ & constinOperand1
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_subStringFromIndex (const class GGS_U_33__32_ & constinOperand0
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_system (LOCATION_ARGS) const ;

  public: class GGS_String getter_trimmingSpaces (LOCATION_ARGS) const ;

  public: class GGS_String getter_unixPathWithNativePath (LOCATION_ARGS) const ;

  public: class GGS_String getter_uppercased (LOCATION_ARGS) const ;

  public: class GGS_String getter_utf_33__32_Representation (const class GGS_Bool & constinOperand0
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_utf_38_Length (LOCATION_ARGS) const ;

  public: class GGS_String getter_utf_38_Representation (LOCATION_ARGS) const ;

  public: class GGS_String getter_utf_38_RepresentationEnclosedWithin (const class GGS_Char & constinOperand0
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_utf_38_RepresentationEscapingQuestionMark (LOCATION_ARGS) const ;

  public: class GGS_String getter_utf_38_RepresentationWithUnicodeEscaping (LOCATION_ARGS) const ;

  public: class GGS_String getter_utf_38_RepresentationWithoutDelimiters (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  U8 type
//--------------------------------------------------------------------------------------------------

class GGS_U_38_ final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: uint8_t mU8 ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline uint8_t u8 (void) const { return mU8 ; }

//--------------------------------- Default constructor
  public: GGS_U_38_ (void) ;

//--------------------------------- Native constructor
  public: GGS_U_38_ (const uint8_t inValue) ;
  public: GGS_U_38_ (const bool inValid, const uint8_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_U_38_ class_func_max (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_U_38_ left_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

  public: GGS_U_38_ left_shift_operation (const class GGS_BigInt inShiftOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

  public: GGS_U_38_ right_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: GGS_U_38_ right_shift_operation (const class GGS_BigInt inShiftOperand,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_U_38_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_U_38_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_U_38_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_U_38_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_U_38_ operator_and (const GGS_U_38_ & inOperand
                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_U_38_ operator_or (const GGS_U_38_ & inOperand
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_U_38_ operator_xor (const GGS_U_38_ & inOperand
                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_U_38_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_U_38_ add_operation (const GGS_U_38_ & inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_U_38_ wrapping_add_operation (const GGS_U_38_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_U_38_ wrapping_subtract_operation (const GGS_U_38_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_U_38_ subtract_operation (const GGS_U_38_ & inOperand,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_U_38_ multiply_operation (const GGS_U_38_ & inOperand,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_U_38_ wrapping_multiply_operation (const GGS_U_38_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_U_38_ divide_operation (const GGS_U_38_ & inOperand,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_U_38_ wrapping_divide_operation (const GGS_U_38_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_U_38_ modulo_operation (const GGS_U_38_ & inOperand,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_U_38_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_BigInt getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canAdd (const class GGS_U_38_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canDivide (const class GGS_U_38_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canMultiply (const class GGS_U_38_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canSubstract (const class GGS_U_38_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_U_38_ getter_lsbIndex (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_38_ getter_oneBitCount (LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_U_38_ getter_significantBitCount (LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_u_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  U16 type
//--------------------------------------------------------------------------------------------------

class GGS_U_31__36_ final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: uint16_t mU16 ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline uint16_t u16 (void) const { return mU16 ; }

//--------------------------------- Default constructor
  public: GGS_U_31__36_ (void) ;

//--------------------------------- Native constructor
  public: GGS_U_31__36_ (const uint16_t inValue) ;
  public: GGS_U_31__36_ (const bool inValid, const uint16_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_U_31__36_ class_func_max (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_U_31__36_ left_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_U_31__36_ left_shift_operation (const class GGS_BigInt inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_U_31__36_ right_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_U_31__36_ right_shift_operation (const class GGS_BigInt inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_U_31__36_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_U_31__36_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_U_31__36_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_U_31__36_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_U_31__36_ operator_and (const GGS_U_31__36_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_U_31__36_ operator_or (const GGS_U_31__36_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_U_31__36_ operator_xor (const GGS_U_31__36_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_U_31__36_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_U_31__36_ add_operation (const GGS_U_31__36_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_U_31__36_ wrapping_add_operation (const GGS_U_31__36_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_U_31__36_ wrapping_subtract_operation (const GGS_U_31__36_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_U_31__36_ subtract_operation (const GGS_U_31__36_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_U_31__36_ multiply_operation (const GGS_U_31__36_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_U_31__36_ wrapping_multiply_operation (const GGS_U_31__36_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_U_31__36_ divide_operation (const GGS_U_31__36_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_U_31__36_ wrapping_divide_operation (const GGS_U_31__36_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_U_31__36_ modulo_operation (const GGS_U_31__36_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_U_31__36_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_BigInt getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canAdd (const class GGS_U_31__36_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canDivide (const class GGS_U_31__36_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canMultiply (const class GGS_U_31__36_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canSubstract (const class GGS_U_31__36_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_U_31__36_ getter_lsbIndex (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_31__36_ getter_oneBitCount (LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_U_31__36_ getter_significantBitCount (LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_u_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   BigInt type
//--------------------------------------------------------------------------------------------------
 
class GGS_BigInt final {
//--------------------------------- Private properties
  private: bool mIsValid ;
  private: BigSigned mValue ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline BigSigned bigintValue (void) const { return mValue ; }
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_BigInt (void) ;

//--------------------------------- Constructors
  public: GGS_BigInt (const BigSigned & inValue) ;
  public: static GGS_BigInt bigintFromU64 (const uint64_t inValue) ;
  public: static GGS_BigInt bigintFromS64 (const int64_t inValue) ;
  public: static GGS_BigInt bigintS64Min (void) ;
  public: GGS_BigInt (const char * inDecimalString, Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--------------------------------- Destructor
  public: ~ GGS_BigInt (void) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BigInt init (LOCATION_ARGS) ;

  public: static GGS_BigInt init_21_bit (const class GGS_U_33__32_ & inOperand0
                                         COMMA_LOCATION_ARGS) ;

  public: static GGS_BigInt init_21_predicateString (const class GGS_String & inOperand0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_BigInt class_func_zero (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_BigInt left_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: GGS_BigInt left_shift_operation (const class GGS_BigInt inShiftOperand,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: GGS_BigInt right_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: GGS_BigInt right_shift_operation (const class GGS_BigInt inShiftOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_BigInt inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_BigInt inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_BigInt inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_BigInt inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_BigInt operator_and (const GGS_BigInt & inOperand
                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_BigInt operator_or (const GGS_BigInt & inOperand
                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_BigInt operator_xor (const GGS_BigInt & inOperand
                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_BigInt operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_BigInt add_operation (const GGS_BigInt & inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_BigInt subtract_operation (const GGS_BigInt & inOperand,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_BigInt multiply_operation (const GGS_BigInt & inOperand,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- / operator
  public: GGS_BigInt divide_operation (const GGS_BigInt & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- mod operator
  public: GGS_BigInt modulo_operation (const GGS_BigInt & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix - operator
  public: GGS_BigInt operator_unary_minus (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BigInt & inOperand) const ;

//--------------------------------- Setters
  public: void setter_complementBitAtIndex (class GGS_U_33__32_ constinArgument0
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setBitAtIndex (class GGS_Bool constinArgument0,
                                     class GGS_U_33__32_ constinArgument1
                                     COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_divideBy (class GGS_BigInt constinArgument0,
                                class GGS_BigInt & outArgument1,
                                class GGS_BigInt & outArgument2,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_BigInt getter_abs (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_bitAtIndex (const class GGS_U_33__32_ & constinOperand0
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_bitCountForSignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_bitCountForUnsignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ getter_extract_33__32_ForSignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ getter_extract_33__32_ForUnsignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_U_36__34__5D_ getter_extract_36__34_ForSignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_U_36__34__5D_ getter_extract_36__34_ForUnsignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ getter_extract_38_ForSignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ getter_extract_38_ForUnsignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_fitsInSInt (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_fitsInSInt_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_fitsInUInt (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_fitsInUInt_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexStringSeparatedBy (const class GGS_Char & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isZero (LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ getter_s_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_sign (LOCATION_ARGS) const ;

  public: class GGS_String getter_spacedString (const class GGS_U_33__32_ & constinOperand0
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_U_31__36_ getter_u_31__36_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_u_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_38_ getter_u_38_ (Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// GGS_BinarySet type
//--------------------------------------------------------------------------------------------------

#include "BinaryDecisionDiagram.h"

//--------------------------------------------------------------------------------------------------

class GGS_BinarySet final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: BinaryDecisionDiagram mBDD ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline BinaryDecisionDiagram bddValue (void) const { return mBDD ; }

//--------------------------------- Default constructor
  public: GGS_BinarySet (void) ;

//--------------------------------- Native constructor
  public: GGS_BinarySet (const BinaryDecisionDiagram & inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BinarySet init (LOCATION_ARGS) ;

  public: static GGS_BinarySet init_21_bit (const class GGS_U_33__32_ & inOperand0
                                            COMMA_LOCATION_ARGS) ;

  public: static GGS_BinarySet init_21_predicateString (const class GGS_String & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_BinarySet class_func_empty (LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_full (LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromEqualComparison (const class GGS_U_33__32_ & inOperand0,
                                                                        const class GGS_U_33__32_ & inOperand1,
                                                                        const class GGS_U_33__32_ & inOperand2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromEqualToConstant (const class GGS_U_33__32_ & inOperand0,
                                                                        const class GGS_U_33__32_ & inOperand1,
                                                                        const class GGS_U_36__34_ & inOperand2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromGreaterOrEqualComparison (const class GGS_U_33__32_ & inOperand0,
                                                                                 const class GGS_U_33__32_ & inOperand1,
                                                                                 const class GGS_U_33__32_ & inOperand2,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromGreaterOrEqualToConstant (const class GGS_U_33__32_ & inOperand0,
                                                                                 const class GGS_U_33__32_ & inOperand1,
                                                                                 const class GGS_U_36__34_ & inOperand2,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromLowerOrEqualComparison (const class GGS_U_33__32_ & inOperand0,
                                                                               const class GGS_U_33__32_ & inOperand1,
                                                                               const class GGS_U_33__32_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromLowerOrEqualToConstant (const class GGS_U_33__32_ & inOperand0,
                                                                               const class GGS_U_33__32_ & inOperand1,
                                                                               const class GGS_U_36__34_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromNotEqualComparison (const class GGS_U_33__32_ & inOperand0,
                                                                           const class GGS_U_33__32_ & inOperand1,
                                                                           const class GGS_U_33__32_ & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromNotEqualToConstant (const class GGS_U_33__32_ & inOperand0,
                                                                           const class GGS_U_33__32_ & inOperand1,
                                                                           const class GGS_U_36__34_ & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromStrictGreaterComparison (const class GGS_U_33__32_ & inOperand0,
                                                                                const class GGS_U_33__32_ & inOperand1,
                                                                                const class GGS_U_33__32_ & inOperand2,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromStrictGreaterThanConstant (const class GGS_U_33__32_ & inOperand0,
                                                                                  const class GGS_U_33__32_ & inOperand1,
                                                                                  const class GGS_U_36__34_ & inOperand2,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromStrictLowerComparison (const class GGS_U_33__32_ & inOperand0,
                                                                              const class GGS_U_33__32_ & inOperand1,
                                                                              const class GGS_U_33__32_ & inOperand2,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

  public: static class GGS_BinarySet class_func_setFromStrictLowerThanConstant (const class GGS_U_33__32_ & inOperand0,
                                                                                const class GGS_U_33__32_ & inOperand1,
                                                                                const class GGS_U_36__34_ & inOperand2,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_BinarySet left_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_BinarySet left_shift_operation (const class GGS_BigInt inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_BinarySet right_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_BinarySet right_shift_operation (const class GGS_BigInt inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- & operator
  public: GGS_BinarySet operator_and (const GGS_BinarySet & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_BinarySet operator_or (const GGS_BinarySet & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_BinarySet operator_xor (const GGS_BinarySet & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_BinarySet operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BinarySet & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods
  public: static void class_method_setAndTableSize (class GGS_U_33__32_ constinArgument0
                                                    COMMA_LOCATION_ARGS) ;

  public: static void class_method_setNodeTableSize (class GGS_U_33__32_ constinArgument0
                                                     COMMA_LOCATION_ARGS) ;


//--------------------------------- Getters
  public: class GGS_BinarySet getter_ITE (const class GGS_BinarySet & constinOperand0,
                                          const class GGS_BinarySet & constinOperand1
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_accessibleStates (const class GGS_BinarySet & constinOperand0,
                                                       const class GGS_U_33__32_ & constinOperand1
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BigInt getter_bigValueCount (const class GGS_U_33__32_ & constinOperand0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_binarySetByTranslatingFromIndex (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_compressedStringValueList (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_compressedValueCount (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_containsValue (const class GGS_U_36__34_ & constinOperand0,
                                               const class GGS_U_33__32_ & constinOperand1,
                                               const class GGS_U_33__32_ & constinOperand2
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_equalTo (const class GGS_BinarySet & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_existOnBitIndex (const class GGS_U_33__32_ & constinOperand0
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_existOnBitIndexAndBeyond (const class GGS_U_33__32_ & constinOperand0
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_existsOnBitRange (const class GGS_U_33__32_ & constinOperand0,
                                                       const class GGS_U_33__32_ & constinOperand1
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_forAllOnBitIndex (const class GGS_U_33__32_ & constinOperand0
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_forAllOnBitIndexAndBeyond (const class GGS_U_33__32_ & constinOperand0
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_graphviz (const class GGS__5B_String_5D_ & constinOperand0
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_graphvizDump (LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_greaterOrEqualTo (const class GGS_BinarySet & constinOperand0
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_implies (const class GGS_BinarySet & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isEmpty (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isFull (LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_lowerOrEqualTo (const class GGS_BinarySet & constinOperand0
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_nodeCount (LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_notEqualTo (const class GGS_BinarySet & constinOperand0
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_predicateStringValue (LOCATION_ARGS) const ;

  public: class GGS_String getter_print (const class GGS__5B_String_5D_ & constinOperand0,
                                         const class GGS__5B_U_33__32__5D_ & constinOperand1
                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_significantVariableCount (LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_strictGreaterThan (const class GGS_BinarySet & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_strictLowerThan (const class GGS_BinarySet & constinOperand0
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_stringValueList (const class GGS_U_33__32_ & constinOperand0
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_stringValueListWithNameList (const class GGS_U_33__32_ & constinOperand0,
                                                                       const class GGS__5B_String_5D_ & constinOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_swap_30__32__31_ (const class GGS_U_33__32_ & constinOperand0,
                                                       const class GGS_U_33__32_ & constinOperand1,
                                                       const class GGS_U_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_swap_31__30_ (const class GGS_U_33__32_ & constinOperand0,
                                                   const class GGS_U_33__32_ & constinOperand1
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_swap_31__30__32_ (const class GGS_U_33__32_ & constinOperand0,
                                                       const class GGS_U_33__32_ & constinOperand1,
                                                       const class GGS_U_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_swap_31__32__30_ (const class GGS_U_33__32_ & constinOperand0,
                                                       const class GGS_U_33__32_ & constinOperand1,
                                                       const class GGS_U_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_swap_32__30__31_ (const class GGS_U_33__32_ & constinOperand0,
                                                       const class GGS_U_33__32_ & constinOperand1,
                                                       const class GGS_U_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_swap_32__31__30_ (const class GGS_U_33__32_ & constinOperand0,
                                                       const class GGS_U_33__32_ & constinOperand1,
                                                       const class GGS_U_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_transformedBy (const class GGS__5B_U_33__32__5D_ & constinOperand0
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_transitiveClosure (const class GGS_U_33__32_ & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_BinarySet getter_transposedBy (const class GGS__5B_U_33__32__5D_ & constinOperand0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_U_36__34__5D_ getter_uint_36__34_ValueList (const class GGS_U_33__32_ & constinOperand0
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_valueCount (const class GGS_U_33__32_ & constinOperand0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  Bool type
//--------------------------------------------------------------------------------------------------

enum class GalgasBool {boolNotValid, boolFalse, boolTrue} ;

//--------------------------------------------------------------------------------------------------

class GGS_Bool final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: bool mBoolValue ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline bool isValidAndTrue (void) const { return mIsValid && mBoolValue ; }
  public: inline bool boolValue (void) const { return mBoolValue ; }
  public: GalgasBool boolEnum (void) const ;

//--------------------------------- Drop
  public: inline void drop (void) { mIsValid = false ; }

//--------------------------------- Default constructor
  public: GGS_Bool (void) ;

//--------------------------------- Native constructors
  public: GGS_Bool (const bool inValue) ; // Is built
  public: GGS_Bool (const bool inBuilt, const bool inValue) ;

//--------------------------------- Constructor for comparison result
  public: GGS_Bool (const ComparisonKind inComparisonKind,
                    const ComparisonResult inComparisonResult) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- & operator
  public: GGS_Bool operator_and (const GGS_Bool & inOperand
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_Bool operator_or (const GGS_Bool & inOperand
                                COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_Bool operator_xor (const GGS_Bool & inOperand
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- not operator
  public: GGS_Bool operator_not (LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Bool & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_BigInt getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_s_33__32_ (LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_u_33__32_ (LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_u_36__34_ (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Char type
//--------------------------------------------------------------------------------------------------

class GGS_Char final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: utf32 mCharValue ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline utf32 charValue (void) const { return mCharValue ; }

//--------------------------------- Default constructor
  public: GGS_Char (void) ;

//--------------------------------- Native constructor
  public: GGS_Char (const utf32 inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_Char class_func_nul (LOCATION_ARGS) ;

  public: static class GGS_Char class_func_replacementCharacter (LOCATION_ARGS) ;

  public: static class GGS_Char class_func_unicodeCharacterWithUnsigned (const class GGS_U_33__32_ & inOperand0
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Char & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_isUnicodeCommand (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isUnicodeLetter (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isUnicodeMark (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isUnicodeNumber (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isUnicodePunctuation (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isUnicodeSeparator (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isUnicodeSymbol (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isalnum (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isalpha (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_iscntrl (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isdigit (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_islower (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isupper (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isxdigit (LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_u_33__32_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_unicodeName (LOCATION_ARGS) const ;

  public: class GGS_Char getter_unicodeToLower (LOCATION_ARGS) const ;

  public: class GGS_Char getter_unicodeToUpper (LOCATION_ARGS) const ;

  public: class GGS_String getter_utf_33__32_CharConstantRepresentation (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_utf_38_Length (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Phase 1: @Data enumerator
//--------------------------------------------------------------------------------------------------

class UpEnumerator_Data final {
  public: UpEnumerator_Data (const class GGS_Data & inEnumeratedObject) ;

  public: bool hasCurrentObject (void) const { return mIndex < mArray.count () ; }

  public: void gotoNextObject (void) { mIndex += 1 ; }

//--- Current element access
  public: class GGS_U_38_ current (LOCATION_ARGS) const ;

//--- Private properties
  private: U8Data mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: UpEnumerator_Data (const UpEnumerator_Data &) = delete ;
  private: UpEnumerator_Data & operator = (const UpEnumerator_Data &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_Data final {

  public: DownEnumerator_Data (const class GGS_Data & inEnumeratedObject) ;

  public: bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: void gotoNextObject (void) { mIndex -= 1 ; }

//--- Current element access
  public: class GGS_U_38_ current (LOCATION_ARGS) const ;

//--- Private properties
  private: U8Data mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: DownEnumerator_Data (const DownEnumerator_Data &) = delete ;
  private: DownEnumerator_Data & operator = (const DownEnumerator_Data &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------
//   @Data type
//--------------------------------------------------------------------------------------------------

class GGS_Data final {

//--------------------------------- Friends
  friend class UpEnumerator_Data ;
  friend class DownEnumerator_Data ;

//--------------------------------- Private data members
  private: bool mIsValid ;
  private: U8Data mData ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline U8Data dataValue (void) const { return mData ; }

//--------------------------------- Default constructor
  public: GGS_Data (void) ;

//--------------------------------- Native constructor
  public: GGS_Data (const U8Data & inData) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Data init (LOCATION_ARGS) ;

  public: static GGS_Data init_21_contentsAtPath (const class GGS_String & inOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Data & inOperand) const ;

//--------------------------------- Setters
  public: void setter_appendData (class GGS_Data constinArgument0
                                  COMMA_LOCATION_ARGS) ;

  public: void setter_appendU_31__36_BE (class GGS_U_31__36_ constinArgument0,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_appendU_31__36_LE (class GGS_U_31__36_ constinArgument0,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_appendU_38_ (class GGS_U_38_ constinArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_appendUIntBE (class GGS_U_33__32_ constinArgument0
                                    COMMA_LOCATION_ARGS) ;

  public: void setter_appendUIntLE (class GGS_U_33__32_ constinArgument0
                                    COMMA_LOCATION_ARGS) ;

  public: void setter_appendUTF_38_String (class GGS_String constinArgument0
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_writeToExecutableFile (class GGS_String constinArgument0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: void method_writeToFile (class GGS_String constinArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) const ;

  public: void method_writeToFileWhenDifferentContents (class GGS_String constinArgument0,
                                                        class GGS_Bool & outArgument1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_String getter_cStringRepresentation (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  F64 type
//--------------------------------------------------------------------------------------------------

class GGS_F_36__34_ final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: double mF64 ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline double f64 (void) const { return mF64 ; }

//--------------------------------- Default constructor
  public: GGS_F_36__34_ (void) ;

//--------------------------------- Native constructor
  public: GGS_F_36__34_ (const double inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_F_36__34_ class_func_doubleWithBinaryImage (const class GGS_U_36__34_ & inOperand0
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_F_36__34_ class_func_pi (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_F_36__34_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_F_36__34_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_F_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_F_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- + operator
  public: GGS_F_36__34_ add_operation (const GGS_F_36__34_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_F_36__34_ subtract_operation (const GGS_F_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_F_36__34_ multiply_operation (const GGS_F_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- / operator
  public: GGS_F_36__34_ divide_operation (const GGS_F_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_F_36__34_ wrapping_divide_operation (const GGS_F_36__34_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_F_36__34_ modulo_operation (const GGS_F_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix - operator
  public: GGS_F_36__34_ operator_unary_minus (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_F_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_36__34_ getter_binaryImage (LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_cos (LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_cosDegree (LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_exp (LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_log_31__30_ (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_log_32_ (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_logn (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_power (const class GGS_F_36__34_ & constinOperand0,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ getter_s_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_sin (LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_sinDegree (LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_sqrt (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_tan (LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_tanDegree (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_u_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   AnyFilewrapper
//--------------------------------------------------------------------------------------------------

class GGS_AnyFilewrapper final {
//--------------------------------- Private data members
  private: const DirectoryWrapper * mRootDirectoryPtr ;
  private: String mCurrentDirectory ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return nullptr != mRootDirectoryPtr ; }
  public: inline void drop (void) { mRootDirectoryPtr = nullptr ; }

//--------------------------------- Default constructor
  public: GGS_AnyFilewrapper (void) ;

//--------------------------------- Native constructor
  public: GGS_AnyFilewrapper (const DirectoryWrapper & inRootDirectory) ;

//--------------------------------- Handle copy
  public: GGS_AnyFilewrapper (const GGS_AnyFilewrapper & inSource) ;
  public: GGS_AnyFilewrapper & operator = (const GGS_AnyFilewrapper & inSource) ;
//-- Start of type generic part

//--------------------------------- Initializers

//--------------------------------- Setters
  public: void setter_setCurrentDirectory (class GGS_String constinArgument0,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_String getter_absolutePathForPath (const class GGS_String & constinOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_allBinaryFilePaths (LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_allDirectoryPaths (LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_allFilePathsWithExtension (const class GGS_String & constinOperand0
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_allTextFilePaths (LOCATION_ARGS) const ;

  public: class GGS_Data getter_binaryFileContentsAtPath (const class GGS_String & constinOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_binaryFilesAtPath (const class GGS_String & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_currentDirectory (LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_directoriesAtPath (const class GGS_String & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_directoryExistsAtPath (const class GGS_String & constinOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_fileExistsAtPath (const class GGS_String & constinOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_textFileContentsAtPath (const class GGS_String & constinOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_textFilesAtPath (const class GGS_String & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Location type
//--------------------------------------------------------------------------------------------------

#include "LocationInSource.h"
#include "SourceTextInString.h"

//--------------------------------------------------------------------------------------------------

class GGS_Location {
//--------------------------------- Private properties
  private: class InternalLocation * mInternalLocation ;

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: bool isValidAndNotNowhere (void) const ;
  public: void drop (void) ;
  public: LocationInSource startLocation (void) const ;
  public: LocationInSource endLocation (void) const ;
  public: SourceTextInString sourceText (void) const ;

//--------------------------------- Default constructor
  public: GGS_Location (void) ;

//--------------------------------- Handle copy
  public: GGS_Location (const GGS_Location & inSource) ;
  public: GGS_Location & operator = (const GGS_Location & inSource) ;

//--------------------------------- Destructor
  public: virtual ~ GGS_Location (void) ;

//--------------------------------- Native constructor
  public: GGS_Location (const LocationInSource & inStartLocationInSource,
                        const LocationInSource & inEndLocationInSource,
                        const SourceTextInString & inSourceText) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_Location class_func_here (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: static class GGS_Location class_func_next (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: static class GGS_Location class_func_nowhere (LOCATION_ARGS) ;

  public: static class GGS_Location class_func_separator (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Location & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Location getter_advancing (const class GGS_U_33__32_ & constinOperand0
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_endColumn (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_endLine (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_endLocationIndex (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_endLocationString (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_file (Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isNowhere (LOCATION_ARGS) const ;

  public: class GGS_Location getter_setting (const class GGS_U_33__32_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_startColumn (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_startLine (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_startLocationIndex (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_startLocationString (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_unioning (const class GGS_Location & constinOperand0,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   S32 type
//--------------------------------------------------------------------------------------------------

class GGS_S_33__32_ final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: int32_t mS32 ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline int32_t s32 (void) const { return mS32 ; }

//--------------------------------- Default constructor
  public: GGS_S_33__32_ (void) ;

//--------------------------------- Native constructor
  public: GGS_S_33__32_ (const int32_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_S_33__32_ class_func_max (LOCATION_ARGS) ;

  public: static class GGS_S_33__32_ class_func_min (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_S_33__32_ left_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_S_33__32_ left_shift_operation (const class GGS_BigInt inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_S_33__32_ right_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_S_33__32_ right_shift_operation (const class GGS_BigInt inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_S_33__32_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_S_33__32_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_S_33__32_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_S_33__32_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_S_33__32_ operator_and (const GGS_S_33__32_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_S_33__32_ operator_or (const GGS_S_33__32_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_S_33__32_ operator_xor (const GGS_S_33__32_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_S_33__32_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_S_33__32_ add_operation (const GGS_S_33__32_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_S_33__32_ wrapping_add_operation (const GGS_S_33__32_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_S_33__32_ wrapping_subtract_operation (const GGS_S_33__32_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_S_33__32_ subtract_operation (const GGS_S_33__32_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_S_33__32_ multiply_operation (const GGS_S_33__32_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_S_33__32_ wrapping_multiply_operation (const GGS_S_33__32_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_S_33__32_ divide_operation (const GGS_S_33__32_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_S_33__32_ wrapping_divide_operation (const GGS_S_33__32_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_S_33__32_ modulo_operation (const GGS_S_33__32_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix - operator
  public: GGS_S_33__32_ operator_unary_minus (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix &- operator
  public: GGS_S_33__32_ operator_unary_minus_no_ovf (void) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_S_33__32_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_BigInt getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canAdd (const class GGS_S_33__32_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canDivide (const class GGS_S_33__32_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canMultiply (const class GGS_S_33__32_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canSubstract (const class GGS_S_33__32_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexStringSeparatedBy (const class GGS_Char & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_u_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   S64 type
//--------------------------------------------------------------------------------------------------

class GGS_S_36__34_ final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: int64_t mS64 ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline int64_t s64 (void) const { return mS64 ; }

//--------------------------------- Default constructor
  public: GGS_S_36__34_ (void) ;

//--------------------------------- Native constructor
  public: GGS_S_36__34_ (const int64_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_S_36__34_ class_func_max (LOCATION_ARGS) ;

  public: static class GGS_S_36__34_ class_func_min (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_S_36__34_ left_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_S_36__34_ left_shift_operation (const class GGS_BigInt inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_S_36__34_ right_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_S_36__34_ right_shift_operation (const class GGS_BigInt inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_S_36__34_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_S_36__34_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_S_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_S_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_S_36__34_ operator_and (const GGS_S_36__34_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_S_36__34_ operator_or (const GGS_S_36__34_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_S_36__34_ operator_xor (const GGS_S_36__34_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_S_36__34_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_S_36__34_ add_operation (const GGS_S_36__34_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_S_36__34_ wrapping_add_operation (const GGS_S_36__34_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_S_36__34_ wrapping_subtract_operation (const GGS_S_36__34_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_S_36__34_ subtract_operation (const GGS_S_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_S_36__34_ multiply_operation (const GGS_S_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_S_36__34_ wrapping_multiply_operation (const GGS_S_36__34_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_S_36__34_ divide_operation (const GGS_S_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_S_36__34_ wrapping_divide_operation (const GGS_S_36__34_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_S_36__34_ modulo_operation (const GGS_S_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix - operator
  public: GGS_S_36__34_ operator_unary_minus (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix &- operator
  public: GGS_S_36__34_ operator_unary_minus_no_ovf (void) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_S_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_BigInt getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canAdd (const class GGS_S_36__34_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canDivide (const class GGS_S_36__34_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canMultiply (const class GGS_S_36__34_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canSubstract (const class GGS_S_36__34_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexStringSeparatedBy (const class GGS_Char & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_u_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   U32 type
//--------------------------------------------------------------------------------------------------

class GGS_U_33__32_ final {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: uint32_t mU32 ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }
  public: inline uint32_t u32 (void) const { return mU32 ; }
  public: inline void increment (void) { mU32 += 1 ; }

//--------------------------------- Default constructor
  public: GGS_U_33__32_ (void) ;

//--------------------------------- Native constructors
  public: GGS_U_33__32_ (const uint32_t inValue) ;
  public: GGS_U_33__32_ (const bool inValid, const uint32_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_U_33__32_ class_func_max (LOCATION_ARGS) ;

  public: static class GGS_U_33__32_ class_func_random (LOCATION_ARGS) ;

  public: static class GGS_U_33__32_ class_func_valueWithMask (const class GGS_U_33__32_ & inOperand0,
                                                               const class GGS_U_33__32_ & inOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_U_33__32_ left_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_U_33__32_ left_shift_operation (const class GGS_BigInt inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_U_33__32_ right_shift_operation (const class GGS_U_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_U_33__32_ right_shift_operation (const class GGS_BigInt inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_U_33__32_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_U_33__32_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_U_33__32_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_U_33__32_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_U_33__32_ operator_and (const GGS_U_33__32_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_U_33__32_ operator_or (const GGS_U_33__32_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_U_33__32_ operator_xor (const GGS_U_33__32_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_U_33__32_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_U_33__32_ add_operation (const GGS_U_33__32_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_U_33__32_ wrapping_add_operation (const GGS_U_33__32_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_U_33__32_ wrapping_subtract_operation (const GGS_U_33__32_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_U_33__32_ subtract_operation (const GGS_U_33__32_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_U_33__32_ multiply_operation (const GGS_U_33__32_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_U_33__32_ wrapping_multiply_operation (const GGS_U_33__32_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_U_33__32_ divide_operation (const GGS_U_33__32_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_U_33__32_ wrapping_divide_operation (const GGS_U_33__32_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_U_33__32_ modulo_operation (const GGS_U_33__32_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_U_33__32_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods
  public: static void class_method_setRandomSeed (class GGS_U_33__32_ constinArgument0
                                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Getters
  public: class GGS_BigInt getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canAdd (const class GGS_U_33__32_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canDivide (const class GGS_U_33__32_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canMultiply (const class GGS_U_33__32_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_canSubstract (const class GGS_U_33__32_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_F_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_String getter_hexStringSeparatedBy (const class GGS_Char & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isUnicodeValueAssigned (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_lsbIndex (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_oneBitCount (LOCATION_ARGS) const ;

  public: class GGS_S_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_significantBitCount (LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_u_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_String getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @StringSet
//--------------------------------------------------------------------------------------------------
//  SharedStringMapNode
//--------------------------------------------------------------------------------------------------

class SharedStringMapNode final : public SharedObject {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private: OptionalSharedRef <SharedStringMapNode> mInfPtr ;
  private: OptionalSharedRef <SharedStringMapNode> mSupPtr ;
  private: int32_t mBalance ;
  public: const String mKey ;

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  public: SharedStringMapNode (const String & inKey
                               COMMA_LOCATION_ARGS) ;

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  public: virtual ~SharedStringMapNode (void) = default ;

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  public: SharedStringMapNode (const OptionalSharedRef <SharedStringMapNode> & inNodePtr
                               COMMA_LOCATION_ARGS) ;

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  // No copy
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private: SharedStringMapNode (const SharedStringMapNode &) = delete ;
  private: SharedStringMapNode & operator = (const SharedStringMapNode &) = delete ;

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private: static void populateStringArray (const OptionalSharedRef <SharedStringMapNode> & inNode,
                                            GenericArray <String> & ioStringArray) ;

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  friend class SharedStringMapRoot ;

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

} ;

//--------------------------------------------------------------------------------------------------
//  SharedStringMap
//--------------------------------------------------------------------------------------------------

class SharedStringMapRoot ;

//--------------------------------------------------------------------------------------------------

class SharedStringMap final {
//--------------------------------- Private data members
  private: OptionalSharedRef <SharedStringMapRoot> mSharedRoot ;

//--------------------------------- Build
  public: static SharedStringMap build (LOCATION_ARGS) ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mSharedRoot.isNotNil () ; }

//--------------------------------- Drop
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: SharedStringMap () ;

//--------------------------------- Destructor
  public: ~ SharedStringMap (void) ;

//--------------------------------- Insulate
  private: void insulate (LOCATION_ARGS) ;

//--------------------------------- Handle copy
  public: SharedStringMap (const SharedStringMap & inSource) ;
  public: SharedStringMap & operator = (const SharedStringMap & inSource) ;

//--------------------------------- Insert
  public: void insert (OptionalSharedRef <SharedStringMapNode> & ioObject
                       COMMA_LOCATION_ARGS) ;

  public: void removeAndReturnRemovedNode (const String & inKey,
                           OptionalSharedRef <SharedStringMapNode> & outRemovedNode
                           COMMA_LOCATION_ARGS) ;

  public: bool contains (const String & inKey) const ;

  public: int32_t count (void) const ;

  public: String rootNodeKey (void) const ;

  public: GenericArray <String> sortedKeyArray (void) const ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_StringSet final {
  public: UpEnumerator_StringSet (const class GGS_StringSet & inEnumeratedObject) ;

  public: bool hasCurrentObject (void) const { return mIndex < mStringArray.count () ; }

  public: void gotoNextObject (void) { mIndex += 1 ; }

//--- Current element access
  public: class GGS_String current_key (LOCATION_ARGS) const ;
  public: class GGS_String current (LOCATION_ARGS) const ;

//--- Private properties
  private: const GenericArray <String> mStringArray ;
  private: int32_t mIndex ;

//--- No copy
  private: UpEnumerator_StringSet (const UpEnumerator_StringSet &) = delete ;
  private: UpEnumerator_StringSet & operator = (const UpEnumerator_StringSet &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_StringSet final {

  public: DownEnumerator_StringSet (const class GGS_StringSet & inEnumeratedObject) ;

  public: bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: void gotoNextObject (void) { mIndex -= 1 ; }

//--- Current element access
  public: class GGS_String current_key (LOCATION_ARGS) const ;
  public: class GGS_String current (LOCATION_ARGS) const ;

//--- Private properties
  private: const GenericArray <String> mStringArray ;
  private: int32_t mIndex ;

//--- No copy
  private: DownEnumerator_StringSet (const DownEnumerator_StringSet &) = delete ;
  private: DownEnumerator_StringSet & operator = (const DownEnumerator_StringSet &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------
//   @StringSet type
//--------------------------------------------------------------------------------------------------

class GGS_StringSet final {
//--------------------------------- Private data members
  private: SharedStringMap mSharedMap ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mSharedMap.isValid () ; }
  public: void drop (void) { mSharedMap.drop () ; }

//--------------------------------- Default constructor
  public: GGS_StringSet (void) ;

//--------------------------------- Handle copy
  public: GGS_StringSet (const GGS_StringSet & inSource) ;
  public: GGS_StringSet & operator = (const GGS_StringSet & inSource) ;

//--------------------------------- Virtual constructor
  public: ~ GGS_StringSet (void) = default ;

//--------------------------------- Friends
  friend class DownEnumerator_StringSet ;
  friend class UpEnumerator_StringSet ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_StringSet init (LOCATION_ARGS) ;

  public: static GGS_StringSet init_21_array (const class GGS__5B_String_5D_ & inOperand0
                                              COMMA_LOCATION_ARGS) ;

  public: static GGS_StringSet init_21_string (const class GGS_String & inOperand0
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_StringSet inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_String & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- & operator
  public: GGS_StringSet operator_and (const GGS_StringSet & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_StringSet operator_or (const GGS_StringSet & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_StringSet subtract_operation (const GGS_StringSet & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_StringSet & inOperand) const ;

//--------------------------------- Setters
  public: void setter_insert (class GGS_String constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeKey (class GGS_String inArgument0
                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_String getter_any (Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_array (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   @Timer type
//--------------------------------------------------------------------------------------------------

class GGS_Timer final {
//--------------------------------- Private properties
  private: bool mIsValid ;
  private: Timer mTimer ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: void drop (void) { mIsValid = false ; }

//--------------------------------- Default constructor
  public: GGS_Timer (void) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Timer init (LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_Timer class_func_start (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_resume (LOCATION_ARGS) ;

  public: void setter_stop (LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_isRunning (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_msFromStart (LOCATION_ARGS) const ;

  public: class GGS_String getter_string (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// @Application package
//--------------------------------------------------------------------------------------------------

class GGS_Application final {
//-- Start of package generic part

//--------------------------------- GALGAS class getters
  public: static class GGS_U_33__32_ class_func_compilationMode (LOCATION_ARGS) ;

  public: static class GGS_U_33__32_ class_func_errorCount (LOCATION_ARGS) ;

  public: static class GGS_String class_func_galgasVersionString (LOCATION_ARGS) ;

  public: static class GGS_StringSet class_func_keywordIdentifierSet (LOCATION_ARGS) ;

  public: static class GGS__5B_String_5D_ class_func_keywordListForIdentifier (const class GGS_String & inOperand0
                                                                               COMMA_LOCATION_ARGS) ;

  public: static class GGS_String class_func_projectVersionString (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_runningOnUnix (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_runningOnWindows (LOCATION_ARGS) ;

  public: static class GGS_String class_func_system (LOCATION_ARGS) ;

  public: static class GGS_U_33__32_ class_func_warningCount (LOCATION_ARGS) ;

//--------------------------------- Class Methods
  public: static void class_method_exit (class GGS_U_33__32_ constinArgument0
                                         COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [U64] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_U_36__34__5D_ final {
//--- Constructor
  public: DownEnumerator__5B_U_36__34__5D_ (const class GGS__5B_U_36__34__5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_U_36__34__5D_ (const DownEnumerator__5B_U_36__34__5D_ &) = delete ;
  private: DownEnumerator__5B_U_36__34__5D_ & operator = (const DownEnumerator__5B_U_36__34__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_U_36__34_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_U_36__34_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_U_36__34__5D_ final {
//--- Constructor
  public: UpEnumerator__5B_U_36__34__5D_ (const class GGS__5B_U_36__34__5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_U_36__34__5D_ (const UpEnumerator__5B_U_36__34__5D_ &) = delete ;
  private: UpEnumerator__5B_U_36__34__5D_ & operator = (const UpEnumerator__5B_U_36__34__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_U_36__34_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_U_36__34_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_U_36__34__5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_U_36__34_> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_U_36__34__5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_U_36__34__5D_ (const GGS__5B_U_36__34__5D_ & inSource) ;
  public: GGS__5B_U_36__34__5D_ & operator = (const GGS__5B_U_36__34__5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_U_36__34__5D_ ;
 friend class DownEnumerator__5B_U_36__34__5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_U_36__34__5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_U_36__34__5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_U_36__34_ & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_U_36__34__5D_ add_operation (const GGS__5B_U_36__34__5D_ & inOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_U_36__34_ constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_U_36__34_ constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_U_36__34_ & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_U_36__34_ & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_U_36__34_ & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_first (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_36__34_ getter_last (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_U_36__34__5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_U_36__34__5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_U_36__34__5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                      const class GGS_U_33__32_ & constinOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_U_36__34_ readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_U_36__34_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [StringString] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_StringString_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_StringString_5D_ (const class GGS__5B_StringString_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_StringString_5D_ (const DownEnumerator__5B_StringString_5D_ &) = delete ;
  private: DownEnumerator__5B_StringString_5D_ & operator = (const DownEnumerator__5B_StringString_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_StringString current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_StringString> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_StringString_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_StringString_5D_ (const class GGS__5B_StringString_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_StringString_5D_ (const UpEnumerator__5B_StringString_5D_ &) = delete ;
  private: UpEnumerator__5B_StringString_5D_ & operator = (const UpEnumerator__5B_StringString_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_StringString current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_StringString> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_StringString_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_StringString> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_StringString_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_StringString_5D_ (const GGS__5B_StringString_5D_ & inSource) ;
  public: GGS__5B_StringString_5D_ & operator = (const GGS__5B_StringString_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_StringString_5D_ ;
 friend class DownEnumerator__5B_StringString_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_StringString_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_StringString_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_StringString & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_StringString_5D_ add_operation (const GGS__5B_StringString_5D_ & inOperand,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_StringString constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_StringString constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_StringString & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_StringString & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_StringString & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_StringString getter_first (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_StringString getter_last (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_StringString_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_StringString_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_StringString_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                         const class GGS_U_33__32_ & constinOperand1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_StringString readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_StringString inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [String] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_String_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_String_5D_ (const class GGS__5B_String_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_String_5D_ (const DownEnumerator__5B_String_5D_ &) = delete ;
  private: DownEnumerator__5B_String_5D_ & operator = (const DownEnumerator__5B_String_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_String current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_String> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_String_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_String_5D_ (const class GGS__5B_String_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_String_5D_ (const UpEnumerator__5B_String_5D_ &) = delete ;
  private: UpEnumerator__5B_String_5D_ & operator = (const UpEnumerator__5B_String_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_String current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_String> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_String_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_String> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_String_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_String_5D_ (const GGS__5B_String_5D_ & inSource) ;
  public: GGS__5B_String_5D_ & operator = (const GGS__5B_String_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_String_5D_ ;
 friend class DownEnumerator__5B_String_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_String_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_String_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_String & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_String_5D_ add_operation (const GGS__5B_String_5D_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_String constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_String constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_String & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_String & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_String & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_String getter_first (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_String getter_last (Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                   const class GGS_U_33__32_ & constinOperand1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_String readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_String inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocatedString struct
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString final {
//--------------------------------- Properties
  public: GGS_String mProperty_string ;
  public: inline GGS_String readProperty_string (void) const {
    return mProperty_string ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocatedString (void) ;

//--------------------------------- Property setters
  public: inline void setter_setString (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_string = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocatedString (const GGS_String & in_string,
                             const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_LocatedString (const GGS_LocatedString & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocatedString & operator = (const GGS_LocatedString & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocatedString init_21__21_ (const class GGS_String & inOperand0,
                                                 const class GGS_Location & inOperand1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocatedString & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [LocatedString] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LocatedString_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LocatedString_5D_ (const class GGS__5B_LocatedString_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LocatedString_5D_ (const DownEnumerator__5B_LocatedString_5D_ &) = delete ;
  private: DownEnumerator__5B_LocatedString_5D_ & operator = (const DownEnumerator__5B_LocatedString_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LocatedString current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LocatedString> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LocatedString_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LocatedString_5D_ (const class GGS__5B_LocatedString_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LocatedString_5D_ (const UpEnumerator__5B_LocatedString_5D_ &) = delete ;
  private: UpEnumerator__5B_LocatedString_5D_ & operator = (const UpEnumerator__5B_LocatedString_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LocatedString current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LocatedString> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LocatedString_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LocatedString> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LocatedString_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LocatedString_5D_ (const GGS__5B_LocatedString_5D_ & inSource) ;
  public: GGS__5B_LocatedString_5D_ & operator = (const GGS__5B_LocatedString_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LocatedString_5D_ ;
 friend class DownEnumerator__5B_LocatedString_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LocatedString_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LocatedString_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LocatedString & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LocatedString_5D_ add_operation (const GGS__5B_LocatedString_5D_ & inOperand,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LocatedString constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LocatedString constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LocatedString & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LocatedString & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LocatedString & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LocatedString getter_first (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_LocatedString getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                          const class GGS_U_33__32_ & constinOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LocatedString readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LocatedString inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [U32] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_U_33__32__5D_ final {
//--- Constructor
  public: DownEnumerator__5B_U_33__32__5D_ (const class GGS__5B_U_33__32__5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_U_33__32__5D_ (const DownEnumerator__5B_U_33__32__5D_ &) = delete ;
  private: DownEnumerator__5B_U_33__32__5D_ & operator = (const DownEnumerator__5B_U_33__32__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_U_33__32_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_U_33__32_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_U_33__32__5D_ final {
//--- Constructor
  public: UpEnumerator__5B_U_33__32__5D_ (const class GGS__5B_U_33__32__5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_U_33__32__5D_ (const UpEnumerator__5B_U_33__32__5D_ &) = delete ;
  private: UpEnumerator__5B_U_33__32__5D_ & operator = (const UpEnumerator__5B_U_33__32__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_U_33__32_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_U_33__32_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_U_33__32__5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_U_33__32_> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_U_33__32__5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_U_33__32__5D_ (const GGS__5B_U_33__32__5D_ & inSource) ;
  public: GGS__5B_U_33__32__5D_ & operator = (const GGS__5B_U_33__32__5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_U_33__32__5D_ ;
 friend class DownEnumerator__5B_U_33__32__5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_U_33__32__5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_U_33__32__5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_U_33__32_ & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_U_33__32__5D_ add_operation (const GGS__5B_U_33__32__5D_ & inOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_U_33__32_ constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_U_33__32_ constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_U_33__32_ & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_U_33__32_ & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_U_33__32_ & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_first (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_last (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                      const class GGS_U_33__32_ & constinOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_U_33__32_ readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_U_33__32_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocatedBool struct
//--------------------------------------------------------------------------------------------------

class GGS_LocatedBool final {
//--------------------------------- Properties
  public: GGS_Bool mProperty_bool ;
  public: inline GGS_Bool readProperty_bool (void) const {
    return mProperty_bool ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocatedBool (void) ;

//--------------------------------- Property setters
  public: inline void setter_setBool (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_bool = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocatedBool (const GGS_Bool & in_bool,
                           const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_LocatedBool (const GGS_LocatedBool & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocatedBool & operator = (const GGS_LocatedBool & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocatedBool init_21__21_ (const class GGS_Bool & inOperand0,
                                               const class GGS_Location & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocatedBool & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocatedBigInt struct
//--------------------------------------------------------------------------------------------------

class GGS_LocatedBigInt final {
//--------------------------------- Properties
  public: GGS_BigInt mProperty_bigint ;
  public: inline GGS_BigInt readProperty_bigint (void) const {
    return mProperty_bigint ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocatedBigInt (void) ;

//--------------------------------- Property setters
  public: inline void setter_setBigint (const GGS_BigInt & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_bigint = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocatedBigInt (const GGS_BigInt & in_bigint,
                             const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_LocatedBigInt (const GGS_LocatedBigInt & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocatedBigInt & operator = (const GGS_LocatedBigInt & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocatedBigInt init_21__21_ (const class GGS_BigInt & inOperand0,
                                                 const class GGS_Location & inOperand1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocatedBigInt & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocatedChar struct
//--------------------------------------------------------------------------------------------------

class GGS_LocatedChar final {
//--------------------------------- Properties
  public: GGS_Char mProperty_char ;
  public: inline GGS_Char readProperty_char (void) const {
    return mProperty_char ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocatedChar (void) ;

//--------------------------------- Property setters
  public: inline void setter_setChar (const GGS_Char & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_char = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocatedChar (const GGS_Char & in_char,
                           const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_LocatedChar (const GGS_LocatedChar & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocatedChar & operator = (const GGS_LocatedChar & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocatedChar init_21__21_ (const class GGS_Char & inOperand0,
                                               const class GGS_Location & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocatedChar & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocatedF64 struct
//--------------------------------------------------------------------------------------------------

class GGS_LocatedF_36__34_ final {
//--------------------------------- Properties
  public: GGS_F_36__34_ mProperty_f_36__34_ ;
  public: inline GGS_F_36__34_ readProperty_f_36__34_ (void) const {
    return mProperty_f_36__34_ ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocatedF_36__34_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setF_36__34_ (const GGS_F_36__34_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_f_36__34_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocatedF_36__34_ (const GGS_F_36__34_ & in_f_36__34_,
                                const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_LocatedF_36__34_ (const GGS_LocatedF_36__34_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocatedF_36__34_ & operator = (const GGS_LocatedF_36__34_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocatedF_36__34_ init_21__21_ (const class GGS_F_36__34_ & inOperand0,
                                                    const class GGS_Location & inOperand1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocatedF_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocatedS32 struct
//--------------------------------------------------------------------------------------------------

class GGS_LocatedS_33__32_ final {
//--------------------------------- Properties
  public: GGS_S_33__32_ mProperty_s_33__32_ ;
  public: inline GGS_S_33__32_ readProperty_s_33__32_ (void) const {
    return mProperty_s_33__32_ ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocatedS_33__32_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setS_33__32_ (const GGS_S_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_s_33__32_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocatedS_33__32_ (const GGS_S_33__32_ & in_s_33__32_,
                                const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_LocatedS_33__32_ (const GGS_LocatedS_33__32_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocatedS_33__32_ & operator = (const GGS_LocatedS_33__32_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocatedS_33__32_ init_21__21_ (const class GGS_S_33__32_ & inOperand0,
                                                    const class GGS_Location & inOperand1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocatedS_33__32_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocatedS64 struct
//--------------------------------------------------------------------------------------------------

class GGS_LocatedS_36__34_ final {
//--------------------------------- Properties
  public: GGS_S_36__34_ mProperty_s_36__34_ ;
  public: inline GGS_S_36__34_ readProperty_s_36__34_ (void) const {
    return mProperty_s_36__34_ ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocatedS_36__34_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setS_36__34_ (const GGS_S_36__34_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_s_36__34_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocatedS_36__34_ (const GGS_S_36__34_ & in_s_36__34_,
                                const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_LocatedS_36__34_ (const GGS_LocatedS_36__34_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocatedS_36__34_ & operator = (const GGS_LocatedS_36__34_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocatedS_36__34_ init_21__21_ (const class GGS_S_36__34_ & inOperand0,
                                                    const class GGS_Location & inOperand1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocatedS_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocatedU32 struct
//--------------------------------------------------------------------------------------------------

class GGS_LocatedU_33__32_ final {
//--------------------------------- Properties
  public: GGS_U_33__32_ mProperty_u_33__32_ ;
  public: inline GGS_U_33__32_ readProperty_u_33__32_ (void) const {
    return mProperty_u_33__32_ ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocatedU_33__32_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setU_33__32_ (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_u_33__32_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocatedU_33__32_ (const GGS_U_33__32_ & in_u_33__32_,
                                const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_LocatedU_33__32_ (const GGS_LocatedU_33__32_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocatedU_33__32_ & operator = (const GGS_LocatedU_33__32_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocatedU_33__32_ init_21__21_ (const class GGS_U_33__32_ & inOperand0,
                                                    const class GGS_Location & inOperand1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocatedU_33__32_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocatedU64 struct
//--------------------------------------------------------------------------------------------------

class GGS_LocatedU_36__34_ final {
//--------------------------------- Properties
  public: GGS_U_36__34_ mProperty_u_36__34_ ;
  public: inline GGS_U_36__34_ readProperty_u_36__34_ (void) const {
    return mProperty_u_36__34_ ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocatedU_36__34_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setU_36__34_ (const GGS_U_36__34_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_u_36__34_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocatedU_36__34_ (const GGS_U_36__34_ & in_u_36__34_,
                                const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_LocatedU_36__34_ (const GGS_LocatedU_36__34_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocatedU_36__34_ & operator = (const GGS_LocatedU_36__34_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocatedU_36__34_ init_21__21_ (const class GGS_U_36__34_ & inOperand0,
                                                    const class GGS_Location & inOperand1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocatedU_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @Range struct
//--------------------------------------------------------------------------------------------------

class GGS_Range final {
//--------------------------------- Properties
  public: GGS_U_33__32_ mProperty_start ;
  public: inline GGS_U_33__32_ readProperty_start (void) const {
    return mProperty_start ;
  }

  public: GGS_U_33__32_ mProperty_length ;
  public: inline GGS_U_33__32_ readProperty_length (void) const {
    return mProperty_length ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Range (void) ;

//--------------------------------- Property setters
  public: inline void setter_setStart (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_start = inValue ;
  }

  public: inline void setter_setLength (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_length = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Range (const GGS_U_33__32_ & in_start,
                     const GGS_U_33__32_ & in_length) ;

//--------------------------------- Copy constructor
  public: GGS_Range (const GGS_Range & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Range & operator = (const GGS_Range & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Range init_21__21_ (const class GGS_U_33__32_ & inOperand0,
                                         const class GGS_U_33__32_ & inOperand1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Range & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//                               Bool options
//--------------------------------------------------------------------------------------------------

extern BoolCommandLineOption gBuildOption_display_5F_version ;

extern BoolCommandLineOption gBuildOption_display_5F_help ;

extern BoolCommandLineOption gBuildOption_quiet ;

extern BoolCommandLineOption gBuildOption_outputConcreteSyntaxTree ;

extern BoolCommandLineOption gBuildOption_log_5F_file_5F_read ;

extern BoolCommandLineOption gBuildOption_do_5F_not_5F_generate_5F_any_5F_file ;

extern BoolCommandLineOption gBuildOption_treat_5F_warnings_5F_as_5F_error ;

extern BoolCommandLineOption gBuildOption_no_5F_color ;

extern BoolCommandLineOption gBuildOption_outputHTMLgrammarFile ;

extern BoolCommandLineOption gBuildOption_outputGrammarSwiftDescriptionFile ;

extern BoolCommandLineOption gBuildOption_outputHTMLTypeListFile ;

extern BoolCommandLineOption gBuildOption_printPredefinedLexicalActions ;

extern BoolCommandLineOption gBuildOption_generateOneHeader ;

extern BoolCommandLineOption gBuildOption_generateManyFiles ;

extern BoolCommandLineOption gBuildOption_check_5F_big_5F_int ;

extern BoolCommandLineOption gBuildOption_emitSyntaxDiagrams ;

extern BoolCommandLineOption gBuildOption_emitClassGraph ;

extern BoolCommandLineOption gBuildOption_displayUnicodeLexicalTestFunctions ;

extern BoolCommandLineOption gBuildOption_checkEntityUsefulness ;

extern BoolCommandLineOption gBuildOption_warnsOnOldStyleEnumeration ;

//--------------------------------------------------------------------------------------------------
//                               UInt options
//--------------------------------------------------------------------------------------------------

extern UIntCommandLineOption gBuildOption_max_5F_errors ;

extern UIntCommandLineOption gBuildOption_max_5F_warnings ;

//--------------------------------------------------------------------------------------------------
//                              String options
//--------------------------------------------------------------------------------------------------

extern StringCommandLineOption gBuildOption_emit_5F_issue_5F_json_5F_file ;

extern StringCommandLineOption gBuildOption_outputKeywordList ;

extern StringCommandLineOption gBuildOption_mode ;

extern StringCommandLineOption gBuildOption_create_5F_project ;

//--------------------------------------------------------------------------------------------------
//   Package BuildOptionValue
//--------------------------------------------------------------------------------------------------

class GGS_BuildOptionValue  {

//-- Start of package generic part

//--------------------------------- GALGAS class getters
  public: static class GGS_Bool class_func_checkEntityUsefulness (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_check_5F_big_5F_int (LOCATION_ARGS) ;

  public: static class GGS_String class_func_create_5F_project (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_displayUnicodeLexicalTestFunctions (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_display_5F_help (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_display_5F_version (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_do_5F_not_5F_generate_5F_any_5F_file (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_emitClassGraph (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_emitSyntaxDiagrams (LOCATION_ARGS) ;

  public: static class GGS_String class_func_emit_5F_issue_5F_json_5F_file (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_generateManyFiles (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_generateOneHeader (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_log_5F_file_5F_read (LOCATION_ARGS) ;

  public: static class GGS_U_33__32_ class_func_max_5F_errors (LOCATION_ARGS) ;

  public: static class GGS_U_33__32_ class_func_max_5F_warnings (LOCATION_ARGS) ;

  public: static class GGS_String class_func_mode (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_no_5F_color (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_outputConcreteSyntaxTree (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_outputGrammarSwiftDescriptionFile (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_outputHTMLTypeListFile (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_outputHTMLgrammarFile (LOCATION_ARGS) ;

  public: static class GGS_String class_func_outputKeywordList (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_printPredefinedLexicalActions (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_quiet (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_treat_5F_warnings_5F_as_5F_error (LOCATION_ARGS) ;

  public: static class GGS_Bool class_func_warnsOnOldStyleEnumeration (LOCATION_ARGS) ;

//--------------------------------- Class Methods

} ;

//--------------------------------------------------------------------------------------------------
//   Package BuildOptionInvocationString
//--------------------------------------------------------------------------------------------------

class GGS_BuildOptionInvocationString  {

//-- Start of package generic part

//--------------------------------- GALGAS class getters
  public: static class GGS_String class_func_checkEntityUsefulness (LOCATION_ARGS) ;

  public: static class GGS_String class_func_check_5F_big_5F_int (LOCATION_ARGS) ;

  public: static class GGS_String class_func_create_5F_project (LOCATION_ARGS) ;

  public: static class GGS_String class_func_displayUnicodeLexicalTestFunctions (LOCATION_ARGS) ;

  public: static class GGS_String class_func_display_5F_help (LOCATION_ARGS) ;

  public: static class GGS_String class_func_display_5F_version (LOCATION_ARGS) ;

  public: static class GGS_String class_func_do_5F_not_5F_generate_5F_any_5F_file (LOCATION_ARGS) ;

  public: static class GGS_String class_func_emitClassGraph (LOCATION_ARGS) ;

  public: static class GGS_String class_func_emitSyntaxDiagrams (LOCATION_ARGS) ;

  public: static class GGS_String class_func_emit_5F_issue_5F_json_5F_file (LOCATION_ARGS) ;

  public: static class GGS_String class_func_generateManyFiles (LOCATION_ARGS) ;

  public: static class GGS_String class_func_generateOneHeader (LOCATION_ARGS) ;

  public: static class GGS_String class_func_log_5F_file_5F_read (LOCATION_ARGS) ;

  public: static class GGS_String class_func_max_5F_errors (LOCATION_ARGS) ;

  public: static class GGS_String class_func_max_5F_warnings (LOCATION_ARGS) ;

  public: static class GGS_String class_func_mode (LOCATION_ARGS) ;

  public: static class GGS_String class_func_no_5F_color (LOCATION_ARGS) ;

  public: static class GGS_String class_func_outputConcreteSyntaxTree (LOCATION_ARGS) ;

  public: static class GGS_String class_func_outputGrammarSwiftDescriptionFile (LOCATION_ARGS) ;

  public: static class GGS_String class_func_outputHTMLTypeListFile (LOCATION_ARGS) ;

  public: static class GGS_String class_func_outputHTMLgrammarFile (LOCATION_ARGS) ;

  public: static class GGS_String class_func_outputKeywordList (LOCATION_ARGS) ;

  public: static class GGS_String class_func_printPredefinedLexicalActions (LOCATION_ARGS) ;

  public: static class GGS_String class_func_quiet (LOCATION_ARGS) ;

  public: static class GGS_String class_func_treat_5F_warnings_5F_as_5F_error (LOCATION_ARGS) ;

  public: static class GGS_String class_func_warnsOnOldStyleEnumeration (LOCATION_ARGS) ;

//--------------------------------- Class Methods

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: BigInt? optional
//--------------------------------------------------------------------------------------------------

class GGS_BigInt_3F_ {
//--------------------------------- Private property
  private: GGS_BigInt mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_BigInt_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_BigInt_3F_ (const GGS_BigInt & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_BigInt_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_BigInt unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BigInt_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @StringString struct
//--------------------------------------------------------------------------------------------------

class GGS_StringString final {
//--------------------------------- Properties
  public: GGS_String mProperty_left ;
  public: inline GGS_String readProperty_left (void) const {
    return mProperty_left ;
  }

  public: GGS_String mProperty_right ;
  public: inline GGS_String readProperty_right (void) const {
    return mProperty_right ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_StringString (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLeft (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_left = inValue ;
  }

  public: inline void setter_setRight (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_right = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_StringString (const GGS_String & in_left,
                            const GGS_String & in_right) ;

//--------------------------------- Copy constructor
  public: GGS_StringString (const GGS_StringString & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_StringString & operator = (const GGS_StringString & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_StringString init_21__21_ (const class GGS_String & inOperand0,
                                                const class GGS_String & inOperand1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_StringString & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--- START OF USER ZONE 2


//--- END OF USER ZONE 2
