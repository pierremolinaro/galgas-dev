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
                                                                              const class GGS_wrapperExtensionMap constinArgument2,
                                                                              const class GGS_wrapperExtensionMap constinArgument3,
                                                                              class GGS_wrapperFileMap & outArgument4,
                                                                              class GGS_wrapperDirectoryMap & outArgument5,
                                                                              class GGS_U_33__32_ & ioArgument6,
                                                                              class GGS_U_33__32_ & ioArgument7,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine recursivlyEnumerateRegularFile??&&&&
//--------------------------------------------------------------------------------------------------

void routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (const class GGS_wrapperFileMap constinArgument0,
                                                                     const class GGS_wrapperDirectoryMap constinArgument1,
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
                                                              const class GGS_wrapperFileMap constinArgument3,
                                                              const class GGS_wrapperDirectoryMap constinArgument4,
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
                                                                 const class GGS__5B_sortedArraySortProperty_5D_ & constinArgument4,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function referenceClassTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_referenceClassTypeHeader_31_ (const class GGS_String & constinArgument0,
                                                        const class GGS_String & constinArgument1,
                                                        const class GGS__5B_typedProperty_5D_ & constinArgument2,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function referenceClassTypeHeader2part1
//--------------------------------------------------------------------------------------------------

class GGS_String function_referenceClassTypeHeader_32_part_31_ (const class GGS_String & constinArgument0,
                                                                const class GGS_String & constinArgument1,
                                                                const class GGS_String & constinArgument2,
                                                                const class GGS_getterMap & constinArgument3,
                                                                const class GGS_instanceMethodMap & constinArgument4,
                                                                const class GGS_initializerMap & constinArgument5,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function referenceClassTypeHeader2part2
//--------------------------------------------------------------------------------------------------

class GGS_String function_referenceClassTypeHeader_32_part_32_ (const class GGS_String & constinArgument0,
                                                                const class GGS_String & constinArgument1,
                                                                const class GGS__5B_typedProperty_5D_ & constinArgument2,
                                                                const class GGS_Bool & constinArgument3,
                                                                const class GGS__5B_typedProperty_5D_ & constinArgument4,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function referenceClassTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_referenceClassTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                                    const class GGS_String & constinArgument1,
                                                                    const class GGS_String & constinArgument2,
                                                                    const class GGS__5B_typedProperty_5D_ & constinArgument3,
                                                                    const class GGS__5B_typedProperty_5D_ & constinArgument4,
                                                                    const class GGS_Bool & constinArgument5,
                                                                    const class GGS_String & constinArgument6,
                                                                    const class GGS_Bool & constinArgument7,
                                                                    const class GGS__5B_typedProperty_5D_ & constinArgument8,
                                                                    const class GGS__5B_typedProperty_5D_ & constinArgument9,
                                                                    const class GGS_Bool & constinArgument10,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function generateClassGetterDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_generateClassGetterDeclaration (const class GGS_LocatedString & constinArgument0,
                                                          const class GGS__5B_functionSignatureElement_5D_ & constinArgument1,
                                                          const class GGS_Bool & constinArgument2,
                                                          const class GGS_unifiedTypeMapEntry & constinArgument3,
                                                          const class GGS_methodQualifier & constinArgument4,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function generateClassInstanceMethodDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_generateClassInstanceMethodDeclaration (const class GGS_LocatedString & constinArgument0,
                                                                  const class GGS__5B_formalParameterSignatureElement_5D_ & constinArgument1,
                                                                  const class GGS_Bool & constinArgument2,
                                                                  const class GGS_methodQualifier & constinArgument3,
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
                                                                             const class GGS_descendantClassListMap constinArgument3,
                                                                             const class GGS_genericExtensionMethodListMap constinArgument4,
                                                                             const class GGS_unifiedTypeMap constinArgument5,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionMethodDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const class GGS_String constinArgument0,
                                                                             const class GGS_String constinArgument1,
                                                                             const class GGS_LocatedString constinArgument2,
                                                                             const class GGS_descendantClassListMap constinArgument3,
                                                                             const class GGS_genericExtensionMethodListMap constinArgument4,
                                                                             const class GGS_unifiedTypeMap constinArgument5,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionGetterDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const class GGS_String constinArgument0,
                                                                             const class GGS_String constinArgument1,
                                                                             const class GGS_LocatedString constinArgument2,
                                                                             const class GGS_descendantClassListMap constinArgument3,
                                                                             const class GGS_genericExtensionMethodListMap constinArgument4,
                                                                             const class GGS_unifiedTypeMap constinArgument5,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

