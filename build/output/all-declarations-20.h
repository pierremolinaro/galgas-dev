#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-19.h"

//--------------------------------------------------------------------------------------------------
//
//Function 'referenceClassTypeHeader1'
//
//--------------------------------------------------------------------------------------------------

class GGS_string function_referenceClassTypeHeader_31_ (const class GGS_string & constinArgument0,
                                                        const class GGS_string & constinArgument1,
                                                        const class GGS__5B_typedProperty_5D_ & constinArgument2,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Function 'referenceClassTypeHeader2part1'
//
//--------------------------------------------------------------------------------------------------

class GGS_string function_referenceClassTypeHeader_32_part_31_ (const class GGS_string & constinArgument0,
                                                                const class GGS_string & constinArgument1,
                                                                const class GGS_string & constinArgument2,
                                                                const class GGS_getterMap & constinArgument3,
                                                                const class GGS_instanceMethodMap & constinArgument4,
                                                                const class GGS_initializerMap & constinArgument5,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Function 'referenceClassTypeHeader2part2'
//
//--------------------------------------------------------------------------------------------------

class GGS_string function_referenceClassTypeHeader_32_part_32_ (const class GGS_string & constinArgument0,
                                                                const class GGS__5B_typedProperty_5D_ & constinArgument1,
                                                                const class GGS_bool & constinArgument2,
                                                                const class GGS__5B_typedProperty_5D_ & constinArgument3,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Function 'referenceClassTypeSpecificImplementation'
//
//--------------------------------------------------------------------------------------------------

class GGS_string function_referenceClassTypeSpecificImplementation (const class GGS_string & constinArgument0,
                                                                    const class GGS_string & constinArgument1,
                                                                    const class GGS_string & constinArgument2,
                                                                    const class GGS__5B_typedProperty_5D_ & constinArgument3,
                                                                    const class GGS__5B_typedProperty_5D_ & constinArgument4,
                                                                    const class GGS_bool & constinArgument5,
                                                                    const class GGS_string & constinArgument6,
                                                                    const class GGS_bool & constinArgument7,
                                                                    const class GGS__5B_typedProperty_5D_ & constinArgument8,
                                                                    const class GGS__5B_typedProperty_5D_ & constinArgument9,
                                                                    const class GGS_bool & constinArgument10,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Function 'generateClassGetterDeclaration'
//
//--------------------------------------------------------------------------------------------------

class GGS_string function_generateClassGetterDeclaration (const class GGS_lstring & constinArgument0,
                                                          const class GGS__5B_functionSignatureElement_5D_ & constinArgument1,
                                                          const class GGS_bool & constinArgument2,
                                                          const class GGS_unifiedTypeMapEntry & constinArgument3,
                                                          const class GGS_methodQualifier & constinArgument4,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Function 'generateClassInstanceMethodDeclaration'
//
//--------------------------------------------------------------------------------------------------

class GGS_string function_generateClassInstanceMethodDeclaration (const class GGS_lstring & constinArgument0,
                                                                  const class GGS__5B_formalParameterSignatureElement_5D_ & constinArgument1,
                                                                  const class GGS_bool & constinArgument2,
                                                                  const class GGS_methodQualifier & constinArgument3,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Routine 'analyzeTemplateInstructionListWithoutBranch?&?&?localConstantList?&!'
//
//--------------------------------------------------------------------------------------------------

void routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (const class GGS_lstring constinArgument0,
                                                                                                           class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                                           const class GGS_analysisContext constinArgument2,
                                                                                                           class GGS_unifiedTypeMap & ioArgument3,
                                                                                                           const class GGS__5B_localConstant_5D_ constinArgument4,
                                                                                                           const class GGS__5B_templateStringAbstractInstructionAST_5D_ constinArgument5,
                                                                                                           class GGS_localVarManager & ioArgument6,
                                                                                                           class GGS__5B_templateStringInstructionForGeneration_5D_ & outArgument7,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Routine 'performProjectCreation?'
//
//--------------------------------------------------------------------------------------------------

void routine_performProjectCreation_3F_ (const class GGS_string constinArgument0,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Routine 'projectCreation?'
//
//--------------------------------------------------------------------------------------------------

void routine_projectCreation_3F_ (const class GGS_string constinArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Routine 'printPredefinedLexicalActions'
//
//--------------------------------------------------------------------------------------------------

void routine_printPredefinedLexicalActions (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

