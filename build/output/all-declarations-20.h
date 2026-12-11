#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-19.h"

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

//--------------------------------------------------------------------------------------------------
//
//Function 'grammarZone3HeaderGalgas3'
//
//--------------------------------------------------------------------------------------------------

class GGS_string function_grammarZone_33_HeaderGalgas_33_ (const class GGS_string & constinArgument0,
                                                           const class GGS_nonTerminalSymbolMapForGrammarAnalysis & constinArgument1,
                                                           const class GGS__5B_nonTerminalToAdd_5D_ & constinArgument2,
                                                           const class GGS_string & constinArgument3,
                                                           const class GGS_bool & constinArgument4,
                                                           const class GGS_string & constinArgument5,
                                                           const class GGS__5B_lstring_5D_ & constinArgument6,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Function 'grammarImplementation'
//
//--------------------------------------------------------------------------------------------------

class GGS_string function_grammarImplementation (const class GGS_string & constinArgument0,
                                                 const class GGS_string & constinArgument1,
                                                 const class GGS_stringset & constinArgument2,
                                                 const class GGS__5B_templateReplacementAST_5D_ & constinArgument3,
                                                 const class GGS_string & constinArgument4,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Routine 'analyzeConstructorInvocation?&??&&???!!!!!'
//
//--------------------------------------------------------------------------------------------------

void routine_analyzeConstructorInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21__21_ (const class GGS_lstring constinArgument0,
                                                                                                   class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                                   const class GGS_unifiedTypeMapEntry constinArgument2,
                                                                                                   const class GGS_analysisContext constinArgument3,
                                                                                                   class GGS_unifiedTypeMap & ioArgument4,
                                                                                                   class GGS_localVarManager & ioArgument5,
                                                                                                   const class GGS_lstring constinArgument6,
                                                                                                   const class GGS_lstring constinArgument7,
                                                                                                   const class GGS__5B_actualOutputArgumentAST_5D_ constinArgument8,
                                                                                                   class GGS_unifiedTypeMapEntry & outArgument9,
                                                                                                   class GGS_unifiedTypeMapEntry & outArgument10,
                                                                                                   class GGS__5B_semanticExpressionForGeneration_5D_ & outArgument11,
                                                                                                   class GGS_bool & outArgument12,
                                                                                                   class GGS__5B_unifiedTypeMapEntry_5D_ & outArgument13,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Routine 'analyzeInitializerInvocation?&??&&???!!!'
//
//--------------------------------------------------------------------------------------------------

void routine_analyzeInitializerInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21_ (const class GGS_lstring constinArgument0,
                                                                                           class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                           const class GGS_unifiedTypeMapEntry constinArgument2,
                                                                                           const class GGS_analysisContext constinArgument3,
                                                                                           class GGS_unifiedTypeMap & ioArgument4,
                                                                                           class GGS_localVarManager & ioArgument5,
                                                                                           const class GGS_lstring constinArgument6,
                                                                                           const class GGS__5B_actualOutputArgumentAST_5D_ constinArgument7,
                                                                                           const class GGS_location constinArgument8,
                                                                                           class GGS_unifiedTypeMapEntry & outArgument9,
                                                                                           class GGS_lstring & outArgument10,
                                                                                           class GGS__5B_semanticExpressionForGeneration_5D_ & outArgument11,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) ;

