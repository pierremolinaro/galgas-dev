#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-16.h"


//--------------------------------------------------------------------------------------------------
//   Routine recursivelyEnumerateDirectories????!!&&
//--------------------------------------------------------------------------------------------------

void routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (const class GGS_String constinArgument0,
                                                                              const class GGS_String constinArgument1,
                                                                              const class GGS_WrapperExtensionMap constinArgument2,
                                                                              const class GGS_WrapperExtensionMap constinArgument3,
                                                                              class GGS_WrapperFileMap & outArgument4,
                                                                              class GGS_WrapperDirectoryMap & outArgument5,
                                                                              class GGS_U_33__32_ & ioArgument6,
                                                                              class GGS_U_33__32_ & ioArgument7,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine recursivlyEnumerateRegularFile??&&&&
//--------------------------------------------------------------------------------------------------

void routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (const class GGS_WrapperFileMap constinArgument0,
                                                                     const class GGS_WrapperDirectoryMap constinArgument1,
                                                                     class GGS__5B_String_5D_ & ioArgument2,
                                                                     class GGS__5B_String_5D_ & ioArgument3,
                                                                     class GGS__5B_String_5D_ & ioArgument4,
                                                                     class GGS__5B_String_5D_ & ioArgument5,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateWrapperContents?????&
//--------------------------------------------------------------------------------------------------

void routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (const class GGS_String constinArgument0,
                                                              const class GGS_String constinArgument1,
                                                              const class GGS_U_33__32_ constinArgument2,
                                                              const class GGS_WrapperFileMap constinArgument3,
                                                              const class GGS_WrapperDirectoryMap constinArgument4,
                                                              class GGS_String & ioArgument5,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function sortedArrayTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_sortedArrayTypeHeader_31_ (const class GGS_String & constinArgument0,
                                                     const class GGS_String & constinArgument1,
                                                     const class GGS_String & constinArgument2,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function sortedArrayTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_sortedArrayTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                                 const class GGS_String & constinArgument1,
                                                                 const class GGS_String & constinArgument2,
                                                                 const class GGS_Bool & constinArgument3,
                                                                 const class GGS__5B_SortedArraySortProperty_5D_ & constinArgument4,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function referenceClassTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_referenceClassTypeHeader_31_ (const class GGS_String & constinArgument0,
                                                        const class GGS_String & constinArgument1,
                                                        const class GGS__5B_TypedProperty_5D_ & constinArgument2,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function referenceClassTypeHeader2part1
//--------------------------------------------------------------------------------------------------

class GGS_String function_referenceClassTypeHeader_32_part_31_ (const class GGS_String & constinArgument0,
                                                                const class GGS_String & constinArgument1,
                                                                const class GGS_String & constinArgument2,
                                                                const class GGS_GetterMap & constinArgument3,
                                                                const class GGS_InstanceMethodMap & constinArgument4,
                                                                const class GGS_InitializerMap & constinArgument5,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function referenceClassTypeHeader2part2
//--------------------------------------------------------------------------------------------------

class GGS_String function_referenceClassTypeHeader_32_part_32_ (const class GGS_String & constinArgument0,
                                                                const class GGS_String & constinArgument1,
                                                                const class GGS__5B_TypedProperty_5D_ & constinArgument2,
                                                                const class GGS_Bool & constinArgument3,
                                                                const class GGS__5B_TypedProperty_5D_ & constinArgument4,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function referenceClassTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_referenceClassTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                                    const class GGS_String & constinArgument1,
                                                                    const class GGS_String & constinArgument2,
                                                                    const class GGS__5B_TypedProperty_5D_ & constinArgument3,
                                                                    const class GGS__5B_TypedProperty_5D_ & constinArgument4,
                                                                    const class GGS_Bool & constinArgument5,
                                                                    const class GGS_String & constinArgument6,
                                                                    const class GGS_Bool & constinArgument7,
                                                                    const class GGS__5B_TypedProperty_5D_ & constinArgument8,
                                                                    const class GGS__5B_TypedProperty_5D_ & constinArgument9,
                                                                    const class GGS_Bool & constinArgument10,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function generateClassGetterDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_generateClassGetterDeclaration (const class GGS_LocatedString & constinArgument0,
                                                          const class GGS__5B_FunctionSignatureElement_5D_ & constinArgument1,
                                                          const class GGS_Bool & constinArgument2,
                                                          const class GGS_UnifiedTypeMapEntry & constinArgument3,
                                                          const class GGS_MethodQualifier & constinArgument4,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function generateClassInstanceMethodDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_generateClassInstanceMethodDeclaration (const class GGS_LocatedString & constinArgument0,
                                                                  const class GGS__5B_FormalParameterSignatureElement_5D_ & constinArgument1,
                                                                  const class GGS_Bool & constinArgument2,
                                                                  const class GGS_MethodQualifier & constinArgument3,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function externTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_externTypeHeader_31_ (const class GGS_String & constinArgument0,
                                                const class GGS_String & constinArgument1,
                                                const class GGS_String & constinArgument2,
                                                const class GGS_String & constinArgument3,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkextensionSetterDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const class GGS_String constinArgument0,
                                                                             const class GGS_String constinArgument1,
                                                                             const class GGS_LocatedString constinArgument2,
                                                                             const class GGS_DescendantClassListMap constinArgument3,
                                                                             const class GGS_GenericExtensionMethodListMap constinArgument4,
                                                                             const class GGS_UnifiedTypeMap constinArgument5,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionMethodDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const class GGS_String constinArgument0,
                                                                             const class GGS_String constinArgument1,
                                                                             const class GGS_LocatedString constinArgument2,
                                                                             const class GGS_DescendantClassListMap constinArgument3,
                                                                             const class GGS_GenericExtensionMethodListMap constinArgument4,
                                                                             const class GGS_UnifiedTypeMap constinArgument5,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionGetterDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const class GGS_String constinArgument0,
                                                                             const class GGS_String constinArgument1,
                                                                             const class GGS_LocatedString constinArgument2,
                                                                             const class GGS_DescendantClassListMap constinArgument3,
                                                                             const class GGS_GenericExtensionMethodListMap constinArgument4,
                                                                             const class GGS_UnifiedTypeMap constinArgument5,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

