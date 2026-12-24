//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
#pragma once

//--------------------------------------------------------------------------------------------------

#include "AC_GALGAS_root.h"
#include "GALGAS_TypeDescriptor.h"
#include "ComparisonResult.h"
#include "ComparisonKind.h"
#include "EnumerationOrder.h"
#include "Enumerator_range.h"
#include "String-class.h"
#include "Timer.h"
#include "AC_GALGAS_reference_class.h"
#include "AC_GALGAS_enumAssociatedValues.h"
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
//  @u64 type
//--------------------------------------------------------------------------------------------------

class GGS_u_36__34_ final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: uint64_t mU64 ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline uint64_t u64 (void) const { return mU64 ; }

//--------------------------------- Default constructor
  public: GGS_u_36__34_ (void) ;

//--------------------------------- Native constructor
  public: GGS_u_36__34_ (const uint64_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_u_36__34_ class_func_max (LOCATION_ARGS) ;

  public: static class GGS_u_36__34_ class_func_uint_36__34_BaseValueWithCompressedBitString (const class GGS_string & inOperand0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) ;

  public: static class GGS_u_36__34_ class_func_uint_36__34_MaskWithCompressedBitString (const class GGS_string & inOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

  public: static class GGS_u_36__34_ class_func_uint_36__34_WithBitString (const class GGS_string & inOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_u_36__34_ left_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_u_36__34_ left_shift_operation (const class GGS_bigint inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_u_36__34_ right_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_u_36__34_ right_shift_operation (const class GGS_bigint inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_u_36__34_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_u_36__34_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_u_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_u_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_u_36__34_ operator_and (const GGS_u_36__34_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_u_36__34_ operator_or (const GGS_u_36__34_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_u_36__34_ operator_xor (const GGS_u_36__34_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_u_36__34_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_u_36__34_ add_operation (const GGS_u_36__34_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_u_36__34_ wrapping_add_operation (const GGS_u_36__34_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_u_36__34_ wrapping_subtract_operation (const GGS_u_36__34_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_u_36__34_ subtract_operation (const GGS_u_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_u_36__34_ multiply_operation (const GGS_u_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_u_36__34_ wrapping_multiply_operation (const GGS_u_36__34_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_u_36__34_ divide_operation (const GGS_u_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_u_36__34_ wrapping_divide_operation (const GGS_u_36__34_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_u_36__34_ modulo_operation (const GGS_u_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_u_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bigint getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_bool getter_canAdd (const class GGS_u_36__34_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canDivide (const class GGS_u_36__34_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canMultiply (const class GGS_u_36__34_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canSubstract (const class GGS_u_36__34_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexStringSeparatedBy (const class GGS_char & constinOperand0,
                                                        const class GGS_u_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_36__34_ getter_s_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_uintSlice (const class GGS_u_33__32_ & constinOperand0,
                                                const class GGS_u_33__32_ & constinOperand1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_u_36__34_ ;

//--------------------------------------------------------------------------------------------------
//   @string type
//--------------------------------------------------------------------------------------------------

class GGS_string final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: String mString ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG void drop (void) override ;
  public: inline String stringValue (void) const { return mString ; }

//--------------------------------- Default constructor
  public: GGS_string (void) ;

//--------------------------------- Constructor for making an empty string
  public: static GGS_string makeEmptyString (void) ;

//--------------------------------- Native constructor
  public: GGS_string (const String & inValue) ;

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (const char * inPropertyName) const override ;
  #endif

//--------------------------------- Methods for Template String
  public: void appendCString (const char * inCString) ;
  public: uint32_t currentColumn (void) const ;
  public: void appendSpacesUntilColumn (const uint32_t inColumn) ;
  public: void incIndentation (const int32_t inIndendation) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_string init_21_repeating_21_count (const class GGS_string & inOperand0,
                                                        const class GGS_u_33__32_ & inOperand1
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_string class_func_CppChar (const class GGS_char & inOperand0
                                                      COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_CppLineComment (LOCATION_ARGS) ;

  public: static class GGS_string class_func_CppSpaceComment (LOCATION_ARGS) ;

  public: static class GGS_string class_func_CppString (const class GGS_string & inOperand0
                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_CppTitleComment (const class GGS_string & inOperand0
                                                              COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_componentsJoinedByString (const class GGS__5B_string_5D_ & inOperand0,
                                                                       const class GGS_string & inOperand1
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_homeDirectory (LOCATION_ARGS) ;

  public: static class GGS_string class_func_newWithStdIn (LOCATION_ARGS) ;

  public: static class GGS_string class_func_separatorString (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_stringWithContentsOfFile (const class GGS_string & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_stringWithCurrentDateTime (LOCATION_ARGS) ;

  public: static class GGS_string class_func_stringWithCurrentDirectory (LOCATION_ARGS) ;

  public: static class GGS_string class_func_stringWithEnvironmentVariable (const class GGS_string & inOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_stringWithEnvironmentVariableOrEmpty (const class GGS_string & inOperand0
                                                                                   COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_stringWithSequenceOfCharacters (const class GGS_char & inOperand0,
                                                                             const class GGS_u_33__32_ & inOperand1
                                                                             COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_stringWithSourceFilePath (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_stringWithSymbolicLinkContents (const class GGS_string & inOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_string inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- + operator
  public: GGS_string add_operation (const GGS_string & inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_string & inOperand) const ;

//--------------------------------- Setters
  public: void setter_appendSpacesUntilColumn (class GGS_u_33__32_ constinArgument0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_decIndentation (class GGS_u_33__32_ constinArgument0,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_incIndentation (class GGS_u_33__32_ constinArgument0,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_insertCharacterAtIndex (class GGS_char constinArgument0,
                                              class GGS_u_33__32_ constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeCharacterAtIndex (class GGS_char & outArgument0,
                                              class GGS_u_33__32_ constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setCapacity (class GGS_u_33__32_ constinArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_setCharacterAtIndex (class GGS_char constinArgument0,
                                           class GGS_u_33__32_ constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_makeDirectory (Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) const ;

  public: void method_makeDirectoryAndWriteToExecutableFile (class GGS_string constinArgument0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: void method_makeDirectoryAndWriteToFile (class GGS_string constinArgument0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: void method_makeSymbolicLinkWithPath (class GGS_string constinArgument0,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: void method_writeToExecutableFile (class GGS_string constinArgument0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: void method_writeToExecutableFileWhenDifferentContents (class GGS_string constinArgument0,
                                                                  class GGS_bool & outArgument1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: void method_writeToFile (class GGS_string constinArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) const ;

  public: void method_writeToFileWhenDifferentContents (class GGS_string constinArgument0,
                                                        class GGS_bool & outArgument1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods
  public: static void class_method_deleteFile (class GGS_string constinArgument0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: static void class_method_deleteFileIfExists (class GGS_string constinArgument0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

  public: static void class_method_generateFile (class GGS_string constinArgument0,
                                                 class GGS_string constinArgument1,
                                                 class GGS_string constinArgument2,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: static void class_method_generateFileWithPattern (class GGS_string constinArgument0,
                                                            class GGS_string constinArgument1,
                                                            class GGS_string constinArgument2,
                                                            class GGS_string constinArgument3,
                                                            class GGS_string constinArgument4,
                                                            class GGS_string constinArgument5,
                                                            class GGS_string constinArgument6,
                                                            class GGS_string constinArgument7,
                                                            class GGS_bool constinArgument8,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

  public: static void class_method_removeDirectoryRecursively (class GGS_string constinArgument0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

  public: static void class_method_removeEmptyDirectory (class GGS_string constinArgument0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;


//--------------------------------- Getters
  public: class GGS_string getter_HTMLRepresentation (LOCATION_ARGS) const ;

  public: class GGS_string getter_absolutePathFromPath (const class GGS_string & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_assemblerRepresentation (LOCATION_ARGS) const ;

  public: class GGS_bigint_3F_ getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_string getter_cStringRepresentation (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_capacity (LOCATION_ARGS) const ;

  public: class GGS_string getter_capitalizingFirstCharacter (LOCATION_ARGS) const ;

  public: class GGS_char getter_characterAtIndex (const class GGS_u_33__32_ & constinOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_commandWithArguments (const class GGS__5B_string_5D_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_componentsSeparatedByString (const class GGS_string & constinOperand0
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_containsCharacter (const class GGS_char & constinOperand0
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_containsCharacterInRange (const class GGS_char & constinOperand0,
                                                          const class GGS_char & constinOperand1
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_currentColumn (LOCATION_ARGS) const ;

  public: class GGS_s_36__34_ getter_decimalSigned_36__34_Number (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_bigint getter_decimalSignedBigInt (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_decimalSignedNumber (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_decimalUnsigned_36__34_Number (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_decimalUnsignedNumber (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_decodedStringFromRepresentation (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_deletingLastPathComponent (LOCATION_ARGS) const ;

  public: class GGS_string getter_deletingPathExtension (LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_directories (const class GGS_bool & constinOperand0
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_directoriesWithExtensions (const class GGS_bool & constinOperand0,
                                                                     const class GGS__5B_string_5D_ & constinOperand1
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_directoryExists (LOCATION_ARGS) const ;

  public: class GGS_bool getter_doesEnvironmentVariableExist (LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_doubleNumber (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_fileExists (LOCATION_ARGS) const ;

  public: class GGS_string getter_fileNameRepresentation (LOCATION_ARGS) const ;

  public: class GGS_char getter_firstCharacterOrNul (LOCATION_ARGS) const ;

  public: class GGS_bool getter_hasPrefix (const class GGS_string & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_hasSuffix (const class GGS_string & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_lstring getter_here (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_hiddenCommandWithArguments (const class GGS__5B_string_5D_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_hiddenFiles (const class GGS_bool & constinOperand0
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_identifierRepresentation (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isDecimalSigned_36__34_Number (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isDecimalSignedBigInt (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isDecimalSignedNumber (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isDecimalUnsigned_36__34_Number (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isDecimalUnsignedNumber (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isDoubleNumber (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isSymbolicLink (LOCATION_ARGS) const ;

  public: class GGS_char getter_lastCharacter (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_lastPathComponent (LOCATION_ARGS) const ;

  public: class GGS_string getter_leftAndRightPadding (const class GGS_u_33__32_ & constinOperand0,
                                                       const class GGS_char & constinOperand1
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_leftPadding (const class GGS_u_33__32_ & constinOperand0,
                                               const class GGS_char & constinOperand1
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_leftSubString (const class GGS_u_33__32_ & constinOperand0
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_lowercased (LOCATION_ARGS) const ;

  public: class GGS_string getter_md_35_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_nameRepresentation (LOCATION_ARGS) const ;

  public: class GGS_string getter_nativePathWithUnixPath (LOCATION_ARGS) const ;

  public: class GGS_lstring getter_nowhere (LOCATION_ARGS) const ;

  public: class GGS_string getter_pathExtension (LOCATION_ARGS) const ;

  public: class GGS_string getter_popen (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_regularFiles (const class GGS_bool & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_regularFilesWithExtensions (const class GGS_bool & constinOperand0,
                                                                      const class GGS__5B_string_5D_ & constinOperand1
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_relativePathFromPath (const class GGS_string & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_removingCharacterAtIndex (const class GGS_u_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_replacing (const class GGS_string & constinOperand0,
                                             const class GGS_string & constinOperand1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_reversed (LOCATION_ARGS) const ;

  public: class GGS_string getter_rightPadding (const class GGS_u_33__32_ & constinOperand0,
                                                const class GGS_char & constinOperand1
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_rightSubString (const class GGS_u_33__32_ & constinOperand0
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_sha_32__35__36_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_standardizedPath (LOCATION_ARGS) const ;

  public: class GGS_string getter_subString (const class GGS_u_33__32_ & constinOperand0,
                                             const class GGS_u_33__32_ & constinOperand1
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_subStringFromIndex (const class GGS_u_33__32_ & constinOperand0
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_system (LOCATION_ARGS) const ;

  public: class GGS_string getter_trimmingSpaces (LOCATION_ARGS) const ;

  public: class GGS_string getter_unixPathWithNativePath (LOCATION_ARGS) const ;

  public: class GGS_string getter_uppercased (LOCATION_ARGS) const ;

  public: class GGS_string getter_utf_33__32_Representation (const class GGS_bool & constinOperand0
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_utf_38_Length (LOCATION_ARGS) const ;

  public: class GGS_string getter_utf_38_Representation (LOCATION_ARGS) const ;

  public: class GGS_string getter_utf_38_RepresentationEnclosedWithin (const class GGS_char & constinOperand0
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_utf_38_RepresentationEscapingQuestionMark (LOCATION_ARGS) const ;

  public: class GGS_string getter_utf_38_RepresentationWithUnicodeEscaping (LOCATION_ARGS) const ;

  public: class GGS_string getter_utf_38_RepresentationWithoutDelimiters (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_string ;

//--------------------------------------------------------------------------------------------------
//  @u8 type
//--------------------------------------------------------------------------------------------------

class GGS_u_38_ final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: uint8_t mU8 ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline uint8_t u8 (void) const { return mU8 ; }

//--------------------------------- Default constructor
  public: GGS_u_38_ (void) ;

//--------------------------------- Native constructor
  public: GGS_u_38_ (const uint8_t inValue) ;
  public: GGS_u_38_ (const bool inValid, const uint8_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_u_38_ class_func_max (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_u_38_ left_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

  public: GGS_u_38_ left_shift_operation (const class GGS_bigint inShiftOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

  public: GGS_u_38_ right_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: GGS_u_38_ right_shift_operation (const class GGS_bigint inShiftOperand,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_u_38_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_u_38_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_u_38_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_u_38_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_u_38_ operator_and (const GGS_u_38_ & inOperand
                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_u_38_ operator_or (const GGS_u_38_ & inOperand
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_u_38_ operator_xor (const GGS_u_38_ & inOperand
                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_u_38_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_u_38_ add_operation (const GGS_u_38_ & inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_u_38_ wrapping_add_operation (const GGS_u_38_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_u_38_ wrapping_subtract_operation (const GGS_u_38_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_u_38_ subtract_operation (const GGS_u_38_ & inOperand,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_u_38_ multiply_operation (const GGS_u_38_ & inOperand,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_u_38_ wrapping_multiply_operation (const GGS_u_38_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_u_38_ divide_operation (const GGS_u_38_ & inOperand,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_u_38_ wrapping_divide_operation (const GGS_u_38_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_u_38_ modulo_operation (const GGS_u_38_ & inOperand,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_u_38_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bigint getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_bool getter_canAdd (const class GGS_u_38_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canDivide (const class GGS_u_38_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canMultiply (const class GGS_u_38_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canSubstract (const class GGS_u_38_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_u_38_ getter_lsbIndex (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_38_ getter_oneBitCount (LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_u_38_ getter_significantBitCount (LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_u_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_u_38_ ;

//--------------------------------------------------------------------------------------------------
//  @u16 type
//--------------------------------------------------------------------------------------------------

class GGS_u_31__36_ final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: uint16_t mU16 ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline uint16_t u16 (void) const { return mU16 ; }

//--------------------------------- Default constructor
  public: GGS_u_31__36_ (void) ;

//--------------------------------- Native constructor
  public: GGS_u_31__36_ (const uint16_t inValue) ;
  public: GGS_u_31__36_ (const bool inValid, const uint16_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_u_31__36_ class_func_max (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_u_31__36_ left_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_u_31__36_ left_shift_operation (const class GGS_bigint inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_u_31__36_ right_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_u_31__36_ right_shift_operation (const class GGS_bigint inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_u_31__36_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_u_31__36_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_u_31__36_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_u_31__36_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_u_31__36_ operator_and (const GGS_u_31__36_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_u_31__36_ operator_or (const GGS_u_31__36_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_u_31__36_ operator_xor (const GGS_u_31__36_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_u_31__36_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_u_31__36_ add_operation (const GGS_u_31__36_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_u_31__36_ wrapping_add_operation (const GGS_u_31__36_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_u_31__36_ wrapping_subtract_operation (const GGS_u_31__36_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_u_31__36_ subtract_operation (const GGS_u_31__36_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_u_31__36_ multiply_operation (const GGS_u_31__36_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_u_31__36_ wrapping_multiply_operation (const GGS_u_31__36_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_u_31__36_ divide_operation (const GGS_u_31__36_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_u_31__36_ wrapping_divide_operation (const GGS_u_31__36_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_u_31__36_ modulo_operation (const GGS_u_31__36_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_u_31__36_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bigint getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_bool getter_canAdd (const class GGS_u_31__36_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canDivide (const class GGS_u_31__36_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canMultiply (const class GGS_u_31__36_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canSubstract (const class GGS_u_31__36_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_u_31__36_ getter_lsbIndex (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_31__36_ getter_oneBitCount (LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_u_31__36_ getter_significantBitCount (LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_u_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_u_31__36_ ;

//--------------------------------------------------------------------------------------------------
//   @bigint type
//--------------------------------------------------------------------------------------------------
 
class GGS_bigint final : public AC_GALGAS_root {
//--------------------------------- Private properties
  private: bool mIsValid ;
  private: BigSigned mValue ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const override { return mIsValid ; }
  public: inline BigSigned bigintValue (void) const { return mValue ; }
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_bigint (void) ;

//--------------------------------- Constructors
  public: GGS_bigint (const BigSigned & inValue) ;
  public: static GGS_bigint bigintFromU64 (const uint64_t inValue) ;
  public: static GGS_bigint bigintFromS64 (const int64_t inValue) ;
  public: static GGS_bigint bigintS64Min (void) ;
  public: GGS_bigint (const char * inDecimalString, Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--------------------------------- Destructor
  public: virtual ~ GGS_bigint (void) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_bigint init (LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_bigint class_func_zero (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_bigint left_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: GGS_bigint left_shift_operation (const class GGS_bigint inShiftOperand,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: GGS_bigint right_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: GGS_bigint right_shift_operation (const class GGS_bigint inShiftOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_bigint inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_bigint inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_bigint inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_bigint inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_bigint operator_and (const GGS_bigint & inOperand
                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_bigint operator_or (const GGS_bigint & inOperand
                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_bigint operator_xor (const GGS_bigint & inOperand
                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_bigint operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_bigint add_operation (const GGS_bigint & inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_bigint subtract_operation (const GGS_bigint & inOperand,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_bigint multiply_operation (const GGS_bigint & inOperand,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- / operator
  public: GGS_bigint divide_operation (const GGS_bigint & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- mod operator
  public: GGS_bigint modulo_operation (const GGS_bigint & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix - operator
  public: GGS_bigint operator_unary_minus (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_bigint & inOperand) const ;

//--------------------------------- Setters
  public: void setter_complementBitAtIndex (class GGS_u_33__32_ constinArgument0
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setBitAtIndex (class GGS_bool constinArgument0,
                                     class GGS_u_33__32_ constinArgument1
                                     COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_divideBy (class GGS_bigint constinArgument0,
                                class GGS_bigint & outArgument1,
                                class GGS_bigint & outArgument2,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bigint getter_abs (LOCATION_ARGS) const ;

  public: class GGS_bool getter_bitAtIndex (const class GGS_u_33__32_ & constinOperand0
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_bitCountForSignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_bitCountForUnsignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_u_33__32__5D_ getter_extract_33__32_ForSignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_u_33__32__5D_ getter_extract_33__32_ForUnsignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_u_36__34__5D_ getter_extract_36__34_ForSignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_u_36__34__5D_ getter_extract_36__34_ForUnsignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_u_33__32__5D_ getter_extract_38_ForSignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS__5B_u_33__32__5D_ getter_extract_38_ForUnsignedRepresentation (LOCATION_ARGS) const ;

  public: class GGS_bool getter_fitsInSInt (LOCATION_ARGS) const ;

  public: class GGS_bool getter_fitsInSInt_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_bool getter_fitsInUInt (LOCATION_ARGS) const ;

  public: class GGS_bool getter_fitsInUInt_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexStringSeparatedBy (const class GGS_char & constinOperand0,
                                                        const class GGS_u_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_isZero (LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_36__34_ getter_s_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_sign (LOCATION_ARGS) const ;

  public: class GGS_string getter_spacedString (const class GGS_u_33__32_ & constinOperand0
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_u_31__36_ getter_u_31__36_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_u_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_38_ getter_u_38_ (Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_bigint ;

//--------------------------------------------------------------------------------------------------
// @binaryset type
//--------------------------------------------------------------------------------------------------

#include "BinaryDecisionDiagram.h"

//--------------------------------------------------------------------------------------------------

class GGS_binaryset final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: BinaryDecisionDiagram mBDD ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline BinaryDecisionDiagram bddValue (void) const { return mBDD ; }

//--------------------------------- Default constructor
  public: GGS_binaryset (void) ;

//--------------------------------- Native constructor
  public: GGS_binaryset (const BinaryDecisionDiagram & inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_binaryset init (LOCATION_ARGS) ;

  public: static GGS_binaryset init_21_bit (const class GGS_u_33__32_ & inOperand0
                                            COMMA_LOCATION_ARGS) ;

  public: static GGS_binaryset init_21_predicateString (const class GGS_string & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_binaryset class_func_empty (LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_full (LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromEqualComparison (const class GGS_u_33__32_ & inOperand0,
                                                                        const class GGS_u_33__32_ & inOperand1,
                                                                        const class GGS_u_33__32_ & inOperand2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromEqualToConstant (const class GGS_u_33__32_ & inOperand0,
                                                                        const class GGS_u_33__32_ & inOperand1,
                                                                        const class GGS_u_36__34_ & inOperand2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromGreaterOrEqualComparison (const class GGS_u_33__32_ & inOperand0,
                                                                                 const class GGS_u_33__32_ & inOperand1,
                                                                                 const class GGS_u_33__32_ & inOperand2,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromGreaterOrEqualToConstant (const class GGS_u_33__32_ & inOperand0,
                                                                                 const class GGS_u_33__32_ & inOperand1,
                                                                                 const class GGS_u_36__34_ & inOperand2,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromLowerOrEqualComparison (const class GGS_u_33__32_ & inOperand0,
                                                                               const class GGS_u_33__32_ & inOperand1,
                                                                               const class GGS_u_33__32_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromLowerOrEqualToConstant (const class GGS_u_33__32_ & inOperand0,
                                                                               const class GGS_u_33__32_ & inOperand1,
                                                                               const class GGS_u_36__34_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromNotEqualComparison (const class GGS_u_33__32_ & inOperand0,
                                                                           const class GGS_u_33__32_ & inOperand1,
                                                                           const class GGS_u_33__32_ & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromNotEqualToConstant (const class GGS_u_33__32_ & inOperand0,
                                                                           const class GGS_u_33__32_ & inOperand1,
                                                                           const class GGS_u_36__34_ & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromStrictGreaterComparison (const class GGS_u_33__32_ & inOperand0,
                                                                                const class GGS_u_33__32_ & inOperand1,
                                                                                const class GGS_u_33__32_ & inOperand2,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromStrictGreaterThanConstant (const class GGS_u_33__32_ & inOperand0,
                                                                                  const class GGS_u_33__32_ & inOperand1,
                                                                                  const class GGS_u_36__34_ & inOperand2,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromStrictLowerComparison (const class GGS_u_33__32_ & inOperand0,
                                                                              const class GGS_u_33__32_ & inOperand1,
                                                                              const class GGS_u_33__32_ & inOperand2,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

  public: static class GGS_binaryset class_func_setFromStrictLowerThanConstant (const class GGS_u_33__32_ & inOperand0,
                                                                                const class GGS_u_33__32_ & inOperand1,
                                                                                const class GGS_u_36__34_ & inOperand2,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_binaryset left_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_binaryset left_shift_operation (const class GGS_bigint inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_binaryset right_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_binaryset right_shift_operation (const class GGS_bigint inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- & operator
  public: GGS_binaryset operator_and (const GGS_binaryset & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_binaryset operator_or (const GGS_binaryset & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_binaryset operator_xor (const GGS_binaryset & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_binaryset operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_binaryset & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods
  public: static void class_method_setAndTableSize (class GGS_u_33__32_ constinArgument0
                                                    COMMA_LOCATION_ARGS) ;

  public: static void class_method_setNodeTableSize (class GGS_u_33__32_ constinArgument0
                                                     COMMA_LOCATION_ARGS) ;


//--------------------------------- Getters
  public: class GGS_binaryset getter_ITE (const class GGS_binaryset & constinOperand0,
                                          const class GGS_binaryset & constinOperand1
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_accessibleStates (const class GGS_binaryset & constinOperand0,
                                                       const class GGS_u_33__32_ & constinOperand1
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_bigint getter_bigValueCount (const class GGS_u_33__32_ & constinOperand0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_binarySetByTranslatingFromIndex (const class GGS_u_33__32_ & constinOperand0,
                                                                      const class GGS_u_33__32_ & constinOperand1
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_compressedStringValueList (const class GGS_u_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_compressedValueCount (LOCATION_ARGS) const ;

  public: class GGS_bool getter_containsValue (const class GGS_u_36__34_ & constinOperand0,
                                               const class GGS_u_33__32_ & constinOperand1,
                                               const class GGS_u_33__32_ & constinOperand2
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_equalTo (const class GGS_binaryset & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_existOnBitIndex (const class GGS_u_33__32_ & constinOperand0
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_existOnBitIndexAndBeyond (const class GGS_u_33__32_ & constinOperand0
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_existsOnBitRange (const class GGS_u_33__32_ & constinOperand0,
                                                       const class GGS_u_33__32_ & constinOperand1
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_forAllOnBitIndex (const class GGS_u_33__32_ & constinOperand0
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_forAllOnBitIndexAndBeyond (const class GGS_u_33__32_ & constinOperand0
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_graphviz (const class GGS__5B_string_5D_ & constinOperand0
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_graphvizDump (LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_greaterOrEqualTo (const class GGS_binaryset & constinOperand0
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_implies (const class GGS_binaryset & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_isEmpty (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isFull (LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_lowerOrEqualTo (const class GGS_binaryset & constinOperand0
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_nodeCount (LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_notEqualTo (const class GGS_binaryset & constinOperand0
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_predicateStringValue (LOCATION_ARGS) const ;

  public: class GGS_string getter_print (const class GGS__5B_string_5D_ & constinOperand0,
                                         const class GGS__5B_u_33__32__5D_ & constinOperand1
                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_significantVariableCount (LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_strictGreaterThan (const class GGS_binaryset & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_strictLowerThan (const class GGS_binaryset & constinOperand0
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_stringValueList (const class GGS_u_33__32_ & constinOperand0
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_stringValueListWithNameList (const class GGS_u_33__32_ & constinOperand0,
                                                                       const class GGS__5B_string_5D_ & constinOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_swap_30__32__31_ (const class GGS_u_33__32_ & constinOperand0,
                                                       const class GGS_u_33__32_ & constinOperand1,
                                                       const class GGS_u_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_swap_31__30_ (const class GGS_u_33__32_ & constinOperand0,
                                                   const class GGS_u_33__32_ & constinOperand1
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_swap_31__30__32_ (const class GGS_u_33__32_ & constinOperand0,
                                                       const class GGS_u_33__32_ & constinOperand1,
                                                       const class GGS_u_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_swap_31__32__30_ (const class GGS_u_33__32_ & constinOperand0,
                                                       const class GGS_u_33__32_ & constinOperand1,
                                                       const class GGS_u_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_swap_32__30__31_ (const class GGS_u_33__32_ & constinOperand0,
                                                       const class GGS_u_33__32_ & constinOperand1,
                                                       const class GGS_u_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_swap_32__31__30_ (const class GGS_u_33__32_ & constinOperand0,
                                                       const class GGS_u_33__32_ & constinOperand1,
                                                       const class GGS_u_33__32_ & constinOperand2
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_transformedBy (const class GGS__5B_u_33__32__5D_ & constinOperand0
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_transitiveClosure (const class GGS_u_33__32_ & constinOperand0
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_binaryset getter_transposedBy (const class GGS__5B_u_33__32__5D_ & constinOperand0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_u_36__34__5D_ getter_uint_36__34_ValueList (const class GGS_u_33__32_ & constinOperand0
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_valueCount (const class GGS_u_33__32_ & constinOperand0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_binaryset ;

//--------------------------------------------------------------------------------------------------
//  @bool type
//--------------------------------------------------------------------------------------------------

enum class GalgasBool {boolNotValid, boolFalse, boolTrue} ;

//--------------------------------------------------------------------------------------------------

class GGS_bool final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: bool mBoolValue ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: inline bool isValidAndTrue (void) const { return mIsValid && mBoolValue ; }
  public: inline bool boolValue (void) const { return mBoolValue ; }
  public: GalgasBool boolEnum (void) const ;

//--------------------------------- Drop
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }

//--------------------------------- Default constructor
  public: GGS_bool (void) ;

//--------------------------------- Native constructors
  public: GGS_bool (const bool inValue) ; // Is built
  public: GGS_bool (const bool inBuilt, const bool inValue) ;

//--------------------------------- Constructor for comparison result
  public: GGS_bool (const ComparisonKind inComparisonKind,
                    const ComparisonResult inComparisonResult) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- & operator
  public: GGS_bool operator_and (const GGS_bool & inOperand
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_bool operator_or (const GGS_bool & inOperand
                                COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_bool operator_xor (const GGS_bool & inOperand
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- not operator
  public: GGS_bool operator_not (LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_bool & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bigint getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_s_33__32_ (LOCATION_ARGS) const ;

  public: class GGS_s_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_u_33__32_ (LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_u_36__34_ (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_bool ;

//--------------------------------------------------------------------------------------------------
//   @char type
//--------------------------------------------------------------------------------------------------

class GGS_char final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: utf32 mCharValue ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline utf32 charValue (void) const { return mCharValue ; }

//--------------------------------- Default constructor
  public: GGS_char (void) ;

//--------------------------------- Native constructor
  public: GGS_char (const utf32 inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_char class_func_nul (LOCATION_ARGS) ;

  public: static class GGS_char class_func_replacementCharacter (LOCATION_ARGS) ;

  public: static class GGS_char class_func_unicodeCharacterWithUnsigned (const class GGS_u_33__32_ & inOperand0
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_char & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_isUnicodeCommand (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isUnicodeLetter (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isUnicodeMark (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isUnicodeNumber (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isUnicodePunctuation (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isUnicodeSeparator (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isUnicodeSymbol (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isalnum (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isalpha (LOCATION_ARGS) const ;

  public: class GGS_bool getter_iscntrl (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isdigit (LOCATION_ARGS) const ;

  public: class GGS_bool getter_islower (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isupper (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isxdigit (LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_u_33__32_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_unicodeName (LOCATION_ARGS) const ;

  public: class GGS_char getter_unicodeToLower (LOCATION_ARGS) const ;

  public: class GGS_char getter_unicodeToUpper (LOCATION_ARGS) const ;

  public: class GGS_string getter_utf_33__32_CharConstantRepresentation (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_utf_38_Length (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_char ;

//--------------------------------------------------------------------------------------------------
//   Phase 1: @data enumerator
//--------------------------------------------------------------------------------------------------

class UpEnumerator_data final {
  public: UpEnumerator_data (const class GGS_data & inEnumeratedObject) ;

  public: bool hasCurrentObject (void) const { return mIndex < mArray.count () ; }

  public: void gotoNextObject (void) { mIndex += 1 ; }

//--- Current element access
  public: class GGS_u_38_ current (LOCATION_ARGS) const ;

//--- Private properties
  private: U8Data mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: UpEnumerator_data (const UpEnumerator_data &) = delete ;
  private: UpEnumerator_data & operator = (const UpEnumerator_data &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_data final {

  public: DownEnumerator_data (const class GGS_data & inEnumeratedObject) ;

  public: bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: void gotoNextObject (void) { mIndex -= 1 ; }

//--- Current element access
  public: class GGS_u_38_ current (LOCATION_ARGS) const ;

//--- Private properties
  private: U8Data mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: DownEnumerator_data (const DownEnumerator_data &) = delete ;
  private: DownEnumerator_data & operator = (const DownEnumerator_data &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------
//   @data type
//--------------------------------------------------------------------------------------------------

class GGS_data final : public AC_GALGAS_root {

//--------------------------------- Friends
  friend class UpEnumerator_data ;
  friend class DownEnumerator_data ;

//--------------------------------- Private data members
  private: bool mIsValid ;
  private: U8Data mData ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline U8Data dataValue (void) const { return mData ; }

//--------------------------------- Default constructor
  public: GGS_data (void) ;

//--------------------------------- Native constructor
  public: GGS_data (const U8Data & inData) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_data init (LOCATION_ARGS) ;

  public: static GGS_data init_21_contentsAtPath (const class GGS_string & inOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_data & inOperand) const ;

//--------------------------------- Setters
  public: void setter_appendData (class GGS_data constinArgument0
                                  COMMA_LOCATION_ARGS) ;

  public: void setter_appendU_31__36_BE (class GGS_u_31__36_ constinArgument0,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_appendU_31__36_LE (class GGS_u_31__36_ constinArgument0,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_appendU_38_ (class GGS_u_38_ constinArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_appendUIntBE (class GGS_u_33__32_ constinArgument0
                                    COMMA_LOCATION_ARGS) ;

  public: void setter_appendUIntLE (class GGS_u_33__32_ constinArgument0
                                    COMMA_LOCATION_ARGS) ;

  public: void setter_appendUTF_38_String (class GGS_string constinArgument0
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_writeToExecutableFile (class GGS_string constinArgument0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: void method_writeToFile (class GGS_string constinArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) const ;

  public: void method_writeToFileWhenDifferentContents (class GGS_string constinArgument0,
                                                        class GGS_bool & outArgument1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_string getter_cStringRepresentation (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_data ;

//--------------------------------------------------------------------------------------------------
//  @f64 type
//--------------------------------------------------------------------------------------------------

class GGS_f_36__34_ final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: double mF64 ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline double f64 (void) const { return mF64 ; }

//--------------------------------- Default constructor
  public: GGS_f_36__34_ (void) ;

//--------------------------------- Native constructor
  public: GGS_f_36__34_ (const double inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_f_36__34_ class_func_doubleWithBinaryImage (const class GGS_u_36__34_ & inOperand0
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_f_36__34_ class_func_pi (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_f_36__34_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_f_36__34_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_f_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_f_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- + operator
  public: GGS_f_36__34_ add_operation (const GGS_f_36__34_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_f_36__34_ subtract_operation (const GGS_f_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_f_36__34_ multiply_operation (const GGS_f_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- / operator
  public: GGS_f_36__34_ divide_operation (const GGS_f_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_f_36__34_ wrapping_divide_operation (const GGS_f_36__34_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_f_36__34_ modulo_operation (const GGS_f_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix - operator
  public: GGS_f_36__34_ operator_unary_minus (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_f_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_36__34_ getter_binaryImage (LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_cos (LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_cosDegree (LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_exp (LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_log_31__30_ (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_log_32_ (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_logn (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_power (const class GGS_f_36__34_ & constinOperand0,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_36__34_ getter_s_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_sin (LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_sinDegree (LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_sqrt (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_tan (LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_tanDegree (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_u_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_f_36__34_ ;

//--------------------------------------------------------------------------------------------------
//   filewrapper GGS_filewrapper
//--------------------------------------------------------------------------------------------------

class GGS_filewrapper final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: const DirectoryWrapper * mRootDirectoryPtr ;
  private: String mCurrentDirectory ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return nullptr != mRootDirectoryPtr ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mRootDirectoryPtr = nullptr ; }

//--------------------------------- Default constructor
  public: GGS_filewrapper (void) ;

//--------------------------------- Native constructor
  public: GGS_filewrapper (const DirectoryWrapper & inRootDirectory) ;

//--------------------------------- Handle copy
  public: GGS_filewrapper (const GGS_filewrapper & inSource) ;
  public: GGS_filewrapper & operator = (const GGS_filewrapper & inSource) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;


//--------------------------------- Setters
  public: void setter_setCurrentDirectory (class GGS_string constinArgument0,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_string getter_absolutePathForPath (const class GGS_string & constinOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_allBinaryFilePaths (LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_allDirectoryPaths (LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_allFilePathsWithExtension (const class GGS_string & constinOperand0
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_allTextFilePaths (LOCATION_ARGS) const ;

  public: class GGS_data getter_binaryFileContentsAtPath (const class GGS_string & constinOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_binaryFilesAtPath (const class GGS_string & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_currentDirectory (LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_directoriesAtPath (const class GGS_string & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_directoryExistsAtPath (const class GGS_string & constinOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_fileExistsAtPath (const class GGS_string & constinOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_textFileContentsAtPath (const class GGS_string & constinOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_textFilesAtPath (const class GGS_string & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_filewrapper ;

//--------------------------------------------------------------------------------------------------
//   @location type
//--------------------------------------------------------------------------------------------------

#include "LocationInSource.h"
#include "SourceTextInString.h"

//--------------------------------------------------------------------------------------------------

class GGS_location : public AC_GALGAS_root {
//--------------------------------- Private properties
  private: class InternalLocation * mInternalLocation ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG bool isValidAndNotNowhere (void) const ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;
  public: LocationInSource startLocation (void) const ;
  public: LocationInSource endLocation (void) const ;
  public: SourceTextInString sourceText (void) const ;

//--------------------------------- Default constructor
  public: GGS_location (void) ;

//--------------------------------- Handle copy
  public: GGS_location (const GGS_location & inSource) ;
  public: GGS_location & operator = (const GGS_location & inSource) ;

//--------------------------------- Destructor
  public: virtual ~ GGS_location (void) ;

//--------------------------------- Native constructor
  public: GGS_location (const LocationInSource & inStartLocationInSource,
                        const LocationInSource & inEndLocationInSource,
                        const SourceTextInString & inSourceText) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_location class_func_here (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: static class GGS_location class_func_next (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: static class GGS_location class_func_nowhere (LOCATION_ARGS) ;

  public: static class GGS_location class_func_separator (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_location & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_location getter_advancing (const class GGS_u_33__32_ & constinOperand0
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_endColumn (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_endLine (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_endLocationIndex (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_endLocationString (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_file (Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_isNowhere (LOCATION_ARGS) const ;

  public: class GGS_location getter_setting (const class GGS_u_33__32_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_startColumn (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_startLine (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_startLocationIndex (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_startLocationString (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_location getter_union (const class GGS_location & constinOperand0,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_location ;

//--------------------------------------------------------------------------------------------------
//   @s32 type
//--------------------------------------------------------------------------------------------------

class GGS_s_33__32_ final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: int32_t mS32 ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline int32_t s32 (void) const { return mS32 ; }

//--------------------------------- Default constructor
  public: GGS_s_33__32_ (void) ;

//--------------------------------- Native constructor
  public: GGS_s_33__32_ (const int32_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_s_33__32_ class_func_max (LOCATION_ARGS) ;

  public: static class GGS_s_33__32_ class_func_min (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_s_33__32_ left_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_s_33__32_ left_shift_operation (const class GGS_bigint inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_s_33__32_ right_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_s_33__32_ right_shift_operation (const class GGS_bigint inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_s_33__32_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_s_33__32_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_s_33__32_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_s_33__32_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_s_33__32_ operator_and (const GGS_s_33__32_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_s_33__32_ operator_or (const GGS_s_33__32_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_s_33__32_ operator_xor (const GGS_s_33__32_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_s_33__32_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_s_33__32_ add_operation (const GGS_s_33__32_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_s_33__32_ wrapping_add_operation (const GGS_s_33__32_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_s_33__32_ wrapping_subtract_operation (const GGS_s_33__32_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_s_33__32_ subtract_operation (const GGS_s_33__32_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_s_33__32_ multiply_operation (const GGS_s_33__32_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_s_33__32_ wrapping_multiply_operation (const GGS_s_33__32_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_s_33__32_ divide_operation (const GGS_s_33__32_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_s_33__32_ wrapping_divide_operation (const GGS_s_33__32_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_s_33__32_ modulo_operation (const GGS_s_33__32_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix - operator
  public: GGS_s_33__32_ operator_unary_minus (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix &- operator
  public: GGS_s_33__32_ operator_unary_minus_no_ovf (void) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_s_33__32_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bigint getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_bool getter_canAdd (const class GGS_s_33__32_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canDivide (const class GGS_s_33__32_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canMultiply (const class GGS_s_33__32_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canSubstract (const class GGS_s_33__32_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexStringSeparatedBy (const class GGS_char & constinOperand0,
                                                        const class GGS_u_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_u_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_s_33__32_ ;

//--------------------------------------------------------------------------------------------------
//   @s64 type
//--------------------------------------------------------------------------------------------------

class GGS_s_36__34_ final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: int64_t mS64 ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline int64_t s64 (void) const { return mS64 ; }

//--------------------------------- Default constructor
  public: GGS_s_36__34_ (void) ;

//--------------------------------- Native constructor
  public: GGS_s_36__34_ (const int64_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_s_36__34_ class_func_max (LOCATION_ARGS) ;

  public: static class GGS_s_36__34_ class_func_min (LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_s_36__34_ left_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_s_36__34_ left_shift_operation (const class GGS_bigint inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_s_36__34_ right_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_s_36__34_ right_shift_operation (const class GGS_bigint inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_s_36__34_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_s_36__34_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_s_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_s_36__34_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_s_36__34_ operator_and (const GGS_s_36__34_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_s_36__34_ operator_or (const GGS_s_36__34_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_s_36__34_ operator_xor (const GGS_s_36__34_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_s_36__34_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_s_36__34_ add_operation (const GGS_s_36__34_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_s_36__34_ wrapping_add_operation (const GGS_s_36__34_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_s_36__34_ wrapping_subtract_operation (const GGS_s_36__34_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_s_36__34_ subtract_operation (const GGS_s_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_s_36__34_ multiply_operation (const GGS_s_36__34_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_s_36__34_ wrapping_multiply_operation (const GGS_s_36__34_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_s_36__34_ divide_operation (const GGS_s_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_s_36__34_ wrapping_divide_operation (const GGS_s_36__34_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_s_36__34_ modulo_operation (const GGS_s_36__34_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix - operator
  public: GGS_s_36__34_ operator_unary_minus (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- prefix &- operator
  public: GGS_s_36__34_ operator_unary_minus_no_ovf (void) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_s_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bigint getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_bool getter_canAdd (const class GGS_s_36__34_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canDivide (const class GGS_s_36__34_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canMultiply (const class GGS_s_36__34_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canSubstract (const class GGS_s_36__34_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexStringSeparatedBy (const class GGS_char & constinOperand0,
                                                        const class GGS_u_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_u_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_u_36__34_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_s_36__34_ ;

//--------------------------------------------------------------------------------------------------
//   @u32 type
//--------------------------------------------------------------------------------------------------

class GGS_u_33__32_ final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: bool mIsValid ;
  private: uint32_t mU32 ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG inline void drop (void) override { mIsValid = false ; }
  public: inline uint32_t u32 (void) const { return mU32 ; }
  public: inline void increment (void) { mU32 += 1 ; }

//--------------------------------- Default constructor
  public: GGS_u_33__32_ (void) ;

//--------------------------------- Native constructors
  public: GGS_u_33__32_ (const uint32_t inValue) ;
  public: GGS_u_33__32_ (const bool inValid, const uint32_t inValue) ;
//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_u_33__32_ class_func_max (LOCATION_ARGS) ;

  public: static class GGS_u_33__32_ class_func_random (LOCATION_ARGS) ;

  public: static class GGS_u_33__32_ class_func_valueWithMask (const class GGS_u_33__32_ & inOperand0,
                                                               const class GGS_u_33__32_ & inOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- << and >> shift operators
  public: GGS_u_33__32_ left_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_u_33__32_ left_shift_operation (const class GGS_bigint inShiftOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: GGS_u_33__32_ right_shift_operation (const class GGS_u_33__32_ inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: GGS_u_33__32_ right_shift_operation (const class GGS_bigint inShiftOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_u_33__32_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_u_33__32_ inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- *= operator
  public: void mulAssignOperation (const GGS_u_33__32_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- /= operator
  public: void divAssignOperation (const GGS_u_33__32_ inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_u_33__32_ operator_and (const GGS_u_33__32_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_u_33__32_ operator_or (const GGS_u_33__32_ & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_u_33__32_ operator_xor (const GGS_u_33__32_ & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_u_33__32_ operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- + operator
  public: GGS_u_33__32_ add_operation (const GGS_u_33__32_ & inOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- &+ operator
  public: GGS_u_33__32_ wrapping_add_operation (const GGS_u_33__32_ & inOperand) const ;

//--------------------------------- &- operator
  public: GGS_u_33__32_ wrapping_subtract_operation (const GGS_u_33__32_ & inOperand) const ;

//--------------------------------- - operator
  public: GGS_u_33__32_ subtract_operation (const GGS_u_33__32_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- * operator
  public: GGS_u_33__32_ multiply_operation (const GGS_u_33__32_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- &* operator
  public: GGS_u_33__32_ wrapping_multiply_operation (const GGS_u_33__32_ & inOperand) const ;

//--------------------------------- / operator
  public: GGS_u_33__32_ divide_operation (const GGS_u_33__32_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- &/ operator
  public: GGS_u_33__32_ wrapping_divide_operation (const GGS_u_33__32_ & inOperand) const ;

//--------------------------------- mod operator
  public: GGS_u_33__32_ modulo_operation (const GGS_u_33__32_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_u_33__32_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods
  public: static void class_method_setRandomSeed (class GGS_u_33__32_ constinArgument0
                                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Getters
  public: class GGS_bigint getter_bigint (LOCATION_ARGS) const ;

  public: class GGS_bool getter_canAdd (const class GGS_u_33__32_ & constinOperand0
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canDivide (const class GGS_u_33__32_ & constinOperand0
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canMultiply (const class GGS_u_33__32_ & constinOperand0
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_canSubstract (const class GGS_u_33__32_ & constinOperand0
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_f_36__34_ getter_f_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexString (LOCATION_ARGS) const ;

  public: class GGS_string getter_hexStringSeparatedBy (const class GGS_char & constinOperand0,
                                                        const class GGS_u_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_isUnicodeValueAssigned (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_lsbIndex (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_oneBitCount (LOCATION_ARGS) const ;

  public: class GGS_s_33__32_ getter_s_33__32_ (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_s_36__34_ getter_s_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_significantBitCount (LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_u_36__34_ (LOCATION_ARGS) const ;

  public: class GGS_string getter_xString (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_u_33__32_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @stringset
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

class UpEnumerator_stringset final {
  public: UpEnumerator_stringset (const class GGS_stringset & inEnumeratedObject) ;

  public: bool hasCurrentObject (void) const { return mIndex < mStringArray.count () ; }

  public: void gotoNextObject (void) { mIndex += 1 ; }

//--- Current element access
  public: class GGS_string current_key (LOCATION_ARGS) const ;
  public: class GGS_string current (LOCATION_ARGS) const ;

//--- Private properties
  private: const GenericArray <String> mStringArray ;
  private: int32_t mIndex ;

//--- No copy
  private: UpEnumerator_stringset (const UpEnumerator_stringset &) = delete ;
  private: UpEnumerator_stringset & operator = (const UpEnumerator_stringset &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_stringset final {

  public: DownEnumerator_stringset (const class GGS_stringset & inEnumeratedObject) ;

  public: bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: void gotoNextObject (void) { mIndex -= 1 ; }

//--- Current element access
  public: class GGS_string current_key (LOCATION_ARGS) const ;
  public: class GGS_string current (LOCATION_ARGS) const ;

//--- Private properties
  private: const GenericArray <String> mStringArray ;
  private: int32_t mIndex ;

//--- No copy
  private: DownEnumerator_stringset (const DownEnumerator_stringset &) = delete ;
  private: DownEnumerator_stringset & operator = (const DownEnumerator_stringset &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------
//   @stringset type
//--------------------------------------------------------------------------------------------------

class GGS_stringset final : public AC_GALGAS_root {
//--------------------------------- Private data members
  private: SharedStringMap mSharedMap ;

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG inline bool isValid (void) const override { return mSharedMap.isValid () ; }
  public: VIRTUAL_IN_DEBUG void drop (void) override { mSharedMap.drop () ; }

//--------------------------------- Default constructor
  public: GGS_stringset (void) ;

//--------------------------------- Handle copy
  public: GGS_stringset (const GGS_stringset & inSource) ;
  public: GGS_stringset & operator = (const GGS_stringset & inSource) ;

//--------------------------------- Virtual constructor
  public: virtual ~ GGS_stringset (void) = default ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_stringset init (LOCATION_ARGS) ;

  public: static GGS_stringset init_21_lstringArray (const class GGS__5B_lstring_5D_ & inOperand0
                                                     COMMA_LOCATION_ARGS) ;

  public: static GGS_stringset init_21_string (const class GGS_string & inOperand0
                                               COMMA_LOCATION_ARGS) ;

  public: static GGS_stringset init_21_stringArray (const class GGS__5B_string_5D_ & inOperand0
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_stringset inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_string & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- & operator
  public: GGS_stringset operator_and (const GGS_stringset & inOperand
                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_stringset operator_or (const GGS_stringset & inOperand
                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_stringset subtract_operation (const GGS_stringset & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_stringset & inOperand) const ;

//--------------------------------- Setters
  public: void setter_insert (class GGS_string constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeKey (class GGS_string inArgument0
                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_string getter_any (Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_array (LOCATION_ARGS) const ;

  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator_stringset ;
  friend class DownEnumerator_stringset ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_stringset ;

//--------------------------------------------------------------------------------------------------
//   @timer type
//--------------------------------------------------------------------------------------------------

class GGS_timer final : public AC_GALGAS_root {
//--------------------------------- Private properties
  private: bool mIsValid ;
  private: Timer mTimer ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const override { return mIsValid ; }
  public: VIRTUAL_IN_DEBUG void drop (void) override { mIsValid = false ; }

//--------------------------------- Default constructor
  public: GGS_timer (void) ;
//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_timer init (LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_timer class_func_start (LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;


//--------------------------------- Setters
  public: void setter_resume (LOCATION_ARGS) ;

  public: void setter_stop (LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_isRunning (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_msFromStart (LOCATION_ARGS) const ;

  public: class GGS_string getter_string (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_timer ;

//--------------------------------------------------------------------------------------------------
// @application package
//--------------------------------------------------------------------------------------------------

class GGS_application final {
//-- Start of package generic part

//--------------------------------- GALGAS class getters
  public: static class GGS_u_33__32_ class_func_compilationMode (LOCATION_ARGS) ;

  public: static class GGS_u_33__32_ class_func_errorCount (LOCATION_ARGS) ;

  public: static class GGS_string class_func_galgasVersionString (LOCATION_ARGS) ;

  public: static class GGS_stringset class_func_keywordIdentifierSet (LOCATION_ARGS) ;

  public: static class GGS__5B_string_5D_ class_func_keywordListForIdentifier (const class GGS_string & inOperand0
                                                                               COMMA_LOCATION_ARGS) ;

  public: static class GGS_string class_func_projectVersionString (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_runningOnUnix (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_runningOnWindows (LOCATION_ARGS) ;

  public: static class GGS_string class_func_system (LOCATION_ARGS) ;

  public: static class GGS_u_33__32_ class_func_warningCount (LOCATION_ARGS) ;

//--------------------------------- Class Methods
  public: static void class_method_exit (class GGS_u_33__32_ constinArgument0
                                         COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [u64] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_u_36__34__5D_ final {
//--- Constructor
  public: DownEnumerator__5B_u_36__34__5D_ (const class GGS__5B_u_36__34__5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_u_36__34__5D_ (const DownEnumerator__5B_u_36__34__5D_ &) = delete ;
  private: DownEnumerator__5B_u_36__34__5D_ & operator = (const DownEnumerator__5B_u_36__34__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_u_36__34_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_u_36__34_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_u_36__34__5D_ final {
//--- Constructor
  public: UpEnumerator__5B_u_36__34__5D_ (const class GGS__5B_u_36__34__5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_u_36__34__5D_ (const UpEnumerator__5B_u_36__34__5D_ &) = delete ;
  private: UpEnumerator__5B_u_36__34__5D_ & operator = (const UpEnumerator__5B_u_36__34__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_u_36__34_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_u_36__34_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_u_36__34__5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_u_36__34_> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_u_36__34__5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_u_36__34__5D_ (const GGS__5B_u_36__34__5D_ & inSource) ;
  public: GGS__5B_u_36__34__5D_ & operator = (const GGS__5B_u_36__34__5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_u_36__34__5D_ ;
 friend class DownEnumerator__5B_u_36__34__5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_u_36__34__5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_u_36__34__5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_u_36__34_ & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_u_36__34__5D_ add_operation (const GGS__5B_u_36__34__5D_ & inOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;


//--------------------------------- Setters
  public: void setter_append (class GGS_u_36__34_ constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_u_36__34_ constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_u_36__34_ & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_u_36__34_ & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_u_36__34_ & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_first (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_36__34_ getter_last (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_u_36__34__5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_u_36__34__5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_u_36__34__5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                      const class GGS_u_33__32_ & constinOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_u_36__34_ readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_u_36__34_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_u_36__34__5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [stringString] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_stringString_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_stringString_5D_ (const class GGS__5B_stringString_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_stringString_5D_ (const DownEnumerator__5B_stringString_5D_ &) = delete ;
  private: DownEnumerator__5B_stringString_5D_ & operator = (const DownEnumerator__5B_stringString_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_stringString current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_stringString> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_stringString_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_stringString_5D_ (const class GGS__5B_stringString_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_stringString_5D_ (const UpEnumerator__5B_stringString_5D_ &) = delete ;
  private: UpEnumerator__5B_stringString_5D_ & operator = (const UpEnumerator__5B_stringString_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_stringString current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_stringString> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_stringString_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_stringString> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_stringString_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_stringString_5D_ (const GGS__5B_stringString_5D_ & inSource) ;
  public: GGS__5B_stringString_5D_ & operator = (const GGS__5B_stringString_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_stringString_5D_ ;
 friend class DownEnumerator__5B_stringString_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_stringString_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_stringString_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_stringString & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_stringString_5D_ add_operation (const GGS__5B_stringString_5D_ & inOperand,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;


//--------------------------------- Setters
  public: void setter_append (class GGS_stringString constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_stringString constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_stringString & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_stringString & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_stringString & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_stringString getter_first (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_stringString getter_last (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_stringString_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_stringString_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_stringString_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                         const class GGS_u_33__32_ & constinOperand1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_stringString readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_stringString inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_stringString_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [string] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_string_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_string_5D_ (const class GGS__5B_string_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_string_5D_ (const DownEnumerator__5B_string_5D_ &) = delete ;
  private: DownEnumerator__5B_string_5D_ & operator = (const DownEnumerator__5B_string_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_string current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_string> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_string_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_string_5D_ (const class GGS__5B_string_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_string_5D_ (const UpEnumerator__5B_string_5D_ &) = delete ;
  private: UpEnumerator__5B_string_5D_ & operator = (const UpEnumerator__5B_string_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_string current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_string> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_string_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_string> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_string_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_string_5D_ (const GGS__5B_string_5D_ & inSource) ;
  public: GGS__5B_string_5D_ & operator = (const GGS__5B_string_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_string_5D_ ;
 friend class DownEnumerator__5B_string_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_string_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_string_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_string & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_string_5D_ add_operation (const GGS__5B_string_5D_ & inOperand,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;


//--------------------------------- Setters
  public: void setter_append (class GGS_string constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_string constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_string & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_string & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_string & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_string getter_first (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_string getter_last (Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                   const class GGS_u_33__32_ & constinOperand1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_string readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_string inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_string_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lstring struct
//--------------------------------------------------------------------------------------------------

class GGS_lstring final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_string mProperty_string ;
  public: inline GGS_string readProperty_string (void) const {
    return mProperty_string ;
  }

  public: GGS_location mProperty_location ;
  public: inline GGS_location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_lstring (void) ;

//--------------------------------- Property setters
  public: inline void setter_setString (const GGS_string & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_string = inValue ;
  }

  public: inline void setter_setLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lstring (const GGS_string & in_string,
                       const GGS_location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_lstring (const GGS_lstring & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lstring & operator = (const GGS_lstring & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lstring init_21__21_ (const class GGS_string & inOperand0,
                                           const class GGS_location & inOperand1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lstring & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_lstring ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [lstring] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_lstring_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_lstring_5D_ (const class GGS__5B_lstring_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_lstring_5D_ (const DownEnumerator__5B_lstring_5D_ &) = delete ;
  private: DownEnumerator__5B_lstring_5D_ & operator = (const DownEnumerator__5B_lstring_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lstring current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lstring> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_lstring_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_lstring_5D_ (const class GGS__5B_lstring_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_lstring_5D_ (const UpEnumerator__5B_lstring_5D_ &) = delete ;
  private: UpEnumerator__5B_lstring_5D_ & operator = (const UpEnumerator__5B_lstring_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lstring current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lstring> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_lstring_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_lstring> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_lstring_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_lstring_5D_ (const GGS__5B_lstring_5D_ & inSource) ;
  public: GGS__5B_lstring_5D_ & operator = (const GGS__5B_lstring_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_lstring_5D_ ;
 friend class DownEnumerator__5B_lstring_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_lstring_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_lstring_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_lstring & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_lstring_5D_ add_operation (const GGS__5B_lstring_5D_ & inOperand,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;


//--------------------------------- Setters
  public: void setter_append (class GGS_lstring constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_lstring constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_lstring & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_lstring & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_lstring & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_lstring getter_first (Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_lstring getter_last (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                    const class GGS_u_33__32_ & constinOperand1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lstring readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_lstring inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_lstring_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [u32] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_u_33__32__5D_ final {
//--- Constructor
  public: DownEnumerator__5B_u_33__32__5D_ (const class GGS__5B_u_33__32__5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_u_33__32__5D_ (const DownEnumerator__5B_u_33__32__5D_ &) = delete ;
  private: DownEnumerator__5B_u_33__32__5D_ & operator = (const DownEnumerator__5B_u_33__32__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_u_33__32_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_u_33__32_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_u_33__32__5D_ final {
//--- Constructor
  public: UpEnumerator__5B_u_33__32__5D_ (const class GGS__5B_u_33__32__5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_u_33__32__5D_ (const UpEnumerator__5B_u_33__32__5D_ &) = delete ;
  private: UpEnumerator__5B_u_33__32__5D_ & operator = (const UpEnumerator__5B_u_33__32__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_u_33__32_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_u_33__32_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_u_33__32__5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_u_33__32_> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_u_33__32__5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_u_33__32__5D_ (const GGS__5B_u_33__32__5D_ & inSource) ;
  public: GGS__5B_u_33__32__5D_ & operator = (const GGS__5B_u_33__32__5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_u_33__32__5D_ ;
 friend class DownEnumerator__5B_u_33__32__5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_u_33__32__5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_u_33__32__5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_u_33__32_ & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_u_33__32__5D_ add_operation (const GGS__5B_u_33__32__5D_ & inOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;


//--------------------------------- Setters
  public: void setter_append (class GGS_u_33__32_ constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_u_33__32_ constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_u_33__32_ & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_u_33__32_ & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_u_33__32_ & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_first (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_last (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_u_33__32__5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_u_33__32__5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_u_33__32__5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                      const class GGS_u_33__32_ & constinOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_u_33__32_ readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_u_33__32_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_u_33__32__5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lbool struct
//--------------------------------------------------------------------------------------------------

class GGS_lbool final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_bool mProperty_bool ;
  public: inline GGS_bool readProperty_bool (void) const {
    return mProperty_bool ;
  }

  public: GGS_location mProperty_location ;
  public: inline GGS_location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_lbool (void) ;

//--------------------------------- Property setters
  public: inline void setter_setBool (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_bool = inValue ;
  }

  public: inline void setter_setLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lbool (const GGS_bool & in_bool,
                     const GGS_location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_lbool (const GGS_lbool & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lbool & operator = (const GGS_lbool & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lbool init_21__21_ (const class GGS_bool & inOperand0,
                                         const class GGS_location & inOperand1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lbool & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_lbool ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lbigint struct
//--------------------------------------------------------------------------------------------------

class GGS_lbigint final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_bigint mProperty_bigint ;
  public: inline GGS_bigint readProperty_bigint (void) const {
    return mProperty_bigint ;
  }

  public: GGS_location mProperty_location ;
  public: inline GGS_location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_lbigint (void) ;

//--------------------------------- Property setters
  public: inline void setter_setBigint (const GGS_bigint & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_bigint = inValue ;
  }

  public: inline void setter_setLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lbigint (const GGS_bigint & in_bigint,
                       const GGS_location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_lbigint (const GGS_lbigint & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lbigint & operator = (const GGS_lbigint & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lbigint init_21__21_ (const class GGS_bigint & inOperand0,
                                           const class GGS_location & inOperand1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lbigint & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_lbigint ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lchar struct
//--------------------------------------------------------------------------------------------------

class GGS_lchar final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_char mProperty_char ;
  public: inline GGS_char readProperty_char (void) const {
    return mProperty_char ;
  }

  public: GGS_location mProperty_location ;
  public: inline GGS_location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_lchar (void) ;

//--------------------------------- Property setters
  public: inline void setter_setChar (const GGS_char & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_char = inValue ;
  }

  public: inline void setter_setLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lchar (const GGS_char & in_char,
                     const GGS_location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_lchar (const GGS_lchar & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lchar & operator = (const GGS_lchar & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lchar init_21__21_ (const class GGS_char & inOperand0,
                                         const class GGS_location & inOperand1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lchar & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_lchar ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lf64 struct
//--------------------------------------------------------------------------------------------------

class GGS_lf_36__34_ final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_f_36__34_ mProperty_f_36__34_ ;
  public: inline GGS_f_36__34_ readProperty_f_36__34_ (void) const {
    return mProperty_f_36__34_ ;
  }

  public: GGS_location mProperty_location ;
  public: inline GGS_location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_lf_36__34_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setF_36__34_ (const GGS_f_36__34_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_f_36__34_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lf_36__34_ (const GGS_f_36__34_ & in_f_36__34_,
                          const GGS_location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_lf_36__34_ (const GGS_lf_36__34_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lf_36__34_ & operator = (const GGS_lf_36__34_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lf_36__34_ init_21__21_ (const class GGS_f_36__34_ & inOperand0,
                                              const class GGS_location & inOperand1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lf_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_lf_36__34_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ls32 struct
//--------------------------------------------------------------------------------------------------

class GGS_ls_33__32_ final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_s_33__32_ mProperty_s_33__32_ ;
  public: inline GGS_s_33__32_ readProperty_s_33__32_ (void) const {
    return mProperty_s_33__32_ ;
  }

  public: GGS_location mProperty_location ;
  public: inline GGS_location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_ls_33__32_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setS_33__32_ (const GGS_s_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_s_33__32_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ls_33__32_ (const GGS_s_33__32_ & in_s_33__32_,
                          const GGS_location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_ls_33__32_ (const GGS_ls_33__32_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ls_33__32_ & operator = (const GGS_ls_33__32_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ls_33__32_ init_21__21_ (const class GGS_s_33__32_ & inOperand0,
                                              const class GGS_location & inOperand1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ls_33__32_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_ls_33__32_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ls64 struct
//--------------------------------------------------------------------------------------------------

class GGS_ls_36__34_ final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_s_36__34_ mProperty_s_36__34_ ;
  public: inline GGS_s_36__34_ readProperty_s_36__34_ (void) const {
    return mProperty_s_36__34_ ;
  }

  public: GGS_location mProperty_location ;
  public: inline GGS_location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_ls_36__34_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setS_36__34_ (const GGS_s_36__34_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_s_36__34_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ls_36__34_ (const GGS_s_36__34_ & in_s_36__34_,
                          const GGS_location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_ls_36__34_ (const GGS_ls_36__34_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ls_36__34_ & operator = (const GGS_ls_36__34_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ls_36__34_ init_21__21_ (const class GGS_s_36__34_ & inOperand0,
                                              const class GGS_location & inOperand1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ls_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_ls_36__34_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lu32 struct
//--------------------------------------------------------------------------------------------------

class GGS_lu_33__32_ final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_u_33__32_ mProperty_u_33__32_ ;
  public: inline GGS_u_33__32_ readProperty_u_33__32_ (void) const {
    return mProperty_u_33__32_ ;
  }

  public: GGS_location mProperty_location ;
  public: inline GGS_location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_lu_33__32_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setU_33__32_ (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_u_33__32_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lu_33__32_ (const GGS_u_33__32_ & in_u_33__32_,
                          const GGS_location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_lu_33__32_ (const GGS_lu_33__32_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lu_33__32_ & operator = (const GGS_lu_33__32_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lu_33__32_ init_21__21_ (const class GGS_u_33__32_ & inOperand0,
                                              const class GGS_location & inOperand1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lu_33__32_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_lu_33__32_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lu64 struct
//--------------------------------------------------------------------------------------------------

class GGS_lu_36__34_ final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_u_36__34_ mProperty_u_36__34_ ;
  public: inline GGS_u_36__34_ readProperty_u_36__34_ (void) const {
    return mProperty_u_36__34_ ;
  }

  public: GGS_location mProperty_location ;
  public: inline GGS_location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_lu_36__34_ (void) ;

//--------------------------------- Property setters
  public: inline void setter_setU_36__34_ (const GGS_u_36__34_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_u_36__34_ = inValue ;
  }

  public: inline void setter_setLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lu_36__34_ (const GGS_u_36__34_ & in_u_36__34_,
                          const GGS_location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_lu_36__34_ (const GGS_lu_36__34_ & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lu_36__34_ & operator = (const GGS_lu_36__34_ & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lu_36__34_ init_21__21_ (const class GGS_u_36__34_ & inOperand0,
                                              const class GGS_location & inOperand1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lu_36__34_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_lu_36__34_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @range struct
//--------------------------------------------------------------------------------------------------

class GGS_range final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_u_33__32_ mProperty_start ;
  public: inline GGS_u_33__32_ readProperty_start (void) const {
    return mProperty_start ;
  }

  public: GGS_u_33__32_ mProperty_length ;
  public: inline GGS_u_33__32_ readProperty_length (void) const {
    return mProperty_length ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_range (void) ;

//--------------------------------- Property setters
  public: inline void setter_setStart (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_start = inValue ;
  }

  public: inline void setter_setLength (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_length = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_range (const GGS_u_33__32_ & in_start,
                     const GGS_u_33__32_ & in_length) ;

//--------------------------------- Copy constructor
  public: GGS_range (const GGS_range & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_range & operator = (const GGS_range & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_range init_21__21_ (const class GGS_u_33__32_ & inOperand0,
                                         const class GGS_u_33__32_ & inOperand1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_range & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_range ;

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
//   Package buildOptionValue
//--------------------------------------------------------------------------------------------------

class GGS_buildOptionValue  {

//-- Start of package generic part

//--------------------------------- GALGAS class getters
  public: static class GGS_bool class_func_checkEntityUsefulness (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_check_5F_big_5F_int (LOCATION_ARGS) ;

  public: static class GGS_string class_func_create_5F_project (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_displayUnicodeLexicalTestFunctions (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_display_5F_help (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_display_5F_version (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_do_5F_not_5F_generate_5F_any_5F_file (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_emitClassGraph (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_emitSyntaxDiagrams (LOCATION_ARGS) ;

  public: static class GGS_string class_func_emit_5F_issue_5F_json_5F_file (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_generateManyFiles (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_generateOneHeader (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_log_5F_file_5F_read (LOCATION_ARGS) ;

  public: static class GGS_u_33__32_ class_func_max_5F_errors (LOCATION_ARGS) ;

  public: static class GGS_u_33__32_ class_func_max_5F_warnings (LOCATION_ARGS) ;

  public: static class GGS_string class_func_mode (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_no_5F_color (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_outputConcreteSyntaxTree (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_outputGrammarSwiftDescriptionFile (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_outputHTMLTypeListFile (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_outputHTMLgrammarFile (LOCATION_ARGS) ;

  public: static class GGS_string class_func_outputKeywordList (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_printPredefinedLexicalActions (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_quiet (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_treat_5F_warnings_5F_as_5F_error (LOCATION_ARGS) ;

  public: static class GGS_bool class_func_warnsOnOldStyleEnumeration (LOCATION_ARGS) ;

//--------------------------------- Class Methods

} ;

//--------------------------------------------------------------------------------------------------
//   Package buildOptionInvocationString
//--------------------------------------------------------------------------------------------------

class GGS_buildOptionInvocationString  {

//-- Start of package generic part

//--------------------------------- GALGAS class getters
  public: static class GGS_string class_func_checkEntityUsefulness (LOCATION_ARGS) ;

  public: static class GGS_string class_func_check_5F_big_5F_int (LOCATION_ARGS) ;

  public: static class GGS_string class_func_create_5F_project (LOCATION_ARGS) ;

  public: static class GGS_string class_func_displayUnicodeLexicalTestFunctions (LOCATION_ARGS) ;

  public: static class GGS_string class_func_display_5F_help (LOCATION_ARGS) ;

  public: static class GGS_string class_func_display_5F_version (LOCATION_ARGS) ;

  public: static class GGS_string class_func_do_5F_not_5F_generate_5F_any_5F_file (LOCATION_ARGS) ;

  public: static class GGS_string class_func_emitClassGraph (LOCATION_ARGS) ;

  public: static class GGS_string class_func_emitSyntaxDiagrams (LOCATION_ARGS) ;

  public: static class GGS_string class_func_emit_5F_issue_5F_json_5F_file (LOCATION_ARGS) ;

  public: static class GGS_string class_func_generateManyFiles (LOCATION_ARGS) ;

  public: static class GGS_string class_func_generateOneHeader (LOCATION_ARGS) ;

  public: static class GGS_string class_func_log_5F_file_5F_read (LOCATION_ARGS) ;

  public: static class GGS_string class_func_max_5F_errors (LOCATION_ARGS) ;

  public: static class GGS_string class_func_max_5F_warnings (LOCATION_ARGS) ;

  public: static class GGS_string class_func_mode (LOCATION_ARGS) ;

  public: static class GGS_string class_func_no_5F_color (LOCATION_ARGS) ;

  public: static class GGS_string class_func_outputConcreteSyntaxTree (LOCATION_ARGS) ;

  public: static class GGS_string class_func_outputGrammarSwiftDescriptionFile (LOCATION_ARGS) ;

  public: static class GGS_string class_func_outputHTMLTypeListFile (LOCATION_ARGS) ;

  public: static class GGS_string class_func_outputHTMLgrammarFile (LOCATION_ARGS) ;

  public: static class GGS_string class_func_outputKeywordList (LOCATION_ARGS) ;

  public: static class GGS_string class_func_printPredefinedLexicalActions (LOCATION_ARGS) ;

  public: static class GGS_string class_func_quiet (LOCATION_ARGS) ;

  public: static class GGS_string class_func_treat_5F_warnings_5F_as_5F_error (LOCATION_ARGS) ;

  public: static class GGS_string class_func_warnsOnOldStyleEnumeration (LOCATION_ARGS) ;

//--------------------------------- Class Methods

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: bigint? optional
//--------------------------------------------------------------------------------------------------

class GGS_bigint_3F_ : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GGS_bigint mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_bigint_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_bigint_3F_ (const GGS_bigint & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_bigint_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_bigint unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: virtual bool isValid (void) const override ;
  
  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_bigint_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_bigint_3F_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @stringString struct
//--------------------------------------------------------------------------------------------------

class GGS_stringString final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_string mProperty_left ;
  public: inline GGS_string readProperty_left (void) const {
    return mProperty_left ;
  }

  public: GGS_string mProperty_right ;
  public: inline GGS_string readProperty_right (void) const {
    return mProperty_right ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_stringString (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLeft (const GGS_string & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_left = inValue ;
  }

  public: inline void setter_setRight (const GGS_string & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_right = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_stringString (const GGS_string & in_left,
                            const GGS_string & in_right) ;

//--------------------------------- Copy constructor
  public: GGS_stringString (const GGS_stringString & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_stringString & operator = (const GGS_stringString & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_stringString init_21__21_ (const class GGS_string & inOperand0,
                                                const class GGS_string & inOperand1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- 'description' getter
  public: VIRTUAL_IN_DEBUG GGS_string getter_description (LOCATION_ARGS) const override ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_stringString & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_stringString ;

//--- START OF USER ZONE 2


//--- END OF USER ZONE 2
