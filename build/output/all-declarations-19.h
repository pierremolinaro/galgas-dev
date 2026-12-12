#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-18.h"


//--------------------------------------------------------------------------------------------------
//   Routine printPredefinedLexicalActions
//--------------------------------------------------------------------------------------------------

void routine_printPredefinedLexicalActions (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function grammarZone3HeaderGalgas3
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
//  Function grammarImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_grammarImplementation (const class GGS_string & constinArgument0,
                                                 const class GGS_string & constinArgument1,
                                                 const class GGS_stringset & constinArgument2,
                                                 const class GGS__5B_templateReplacementAST_5D_ & constinArgument3,
                                                 const class GGS_string & constinArgument4,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function codeblocks_project
//--------------------------------------------------------------------------------------------------

class GGS_string function_codeblocks_5F_project (const class GGS_string & constinArgument0,
                                                 const class GGS__5B_string_5D_ & constinArgument1,
                                                 const class GGS_string & constinArgument2,
                                                 const class GGS__5B_string_5D_ & constinArgument3,
                                                 const class GGS_string & constinArgument4,
                                                 const class GGS_bool & constinArgument5,
                                                 const class GGS_string & constinArgument6,
                                                 const class GGS_string & constinArgument7,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_debug_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_debug_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_lto_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_lto_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_release_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_release_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_verbose_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_verbose_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_x_38__36_linux_33__32__5F_on_5F_mac (const class GGS_string & constinArgument0,
                                                                        const class GGS_string & constinArgument1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function clean_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_clean_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine templateCodeGenerationForListInstructionEx?&&&&&
//--------------------------------------------------------------------------------------------------

void routine_templateCodeGenerationForListInstructionEx_3F__26__26__26__26__26_ (const class GGS__5B_templateInstructionForGeneration_5D_ constinArgument0,
                                                                                 class GGS_string & ioArgument1,
                                                                                 class GGS_stringset & ioArgument2,
                                                                                 class GGS_u_33__32_ & ioArgument3,
                                                                                 class GGS_stringset & ioArgument4,
                                                                                 class GGS_bool & ioArgument5,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine templateInstructionListAnalysis_EX?&?&?&
//--------------------------------------------------------------------------------------------------

void routine_templateInstructionListAnalysis_5F_EX_3F__26__3F__26__3F__26_ (const class GGS_lstring constinArgument0,
                                                                            class GGS_usefulEntitiesGraph & ioArgument1,
                                                                            const class GGS_templateAnalysisContext constinArgument2,
                                                                            class GGS_unifiedTypeMap & ioArgument3,
                                                                            const class GGS__5B_templateInstructionAST_5F_EX_5D_ constinArgument4,
                                                                            class GGS__5B_templateInstructionForGeneration_5D_ & ioArgument5,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeConstructorInvocation?&??&&???!!!!!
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
//   Routine analyzeInitializerInvocation?&??&&???!!!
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

