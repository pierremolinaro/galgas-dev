#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-13.h"


//--------------------------------------------------------------------------------------------------
//   Routine checkDiadicOperator?operatorIsHandled??&&
//--------------------------------------------------------------------------------------------------

void routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (const class GGS_Bool constinArgument0,
                                                                       const class GGS_String constinArgument1,
                                                                       const class GGS_Location constinArgument2,
                                                                       class GGS_semanticExpressionForGeneration & ioArgument3,
                                                                       class GGS_semanticExpressionForGeneration & ioArgument4,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emitClassGraphFile??
//--------------------------------------------------------------------------------------------------

void routine_emitClassGraphFile_3F__3F_ (const class GGS_String constinArgument0,
                                         const class GGS_unifiedTypeMap constinArgument1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine grammarAnalysisAndGeneration??????????!!!
//--------------------------------------------------------------------------------------------------

void routine_grammarAnalysisAndGeneration_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__21__21__21_ (const class GGS_LocatedString constinArgument0,
                                                                                               const class GGS_LocatedString constinArgument1,
                                                                                               const class GGS_U_33__32_ constinArgument2,
                                                                                               const class GGS_String constinArgument3,
                                                                                               const class GGS_terminalSymbolsMapForGrammarAnalysis constinArgument4,
                                                                                               const class GGS__5B_syntaxComponentForGrammarAnalysis_5D_ constinArgument5,
                                                                                               const class GGS_unusedNonTerminalSymbolMapForGrammarAnalysis constinArgument6,
                                                                                               const class GGS_String constinArgument7,
                                                                                               const class GGS_nonTerminalSymbolSortedArrayForGrammarAnalysis constinArgument8,
                                                                                               const class GGS_String constinArgument9,
                                                                                               class GGS_String & outArgument10,
                                                                                               class GGS_String & outArgument11,
                                                                                               class GGS_String & outArgument12,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeTemplateInstructionListWithoutBranch?&?&?localConstantList?&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (const class GGS_LocatedString constinArgument0,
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
//  Function build_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_arm_36__34__5F_linux_5F_on_5F_mac (const class GGS_String & constinArgument0,
                                                                      const class GGS_String & constinArgument1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_debug_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_debug_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_lto_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_lto_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_release_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_release_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_verbose_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_verbose_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function clean_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_clean_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine performProjectCreation?
//--------------------------------------------------------------------------------------------------

void routine_performProjectCreation_3F_ (const class GGS_String constinArgument0,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_cocoa
//--------------------------------------------------------------------------------------------------

class GGS_String function_projectCreation_5F_cocoa (const class GGS_String & constinArgument0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_grammar
//--------------------------------------------------------------------------------------------------

class GGS_String function_projectCreation_5F_grammar (const class GGS_String & constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_lexique
//--------------------------------------------------------------------------------------------------

class GGS_String function_projectCreation_5F_lexique (const class GGS_String & constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_program
//--------------------------------------------------------------------------------------------------

class GGS_String function_projectCreation_5F_program (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_project
//--------------------------------------------------------------------------------------------------

class GGS_String function_projectCreation_5F_project (const class GGS_String & constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_semantics
//--------------------------------------------------------------------------------------------------

class GGS_String function_projectCreation_5F_semantics (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_syntax
//--------------------------------------------------------------------------------------------------

class GGS_String function_projectCreation_5F_syntax (const class GGS_String & constinArgument0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine projectCreation?
//--------------------------------------------------------------------------------------------------

void routine_projectCreation_3F_ (const class GGS_String constinArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_debug_macosx
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_debug_5F_macosx (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_lto_macosx
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_lto_5F_macosx (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_macosx
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_macosx (const class GGS_String & constinArgument0,
                                           const class GGS_String & constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_release_macosx
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_release_5F_macosx (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_verbose_macosx
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_verbose_5F_macosx (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function clean_macosx
//--------------------------------------------------------------------------------------------------

class GGS_String function_clean_5F_macosx (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_debug_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_debug_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_lto_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_lto_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_release_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_release_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_verbose_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_verbose_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_win_33__32__5F_on_5F_mac (const class GGS_String & constinArgument0,
                                                             const class GGS_String & constinArgument1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function clean_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_clean_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine printPredefinedLexicalActions
//--------------------------------------------------------------------------------------------------

void routine_printPredefinedLexicalActions (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function grammarZone3HeaderGalgas3
//--------------------------------------------------------------------------------------------------

class GGS_String function_grammarZone_33_HeaderGalgas_33_ (const class GGS_String & constinArgument0,
                                                           const class GGS_nonTerminalSymbolMapForGrammarAnalysis & constinArgument1,
                                                           const class GGS__5B_nonTerminalToAdd_5D_ & constinArgument2,
                                                           const class GGS_String & constinArgument3,
                                                           const class GGS_Bool & constinArgument4,
                                                           const class GGS_String & constinArgument5,
                                                           const class GGS__5B_LocatedString_5D_ & constinArgument6,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function grammarImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_grammarImplementation (const class GGS_String & constinArgument0,
                                                 const class GGS_String & constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function codeblocks_project
//--------------------------------------------------------------------------------------------------

class GGS_String function_codeblocks_5F_project (const class GGS_String & constinArgument0,
                                                 const class GGS__5B_String_5D_ & constinArgument1,
                                                 const class GGS_String & constinArgument2,
                                                 const class GGS__5B_String_5D_ & constinArgument3,
                                                 const class GGS_String & constinArgument4,
                                                 const class GGS_Bool & constinArgument5,
                                                 const class GGS_String & constinArgument6,
                                                 const class GGS_String & constinArgument7,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_debug_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_debug_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_lto_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_lto_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_release_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_release_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_verbose_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_verbose_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_x_38__36_linux_33__32__5F_on_5F_mac (const class GGS_String & constinArgument0,
                                                                        const class GGS_String & constinArgument1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function clean_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_String function_clean_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeConstructorInvocation?&??&&???!!!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeConstructorInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21__21_ (const class GGS_LocatedString constinArgument0,
                                                                                                   class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                                   const class GGS_unifiedTypeMapEntry constinArgument2,
                                                                                                   const class GGS_analysisContext constinArgument3,
                                                                                                   class GGS_unifiedTypeMap & ioArgument4,
                                                                                                   class GGS_localVarManager & ioArgument5,
                                                                                                   const class GGS_LocatedString constinArgument6,
                                                                                                   const class GGS_LocatedString constinArgument7,
                                                                                                   const class GGS__5B_actualOutputArgumentAST_5D_ constinArgument8,
                                                                                                   class GGS_unifiedTypeMapEntry & outArgument9,
                                                                                                   class GGS_unifiedTypeMapEntry & outArgument10,
                                                                                                   class GGS__5B_semanticExpressionForGeneration_5D_ & outArgument11,
                                                                                                   class GGS_Bool & outArgument12,
                                                                                                   class GGS__5B_unifiedTypeMapEntry_5D_ & outArgument13,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) ;

