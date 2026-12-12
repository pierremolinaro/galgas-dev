#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-17.h"


//--------------------------------------------------------------------------------------------------
//   Routine handleNonTerminalDeclarations&?
//--------------------------------------------------------------------------------------------------

void routine_handleNonTerminalDeclarations_26__3F_ (class GGS_nonTerminalSymbolMapForGrammarAnalysis & ioArgument0,
                                                    const class GGS__5B_nonterminalDeclarationAST_5D_ constinArgument1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkLabelMap????
//--------------------------------------------------------------------------------------------------

void routine_checkLabelMap_3F__3F__3F__3F_ (const class GGS_location constinArgument0,
                                            const class GGS__5B_nonTerminalLabelAST_5D_ constinArgument1,
                                            const class GGS_location constinArgument2,
                                            const class GGS_nonterminalSymbolLabelMapForGrammarAnalysis constinArgument3,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine handleNonTerminalDeclarationsFromRuleList&?
//--------------------------------------------------------------------------------------------------

void routine_handleNonTerminalDeclarationsFromRuleList_26__3F_ (class GGS_nonTerminalSymbolMapForGrammarAnalysis & ioArgument0,
                                                                const class GGS__5B_syntaxRuleAST_5D_ constinArgument1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildRuleList???&&&
//--------------------------------------------------------------------------------------------------

void routine_buildRuleList_3F__3F__3F__26__26__26_ (const class GGS_nonTerminalSymbolMapForGrammarAnalysis constinArgument0,
                                                    const class GGS_lstring constinArgument1,
                                                    const class GGS__5B_syntaxRuleAST_5D_ constinArgument2,
                                                    class GGS_terminalSymbolsMapForGrammarAnalysis & ioArgument3,
                                                    class GGS__5B_syntaxComponentForGrammarAnalysis_5D_ & ioArgument4,
                                                    class GGS_u_33__32_ & ioArgument5,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine compileBeforeClauseGalgas3&&?&?&
//--------------------------------------------------------------------------------------------------

void routine_compileBeforeClauseGalgas_33__26__26__3F__26__3F__26_ (class GGS__5B_lstring_5D_ & ioArgument0,
                                                                    class GGS_usefulEntitiesGraph & ioArgument1,
                                                                    const class GGS_analysisContext constinArgument2,
                                                                    class GGS_unifiedTypeMap & ioArgument3,
                                                                    const class GGS__5B_prologueEpilogueAST_5D_ constinArgument4,
                                                                    class GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument5,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeRoutineBody?&?&???!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeRoutineBody_3F__26__3F__26__3F__3F__3F__21__21_ (const class GGS_lstring constinArgument0,
                                                                     class GGS_usefulEntitiesGraph & ioArgument1,
                                                                     const class GGS_analysisContext constinArgument2,
                                                                     class GGS_unifiedTypeMap & ioArgument3,
                                                                     const class GGS__5B_formalParameterAST_5D_ constinArgument4,
                                                                     const class GGS__5B_semanticInstructionAST_5D_ constinArgument5,
                                                                     const class GGS_location constinArgument6,
                                                                     class GGS__5B_semanticInstructionForGeneration_5D_ & outArgument7,
                                                                     class GGS__5B_formalParameterForGeneration_5D_ & outArgument8,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine compileProgramRulesGalgas3&&?&?&
//--------------------------------------------------------------------------------------------------

void routine_compileProgramRulesGalgas_33__26__26__3F__26__3F__26_ (class GGS__5B_lstring_5D_ & ioArgument0,
                                                                    class GGS_usefulEntitiesGraph & ioArgument1,
                                                                    const class GGS_analysisContext constinArgument2,
                                                                    class GGS_unifiedTypeMap & ioArgument3,
                                                                    const class GGS__5B_programRuleAST_5D_ constinArgument4,
                                                                    class GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument5,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine compileAfterClauseGalgas3&&?&?&
//--------------------------------------------------------------------------------------------------

void routine_compileAfterClauseGalgas_33__26__26__3F__26__3F__26_ (class GGS__5B_lstring_5D_ & ioArgument0,
                                                                   class GGS_usefulEntitiesGraph & ioArgument1,
                                                                   const class GGS_analysisContext constinArgument2,
                                                                   class GGS_unifiedTypeMap & ioArgument3,
                                                                   const class GGS__5B_prologueEpilogueAST_5D_ constinArgument4,
                                                                   class GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument5,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function programFileImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_programFileImplementation (const class GGS__5B_string_5D_ & constinArgument0,
                                                     const class GGS_string & constinArgument1,
                                                     const class GGS__5B_programRuleAST_5D_ & constinArgument2,
                                                     const class GGS_string & constinArgument3,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkDiadicOperator?operatorIsHandled??&&
//--------------------------------------------------------------------------------------------------

void routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (const class GGS_bool constinArgument0,
                                                                       const class GGS_string constinArgument1,
                                                                       const class GGS_location constinArgument2,
                                                                       class GGS_semanticExpressionForGeneration & ioArgument3,
                                                                       class GGS_semanticExpressionForGeneration & ioArgument4,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emitClassGraphFile??
//--------------------------------------------------------------------------------------------------

void routine_emitClassGraphFile_3F__3F_ (const class GGS_string constinArgument0,
                                         const class GGS_unifiedTypeMap constinArgument1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine grammarAnalysisAndGeneration???????????!!!
//--------------------------------------------------------------------------------------------------

void routine_grammarAnalysisAndGeneration_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__21__21__21_ (const class GGS_lstring constinArgument0,
                                                                                                   const class GGS_lstring constinArgument1,
                                                                                                   const class GGS_u_33__32_ constinArgument2,
                                                                                                   const class GGS_string constinArgument3,
                                                                                                   const class GGS_terminalSymbolsMapForGrammarAnalysis constinArgument4,
                                                                                                   const class GGS__5B_syntaxComponentForGrammarAnalysis_5D_ constinArgument5,
                                                                                                   const class GGS_unusedNonTerminalSymbolMapForGrammarAnalysis constinArgument6,
                                                                                                   const class GGS_string constinArgument7,
                                                                                                   const class GGS_nonTerminalSymbolSortedArrayForGrammarAnalysis constinArgument8,
                                                                                                   const class GGS_string constinArgument9,
                                                                                                   const class GGS_string constinArgument10,
                                                                                                   class GGS_string & outArgument11,
                                                                                                   class GGS_string & outArgument12,
                                                                                                   class GGS_string & outArgument13,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeTemplateInstructionListWithoutBranch?&?&?localConstantList?&!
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
//  Function build_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_arm_36__34__5F_linux_5F_on_5F_mac (const class GGS_string & constinArgument0,
                                                                      const class GGS_string & constinArgument1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_debug_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_debug_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_lto_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_lto_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_release_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_release_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_verbose_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_verbose_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function clean_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_clean_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine performProjectCreation?
//--------------------------------------------------------------------------------------------------

void routine_performProjectCreation_3F_ (const class GGS_string constinArgument0,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_cocoa
//--------------------------------------------------------------------------------------------------

class GGS_string function_projectCreation_5F_cocoa (const class GGS_string & constinArgument0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_grammar
//--------------------------------------------------------------------------------------------------

class GGS_string function_projectCreation_5F_grammar (const class GGS_string & constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_lexique
//--------------------------------------------------------------------------------------------------

class GGS_string function_projectCreation_5F_lexique (const class GGS_string & constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_program
//--------------------------------------------------------------------------------------------------

class GGS_string function_projectCreation_5F_program (const class GGS_string & constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_project
//--------------------------------------------------------------------------------------------------

class GGS_string function_projectCreation_5F_project (const class GGS_string & constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_semantics
//--------------------------------------------------------------------------------------------------

class GGS_string function_projectCreation_5F_semantics (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function projectCreation_syntax
//--------------------------------------------------------------------------------------------------

class GGS_string function_projectCreation_5F_syntax (const class GGS_string & constinArgument0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine projectCreation?
//--------------------------------------------------------------------------------------------------

void routine_projectCreation_3F_ (const class GGS_string constinArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_debug_macosx
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_debug_5F_macosx (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_lto_macosx
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_lto_5F_macosx (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_macosx
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_macosx (const class GGS_string & constinArgument0,
                                           const class GGS_string & constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_release_macosx
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_release_5F_macosx (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_verbose_macosx
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_verbose_5F_macosx (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function clean_macosx
//--------------------------------------------------------------------------------------------------

class GGS_string function_clean_5F_macosx (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_debug_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_debug_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_lto_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_lto_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_release_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_release_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_verbose_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_verbose_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_build_5F_win_33__32__5F_on_5F_mac (const class GGS_string & constinArgument0,
                                                             const class GGS_string & constinArgument1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function clean_win32_on_mac
//--------------------------------------------------------------------------------------------------

class GGS_string function_clean_5F_win_33__32__5F_on_5F_mac (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

