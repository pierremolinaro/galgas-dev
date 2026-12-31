#include "all-declarations-13.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc RepeatInstruction.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_RepeatInstruction::method_transformInstructionForGrammarAnalysis (GGS_TerminalSymbolsMapForGrammarAnalysis & ioArgument_ioActuallyUsedTerminalSymbolMap,
                                                                            const GGS_NonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalSymbolMap,
                                                                            GGS_U_33__32_ & ioArgument_ioAddedNonTerminalIndex,
                                                                            GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_addedNonTerminalIndex_3549 = ioArgument_ioAddedNonTerminalIndex ;
  ioArgument_ioAddedNonTerminalIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 75)) ;
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ var_repeatedInstructionList_3641 = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (HERE) ;
  {
  const GGS_RepeatInstruction temp_0 = this ;
  routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (temp_0.readProperty_mRepeatedInstructionList (), ioArgument_ioActuallyUsedTerminalSymbolMap, constinArgument_inNonTerminalSymbolMap, ioArgument_ioAddedNonTerminalIndex, var_repeatedInstructionList_3641, inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 78)) ;
  }
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ temp_1 = GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (SOURCE_FILE ("instruction-repeat.galgas4", 85)) ;
  temp_1.plusPlusAssignOperation (var_repeatedInstructionList_3641  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 85)) ;
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ var_repeatBranchList_3993 = temp_1 ;
  const GGS_RepeatInstruction temp_2 = this ;
  UpEnumerator__5B_SyntaxInstructionListAST_5D_ enumerator_4107 (temp_2.readProperty_mRepeatBranchList ()) ;
  while (enumerator_4107.hasCurrentObject ()) {
    GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ var_syntaxInstructionList_4136 = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (HERE) ;
    {
    routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (enumerator_4107.current (HERE).readProperty_mSyntaxInstructionList (), ioArgument_ioActuallyUsedTerminalSymbolMap, constinArgument_inNonTerminalSymbolMap, ioArgument_ioAddedNonTerminalIndex, var_syntaxInstructionList_4136, inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 89)) ;
    }
    var_repeatBranchList_3993.plusPlusAssignOperation (var_syntaxInstructionList_4136  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 96)) ;
    enumerator_4107.gotoNextObject () ;
  }
  const GGS_RepeatInstruction temp_3 = this ;
  ioArgument_ioSyntaxInstructionList.plusPlusAssignOperation (GGS_RepeatInstructionForGrammarAnalysis::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_repeatBranchList_3993, var_addedNonTerminalIndex_3549, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 99)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc RepeatInstruction.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_RepeatInstruction::method_analyzeSyntaxInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                              const GGS_Bool constinArgument_inHasTranslateFeature,
                                                              const GGS_TerminalMap constinArgument_inTerminalMap,
                                                              const GGS_String constinArgument_inLexiqueName,
                                                              const GGS_NonterminalMap constinArgument_inNonterminalMap,
                                                              const GGS_String constinArgument_inComponentName,
                                                              const GGS_StringSet constinArgument_inIndexNameSet,
                                                              GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                              GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                              GGS_U_33__32_ & ioArgument_ioSelectMethodCount,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_choiceIndex_5538 = ioArgument_ioSelectMethodCount ;
  ioArgument_ioSelectMethodCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 126)) ;
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 128)) ;
  }
  GGS__5B_SemanticInstructionForGeneration_5D_ var_repeated_5F_instructionList_6101 ;
  {
  const GGS_RepeatInstruction temp_0 = this ;
  const GGS_RepeatInstruction temp_1 = this ;
  routine_analyzeSyntaxInstructionList_3F__26__3F__26__3F__3F__3F__3F__3F__3F__3F__3F__26__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, constinArgument_inTerminalMap, constinArgument_inLexiqueName, constinArgument_inNonterminalMap, constinArgument_inComponentName, temp_0.readProperty_mRepeatedInstructionList (), temp_1.readProperty_mEndOf_5F_repeated_5F_instructions_5F_branch (), constinArgument_inIndexNameSet, ioArgument_ioVariableMap, ioArgument_ioSelectMethodCount, var_repeated_5F_instructionList_6101, inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 130)) ;
  }
  GGS__5B_SemanticInstructionListForGeneration_5D_ var_listOfSemanticInstructionListForGeneration_6157 = GGS__5B_SemanticInstructionListForGeneration_5D_::init (HERE) ;
  const GGS_RepeatInstruction temp_2 = this ;
  UpEnumerator__5B_SyntaxInstructionListAST_5D_ enumerator_6274 (temp_2.readProperty_mRepeatBranchList ()) ;
  while (enumerator_6274.hasCurrentObject ()) {
    GGS__5B_SemanticInstructionForGeneration_5D_ var_instructionList_6727 ;
    {
    routine_analyzeSyntaxInstructionList_3F__26__3F__26__3F__3F__3F__3F__3F__3F__3F__3F__26__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, constinArgument_inTerminalMap, constinArgument_inLexiqueName, constinArgument_inNonterminalMap, constinArgument_inComponentName, enumerator_6274.current (HERE).readProperty_mSyntaxInstructionList (), enumerator_6274.current (HERE).readProperty_mEndOf_5F_instructions (), constinArgument_inIndexNameSet, ioArgument_ioVariableMap, ioArgument_ioSelectMethodCount, var_instructionList_6727, inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 150)) ;
    }
    var_listOfSemanticInstructionListForGeneration_6157.plusPlusAssignOperation (GGS_SemanticInstructionListForGeneration::init_21__21_ (var_instructionList_6727, enumerator_6274.current (HERE).readProperty_mEndOf_5F_instructions (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 167)) ;
    enumerator_6274.gotoNextObject () ;
  }
  {
  const GGS_RepeatInstruction temp_3 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_3.readProperty_mEndOf_5F_repeat_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 170)) ;
  }
  const GGS_RepeatInstruction temp_4 = this ;
  const GGS_RepeatInstruction temp_5 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_RepeatInstructionForGeneration::init_21__21__21__21__21__21_ (temp_4.readProperty_mInstructionLocation (), constinArgument_inComponentName, var_choiceIndex_5538, var_repeated_5F_instructionList_6101, temp_5.readProperty_mEndOf_5F_repeat_5F_instruction (), var_listOfSemanticInstructionListForGeneration_6157, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 172)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc RepeatInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void cPtr_RepeatInstructionForGeneration::method_appendSyntaxSignature (const GGS_String constinArgument_inPosfix,
                                                                        GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_RepeatInstructionForGeneration temp_0 = this ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_repeated_5F_instructionList_8215 = function_syntaxSignatureOfInstructionList (constinArgument_inPosfix, temp_0.readProperty_m_5F_repeated_5F_instructionList (), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 202)) ;
  GGS__5B_SemanticInstructionListForGeneration_5D_ var_listOfSemanticInstructionListForGeneration_8325 = GGS__5B_SemanticInstructionListForGeneration_5D_::init (HERE) ;
  const GGS_RepeatInstructionForGeneration temp_1 = this ;
  UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ enumerator_8432 (temp_1.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
  while (enumerator_8432.hasCurrentObject ()) {
    var_listOfSemanticInstructionListForGeneration_8325.plusPlusAssignOperation (GGS_SemanticInstructionListForGeneration::init_21__21_ (function_syntaxSignatureOfInstructionList (constinArgument_inPosfix, enumerator_8432.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 206)), enumerator_8432.current (HERE).readProperty_mEndOfInstructionList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 205)) ;
    enumerator_8432.gotoNextObject () ;
  }
  const GGS_RepeatInstructionForGeneration temp_2 = this ;
  const GGS_RepeatInstructionForGeneration temp_3 = this ;
  const GGS_RepeatInstructionForGeneration temp_4 = this ;
  const GGS_RepeatInstructionForGeneration temp_5 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_RepeatInstructionForGeneration::init_21__21__21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mSyntaxComponentName (), temp_4.readProperty_mChoiceIndex (), var_repeated_5F_instructionList_8215, temp_5.readProperty_mEndOfRepeatedInstructions (), var_listOfSemanticInstructionListForGeneration_8325, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 210)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func RepeatInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_RepeatInstructionForGeneration::getter_compareInstructionSyntaxSignature (const GGS_SemanticInstructionForGeneration constinArgument_inTestedInstruction,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_RepeatInstructionForGeneration var_si_9323 (dynamic_cast <const cPtr_RepeatInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
    if (nullptr == var_si_9323.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      const GGS_RepeatInstructionForGeneration temp_1 = this ;
      result = function_compareSyntaxSignature (temp_1.readProperty_m_5F_repeated_5F_instructionList (), var_si_9323.readProperty_m_5F_repeated_5F_instructionList (), var_si_9323.readProperty_mEndOfRepeatedInstructions (), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 227)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_RepeatInstructionForGeneration temp_3 = this ;
        test_2 = result.operator_and (GGS_Bool (ComparisonKind::notEqual, temp_3.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-repeat.galgas4", 228)).objectCompare (var_si_9323.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-repeat.galgas4", 228)))) COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 228)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          const GGS_RepeatInstructionForGeneration temp_4 = this ;
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (var_si_9323.readProperty_mInstructionLocation (), GGS_String ("syntax signature error; the reference 'repeat' instruction has ").add_operation (temp_4.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-repeat.galgas4", 231)).getter_string (SOURCE_FILE ("instruction-repeat.galgas4", 231)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 230)).add_operation (GGS_String (" 'while' branche(s), but this instruction has "), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 231)).add_operation (var_si_9323.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-repeat.galgas4", 233)).getter_string (SOURCE_FILE ("instruction-repeat.galgas4", 233)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 232)), fixItArray5  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 229)) ;
          result = GGS_Bool (false) ;
        }
      }
      const GGS_RepeatInstructionForGeneration temp_6 = this ;
      UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ enumerator_10015 (temp_6.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
      UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ enumerator_10071 (var_si_9323.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
      bool bool_7 = result.isValidAndTrue () ;
      if (enumerator_10015.hasCurrentObject () && enumerator_10071.hasCurrentObject () && bool_7) {
        while (enumerator_10015.hasCurrentObject () && enumerator_10071.hasCurrentObject () && bool_7) {
          result = function_compareSyntaxSignature (enumerator_10015.current (HERE).readProperty_mInstructionList (), enumerator_10071.current (HERE).readProperty_mInstructionList (), enumerator_10071.current (HERE).readProperty_mEndOfInstructionList (), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 237)) ;
          enumerator_10015.gotoNextObject () ;
          enumerator_10071.gotoNextObject () ;
          if (enumerator_10015.hasCurrentObject () && enumerator_10071.hasCurrentObject ()) {
            bool_7 = result.isValidAndTrue () ;
          }
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      GGS_SyntaxInstructionForGeneration var_si_10263 (dynamic_cast <const cPtr_SyntaxInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
      if (nullptr == var_si_10263.ptr ()) {
        test_8 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (var_si_10263.readProperty_mInstructionLocation (), GGS_String ("syntax signature error; the expected syntax instruction here is a 'repeat' instruction"), fixItArray9  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 240)) ;
        result = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
      const GGS_RepeatInstructionForGeneration temp_10 = this ;
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("internal error"), fixItArray11  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 244)) ;
      result = GGS_Bool (false) ;
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = result.operator_not (SOURCE_FILE ("instruction-repeat.galgas4", 247)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_RepeatInstructionForGeneration temp_13 = this ;
      GenericArray <FixItDescription> fixItArray14 ;
      inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_String ("reference syntax instruction is here"), fixItArray14  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 248)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc RepeatInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_RepeatInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                      GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                      GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                      const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                      GGS_String & ioArgument_ioGeneratedCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_repeatFlagCppName_11271 = GGS_String ("repeatFlag_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("instruction-repeat.galgas4", 262)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 262)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 263)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("bool ").add_operation (var_repeatFlagCppName_11271, inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 264)).add_operation (GGS_String (" = true ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 264)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 264)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("while (").add_operation (var_repeatFlagCppName_11271, inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 265)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 265)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 265)) ;
  {
  const GGS_RepeatInstructionForGeneration temp_0 = this ;
  routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_0.readProperty_m_5F_repeated_5F_instructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 266)) ;
  }
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 274)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_RepeatInstructionForGeneration temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::equal, temp_2.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-repeat.galgas4", 275)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_RepeatInstructionForGeneration temp_3 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (select_").add_operation (temp_3.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-repeat.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 276)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 276)) ;
      const GGS_RepeatInstructionForGeneration temp_4 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("_").add_operation (temp_4.readProperty_mChoiceIndex ().getter_string (SOURCE_FILE ("instruction-repeat.galgas4", 277)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 277)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 277)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 277)).add_operation (GGS_String (") == 2) {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 277)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 277)) ;
      const GGS_RepeatInstructionForGeneration temp_5 = this ;
      GGS__5B_SemanticInstructionForGeneration_5D_ var_instructionList_12035 = temp_5.readProperty_mListOfSemanticInstructionListForGeneration ().getter_first (inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 278)).readProperty_mInstructionList () ;
      {
      routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, var_instructionList_12035, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 279)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}else{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 287)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (var_repeatFlagCppName_11271, inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 288)).add_operation (GGS_String (" = false ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 288)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 288)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 289)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_RepeatInstructionForGeneration temp_6 = this ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("switch (select_").add_operation (temp_6.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-repeat.galgas4", 291)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 291)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 291)) ;
    const GGS_RepeatInstructionForGeneration temp_7 = this ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("_").add_operation (temp_7.readProperty_mChoiceIndex ().getter_string (SOURCE_FILE ("instruction-repeat.galgas4", 292)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 292)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 292)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 292)).add_operation (GGS_String (")) {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 292)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 292)) ;
    const GGS_RepeatInstructionForGeneration temp_8 = this ;
    UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ enumerator_12693 (temp_8.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
    GGS_U_33__32_ index_12675 (uint32_t (0)) ;
    while (enumerator_12693.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("case ").add_operation (index_12675.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 294)).getter_string (SOURCE_FILE ("instruction-repeat.galgas4", 294)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 294)).add_operation (GGS_String (": {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 294)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 294)) ;
      {
      routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, enumerator_12693.current (HERE).readProperty_mInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 295)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("} break ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 303)) ;
      enumerator_12693.gotoNextObject () ;
      index_12675.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 293)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("default:\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 305)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (var_repeatFlagCppName_11271, inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 306)).add_operation (GGS_String (" = false ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 306)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 306)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  break ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 307)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 308)) ;
  }
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 310)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 311)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine enterInstanceMethodWithoutArgument&?methodName?
//--------------------------------------------------------------------------------------------------

void routine_enterInstanceMethodWithoutArgument_26__3F_methodName_3F_ (GGS_InstanceMethodMap & ioArgument_ioInstanceMethodMap,
                                                                       const GGS_String constinArgument_inInstanceMethodName,
                                                                       const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioInstanceMethodMap.setter_insertKey (constinArgument_inInstanceMethodName.getter_nowhere (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 29)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 30)), GGS__5B_FormalParameterSignatureElement_5D_::init (HERE), GGS_Location::class_func_nowhere (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 32)), constinArgument_inHasCompilerArgument, GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 34)), inCompiler COMMA_SOURCE_FILE ("semanticsInstanceMethods.galgas4", 28)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterInstanceMethodWithInputArgument&&?inputArgTypeName?inputArgName?methodName?
//--------------------------------------------------------------------------------------------------

void routine_enterInstanceMethodWithInputArgument_26__26__3F_inputArgTypeName_3F_inputArgName_3F_methodName_3F_ (GGS_InstanceMethodMap & ioArgument_ioInstanceMethodMap,
                                                                                                                 GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                 const GGS_String constinArgument_inInputArgumentTypeName,
                                                                                                                 const GGS_String constinArgument_inInputArgumentName,
                                                                                                                 const GGS_String constinArgument_inInstanceMethodName,
                                                                                                                 const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_argumentTypeIndex_2437 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inInputArgumentTypeName, var_argumentTypeIndex_2437, inCompiler COMMA_SOURCE_FILE ("semanticsInstanceMethods.galgas4", 46)) ;
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_argList_2462 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_2462.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 48)), var_argumentTypeIndex_2437, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 48)), constinArgument_inInputArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsInstanceMethods.galgas4", 48)) ;
  {
  ioArgument_ioInstanceMethodMap.setter_insertKey (constinArgument_inInstanceMethodName.getter_nowhere (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 50)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 51)), var_argList_2462, GGS_Location::class_func_nowhere (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 53)), constinArgument_inHasCompilerArgument, GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsInstanceMethods.galgas4", 55)), inCompiler COMMA_SOURCE_FILE ("semanticsInstanceMethods.galgas4", 49)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterBaseFinalGetterWithoutArgument&&?getterName?returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                   GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                   const GGS_String constinArgument_inGetterName,
                                                                                                                   const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                   const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_1884 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_1884, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 30)) ;
  }
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (constinArgument_inGetterName.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 32)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 33)), GGS__5B_FunctionSignatureElement_5D_::init (HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 35)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_1884, GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticsGetters.galgas4", 38)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 31)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterInheritedGetterWithoutArgument&&?getterName?returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                   GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                   const GGS_String constinArgument_inGetterName,
                                                                                                                   const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                   const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_2730 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_2730, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 49)) ;
  }
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (constinArgument_inGetterName.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 51)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 52)), GGS__5B_FunctionSignatureElement_5D_::init (HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 54)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_2730, GGS_MethodQualifier::class_func_isInherited (SOURCE_FILE ("semanticsGetters.galgas4", 57)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 50)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterInheritedGetterWithArgument&&?getterName?argumentTypeName?argumentName?returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterInheritedGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                                                    GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                    const GGS_String constinArgument_inGetterName,
                                                                                                                                                    const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                                                    const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                                                    const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                                                    const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                                                    Compiler * inCompiler
                                                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_3516 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_3516, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 72)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argList_3541 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_3652 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_3652, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 74)) ;
  }
  var_argList_3541.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 75)), var_t_3652, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 75)) ;
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (constinArgument_inGetterName.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 77)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 78)), var_argList_3541, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 80)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_3516, GGS_MethodQualifier::class_func_isInherited (SOURCE_FILE ("semanticsGetters.galgas4", 83)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 76)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterBaseGetterWithArgument&&?getterName?argumentTypeName?argumentName?returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                                               GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                               const GGS_String constinArgument_inGetterName,
                                                                                                                                               const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                                               const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                                               const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                                               const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                                               Compiler * inCompiler
                                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_4450 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_4450, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 98)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argList_4475 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_4586 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_4586, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 100)) ;
  }
  var_argList_4475.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 101)), var_t_4586, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 101)) ;
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (GGS_LocatedString::init_21__21_ (constinArgument_inGetterName, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 103)), inCompiler COMMA_HERE), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 104)), var_argList_4475, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 106)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_4450, GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticsGetters.galgas4", 109)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 102)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterBaseGetterWith2Arguments&&??????returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterBaseGetterWith_32_Arguments_26__26__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                      GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                      const GGS_String constinArgument_inGetterName,
                                                                                                                      const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                      const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                      const GGS_String constinArgument_inArgument_32_TypeName,
                                                                                                                      const GGS_String constinArgument_inArgument_32_Name,
                                                                                                                      const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                      const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_5377 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_5377, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 126)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argList_5402 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_5529 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_5529, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 128)) ;
  }
  var_argList_5402.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 129)), var_t_5529, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 129)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_32_TypeName, var_t_5529, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 130)) ;
  }
  var_argList_5402.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 131)), var_t_5529, constinArgument_inArgument_32_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 131)) ;
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (GGS_LocatedString::init_21__21_ (constinArgument_inGetterName, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 133)), inCompiler COMMA_HERE), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 134)), var_argList_5402, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 136)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_5377, GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticsGetters.galgas4", 139)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 132)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterBaseGetterWithoutArgument&&?getterName?returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                              GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                              const GGS_String constinArgument_inGetterName,
                                                                                                              const GGS_String constinArgument_inReturnedTypeName,
                                                                                                              const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_6460 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_6460, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 150)) ;
  }
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (constinArgument_inGetterName.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 152)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 153)), GGS__5B_FunctionSignatureElement_5D_::init (HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 155)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_6460, GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsGetters.galgas4", 158)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 151)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterBaseGetterWithArgument&&?getterName?argSelector?argType?argName?returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                                                GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                const GGS_String constinArgument_inGetterName,
                                                                                                                                                const GGS_String constinArgument_inArgument_31_Selector,
                                                                                                                                                const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                                                const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                                                const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                                                const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                                                Compiler * inCompiler
                                                                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_7489 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_7489, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 172)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argList_7514 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_7625 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_7625, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 174)) ;
  }
  var_argList_7514.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (constinArgument_inArgument_31_Selector.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 175)), var_t_7625, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 175)) ;
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (constinArgument_inGetterName.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 177)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 178)), var_argList_7514, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 180)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_7489, GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsGetters.galgas4", 183)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 176)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterBaseFinalGetterWithArgument&&?getterName???returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                        GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                        const GGS_String constinArgument_inGetterName,
                                                                                                                        const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                        const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                        const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                        const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_8408 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_8408, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 198)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argList_8433 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_8544 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_8544, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 200)) ;
  }
  var_argList_8433.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 201)), var_t_8544, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 201)) ;
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (constinArgument_inGetterName.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 203)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 204)), var_argList_8433, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 206)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_8408, GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticsGetters.galgas4", 209)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 202)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterBaseGetterWith2Arguments&&?getterName?arg1Selector?arg1TypeName?arg1Name?arg2Selector?arg2TypeName?arg2Name?returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                                                                                                                          GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                                                                                          const GGS_String constinArgument_inGetterName,
                                                                                                                                                                                                                          const GGS_String constinArgument_inArgument_31_Selector,
                                                                                                                                                                                                                          const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                                                                                                                          const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                                                                                                                          const GGS_String constinArgument_inArgument_32_Selector,
                                                                                                                                                                                                                          const GGS_String constinArgument_inArgument_32_TypeName,
                                                                                                                                                                                                                          const GGS_String constinArgument_inArgument_32_Name,
                                                                                                                                                                                                                          const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                                                                                                                          const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                                                                                                                          Compiler * inCompiler
                                                                                                                                                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_9871 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_9871, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 226)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argList_9896 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_10023 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_10023, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 228)) ;
  }
  var_argList_9896.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (constinArgument_inArgument_31_Selector.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 229)), var_t_10023, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 229)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_32_TypeName, var_t_10023, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 230)) ;
  }
  var_argList_9896.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (constinArgument_inArgument_32_Selector.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 231)), var_t_10023, constinArgument_inArgument_32_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 231)) ;
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (constinArgument_inGetterName.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 233)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 234)), var_argList_9896, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 236)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_9871, GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsGetters.galgas4", 239)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 232)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterBaseFinalGetterWith2Arguments&&?getterName?????returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                                     GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                     const GGS_String constinArgument_inGetterName,
                                                                                                                                     const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                                     const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                                     const GGS_String constinArgument_inArgument_32_TypeName,
                                                                                                                                     const GGS_String constinArgument_inArgument_32_Name,
                                                                                                                                     const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                                     const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                                     Compiler * inCompiler
                                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_11013 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_11013, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 256)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argList_11038 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_11165 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_11165, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 258)) ;
  }
  var_argList_11038.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 259)), var_t_11165, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 259)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_32_TypeName, var_t_11165, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 260)) ;
  }
  var_argList_11038.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 261)), var_t_11165, constinArgument_inArgument_32_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 261)) ;
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (constinArgument_inGetterName.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 263)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 264)), var_argList_11038, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 266)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_11013, GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticsGetters.galgas4", 269)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 262)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterBaseFinalGetterWith3Arguments&&????????returnedTypeName?hasCompilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterBaseFinalGetterWith_33_Arguments_26__26__3F__3F__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                                                   GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                   const GGS_String constinArgument_inGetterName,
                                                                                                                                   const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                                   const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                                   const GGS_String constinArgument_inArgument_32_TypeName,
                                                                                                                                   const GGS_String constinArgument_inArgument_32_Name,
                                                                                                                                   const GGS_String constinArgument_inArgument_33_TypeName,
                                                                                                                                   const GGS_String constinArgument_inArgument_33_Name,
                                                                                                                                   const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                                   const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                                   Compiler * inCompiler
                                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_12182 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_12182, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 288)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argList_12207 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_12334 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_12334, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 290)) ;
  }
  var_argList_12207.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 291)), var_t_12334, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 291)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_32_TypeName, var_t_12334, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 292)) ;
  }
  var_argList_12207.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 293)), var_t_12334, constinArgument_inArgument_32_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 293)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_33_TypeName, var_t_12334, inCompiler COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 294)) ;
  }
  var_argList_12207.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 295)), var_t_12334, constinArgument_inArgument_33_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 295)) ;
  {
  ioArgument_ioGetterMap.setter_insertOrReplace (constinArgument_inGetterName.getter_nowhere (SOURCE_FILE ("semanticsGetters.galgas4", 297)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsGetters.galgas4", 298)), var_argList_12207, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 300)), constinArgument_inHasCompilerArgument, var_returnedTypeIndex_12182, GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticsGetters.galgas4", 303)) COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 296)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine commonGetterMapForAllTypes&!
//--------------------------------------------------------------------------------------------------

void routine_commonGetterMapForAllTypes_26__21_ (GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                 GGS_GetterMap & outArgument_outMap,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMap.drop () ; // Release 'out' argument
  outArgument_outMap = GGS_GetterMap::init (HERE) ;
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (outArgument_outMap, ioArgument_ioUnifiedTypeMap, GGS_String ("description"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("semanticsGetters.galgas4", 312)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OutputActualParameterForGeneration.generateActualParameter
//--------------------------------------------------------------------------------------------------

void cPtr_OutputActualParameterForGeneration::method_generateActualParameter (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_String & ioArgument_ioImplementation,
                                                                              GGS__5B_String_5D_ & /* ioArgument__5F_ioJokerParametersToReleaseList */,
                                                                              GGS__5B_String_5D_ & /* ioArgument__5F_ioOutputVariableList */,
                                                                              GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                              GGS_String & outArgument_outCppName,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OutputActualParameterForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 34)) ;
  const GGS_OutputActualParameterForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mOutputActualParameterExpression ().ptr (), ioArgument_ioImplementation, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, outArgument_outCppName, inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 35)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OutputInputActualParameterForGeneration.generateActualParameter
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputActualParameterForGeneration::method_generateActualParameter (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                   GGS_String & /* ioArgument__5F_ioImplementation */,
                                                                                   GGS__5B_String_5D_ & /* ioArgument__5F_ioJokerParametersToReleaseList */,
                                                                                   GGS__5B_String_5D_ & /* ioArgument__5F_ioOutputVariableList */,
                                                                                   GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                   GGS_String & outArgument_outCppName,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OutputInputActualParameterForGeneration temp_0 = this ;
  UpEnumerator__5B_UnifiedTypeMapEntry_5D_ enumerator_2402 (temp_0.readProperty_mTypeList ()) ;
  while (enumerator_2402.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_2402.current (HERE), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 49)) ;
    enumerator_2402.gotoNextObject () ;
  }
  const GGS_OutputInputActualParameterForGeneration temp_1 = this ;
  outArgument_outCppName = temp_1.readProperty_mOutputInputVariableCppName () ;
  const GGS_OutputInputActualParameterForGeneration temp_2 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_2535 (temp_2.readProperty_mStructAttributeList ()) ;
  while (enumerator_2535.hasCurrentObject ()) {
    outArgument_outCppName.plusAssignOperation(GGS_String (".mProperty_").add_operation (enumerator_2535.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticInstructionGeneration.galgas4", 53)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 53)), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 53)) ;
    enumerator_2535.gotoNextObject () ;
  }
  {
  const GGS_OutputInputActualParameterForGeneration temp_3 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_3.readProperty_mOutputInputVariableCppName () COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 55)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InputActualParameterForGeneration.generateActualParameter
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualParameterForGeneration::method_generateActualParameter (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                             GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                             GGS_String & /* ioArgument__5F_ioImplementation */,
                                                                             GGS__5B_String_5D_ & /* ioArgument__5F_ioJokerParametersToReleaseList */,
                                                                             GGS__5B_String_5D_ & ioArgument_ioOutputVariableList,
                                                                             GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                             GGS_String & outArgument_outCppName,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InputActualParameterForGeneration temp_0 = this ;
  outArgument_outCppName = temp_0.readProperty_mInputActualCppName () ;
  const GGS_InputActualParameterForGeneration temp_1 = this ;
  ioArgument_ioOutputVariableList.plusPlusAssignOperation (temp_1.readProperty_mInputActualCppName ()  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 69)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (outArgument_outCppName COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 70)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InputJokerParameterForGeneration.generateActualParameter
//--------------------------------------------------------------------------------------------------

void cPtr_InputJokerParameterForGeneration::method_generateActualParameter (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                            GGS_String & ioArgument_ioImplementation,
                                                                            GGS__5B_String_5D_ & ioArgument_ioJokerParametersToReleaseList,
                                                                            GGS__5B_String_5D_ & ioArgument_ioOutputVariableList,
                                                                            GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                            GGS_String & outArgument_outCppName,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InputJokerParameterForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 83)) ;
  const GGS_InputJokerParameterForGeneration temp_1 = this ;
  outArgument_outCppName = temp_1.readProperty_mInputActualCppName () ;
  const GGS_InputJokerParameterForGeneration temp_2 = this ;
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_2.readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 85)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 85)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 85)).add_operation (outArgument_outCppName, inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 85)).add_operation (GGS_String (" ; // Joker input parameter\n"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 85)), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 85)) ;
  const GGS_InputJokerParameterForGeneration temp_3 = this ;
  ioArgument_ioJokerParametersToReleaseList.plusPlusAssignOperation (temp_3.readProperty_mInputActualCppName ()  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 86)) ;
  const GGS_InputJokerParameterForGeneration temp_4 = this ;
  ioArgument_ioOutputVariableList.plusPlusAssignOperation (temp_4.readProperty_mInputActualCppName ()  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 87)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SemanticBlockInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticBlockInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                             GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                             const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                             GGS_String & ioArgument_ioGeneratedCode,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("{\n"), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 97)) ;
  {
  const GGS_SemanticBlockInstructionForGeneration temp_0 = this ;
  routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_0.readProperty_mInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 98)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 106)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OutputInputActualParameterForGeneration.generatePoisonedVariables
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputActualParameterForGeneration::method_generatePoisonedVariables (GGS_String & /* ioArgument__5F_ioImplementation */,
                                                                                     GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                     Compiler * /* inCompiler */
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OutputActualParameterForGeneration.generatePoisonedVariables
//--------------------------------------------------------------------------------------------------

void cPtr_OutputActualParameterForGeneration::method_generatePoisonedVariables (GGS_String & /* ioArgument__5F_ioImplementation */,
                                                                                GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InputJokerParameterForGeneration.generatePoisonedVariables
//--------------------------------------------------------------------------------------------------

void cPtr_InputJokerParameterForGeneration::method_generatePoisonedVariables (GGS_String & ioArgument_ioImplementation,
                                                                              GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_InputJokerParameterForGeneration temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mPoisonedVarNameList ().getter_count (SOURCE_FILE ("semanticInstructionGeneration.galgas4", 128)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputJokerParameterForGeneration temp_2 = this ;
      ioArgument_ioImplementation.plusAssignOperation(GGS_String ("if (!").add_operation (temp_2.readProperty_mInputActualCppName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 129)).add_operation (GGS_String (".isValid ()) {\n"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 129)), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 129)) ;
      const GGS_InputJokerParameterForGeneration temp_3 = this ;
      UpEnumerator__5B_StringString_5D_ enumerator_5809 (temp_3.readProperty_mPoisonedVarNameList ()) ;
      while (enumerator_5809.hasCurrentObject ()) {
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (enumerator_5809.current (HERE).readProperty_right () COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 131)) ;
        }
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_5809.current (HERE).readProperty_left (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 132)).add_operation (GGS_String (".drop () ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 132)), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 132)) ;
        enumerator_5809.gotoNextObject () ;
      }
      ioArgument_ioImplementation.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 134)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InputActualParameterForGeneration.generatePoisonedVariables
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualParameterForGeneration::method_generatePoisonedVariables (GGS_String & ioArgument_ioImplementation,
                                                                               GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_InputActualParameterForGeneration temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mPoisonedVarNameList ().getter_count (SOURCE_FILE ("semanticInstructionGeneration.galgas4", 143)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualParameterForGeneration temp_2 = this ;
      ioArgument_ioImplementation.plusAssignOperation(GGS_String ("if (!").add_operation (temp_2.readProperty_mInputActualCppName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 144)).add_operation (GGS_String (".isValid ()) {\n"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 144)), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 144)) ;
      const GGS_InputActualParameterForGeneration temp_3 = this ;
      UpEnumerator__5B_StringString_5D_ enumerator_6477 (temp_3.readProperty_mPoisonedVarNameList ()) ;
      while (enumerator_6477.hasCurrentObject ()) {
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (enumerator_6477.current (HERE).readProperty_right () COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 146)) ;
        }
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_6477.current (HERE).readProperty_left (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 147)).add_operation (GGS_String (".drop () ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 147)), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 147)) ;
        enumerator_6477.gotoNextObject () ;
      }
      ioArgument_ioImplementation.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("semanticInstructionGeneration.galgas4", 149)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//
// Once function s32_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_s_33__32__5F_type_5F_name (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("S32").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 25)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_s_33__32__5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_s_33__32__5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_s_33__32__5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_s_33__32__5F_type_5F_name) {
    gOnceFunctionResult_s_33__32__5F_type_5F_name = onceFunction_s_33__32__5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_s_33__32__5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_s_33__32__5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_s_33__32__5F_type_5F_name (void) {
  gOnceFunctionResult_s_33__32__5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_s_33__32__5F_type_5F_name (nullptr,
                                                                     releaseOnceFunctionResult_s_33__32__5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc S32TypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_S_33__32_TypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_S_33__32_TypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 39)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 34)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc S32TypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_S_33__32_TypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                       GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                       GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                       GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                       GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                       GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                       GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2842 = function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_S_33__32_TypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2842, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 57)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func S32TypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_S_33__32_TypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc S32TypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_S_33__32_TypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                 const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                 const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                 const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                 const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_3820 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3820, ioArgument_ioTypeMap, GGS_String ("max"), GGS_String ("S32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 77)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3820, ioArgument_ioTypeMap, GGS_String ("min"), GGS_String ("S32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 84)) ;
  }
  GGS_TypeFeatures var_features_4219 = GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 92)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 92)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 92)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 93)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 93)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 93)).operator_or (GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 93)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 93)).operator_or (GGS_TypeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 94)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 93)).operator_or (GGS_TypeFeatures::class_func_prefixMinusOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 94)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 94)).operator_or (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 95)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 94)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 95)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 95)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 95)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 95)).operator_or (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 95)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 95)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 96)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 95)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 96)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 96)).operator_or (GGS_TypeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 96)).operator_or (GGS_TypeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 97)).operator_or (GGS_TypeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 97)).operator_or (GGS_TypeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 97)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 98)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 97)).operator_or (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 98)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 98)).operator_or (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 99)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 98)).operator_or (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 99)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 99)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 100)) COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 99)) ;
  GGS_GetterMap var_getterMap_4944 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4944, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 102)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("f64"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 103)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("u64"), GGS_String ("U64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 110)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("s64"), GGS_String ("S64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 117)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("u32"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 124)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("bigint"), GGS_String ("BigInt"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 131)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 138)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("hexString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 145)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("hexStringSeparatedBy"), GGS_String ("Char"), GGS_String ("inSeparator"), GGS_String ("U32"), GGS_String ("inGroupCount"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 152)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("xString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 163)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("canAdd"), GGS_String ("S32"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 171)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("canSubstract"), GGS_String ("S32"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 178)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("canMultiply"), GGS_String ("S32"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 185)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("canDivide"), GGS_String ("S32"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 192)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_7478 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_7543 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_7607 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_7683 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_7683, var_getterMap_4944, var_setterMap_7543, var_instanceMethodMap_7607, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 208)) ;
  }
  const GGS_S_33__32_TypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_8204 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 229)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 230)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_7683, var_classFunctionMap_3820, var_getterMap_4944, var_setterMap_7543, var_instanceMethodMap_7607, var_classMethodMap_7478, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 242)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_4219, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 248)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 250)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8204.readProperty_typeName (), var_typeDefinition_8204, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 252)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc S32TypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_S_33__32_TypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_9866 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 264)) ;
  GGS_LocatedString var_nameForUsefulness_9961 = function_typeNameForUsefulEntitiesGraph (function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 266)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_9961, var_nameForUsefulness_9961, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 267)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_9961  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 268)) ;
  UpEnumerator_InitializerMap enumerator_10244 (extensionGetter_definition (var_selfType_9866, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 270)).readProperty_initializerMap ()) ;
  while (enumerator_10244.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_10272 = function_initializerNameForUsefulEntitiesGraph (function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_10244.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 273)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 271)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_10272, var_initializerNameForUsefulness_10272, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 275)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_10272  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 276)) ;
    enumerator_10244.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 280)), var_selfType_9866, function_s_33__32__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_s_33__32_CppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 283)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-s32.galgas4", 279)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function s32CppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_s_33__32_CppDeclarationString (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   S32 type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_S_33__32_ final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: int32_t mS32 ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline int32_t s32 (void) const { return mS32 ; }\n\n//--------------------------------- Default constructor\n  public: GGS_S_33__32_ (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_S_33__32_ (const int32_t inValue) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function u8_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_u_38__5F_type_5F_name (Compiler * /* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("U8").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 7)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_u_38__5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_u_38__5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_u_38__5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_u_38__5F_type_5F_name) {
    gOnceFunctionResult_u_38__5F_type_5F_name = onceFunction_u_38__5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_u_38__5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_u_38__5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_u_38__5F_type_5F_name (void) {
  gOnceFunctionResult_u_38__5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_u_38__5F_type_5F_name (nullptr,
                                                                 releaseOnceFunctionResult_u_38__5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U8TypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_U_38_TypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_U_38_TypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_u_38__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 21)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 24)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 16)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U8TypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_U_38_TypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                   GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                   GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                   GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                   GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                   GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                   GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_1723 = function_u_38__5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_U_38_TypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_1723, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 39)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func U8TypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_U_38_TypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_u_38__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U8TypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_U_38_TypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                             const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                             const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                             const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                             const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_2824 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_2824, ioArgument_ioTypeMap, GGS_String ("max"), GGS_String ("U8"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 59)) ;
  }
  GGS_TypeFeatures var_features_3058 = GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 67)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 67)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 67)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 68)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 68)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 68)).operator_or (GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 68)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 68)).operator_or (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 69)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 68)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 69)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 69)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 69)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 69)).operator_or (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 69)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 69)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 70)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 69)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 70)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 70)).operator_or (GGS_TypeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 71)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 70)).operator_or (GGS_TypeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 71)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 71)).operator_or (GGS_TypeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 71)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 71)).operator_or (GGS_TypeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 71)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 71)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 72)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 71)).operator_or (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 72)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 72)).operator_or (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 73)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 72)).operator_or (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 73)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 73)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 74)) COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 73)) ;
  GGS_GetterMap var_getterMap_3726 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_3726, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 76)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("f64"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 77)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("s32"), GGS_String ("S32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 84)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("s64"), GGS_String ("S64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 91)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("bigint"), GGS_String ("BigInt"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 98)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("u64"), GGS_String ("U64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 105)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("lsbIndex"), GGS_String ("U8"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 112)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("significantBitCount"), GGS_String ("U8"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 119)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("oneBitCount"), GGS_String ("U8"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 126)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 133)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("hexString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 140)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("xString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 147)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("canAdd"), GGS_String ("U8"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 154)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("canSubstract"), GGS_String ("U8"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 161)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("canMultiply"), GGS_String ("U8"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 168)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3726, ioArgument_ioTypeMap, GGS_String ("canDivide"), GGS_String ("U8"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 175)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_6543 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_6608 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_6672 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_6748 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_u_38__5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_6748, var_getterMap_3726, var_setterMap_6608, var_instanceMethodMap_6672, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 191)) ;
  }
  const GGS_U_38_TypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_7268 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_u_38__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 212)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 213)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_6748, var_classFunctionMap_2824, var_getterMap_3726, var_setterMap_6608, var_instanceMethodMap_6672, var_classMethodMap_6543, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 225)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3058, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 231)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 233)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_7268.readProperty_typeName (), var_typeDefinition_7268, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 235)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U8TypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_U_38_TypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                            GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                            const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                            const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                            const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                            GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_8929 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_u_38__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 247)) ;
  GGS_LocatedString var_nameForUsefulness_9023 = function_typeNameForUsefulEntitiesGraph (function_u_38__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 249)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_9023, var_nameForUsefulness_9023, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 250)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_9023  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 251)) ;
  UpEnumerator_InitializerMap enumerator_9305 (extensionGetter_definition (var_selfType_8929, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 253)).readProperty_initializerMap ()) ;
  while (enumerator_9305.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_9333 = function_initializerNameForUsefulEntitiesGraph (function_u_38__5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_9305.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 256)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 254)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_9333, var_initializerNameForUsefulness_9333, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 258)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_9333  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 259)) ;
    enumerator_9305.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_u_38__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 263)), var_selfType_8929, function_u_38__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_u_38_CppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 266)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-u8.galgas4", 262)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function u8CppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_u_38_CppDeclarationString (Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//  U8 type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_U_38_ final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: uint8_t mU8 ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline uint8_t u8 (void) const { return mU8 ; }\n\n//--------------------------------- Default constructor\n  public: GGS_U_38_ (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_U_38_ (const uint8_t inValue) ;\n  public: GGS_U_38_ (const bool inValid, const uint8_t inValue) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function binary_set_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_binary_5F_set_5F_type_5F_name (Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("BinarySet").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 23)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_binary_5F_set_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_binary_5F_set_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_binary_5F_set_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_binary_5F_set_5F_type_5F_name) {
    gOnceFunctionResult_binary_5F_set_5F_type_5F_name = onceFunction_binary_5F_set_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_binary_5F_set_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_binary_5F_set_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_binary_5F_set_5F_type_5F_name (void) {
  gOnceFunctionResult_binary_5F_set_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_binary_5F_set_5F_type_5F_name (nullptr,
                                                                         releaseOnceFunctionResult_binary_5F_set_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BinarySetTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_BinarySetTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_BinarySetTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 37)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BinarySetTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_BinarySetTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                       GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                       GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                       GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                       GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                       GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                       GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2835 = function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_BinarySetTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2835, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 55)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func BinarySetTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_BinarySetTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BinarySetTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_BinarySetTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                 const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                 const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                 const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                 const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures var_features_3946 = GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 74)) COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 74)) COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 75)) COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 75)) COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 75)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 76)) COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 75)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 77)) COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 76)) ;
  GGS_ClassFunctionMap var_classFunctionMap_4173 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("empty"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 80)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("full"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 87)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromNotEqualComparison"), GGS_String ("leftFirstIndex"), GGS_String ("U32"), GGS_String ("inLeftFirstIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("rightFirstIndex"), GGS_String ("U32"), GGS_String ("inRightFirstIndex"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 94)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromEqualComparison"), GGS_String ("leftFirstIndex"), GGS_String ("U32"), GGS_String ("inLeftFirstIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("rightFirstIndex"), GGS_String ("U32"), GGS_String ("inRightFirstIndex"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 110)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromStrictLowerComparison"), GGS_String ("leftFirstIndex"), GGS_String ("U32"), GGS_String ("inLeftFirstIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("rightFirstIndex"), GGS_String ("U32"), GGS_String ("inRightFirstIndex"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 126)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromStrictGreaterComparison"), GGS_String ("leftFirstIndex"), GGS_String ("U32"), GGS_String ("inLeftFirstIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("rightFirstIndex"), GGS_String ("U32"), GGS_String ("inRightFirstIndex"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 142)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromLowerOrEqualComparison"), GGS_String ("leftFirstIndex"), GGS_String ("U32"), GGS_String ("inLeftFirstIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("rightFirstIndex"), GGS_String ("U32"), GGS_String ("inRightFirstIndex"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 158)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromGreaterOrEqualComparison"), GGS_String ("leftFirstIndex"), GGS_String ("U32"), GGS_String ("inLeftFirstIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("rightFirstIndex"), GGS_String ("U32"), GGS_String ("inRightFirstIndex"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 174)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromEqualToConstant"), GGS_String ("bitFirstIndex"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("constant"), GGS_String ("U64"), GGS_String ("inConstant"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 190)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromNotEqualToConstant"), GGS_String ("bitFirstIndex"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("constant"), GGS_String ("U64"), GGS_String ("inConstant"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 206)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromStrictLowerThanConstant"), GGS_String ("bitFirstIndex"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("constant"), GGS_String ("U64"), GGS_String ("inConstant"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 222)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromStrictGreaterThanConstant"), GGS_String ("bitFirstIndex"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("constant"), GGS_String ("U64"), GGS_String ("inConstant"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 238)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromLowerOrEqualToConstant"), GGS_String ("bitFirstIndex"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("constant"), GGS_String ("U64"), GGS_String ("inConstant"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 254)) ;
  }
  {
  routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4173, ioArgument_ioTypeMap, GGS_String ("setFromGreaterOrEqualToConstant"), GGS_String ("bitFirstIndex"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("bitCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("constant"), GGS_String ("U64"), GGS_String ("inConstant"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 270)) ;
  }
  GGS_GetterMap var_getterMap_10194 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_10194, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 287)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("isFull"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 288)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("nodeCount"), GGS_String ("U64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 295)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("isEmpty"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 302)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("significantVariableCount"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 309)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("ITE"), GGS_String ("BinarySet"), GGS_String ("inTHENoperand"), GGS_String ("BinarySet"), GGS_String ("inELSEoperand"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 316)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("print"), GGS_String ("[String]"), GGS_String ("inVariableList"), GGS_String ("[U32]"), GGS_String ("inBDDCount"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 325)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("graphvizDump"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 334)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("graphviz"), GGS_String ("[String]"), GGS_String ("inBitNameList"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 341)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("transformedBy"), GGS_String ("[U32]"), GGS_String ("inTransformationArray"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 349)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("forAllOnBitIndex"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 357)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("forAllOnBitIndexAndBeyond"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 365)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("existOnBitIndex"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 372)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("existOnBitIndexAndBeyond"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 379)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("valueCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("U64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 386)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("bigValueCount"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("BigInt"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 395)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("compressedValueCount"), GGS_String ("U64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 404)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("uint64ValueList"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("[U64]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 411)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("stringValueList"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 418)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("stringValueListWithNameList"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("[String]"), GGS_String ("inNameList"), GGS_String ("[String]"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 425)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("predicateStringValue"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 432)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("compressedStringValueList"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("[String]"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 439)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("swap10"), GGS_String ("U32"), GGS_String ("inBitCount1"), GGS_String ("U32"), GGS_String ("inBitCount2"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 446)) ;
  }
  {
  routine_enterBaseFinalGetterWith_33_Arguments_26__26__3F__3F__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("swap021"), GGS_String ("U32"), GGS_String ("inBitCount1"), GGS_String ("U32"), GGS_String ("inBitCount2"), GGS_String ("U32"), GGS_String ("inBitCount3"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 453)) ;
  }
  {
  routine_enterBaseFinalGetterWith_33_Arguments_26__26__3F__3F__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("swap102"), GGS_String ("U32"), GGS_String ("inBitCount1"), GGS_String ("U32"), GGS_String ("inBitCount2"), GGS_String ("U32"), GGS_String ("inBitCount3"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 460)) ;
  }
  {
  routine_enterBaseFinalGetterWith_33_Arguments_26__26__3F__3F__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("swap120"), GGS_String ("U32"), GGS_String ("inBitCount1"), GGS_String ("U32"), GGS_String ("inBitCount2"), GGS_String ("U32"), GGS_String ("inBitCount3"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 467)) ;
  }
  {
  routine_enterBaseFinalGetterWith_33_Arguments_26__26__3F__3F__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("swap201"), GGS_String ("U32"), GGS_String ("inBitCount1"), GGS_String ("U32"), GGS_String ("inBitCount2"), GGS_String ("U32"), GGS_String ("inBitCount3"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 474)) ;
  }
  {
  routine_enterBaseFinalGetterWith_33_Arguments_26__26__3F__3F__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("swap210"), GGS_String ("U32"), GGS_String ("inBitCount1"), GGS_String ("U32"), GGS_String ("inBitCount2"), GGS_String ("U32"), GGS_String ("inBitCount3"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 481)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("transposedBy"), GGS_String ("[U32]"), GGS_String ("inTransposeVector"), GGS_String ("BinarySet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 488)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("transitiveClosure"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 495)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("accessibleStates"), GGS_String ("BinarySet"), GGS_String ("inInitialStateSet"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 502)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("implies"), GGS_String ("BinarySet"), GGS_String ("inOperand"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 509)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("equalTo"), GGS_String ("BinarySet"), GGS_String ("inOperand"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 516)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("notEqualTo"), GGS_String ("BinarySet"), GGS_String ("inOperand"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 523)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("lowerOrEqualTo"), GGS_String ("BinarySet"), GGS_String ("inOperand"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 530)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("greaterOrEqualTo"), GGS_String ("BinarySet"), GGS_String ("inOperand"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 537)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("strictGreaterThan"), GGS_String ("BinarySet"), GGS_String ("inOperand"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 544)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("strictLowerThan"), GGS_String ("BinarySet"), GGS_String ("inOperand"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 551)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("binarySetByTranslatingFromIndex"), GGS_String ("U32"), GGS_String ("inFirstIndexToTranslate"), GGS_String ("U32"), GGS_String ("inTranslation"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 558)) ;
  }
  {
  routine_enterBaseFinalGetterWith_33_Arguments_26__26__3F__3F__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("containsValue"), GGS_String ("U64"), GGS_String ("inValue"), GGS_String ("U32"), GGS_String ("inFirstBit"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 565)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10194, ioArgument_ioTypeMap, GGS_String ("existsOnBitRange"), GGS_String ("U32"), GGS_String ("inFirstBit"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("BinarySet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 572)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_18992 = GGS_ClassMethodMap::init (HERE) ;
  {
  routine_enterClassMethodWithInputArgument_26__26__3F_methodName_3F_argType_3F_argName_3F_compilerArgument (var_classMethodMap_18992, ioArgument_ioTypeMap, GGS_String ("setNodeTableSize"), GGS_String ("U32"), GGS_String ("inTableSize"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 581)) ;
  }
  {
  routine_enterClassMethodWithInputArgument_26__26__3F_methodName_3F_argType_3F_argName_3F_compilerArgument (var_classMethodMap_18992, ioArgument_ioTypeMap, GGS_String ("setAndTableSize"), GGS_String ("U32"), GGS_String ("inTableSize"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 589)) ;
  }
  GGS_SetterMap var_setterMap_19474 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_19538 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_19614 = GGS_InitializerMap::init (HERE) ;
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_0 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 603)) ;
  extensionSetter_enter (var_initializerMap_19614, temp_0, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 603)) ;
  }
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_1 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 605)) ;
  temp_1.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("bit").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 605)), GGS_String ("U32").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 605)), GGS_String ("inBitIndex").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 605)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 605)) ;
  extensionSetter_enter (var_initializerMap_19614, temp_1, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 604)) ;
  }
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_2 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 610)) ;
  temp_2.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("predicateString").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 610)), GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 610)), GGS_String ("inPredicateString").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 610)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 610)) ;
  extensionSetter_enter (var_initializerMap_19614, temp_2, GGS_Bool (true), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 609)) ;
  }
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_19614, var_getterMap_10194, var_setterMap_19474, var_instanceMethodMap_19538, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 615)) ;
  }
  const GGS_BinarySetTypeDeclarationAST temp_3 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_20571 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), temp_3.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 636)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 637)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_19614, var_classFunctionMap_4173, var_getterMap_10194, var_setterMap_19474, var_instanceMethodMap_19538, var_classMethodMap_18992, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 649)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3946, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 655)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 657)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_20571.readProperty_typeName (), var_typeDefinition_20571, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 659)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BinarySetTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_BinarySetTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_22240 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 671)) ;
  GGS_LocatedString var_nameForUsefulness_22342 = function_typeNameForUsefulEntitiesGraph (function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 673)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_22342, var_nameForUsefulness_22342, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 674)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_22342  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 675)) ;
  UpEnumerator_InitializerMap enumerator_22632 (extensionGetter_definition (var_selfType_22240, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 677)).readProperty_initializerMap ()) ;
  while (enumerator_22632.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_22660 = function_initializerNameForUsefulEntitiesGraph (function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_22632.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 680)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 678)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_22660, var_initializerNameForUsefulness_22660, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 682)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_22660  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 683)) ;
    enumerator_22632.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 687)), var_selfType_22240, function_binary_5F_set_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_binarysetCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 690)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-binaryset.galgas4", 686)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function binarysetCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_binarysetCppDeclarationString (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n// GGS_BinarySet type\n//--------------------------------------------------------------------------------------------------\n\n#include \"BinaryDecisionDiagram.h\"\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_BinarySet final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: BinaryDecisionDiagram mBDD ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline BinaryDecisionDiagram bddValue (void) const { return mBDD ; }\n\n//--------------------------------- Default constructor\n  public: GGS_BinarySet (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_BinarySet (const BinaryDecisionDiagram & inValue) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function timer_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_timer_5F_type_5F_name (Compiler * /* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("Timer").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 25)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_timer_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_timer_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_timer_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_timer_5F_type_5F_name) {
    gOnceFunctionResult_timer_5F_type_5F_name = onceFunction_timer_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_timer_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_timer_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_timer_5F_type_5F_name (void) {
  gOnceFunctionResult_timer_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_timer_5F_type_5F_name (nullptr,
                                                                 releaseOnceFunctionResult_timer_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TimerTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_TimerTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_TimerTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_timer_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 39)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 34)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TimerTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_TimerTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                   GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                   GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                   GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                   GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                   GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                   GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2850 = function_timer_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_TimerTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2850, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 57)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func TimerTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_TimerTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_timer_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TimerTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TimerTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                             const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                             const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                             const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                             const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_3832 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3832, ioArgument_ioTypeMap, GGS_String ("start"), function_timer_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 77)) ;
  }
  GGS_TypeFeatures var_features_4087 = GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 85)) ;
  GGS_GetterMap var_getterMap_4217 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4217, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 87)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4217, ioArgument_ioTypeMap, GGS_String ("msFromStart"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 88)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4217, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 95)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4217, ioArgument_ioTypeMap, GGS_String ("isRunning"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 102)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_4807 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_4872 = GGS_SetterMap::init (HERE) ;
  {
  routine_enterModifierWithoutArgument_26__3F__3F_compilerArg (var_setterMap_4872, GGS_String ("stop"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 113)) ;
  }
  {
  routine_enterModifierWithoutArgument_26__3F__3F_compilerArg (var_setterMap_4872, GGS_String ("resume"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 118)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_5136 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_5212 = GGS_InitializerMap::init (HERE) ;
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_0 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 128)) ;
  extensionSetter_enter (var_initializerMap_5212, temp_0, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 127)) ;
  }
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_timer_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_5212, var_getterMap_4217, var_setterMap_4872, var_instanceMethodMap_5136, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 133)) ;
  }
  const GGS_TimerTypeDeclarationAST temp_1 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_5835 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_timer_5F_type_5F_name (inCompiler COMMA_HERE), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 154)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 155)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_5212, var_classFunctionMap_3832, var_getterMap_4217, var_setterMap_4872, var_instanceMethodMap_5136, var_classMethodMap_4807, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 167)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_4087, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 173)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 175)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_5835.readProperty_typeName (), var_typeDefinition_5835, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 177)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TimerTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TimerTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                            GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                            const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                            const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                            const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                            GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_7499 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_timer_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 189)) ;
  GGS_LocatedString var_nameForUsefulness_7596 = function_typeNameForUsefulEntitiesGraph (function_timer_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 191)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_7596, var_nameForUsefulness_7596, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 192)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_7596  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 193)) ;
  UpEnumerator_InitializerMap enumerator_7881 (extensionGetter_definition (var_selfType_7499, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 195)).readProperty_initializerMap ()) ;
  while (enumerator_7881.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_7909 = function_initializerNameForUsefulEntitiesGraph (function_timer_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_7881.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 198)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 196)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_7909, var_initializerNameForUsefulness_7909, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 200)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_7909  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 201)) ;
    enumerator_7881.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_timer_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 205)), var_selfType_7499, function_timer_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_timerCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 208)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-timer.galgas4", 204)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function timerCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_timerCppDeclarationString (Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   Timer type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_Timer final {\n//--------------------------------- Private properties\n  private: bool mIsValid ;\n  private: Timer mTimer ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: void drop (void) { mIsValid = false ; }\n\n//--------------------------------- Default constructor\n  public: GGS_Timer (void) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function string_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_string_5F_type_5F_name (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 23)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_string_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_string_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_string_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_string_5F_type_5F_name) {
    gOnceFunctionResult_string_5F_type_5F_name = onceFunction_string_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_string_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_string_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_string_5F_type_5F_name (void) {
  gOnceFunctionResult_string_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_string_5F_type_5F_name (nullptr,
                                                                  releaseOnceFunctionResult_string_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StringTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_StringTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_StringTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_string_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 37)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StringTypeDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_StringTypeDeclarationAST::method_addAssociatedElement (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  GGS_LocatedString joker_2353 ; // Joker input parameter
  extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_2353, GGS_String ("BigInt").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 47)), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 47)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StringTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_StringTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                    GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                    GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                    GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                    GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                    GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                    GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_3109 = function_string_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_StringTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3109, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 61)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func StringTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_StringTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_string_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StringTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_StringTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                              const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                              const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                              const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                              const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures var_features_4212 = GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 80)).operator_or (GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 80)) COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 80)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 81)) COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 80)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 81)) COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 81)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 82)) COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 81)) ;
  GGS_ClassFunctionMap var_classFunctionMap_4399 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("homeDirectory"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 85)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("newWithStdIn"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 92)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("separatorString"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 99)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("stringWithSymbolicLinkContents"), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 106)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("stringWithSourceFilePath"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 115)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("stringWithCurrentDirectory"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 122)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("stringWithContentsOfFile"), GGS_String ("String"), GGS_String ("inFilePath"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 129)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("stringWithCurrentDateTime"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 138)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("stringWithEnvironmentVariable"), GGS_String ("String"), GGS_String ("inVariableName"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 145)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("stringWithEnvironmentVariableOrEmpty"), GGS_String ("String"), GGS_String ("inVariableName"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 154)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("CppLineComment"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 163)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("CppSpaceComment"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 170)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("CppTitleComment"), GGS_String ("String"), GGS_String ("inString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 177)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("CppString"), GGS_String ("String"), GGS_String ("inString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 186)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("CppChar"), GGS_String ("Char"), GGS_String ("inChar"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 195)) ;
  }
  {
  routine_enterClassFunctionWith_32_Arguments_26__26__3F_name_3F_argLabel_31__3F_argTypeName_31__3F_argName_31__3F_argLabel_32__3F_argTypeName_32__3F_argName_32__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("componentsJoinedByString"), GGS_String::makeEmptyString (), GGS_String ("[String]"), GGS_String ("inComponents"), GGS_String::makeEmptyString (), GGS_String ("String"), GGS_String ("inSeparator"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 204)) ;
  }
  {
  routine_enterClassFunctionWith_32_Arguments_26__26__3F_name_3F_argLabel_31__3F_argTypeName_31__3F_argName_31__3F_argLabel_32__3F_argTypeName_32__3F_argName_32__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4399, ioArgument_ioTypeMap, GGS_String ("stringWithSequenceOfCharacters"), GGS_String::makeEmptyString (), GGS_String ("Char"), GGS_String ("inChar"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inCount"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 217)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_8337 = GGS_ClassMethodMap::init (HERE) ;
  {
  routine_enterClassMethodWithStringInputArgument_26__26__3F_classMethod_3F_argName_3F_compilerArg (var_classMethodMap_8337, ioArgument_ioTypeMap, GGS_String ("deleteFile"), GGS_String ("inFilePath"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 232)) ;
  }
  {
  routine_enterClassMethodWithStringInputArgument_26__26__3F_classMethod_3F_argName_3F_compilerArg (var_classMethodMap_8337, ioArgument_ioTypeMap, GGS_String ("deleteFileIfExists"), GGS_String ("inFilePath"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 239)) ;
  }
  {
  routine_enterClassMethodWithStringInputArgument_26__26__3F_classMethod_3F_argName_3F_compilerArg (var_classMethodMap_8337, ioArgument_ioTypeMap, GGS_String ("removeEmptyDirectory"), GGS_String ("inDirectoryPath"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 246)) ;
  }
  {
  routine_enterClassMethodWithStringInputArgument_26__26__3F_classMethod_3F_argName_3F_compilerArg (var_classMethodMap_8337, ioArgument_ioTypeMap, GGS_String ("removeDirectoryRecursively"), GGS_String ("inDirectoryPath"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 253)) ;
  }
  GGS_UnifiedTypeMapEntry var_stringType_9215 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("String"), var_stringType_9215, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 260)) ;
  }
  GGS_UnifiedTypeMapEntry var_boolType_9297 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("Bool"), var_boolType_9297, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 261)) ;
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_argList_9315 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 263)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 263)), GGS_String ("inStartPath"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 263)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 264)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 264)), GGS_String ("inFileName"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 264)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 265)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 265)), GGS_String ("inContents"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 265)) ;
  {
  var_classMethodMap_8337.setter_insertOrReplace (GGS_String ("generateFile").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 267)), var_argList_9315, GGS_Bool (true) COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 266)) ;
  }
  var_argList_9315 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("startPath").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 272)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 272)), GGS_String ("inStartPath"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 272)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("fileName").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 273)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 273)), GGS_String ("inFileName"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 273)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("lineComment").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 274)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 274)), GGS_String ("inLineCommentPrefix"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 274)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("header").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 275)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 275)), GGS_String ("inHeader"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 275)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("defaultUserZone1").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 276)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 276)), GGS_String ("inDefaultUserZone1"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 276)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("generatedZone2").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 277)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 277)), GGS_String ("inGeneratedZone2"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 277)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("defaultUserZone2").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 278)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 278)), GGS_String ("inDefaultUserZone2"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 278)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("generatedZone3").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 279)), var_stringType_9215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 279)), GGS_String ("inGeneratedZone3"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 279)) ;
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("makeExecutable").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 280)), var_boolType_9297, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 280)), GGS_String ("inMakeExecutable"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 280)) ;
  {
  var_classMethodMap_8337.setter_insertOrReplace (GGS_String ("generateFileWithPattern").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 282)), var_argList_9315, GGS_Bool (true) COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 281)) ;
  }
  GGS_GetterMap var_getterMap_10835 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_10835, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 287)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("lastCharacter"), GGS_String ("Char"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 288)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("removingFirst"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inCount"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 295)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("nowhere"), GGS_String ("LocatedString"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 305)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("here"), GGS_String ("LocatedString"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 312)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("doesEnvironmentVariableExist"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 319)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 326)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("utf8RepresentationWithUnicodeEscaping"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 333)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("assemblerRepresentation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 340)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("fileNameRepresentation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 347)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("nameRepresentation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 354)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("cStringRepresentation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 361)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("identifierRepresentation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 368)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("decodedStringFromRepresentation"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 375)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("HTMLRepresentation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 382)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("utf8RepresentationEscapingQuestionMark"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 389)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("utf8Representation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 396)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("utf8RepresentationWithoutDelimiters"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 403)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("utf8Length"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 410)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("utf32Representation"), GGS_String ("withZeroTerminator"), GGS_String ("Bool"), GGS_String ("inAppendZeroTerminator"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 417)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("trimmingSpaces"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 427)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("hasPrefix"), GGS_String::makeEmptyString (), GGS_String ("String"), GGS_String ("inPrefix"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 434)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("hasSuffix"), GGS_String::makeEmptyString (), GGS_String ("String"), GGS_String ("inSuffix"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 443)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("md5"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 452)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("sha256"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 459)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("decimalUnsignedNumber"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 466)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("isDecimalUnsignedNumber"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 473)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("decimalUnsigned64Number"), GGS_String ("U64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 480)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("isDecimalUnsigned64Number"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 487)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("decimalSignedNumber"), GGS_String ("S32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 494)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("isDecimalSignedNumber"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 501)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("decimalSigned64Number"), GGS_String ("S64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 508)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("isDecimalSigned64Number"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 515)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("decimalSignedBigInt"), GGS_String ("BigInt"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 522)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("bigint"), GGS_String ("BigInt\?"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 529)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("isDecimalSignedBigInt"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 536)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("isDoubleNumber"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 543)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("doubleNumber"), GGS_String ("F64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 550)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("capacity"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 557)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("isSymbolicLink"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 564)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("fileExists"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 571)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("directoryExists"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 578)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("pathExtension"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 585)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("nativePathWithUnixPath"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 592)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("unixPathWithNativePath"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 599)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("lastPathComponent"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 606)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("deletingPathExtension"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 613)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("capitalizingFirstCharacter"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 620)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("firstCharacterOrNul"), GGS_String ("Char"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 627)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("deletingLastPathComponent"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 634)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("standardizedPath"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 641)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("lowercased"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 648)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("uppercased"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 655)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("reversed"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 662)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("currentColumn"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 669)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("system"), GGS_String ("S32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 676)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("popen"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 683)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("utf8RepresentationEnclosedWithin"), GGS_String::makeEmptyString (), GGS_String ("Char"), GGS_String ("inCharacter"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 690)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("commandWithArguments"), GGS_String::makeEmptyString (), GGS_String ("[String]"), GGS_String ("inArguments"), GGS_String ("S32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 699)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("hiddenCommandWithArguments"), GGS_String::makeEmptyString (), GGS_String ("[String]"), GGS_String ("inArguments"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 708)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("characterAtIndex"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inIndex"), GGS_String ("Char"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 717)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("containsCharacter"), GGS_String::makeEmptyString (), GGS_String ("Char"), GGS_String ("inCharacter"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 726)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("containsCharacterInRange"), GGS_String::makeEmptyString (), GGS_String ("Char"), GGS_String ("inFirstCharacter"), GGS_String::makeEmptyString (), GGS_String ("Char"), GGS_String ("inLastCharacter"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 735)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("removingCharacterAtIndex"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inIndex"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 748)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("subStringFromIndex"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inIndex"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 757)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("rightSubString"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inLength"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 766)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("leftSubString"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inLength"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 775)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("subString"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inStart"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inLength"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 784)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("absolutePathFromPath"), GGS_String::makeEmptyString (), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 793)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("relativePathFromPath"), GGS_String::makeEmptyString (), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 802)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("componentsSeparatedByString"), GGS_String::makeEmptyString (), GGS_String ("String"), GGS_String ("inSeparator"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 810)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("leftPadding"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inPaddedStringLength"), GGS_String::makeEmptyString (), GGS_String ("Char"), GGS_String ("inPaddingChar"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 818)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("rightPadding"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inPaddedStringLength"), GGS_String::makeEmptyString (), GGS_String ("Char"), GGS_String ("inPaddingChar"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 827)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("leftAndRightPadding"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inPaddedStringLength"), GGS_String::makeEmptyString (), GGS_String ("Char"), GGS_String ("inPaddingChar"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 836)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("replacing"), GGS_String::makeEmptyString (), GGS_String ("String"), GGS_String ("inSearchedString"), GGS_String ("by"), GGS_String ("String"), GGS_String ("inReplacementString"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 845)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("regularFiles"), GGS_String::makeEmptyString (), GGS_String ("Bool"), GGS_String ("inRecursiveSearch"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 854)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("hiddenFiles"), GGS_String::makeEmptyString (), GGS_String ("Bool"), GGS_String ("inRecursiveSearch"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 864)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("directories"), GGS_String::makeEmptyString (), GGS_String ("Bool"), GGS_String ("inRecursiveSearch"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 873)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("directoriesWithExtensions"), GGS_String::makeEmptyString (), GGS_String ("Bool"), GGS_String ("inRecursiveSearch"), GGS_String::makeEmptyString (), GGS_String ("[String]"), GGS_String ("inExtensionList"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 882)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10835, ioArgument_ioTypeMap, GGS_String ("regularFilesWithExtensions"), GGS_String ("recursive"), GGS_String ("Bool"), GGS_String ("inRecursiveSearch"), GGS_String::makeEmptyString (), GGS_String ("[String]"), GGS_String ("inExtensionList"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 891)) ;
  }
  GGS_SetterMap var_setterMap_28375 = GGS_SetterMap::init (HERE) ;
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_28375, ioArgument_ioTypeMap, GGS_String ("U32"), GGS_String ("inCapacity"), GGS_String ("setCapacity"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 902)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_28375, ioArgument_ioTypeMap, GGS_String ("U32"), GGS_String ("inAmount"), GGS_String ("incIndentation"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 910)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_28375, ioArgument_ioTypeMap, GGS_String ("U32"), GGS_String ("inAmount"), GGS_String ("decIndentation"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 918)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_28375, ioArgument_ioTypeMap, GGS_String ("U32"), GGS_String ("inColumnIndex"), GGS_String ("appendSpacesUntilColumn"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 926)) ;
  }
  {
  routine_enterModifierWith_32_InputArguments_26__26__3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_TypeName_3F_arg_32_Name_3F_setterName_3F_compilerArg (var_setterMap_28375, ioArgument_ioTypeMap, GGS_String ("Char"), GGS_String ("inChar"), GGS_String ("U32"), GGS_String ("inIndex"), GGS_String ("setCharacterAtIndex"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 934)) ;
  }
  {
  routine_enterModifierWith_32_InputArguments_26__26__3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_TypeName_3F_arg_32_Name_3F_setterName_3F_compilerArg (var_setterMap_28375, ioArgument_ioTypeMap, GGS_String ("Char"), GGS_String ("inChar"), GGS_String ("U32"), GGS_String ("inIndex"), GGS_String ("insertCharacterAtIndex"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 944)) ;
  }
  {
  routine_enterModifierWithOutputAndInputArguments_26__26__3F_outputArgTypeName_3F_outputArgName_3F_inputArgTypeName_3F_inputArgName_3F_setterName_3F_compilerArg (var_setterMap_28375, ioArgument_ioTypeMap, GGS_String ("Char"), GGS_String ("outChar"), GGS_String ("U32"), GGS_String ("inIndex"), GGS_String ("removeCharacterAtIndex"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 954)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_30029 = GGS_InstanceMethodMap::init (HERE) ;
  {
  routine_enterInstanceMethodWithInputArgument_26__26__3F_inputArgTypeName_3F_inputArgName_3F_methodName_3F_ (var_instanceMethodMap_30029, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inFilePath"), GGS_String ("writeToFile"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 966)) ;
  }
  {
  routine_enterInstanceMethodWithInputArgument_26__26__3F_inputArgTypeName_3F_inputArgName_3F_methodName_3F_ (var_instanceMethodMap_30029, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inFilePath"), GGS_String ("writeToExecutableFile"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 974)) ;
  }
  {
  routine_enterInstanceMethodWithInputArgument_26__26__3F_inputArgTypeName_3F_inputArgName_3F_methodName_3F_ (var_instanceMethodMap_30029, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inFilePath"), GGS_String ("makeDirectoryAndWriteToFile"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 982)) ;
  }
  {
  routine_enterInstanceMethodWithInputArgument_26__26__3F_inputArgTypeName_3F_inputArgName_3F_methodName_3F_ (var_instanceMethodMap_30029, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inFilePath"), GGS_String ("makeDirectoryAndWriteToExecutableFile"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 990)) ;
  }
  {
  routine_enterInstanceMethodWithInputArgument_26__26__3F_inputArgTypeName_3F_inputArgName_3F_methodName_3F_ (var_instanceMethodMap_30029, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inFilePath"), GGS_String ("makeSymbolicLinkWithPath"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 998)) ;
  }
  {
  routine_enterInstanceMethodWithoutArgument_26__3F_methodName_3F_ (var_instanceMethodMap_30029, GGS_String ("makeDirectory"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1006)) ;
  }
  var_argList_9315 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_31464 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("String"), var_t_31464, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1013)) ;
  }
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1014)), var_t_31464, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1014)), GGS_String ("inFilePath"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1014)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("Bool"), var_t_31464, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1015)) ;
  }
  var_argList_9315.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1016)), var_t_31464, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1016)), GGS_String ("outFileModified"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1016)) ;
  {
  var_instanceMethodMap_30029.setter_insertKey (GGS_String ("writeToFileWhenDifferentContents").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1018)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1019)), var_argList_9315, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1021)), GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1023)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1017)) ;
  }
  {
  var_instanceMethodMap_30029.setter_insertKey (GGS_String ("writeToExecutableFileWhenDifferentContents").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1026)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1027)), var_argList_9315, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1029)), GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1031)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1025)) ;
  }
  GGS_InitializerMap var_initializerMap_32159 = GGS_InitializerMap::init (HERE) ;
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_0 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1038)) ;
  temp_0.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("repeating").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1037)), GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1037)), GGS_String ("inString").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1037)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1037)) ;
  temp_0.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("count").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1038)), GGS_String ("U32").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1038)), GGS_String ("inCount").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1038)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1038)) ;
  extensionSetter_enter (var_initializerMap_32159, temp_0, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1035)) ;
  }
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_string_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_32159, var_getterMap_10835, var_setterMap_28375, var_instanceMethodMap_30029, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1044)) ;
  }
  const GGS_StringTypeDeclarationAST temp_1 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_32947 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_string_5F_type_5F_name (inCompiler COMMA_HERE), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1065)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1066)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_32159, var_classFunctionMap_4399, var_getterMap_10835, var_setterMap_28375, var_instanceMethodMap_30029, var_classMethodMap_8337, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1078)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_4212, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1084)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1086)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_32947.readProperty_typeName (), var_typeDefinition_32947, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1088)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StringTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_StringTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                             const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                             const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                             GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_34612 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_string_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1100)) ;
  GGS_LocatedString var_nameForUsefulness_34710 = function_typeNameForUsefulEntitiesGraph (function_string_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1102)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_34710, var_nameForUsefulness_34710, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1103)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_34710  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1104)) ;
  UpEnumerator_InitializerMap enumerator_34996 (extensionGetter_definition (var_selfType_34612, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1106)).readProperty_initializerMap ()) ;
  while (enumerator_34996.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_35024 = function_initializerNameForUsefulEntitiesGraph (function_string_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_34996.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1109)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1107)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_35024, var_initializerNameForUsefulness_35024, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1111)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_35024  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1112)) ;
    enumerator_34996.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_string_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1116)), var_selfType_34612, function_string_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_stringCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1119)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-string.galgas4", 1115)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function stringCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_stringCppDeclarationString (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   String type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_String final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: String mString ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: void drop (void) ;\n  public: inline String stringValue (void) const { return mString ; }\n\n//--------------------------------- Default constructor\n  public: GGS_String (void) ;\n\n//--------------------------------- Constructor for making an empty string\n  public: static GGS_String makeEmptyString (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_String (const String & inValue) ;\n\n//--------------------------------- Methods for Template String\n  public: void appendCString (const char * inCString) ;\n  public: uint32_t currentColumn (void) const ;\n  public: void appendSpacesUntilColumn (const uint32_t inColumn) ;\n  public: void incIndentation (const int32_t inIndendation) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function u32_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_u_33__32__5F_type_5F_name (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("U32").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 25)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_u_33__32__5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_u_33__32__5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_u_33__32__5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_u_33__32__5F_type_5F_name) {
    gOnceFunctionResult_u_33__32__5F_type_5F_name = onceFunction_u_33__32__5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_u_33__32__5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_u_33__32__5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_u_33__32__5F_type_5F_name (void) {
  gOnceFunctionResult_u_33__32__5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_u_33__32__5F_type_5F_name (nullptr,
                                                                     releaseOnceFunctionResult_u_33__32__5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U32TypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_U_33__32_TypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_U_33__32_TypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 39)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 34)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U32TypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_U_33__32_TypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                       GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                       GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                       GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                       GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                       GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                       GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2842 = function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_U_33__32_TypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2842, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 57)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func U32TypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_U_33__32_TypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U32TypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_U_33__32_TypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                 const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                 const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                 const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                 const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_3820 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3820, ioArgument_ioTypeMap, GGS_String ("random"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 77)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3820, ioArgument_ioTypeMap, GGS_String ("max"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 84)) ;
  }
  {
  routine_enterClassFunctionWith_32_Arguments_26__26__3F_name_3F_argLabel_31__3F_argTypeName_31__3F_argName_31__3F_argLabel_32__3F_argTypeName_32__3F_argName_32__3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3820, ioArgument_ioTypeMap, GGS_String ("valueWithMask"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inLowerIndex"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inUpperIndex"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 91)) ;
  }
  GGS_TypeFeatures var_features_4558 = GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 105)).operator_or (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 105)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 105)).operator_or (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 105)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 105)).operator_or (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 105)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 105)).operator_or (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 106)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 105)).operator_or (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 106)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 106)).operator_or (GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 106)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 106)).operator_or (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 107)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 106)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 107)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 107)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 107)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 107)).operator_or (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 107)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 107)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 108)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 107)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 108)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 108)).operator_or (GGS_TypeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 109)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 108)).operator_or (GGS_TypeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 109)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 109)).operator_or (GGS_TypeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 109)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 109)).operator_or (GGS_TypeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 109)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 109)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 110)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 109)).operator_or (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 110)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 110)).operator_or (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 110)).operator_or (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 111)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 112)) COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 111)) ;
  GGS_GetterMap var_getterMap_5226 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_5226, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 114)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("f64"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 115)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("s32"), GGS_String ("S32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 122)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("s64"), GGS_String ("S64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 129)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("bigint"), GGS_String ("BigInt"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 136)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("u64"), GGS_String ("U64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 143)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("lsbIndex"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 150)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("significantBitCount"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 157)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("oneBitCount"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 164)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 171)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("hexString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 178)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("hexStringSeparatedBy"), GGS_String ("Char"), GGS_String ("inSeparator"), GGS_String ("U32"), GGS_String ("inGroupCount"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 185)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("xString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 196)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("isUnicodeValueAssigned"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 203)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("canAdd"), GGS_String ("U32"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 210)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("canSubstract"), GGS_String ("U32"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 217)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("canMultiply"), GGS_String ("U32"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 224)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5226, ioArgument_ioTypeMap, GGS_String ("canDivide"), GGS_String ("U32"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 231)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_8509 = GGS_ClassMethodMap::init (HERE) ;
  {
  routine_enterClassMethodWithInputArgument_26__26__3F_methodName_3F_argType_3F_argName_3F_compilerArgument (var_classMethodMap_8509, ioArgument_ioTypeMap, GGS_String ("setRandomSeed"), GGS_String ("U32"), GGS_String ("inSeed"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 240)) ;
  }
  GGS_SetterMap var_setterMap_8775 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_8839 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_8915 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_8915, var_getterMap_5226, var_setterMap_8775, var_instanceMethodMap_8839, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 255)) ;
  }
  const GGS_U_33__32_TypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_9436 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 276)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 277)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_8915, var_classFunctionMap_3820, var_getterMap_5226, var_setterMap_8775, var_instanceMethodMap_8839, var_classMethodMap_8509, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 289)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_4558, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 295)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 297)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_9436.readProperty_typeName (), var_typeDefinition_9436, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 299)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U32TypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_U_33__32_TypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_11098 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 311)) ;
  GGS_LocatedString var_nameForUsefulness_11193 = function_typeNameForUsefulEntitiesGraph (function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 313)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_11193, var_nameForUsefulness_11193, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 314)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_11193  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 315)) ;
  UpEnumerator_InitializerMap enumerator_11476 (extensionGetter_definition (var_selfType_11098, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 317)).readProperty_initializerMap ()) ;
  while (enumerator_11476.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_11504 = function_initializerNameForUsefulEntitiesGraph (function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_11476.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 320)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 318)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_11504, var_initializerNameForUsefulness_11504, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 322)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_11504  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 323)) ;
    enumerator_11476.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 327)), var_selfType_11098, function_u_33__32__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_u_33__32_CppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 330)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-u32.galgas4", 326)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function u32CppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_u_33__32_CppDeclarationString (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   U32 type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_U_33__32_ final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: uint32_t mU32 ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline uint32_t u32 (void) const { return mU32 ; }\n  public: inline void increment (void) { mU32 += 1 ; }\n\n//--------------------------------- Default constructor\n  public: GGS_U_33__32_ (void) ;\n\n//--------------------------------- Native constructors\n  public: GGS_U_33__32_ (const uint32_t inValue) ;\n  public: GGS_U_33__32_ (const bool inValid, const uint32_t inValue) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function filewrapper_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_filewrapper_5F_type_5F_name (Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("AnyFilewrapper").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 23)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_filewrapper_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_filewrapper_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_filewrapper_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_filewrapper_5F_type_5F_name) {
    gOnceFunctionResult_filewrapper_5F_type_5F_name = onceFunction_filewrapper_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_filewrapper_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_filewrapper_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_filewrapper_5F_type_5F_name (void) {
  gOnceFunctionResult_filewrapper_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_filewrapper_5F_type_5F_name (nullptr,
                                                                       releaseOnceFunctionResult_filewrapper_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FilewrapperTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_FilewrapperTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 37)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FilewrapperTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                         GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                         GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                         GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                         GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                         GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                         GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2844 = function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_FilewrapperTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2844, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 55)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func FilewrapperTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_FilewrapperTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FilewrapperTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                   const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                   const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                   const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                   const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures var_features_3957 = GGS_TypeFeatures::init (HERE) ;
  GGS_ClassFunctionMap var_classFunctionMap_4015 = GGS_ClassFunctionMap::init (HERE) ;
  GGS_GetterMap var_getterMap_4136 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4136, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 78)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("allTextFilePaths"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 79)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("allBinaryFilePaths"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 86)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("allDirectoryPaths"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 93)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("currentDirectory"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 100)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("allFilePathsWithExtension"), GGS_String ("String"), GGS_String ("inExtension"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 107)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("directoryExistsAtPath"), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("Bool"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 114)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("fileExistsAtPath"), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("Bool"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 121)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("textFileContentsAtPath"), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 128)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("binaryFileContentsAtPath"), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("Data"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 135)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("absolutePathForPath"), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 142)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("directoriesAtPath"), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("[String]"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 149)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("binaryFilesAtPath"), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("[String]"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 156)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4136, ioArgument_ioTypeMap, GGS_String ("textFilesAtPath"), GGS_String ("String"), GGS_String ("inPath"), GGS_String ("[String]"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 163)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_6865 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_6930 = GGS_SetterMap::init (HERE) ;
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_6930, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inDirectoryPath"), GGS_String ("setCurrentDirectory"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 174)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_7203 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_7279 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_7279, var_getterMap_4136, var_setterMap_6930, var_instanceMethodMap_7203, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 187)) ;
  }
  const GGS_FilewrapperTypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_7808 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 208)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 209)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_7279, var_classFunctionMap_4015, var_getterMap_4136, var_setterMap_6930, var_instanceMethodMap_7203, var_classMethodMap_6865, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 221)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3957, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 227)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 229)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_7808.readProperty_typeName (), var_typeDefinition_7808, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 231)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FilewrapperTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                  const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                  const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                  GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_9478 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 243)) ;
  GGS_LocatedString var_nameForUsefulness_9581 = function_typeNameForUsefulEntitiesGraph (function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 245)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_9581, var_nameForUsefulness_9581, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 246)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_9581  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 247)) ;
  UpEnumerator_InitializerMap enumerator_9872 (extensionGetter_definition (var_selfType_9478, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 249)).readProperty_initializerMap ()) ;
  while (enumerator_9872.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_9900 = function_initializerNameForUsefulEntitiesGraph (function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_9872.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 252)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 250)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_9900, var_initializerNameForUsefulness_9900, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 254)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_9900  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 255)) ;
    enumerator_9872.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 259)), var_selfType_9478, function_filewrapper_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_filewrapperCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 262)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-AnyFilewrapper.galgas4", 258)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function filewrapperCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_filewrapperCppDeclarationString (Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   AnyFilewrapper\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_AnyFilewrapper final {\n//--------------------------------- Private data members\n  private: const DirectoryWrapper * mRootDirectoryPtr ;\n  private: String mCurrentDirectory ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return nullptr != mRootDirectoryPtr ; }\n  public: inline void drop (void) { mRootDirectoryPtr = nullptr ; }\n\n//--------------------------------- Default constructor\n  public: GGS_AnyFilewrapper (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_AnyFilewrapper (const DirectoryWrapper & inRootDirectory) ;\n\n//--------------------------------- Handle copy\n  public: GGS_AnyFilewrapper (const GGS_AnyFilewrapper & inSource) ;\n  public: GGS_AnyFilewrapper & operator = (const GGS_AnyFilewrapper & inSource) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function big_int_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_big_5F_int_5F_type_5F_name (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("BigInt").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 23)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_big_5F_int_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_big_5F_int_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_big_5F_int_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_big_5F_int_5F_type_5F_name) {
    gOnceFunctionResult_big_5F_int_5F_type_5F_name = onceFunction_big_5F_int_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_big_5F_int_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_big_5F_int_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_big_5F_int_5F_type_5F_name (void) {
  gOnceFunctionResult_big_5F_int_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_big_5F_int_5F_type_5F_name (nullptr,
                                                                      releaseOnceFunctionResult_big_5F_int_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BigIntTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_BigIntTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_BigIntTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 37)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BigIntTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_BigIntTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                    GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                    GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                    GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                    GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                    GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                    GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2823 = function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_BigIntTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2823, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 55)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func BigIntTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_BigIntTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BigIntTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_BigIntTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                              const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                              const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                              const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                              const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures var_features_3928 = GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 74)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 75)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 75)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 75)).operator_or (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 75)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 75)).operator_or (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 75)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 75)).operator_or (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 76)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 75)).operator_or (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 76)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 76)).operator_or (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 77)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 76)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 77)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 77)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 77)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 77)).operator_or (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 77)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 77)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 78)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 77)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 78)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 78)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 79)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 78)).operator_or (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 79)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 79)).operator_or (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 80)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 79)).operator_or (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 80)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 80)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 81)) COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 80)) ;
  GGS_ClassFunctionMap var_classFunctionMap_4535 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4535, ioArgument_ioTypeMap, GGS_String ("zero"), GGS_String ("BigInt"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 84)) ;
  }
  GGS_GetterMap var_getterMap_4829 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4829, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 92)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("fitsInUInt"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 93)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("fitsInSInt"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 100)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("fitsInUInt64"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 107)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("fitsInSInt64"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 114)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 121)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("spacedString"), GGS_String ("U32"), GGS_String ("inSeparation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 128)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("hexString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 136)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("hexStringSeparatedBy"), GGS_String ("Char"), GGS_String ("inSeparator"), GGS_String ("U32"), GGS_String ("inGroupCount"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 143)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("xString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 154)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("bitCountForSignedRepresentation"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 161)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("bitCountForUnsignedRepresentation"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 168)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("u8"), GGS_String ("U8"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 175)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("u16"), GGS_String ("U16"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 182)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("u32"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 189)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("s32"), GGS_String ("S32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 196)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("u64"), GGS_String ("U64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 203)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("s64"), GGS_String ("S64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 210)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("abs"), GGS_String ("BigInt"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 217)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("bitAtIndex"), GGS_String ("U32"), GGS_String ("inBitIndex"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 224)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("isZero"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 232)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("sign"), GGS_String ("S32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 239)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("extract8ForUnsignedRepresentation"), GGS_String ("[U32]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 246)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("extract8ForSignedRepresentation"), GGS_String ("[U32]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 253)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("extract32ForUnsignedRepresentation"), GGS_String ("[U32]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 260)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("extract32ForSignedRepresentation"), GGS_String ("[U32]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 267)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("extract64ForUnsignedRepresentation"), GGS_String ("[U64]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 274)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4829, ioArgument_ioTypeMap, GGS_String ("extract64ForSignedRepresentation"), GGS_String ("[U64]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 281)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_10078 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_10143 = GGS_SetterMap::init (HERE) ;
  {
  routine_enterModifierWith_32_InputArguments_26__26__3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_TypeName_3F_arg_32_Name_3F_setterName_3F_compilerArg (var_setterMap_10143, ioArgument_ioTypeMap, GGS_String ("Bool"), GGS_String ("inBit"), GGS_String ("U32"), GGS_String ("inIndex"), GGS_String ("setBitAtIndex"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 292)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_10143, ioArgument_ioTypeMap, GGS_String ("U32"), GGS_String ("inIndex"), GGS_String ("complementBitAtIndex"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 302)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_10657 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_bigIntType_10753 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("BigInt"), var_bigIntType_10753, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 312)) ;
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_argList_10773 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_10773.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 314)), var_bigIntType_10753, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 314)), GGS_String ("inDivisor"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 314)) ;
  var_argList_10773.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("quotient").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 315)), var_bigIntType_10753, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 315)), GGS_String ("outQuotient"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 315)) ;
  var_argList_10773.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("remainder").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 316)), var_bigIntType_10753, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 316)), GGS_String ("outRemainder"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 316)) ;
  {
  var_instanceMethodMap_10657.setter_insertKey (GGS_String ("divideBy").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 318)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 319)), var_argList_10773, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 321)), GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 323)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 317)) ;
  }
  GGS_InitializerMap var_initializerMap_11238 = GGS_InitializerMap::init (HERE) ;
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_0 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 327)) ;
  extensionSetter_enter (var_initializerMap_11238, temp_0, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 327)) ;
  }
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_1 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 329)) ;
  temp_1.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("bit").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 329)), GGS_String ("U32").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 329)), GGS_String ("inBitIndex").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 329)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 329)) ;
  extensionSetter_enter (var_initializerMap_11238, temp_1, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 328)) ;
  }
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_2 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 334)) ;
  temp_2.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("predicateString").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 334)), GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 334)), GGS_String ("inPredicateString").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 334)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 334)) ;
  extensionSetter_enter (var_initializerMap_11238, temp_2, GGS_Bool (true), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 333)) ;
  }
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_11238, var_getterMap_4829, var_setterMap_10143, var_instanceMethodMap_10657, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 339)) ;
  }
  const GGS_BigIntTypeDeclarationAST temp_3 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_12192 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE), temp_3.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 360)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 361)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_11238, var_classFunctionMap_4535, var_getterMap_4829, var_setterMap_10143, var_instanceMethodMap_10657, var_classMethodMap_10078, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 373)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3928, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 379)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 381)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_12192.readProperty_typeName (), var_typeDefinition_12192, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 383)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BigIntTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_BigIntTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                             const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                             const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                             GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_13858 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 395)) ;
  GGS_LocatedString var_nameForUsefulness_13957 = function_typeNameForUsefulEntitiesGraph (function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 397)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_13957, var_nameForUsefulness_13957, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 398)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_13957  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 399)) ;
  UpEnumerator_InitializerMap enumerator_14244 (extensionGetter_definition (var_selfType_13858, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 401)).readProperty_initializerMap ()) ;
  while (enumerator_14244.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_14272 = function_initializerNameForUsefulEntitiesGraph (function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_14244.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 404)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 402)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_14272, var_initializerNameForUsefulness_14272, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 406)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_14272  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 407)) ;
    enumerator_14244.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 411)), var_selfType_13858, function_big_5F_int_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_bigintCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 414)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-bigint.galgas4", 410)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function bigintCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_bigintCppDeclarationString (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   BigInt type\n//--------------------------------------------------------------------------------------------------\n \nclass GGS_BigInt final {\n//--------------------------------- Private properties\n  private: bool mIsValid ;\n  private: BigSigned mValue ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline BigSigned bigintValue (void) const { return mValue ; }\n  public: void drop (void) ;\n\n//--------------------------------- Default constructor\n  public: GGS_BigInt (void) ;\n\n//--------------------------------- Constructors\n  public: GGS_BigInt (const BigSigned & inValue) ;\n  public: static GGS_BigInt bigintFromU64 (const uint64_t inValue) ;\n  public: static GGS_BigInt bigintFromS64 (const int64_t inValue) ;\n  public: static GGS_BigInt bigintS64Min (void) ;\n  public: GGS_BigInt (const char * inDecimalString, Compiler * inCompiler COMMA_LOCATION_ARGS) ;\n\n//--------------------------------- Destructor\n  public: ~ GGS_BigInt (void) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function location_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_location_5F_type_5F_name (Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("Location").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 23)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_location_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_location_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_location_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_location_5F_type_5F_name) {
    gOnceFunctionResult_location_5F_type_5F_name = onceFunction_location_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_location_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_location_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_location_5F_type_5F_name (void) {
  gOnceFunctionResult_location_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_location_5F_type_5F_name (nullptr,
                                                                    releaseOnceFunctionResult_location_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc LocationTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_LocationTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_LocationTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_location_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 37)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc LocationTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_LocationTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                      GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                      GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                      GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                      GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                      GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                      GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2829 = function_location_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_LocationTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2829, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 55)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func LocationTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LocationTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_location_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc LocationTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LocationTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_3942 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3942, ioArgument_ioTypeMap, GGS_String ("nowhere"), GGS_String ("Location"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 75)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3942, ioArgument_ioTypeMap, GGS_String ("here"), GGS_String ("Location"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 82)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3942, ioArgument_ioTypeMap, GGS_String ("next"), GGS_String ("Location"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 89)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3942, ioArgument_ioTypeMap, GGS_String ("separator"), GGS_String ("Location"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 96)) ;
  }
  GGS_TypeFeatures var_features_4708 = GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 104)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 105)) COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 104)) ;
  GGS_GetterMap var_getterMap_4857 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4857, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 107)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("startLocationString"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 108)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("endLocationString"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 115)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("startLocationIndex"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 122)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("endLocationIndex"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 129)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("file"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 136)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("startLine"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 143)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("endLine"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 150)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("startColumn"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 157)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("endColumn"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 164)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("isNowhere"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 171)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("unioning"), GGS_String::makeEmptyString (), GGS_String ("Location"), GGS_String ("inOtherLocation"), GGS_String ("Location"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 178)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("advancing"), GGS_String ("by"), GGS_String ("U32"), GGS_String ("inAmount"), GGS_String ("Location"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 186)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4857, ioArgument_ioTypeMap, GGS_String ("setting"), GGS_String ("length"), GGS_String ("U32"), GGS_String ("inLength"), GGS_String ("Location"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 194)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_7449 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_7514 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_7578 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_7654 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_location_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_7654, var_getterMap_4857, var_setterMap_7514, var_instanceMethodMap_7578, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 211)) ;
  }
  const GGS_LocationTypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_8180 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_location_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 232)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 233)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_7654, var_classFunctionMap_3942, var_getterMap_4857, var_setterMap_7514, var_instanceMethodMap_7578, var_classMethodMap_7449, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 245)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_4708, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 251)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-location.galgas4", 253)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8180.readProperty_typeName (), var_typeDefinition_8180, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 255)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc LocationTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_LocationTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                               GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                               const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                               const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                               const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                               GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_9847 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_location_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 267)) ;
  GGS_LocatedString var_nameForUsefulness_9947 = function_typeNameForUsefulEntitiesGraph (function_location_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 269)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_9947, var_nameForUsefulness_9947, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 270)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_9947  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 271)) ;
  UpEnumerator_InitializerMap enumerator_10235 (extensionGetter_definition (var_selfType_9847, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 273)).readProperty_initializerMap ()) ;
  while (enumerator_10235.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_10263 = function_initializerNameForUsefulEntitiesGraph (function_location_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_10235.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 274)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_10263, var_initializerNameForUsefulness_10263, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 278)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_10263  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 279)) ;
    enumerator_10235.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_location_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 283)), var_selfType_9847, function_location_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_locationCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 286)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-location.galgas4", 282)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function locationCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_locationCppDeclarationString (Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   Location type\n//--------------------------------------------------------------------------------------------------\n\n#include \"LocationInSource.h\"\n#include \"SourceTextInString.h\"\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_Location {\n//--------------------------------- Private properties\n  private: class InternalLocation * mInternalLocation ;\n\n//--------------------------------- Accessors\n  public: bool isValid (void) const ;\n  public: bool isValidAndNotNowhere (void) const ;\n  public: void drop (void) ;\n  public: LocationInSource startLocation (void) const ;\n  public: LocationInSource endLocation (void) const ;\n  public: SourceTextInString sourceText (void) const ;\n\n//--------------------------------- Default constructor\n  public: GGS_Location (void) ;\n\n//--------------------------------- Handle copy\n  public: GGS_Location (const GGS_Location & inSource) ;\n  public: GGS_Location & operator = (const GGS_Location & inSource) ;\n\n//--------------------------------- Destructor\n  public: virtual ~ GGS_Location (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_Location (const LocationInSource & inStartLocationInSource,\n                        const LocationInSource & inEndLocationInSource,\n                        const SourceTextInString & inSourceText) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func BuildOptionValueDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_BuildOptionValueDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_BuildOptionValueDeclarationAST temp_0 = this ;
  result = GGS_String ("build option ").add_operation (temp_0.readProperty_buildOptionValueName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 29)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionValueDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionValueDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                          GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                          GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                          GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                          GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                          GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                          GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BuildOptionValueDeclarationAST temp_0 = this ;
  GGS_LocatedString var_key_2400 = temp_0.readProperty_buildOptionValueName () ;
  {
  const GGS_BuildOptionValueDeclarationAST temp_1 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2400, temp_1, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 43)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionValueDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionValueDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                    const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                    const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                    const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                    const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_3185 = GGS_ClassFunctionMap::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_boolType_3275 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, GGS_String ("Bool").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 58)), var_boolType_3275, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 58)) ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_3341 (ioArgument_ioSemanticContext.readProperty_projectSettings ().readProperty_boolBuildOptionArray ()) ;
  while (enumerator_3341.hasCurrentObject ()) {
    {
    GGS__5B_FunctionSignatureElement_5D_ temp_0 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 62)) ;
    var_classFunctionMap_3185.setter_insertKey (enumerator_3341.current (HERE).readProperty_mIdentifier (), temp_0, GGS_Bool (false), var_boolType_3275, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 60)) ;
    }
    enumerator_3341.gotoNextObject () ;
  }
  GGS_UnifiedTypeMapEntry var_stringType_3602 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 67)), var_stringType_3602, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 67)) ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_3672 (ioArgument_ioSemanticContext.readProperty_projectSettings ().readProperty_stringBuildOptionArray ()) ;
  while (enumerator_3672.hasCurrentObject ()) {
    {
    GGS__5B_FunctionSignatureElement_5D_ temp_1 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 71)) ;
    var_classFunctionMap_3185.setter_insertKey (enumerator_3672.current (HERE).readProperty_mIdentifier (), temp_1, GGS_Bool (false), var_stringType_3602, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 69)) ;
    }
    enumerator_3672.gotoNextObject () ;
  }
  GGS_UnifiedTypeMapEntry var_u_33__32_Type_3936 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, GGS_String ("U32").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 76)), var_u_33__32_Type_3936, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 76)) ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_4000 (ioArgument_ioSemanticContext.readProperty_projectSettings ().readProperty_u_33__32_BuildOptionArray ()) ;
  while (enumerator_4000.hasCurrentObject ()) {
    {
    GGS__5B_FunctionSignatureElement_5D_ temp_2 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 80)) ;
    var_classFunctionMap_3185.setter_insertKey (enumerator_4000.current (HERE).readProperty_mIdentifier (), temp_2, GGS_Bool (false), var_u_33__32_Type_3936, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 78)) ;
    }
    enumerator_4000.gotoNextObject () ;
  }
  GGS_SetterMap var_setterMap_4224 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_4260 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_GetterMap var_getterMap_4312 = GGS_GetterMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_4348 = GGS_InitializerMap::init (HERE) ;
  GGS_TypeFeatures var_features_4394 = GGS_TypeFeatures::init (HERE) ;
  const GGS_BuildOptionValueDeclarationAST temp_3 = this ;
  const GGS_BuildOptionValueDeclarationAST temp_4 = this ;
  const GGS_BuildOptionValueDeclarationAST temp_5 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_4460 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_3.readProperty_buildOptionValueName (), temp_4.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 97)), GGS_TypeKindEnum::class_func_nameSpaceType (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 98)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_4348, var_classFunctionMap_3185, var_getterMap_4312, var_setterMap_4224, var_instanceMethodMap_4260, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 110)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_4394, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 116)), GGS_String ("build-option-").add_operation (temp_5.readProperty_buildOptionValueName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 117)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 118)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_4460.readProperty_typeName (), var_typeDefinition_4460, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 120)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionValueDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionValueDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                   const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                   const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                   const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                   GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BuildOptionValueDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_6211 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_buildOptionValueName (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 133)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_6211, var_nameForUsefulness_6211, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 134)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_BuildOptionValueDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_6211  COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 136)) ;
    }
  }
  const GGS_BuildOptionValueDeclarationAST temp_3 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_6473 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_3.readProperty_buildOptionValueName (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 139)) ;
  const GGS_BuildOptionValueDeclarationAST temp_4 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_BuildOptionTypeForGeneration::init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (GGS_String ("build option ").add_operation (temp_4.readProperty_buildOptionValueName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 141)), var_selfType_6473, constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_boolBuildOptionArray (), constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_u_33__32_BuildOptionArray (), constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_stringBuildOptionArray (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 140)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                      GGS_String & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BuildOptionTypeForGeneration temp_0 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_7819 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 166)) ;
  const GGS_BuildOptionTypeForGeneration temp_1 = this ;
  const GGS_BuildOptionTypeForGeneration temp_2 = this ;
  const GGS_BuildOptionTypeForGeneration temp_3 = this ;
  outArgument_outHeader = function_optionTypeHeader_31_ (var_selfTypeDefinition_7819.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_7819.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 169)), temp_1.readProperty_boolBuildOptionArray (), temp_2.readProperty_u_33__32_BuildOptionArray (), temp_3.readProperty_stringBuildOptionArray (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 167)) ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForPackage (var_selfTypeDefinition_7819.readProperty_classFunctionMap (), var_selfTypeDefinition_7819.readProperty_classMethodMap (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 174)), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 174)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_String & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BuildOptionTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 185)) ;
  const GGS_BuildOptionTypeForGeneration temp_1 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_8664 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 186)) ;
  const GGS_BuildOptionTypeForGeneration temp_2 = this ;
  const GGS_BuildOptionTypeForGeneration temp_3 = this ;
  const GGS_BuildOptionTypeForGeneration temp_4 = this ;
  outArgument_outImplementation = function_optionTypeSpecificImplementation (var_selfTypeDefinition_8664.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 188)), temp_2.readProperty_boolBuildOptionArray (), temp_3.readProperty_u_33__32_BuildOptionArray (), temp_4.readProperty_stringBuildOptionArray (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 187)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionTypeForGeneration.appendSpecificFiles
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionTypeForGeneration::method_appendSpecificFiles (const GGS_String constinArgument_inProductDirectory,
                                                                    GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                                    GGS__5B_String_5D_ & ioArgument_ioSwiftAppProductFileList,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 201)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("build-options-swiftui.swift")  COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 203)) ;
      ioArgument_ioSwiftAppProductFileList.plusPlusAssignOperation (GGS_String ("build-options-swiftui.swift")  COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 204)) ;
      {
      const GGS_BuildOptionTypeForGeneration temp_1 = this ;
      const GGS_BuildOptionTypeForGeneration temp_2 = this ;
      const GGS_BuildOptionTypeForGeneration temp_3 = this ;
      GGS_String::class_method_generateFileWithPattern (constinArgument_inProductDirectory, GGS_String ("build-options-swiftui.swift"), GGS_String ("//"), GGS_String::makeEmptyString (), GGS_String ("\n\n"), function_optionImplementationSwiftUI (temp_1.readProperty_boolBuildOptionArray (), temp_2.readProperty_u_33__32_BuildOptionArray (), temp_3.readProperty_stringBuildOptionArray (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 211)), GGS_String ("\n\n"), GGS_String ("\n\n"), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 205)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Function optionTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_optionTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                          const GGS_String & constinArgument_type_5F_identifier,
                                          const GGS__5B_ProjectBuildOption_5D_ & constinArgument_bool_5F_option_5F_array,
                                          const GGS__5B_ProjectBuildOption_5D_ & constinArgument_uint_5F_option_5F_array,
                                          const GGS__5B_ProjectBuildOption_5D_ & constinArgument_string_5F_option_5F_array,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//                               Bool options\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_10899 (constinArgument_bool_5F_option_5F_array) ;
  while (enumerator_10899.hasCurrentObject ()) {
  str0.appendCString ("extern BoolCommandLineOption gBuildOption_") ;
  str0.plusAssignOperation (enumerator_10899.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 240)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n") ;
    enumerator_10899.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//                               UInt options\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_11313 (constinArgument_uint_5F_option_5F_array) ;
  while (enumerator_11313.hasCurrentObject ()) {
  str0.appendCString ("extern UIntCommandLineOption gBuildOption_") ;
  str0.plusAssignOperation (enumerator_11313.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 247)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n") ;
    enumerator_11313.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//                              String options\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_11728 (constinArgument_string_5F_option_5F_array) ;
  while (enumerator_11728.hasCurrentObject ()) {
  str0.appendCString ("extern StringCommandLineOption gBuildOption_") ;
  str0.plusAssignOperation (enumerator_11728.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 254)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n") ;
    enumerator_11728.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//   Package ") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("  {\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function optionTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_optionTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_identifier,
                                                      const GGS__5B_ProjectBuildOption_5D_ & constinArgument_bool_5F_option_5F_array,
                                                      const GGS__5B_ProjectBuildOption_5D_ & constinArgument_uint_5F_option_5F_array,
                                                      const GGS__5B_ProjectBuildOption_5D_ & constinArgument_string_5F_option_5F_array,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//                               Bool options\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_12784 (constinArgument_bool_5F_option_5F_array) ;
  while (enumerator_12784.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nBoolCommandLineOption gBuildOption_") ;
  str0.plusAssignOperation (enumerator_12784.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 277)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (\n  \"build\",\n  ") ;
  str0.plusAssignOperation (enumerator_12784.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 279)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_12784.current (HERE).readProperty_mInvocationChar ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 280)).getter_string (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 280)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_12784.current (HERE).readProperty_mInvocationString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 281)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_12784.current (HERE).readProperty_mExplanationString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 282)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n) ;\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Bool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_12784.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 287)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_Bool (gBuildOption_") ;
  str0.plusAssignOperation (enumerator_12784.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 288)), inCompiler COMMA_HERE) ;
  str0.appendCString (".readProperty_value ()) ;\n}\n\n") ;
    enumerator_12784.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//                               U32 options\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_13859 (constinArgument_uint_5F_option_5F_array) ;
  while (enumerator_13859.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nUIntCommandLineOption gBuildOption_") ;
  str0.plusAssignOperation (enumerator_13859.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 297)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (\n  \"build\",\n  ") ;
  str0.plusAssignOperation (enumerator_13859.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 299)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_13859.current (HERE).readProperty_mInvocationChar ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 300)).getter_string (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 300)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_13859.current (HERE).readProperty_mInvocationString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 301)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_13859.current (HERE).readProperty_mExplanationString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 302)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  0\n) ;\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_U_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_13859.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 308)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_U_33__32_ (gBuildOption_") ;
  str0.plusAssignOperation (enumerator_13859.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 309)), inCompiler COMMA_HERE) ;
  str0.appendCString (".readProperty_value ()) ;\n}\n\n") ;
    enumerator_13859.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//                              String options\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_14951 (constinArgument_string_5F_option_5F_array) ;
  while (enumerator_14951.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nStringCommandLineOption gBuildOption_") ;
  str0.plusAssignOperation (enumerator_14951.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 318)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (\n  \"build\",\n  ") ;
  str0.plusAssignOperation (enumerator_14951.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 320)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_14951.current (HERE).readProperty_mInvocationChar ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 321)).getter_string (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 321)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_14951.current (HERE).readProperty_mInvocationString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 322)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_14951.current (HERE).readProperty_mExplanationString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 323)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n  \"\"\n) ;\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_14951.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 329)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_String (gBuildOption_") ;
  str0.plusAssignOperation (enumerator_14951.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 330)), inCompiler COMMA_HERE) ;
  str0.appendCString (".readProperty_value ()) ;\n}\n") ;
    enumerator_14951.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function optionImplementationSwiftUI
//--------------------------------------------------------------------------------------------------

GGS_String function_optionImplementationSwiftUI (const GGS__5B_ProjectBuildOption_5D_ & constinArgument_bool_5F_option_5F_array,
                                                 const GGS__5B_ProjectBuildOption_5D_ & constinArgument_uint_5F_option_5F_array,
                                                 const GGS__5B_ProjectBuildOption_5D_ & constinArgument_string_5F_option_5F_array,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n\nimport SwiftUI\n\n//--------------------------------------------------------------------------------------------------\n\nfileprivate let SELECTED_COMPILER_TOOL_INDEX_PREFKEY = \"selected.compiler.tool.index\"\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_16584 (constinArgument_bool_5F_option_5F_array) ;
  while (enumerator_16584.hasCurrentObject ()) {
  str0.appendCString ("fileprivate let ") ;
  str0.plusAssignOperation (enumerator_16584.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_PREFKEY = ") ;
  str0.plusAssignOperation (GGS_String ("build-option:").add_operation (enumerator_16584.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 351)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 351)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_16584.gotoNextObject () ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_16796 (constinArgument_uint_5F_option_5F_array) ;
  while (enumerator_16796.hasCurrentObject ()) {
  str0.appendCString ("fileprivate let ") ;
  str0.plusAssignOperation (enumerator_16796.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_PREFKEY = ") ;
  str0.plusAssignOperation (GGS_String ("build-option:").add_operation (enumerator_16796.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 354)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 354)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_16796.gotoNextObject () ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_17008 (constinArgument_string_5F_option_5F_array) ;
  while (enumerator_17008.hasCurrentObject ()) {
  str0.appendCString ("fileprivate let ") ;
  str0.plusAssignOperation (enumerator_17008.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_PREFKEY = ") ;
  str0.plusAssignOperation (GGS_String ("build-option:").add_operation (enumerator_17008.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 357)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 357)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_17008.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//   Options View\n//--------------------------------------------------------------------------------------------------\n\nstruct OptionView : View {\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  private let mCompilerTools : [CompilerTool] = compilerTools ()\n  @AppStorage(SELECTED_COMPILER_TOOL_INDEX_PREFKEY) private var mSelectedCompilerIndex = 0\n  @State private var mCommandLine = compilerCommandExplained ()\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  // Bool options\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_18019 (constinArgument_bool_5F_option_5F_array) ;
  while (enumerator_18019.hasCurrentObject ()) {
  str0.appendCString ("  @AppStorage(") ;
  str0.plusAssignOperation (enumerator_18019.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_PREFKEY) private var ") ;
  str0.plusAssignOperation (enumerator_18019.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Bool = false\n") ;
    enumerator_18019.gotoNextObject () ;
  }
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  // UInt options (ATTENTION UINT ---> Int)\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_18447 (constinArgument_uint_5F_option_5F_array) ;
  while (enumerator_18447.hasCurrentObject ()) {
  str0.appendCString ("  @AppStorage(") ;
  str0.plusAssignOperation (enumerator_18447.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_PREFKEY) private var ") ;
  str0.plusAssignOperation (enumerator_18447.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Int = 0\n") ;
    enumerator_18447.gotoNextObject () ;
  }
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  // String options\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_18846 (constinArgument_string_5F_option_5F_array) ;
  while (enumerator_18846.hasCurrentObject ()) {
  str0.appendCString ("  @AppStorage(") ;
  str0.plusAssignOperation (enumerator_18846.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_PREFKEY) private var ") ;
  str0.plusAssignOperation (enumerator_18846.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : String = \"\"\n") ;
    enumerator_18846.gotoNextObject () ;
  }
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  // Body\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  @ViewBuilder var body : some View {\n    VStack {\n      HStack {\n        Picker(\"Compiler\", selection: self.$mSelectedCompilerIndex) {\n          ForEach (self.mCompilerTools, id: \\.id) { tool in\n            Text (tool.url.lastPathComponent).tag (tool.id)\n          }\n        }.pickerStyle (.automatic)\n        Spacer ()\n      }\n      ScrollView {\n        VStack (alignment: .leading) {\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_19629 (constinArgument_bool_5F_option_5F_array) ;
  while (enumerator_19629.hasCurrentObject ()) {
  str0.appendCString ("          Toggle (") ;
  str0.plusAssignOperation (enumerator_19629.current (HERE).readProperty_mExplanationString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 409)), inCompiler COMMA_HERE) ;
  str0.appendCString (", isOn: self.$") ;
  str0.plusAssignOperation (enumerator_19629.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n") ;
    enumerator_19629.gotoNextObject () ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_19834 (constinArgument_uint_5F_option_5F_array) ;
  while (enumerator_19834.hasCurrentObject ()) {
  str0.appendCString ("          HStack { Text (") ;
  str0.plusAssignOperation (enumerator_19834.current (HERE).readProperty_mExplanationString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 412)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ; TextField (\"\", value: self.$") ;
  str0.plusAssignOperation (enumerator_19834.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (", format: .number.precision (.fractionLength (0))) }\n") ;
    enumerator_19834.gotoNextObject () ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_20115 (constinArgument_string_5F_option_5F_array) ;
  while (enumerator_20115.hasCurrentObject ()) {
  str0.appendCString ("          HStack { Text (") ;
  str0.plusAssignOperation (enumerator_20115.current (HERE).readProperty_mExplanationString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 415)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ; TextField (\"\", text: self.$") ;
  str0.plusAssignOperation (enumerator_20115.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (") }\n") ;
    enumerator_20115.gotoNextObject () ;
  }
  str0.appendCString ("        }.padding ()\n      }.background (.white)\n      HStack { Text (\"Build Command\") ; Spacer () }\n      TextEditor (text: .constant (self.mCommandLine))\n      .font (.system (size: 12).monospaced())\n      .frame (height: 64)\n    }.padding ()\n    .onReceive (NotificationCenter.default.publisher (for: UserDefaults.didChangeNotification)) { _ in\n      self.mCommandLine = compilerCommandExplained ()\n    }\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n}\n\n//--------------------------------------------------------------------------------------------------\n\nprivate func compilerCommandExplained () -> String {\n  let command : CommandLineToolInvocation = commandLineToolInvocation ()\n  var result = command.tool.lastPathComponent\n  for arg in command.arguments {\n    result += \" \" + arg\n  }\n  return result\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstruct CommandLineToolInvocation {\n  let tool : URL\n  let arguments : [String]\n}\n\n//--------------------------------------------------------------------------------------------------\n\nfunc commandLineToolInvocation () -> CommandLineToolInvocation {\n  let ud = UserDefaults.standard\n  let compilerTools : [CompilerTool] = compilerTools ()\n  let selectedCompilerIndex : Int = ud.integer (forKey: SELECTED_COMPILER_TOOL_INDEX_PREFKEY)\n  let tool = compilerTools [selectedCompilerIndex].url\n  var arguments = [String] ()\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_21843 (constinArgument_bool_5F_option_5F_array) ;
  while (enumerator_21843.hasCurrentObject ()) {
  str0.appendCString ("  if ud.bool (forKey: ") ;
  str0.plusAssignOperation (enumerator_21843.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_PREFKEY) {\n") ;
  str0.appendCString ("    arguments.append (") ;
  str0.plusAssignOperation (GGS_String ("--").add_operation (enumerator_21843.current (HERE).readProperty_mInvocationString ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 461)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 461)), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n") ;
  str0.appendCString ("  }\n") ;
    enumerator_21843.gotoNextObject () ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_22106 (constinArgument_uint_5F_option_5F_array) ;
  while (enumerator_22106.hasCurrentObject ()) {
  str0.appendCString ("  do{\n") ;
  str0.appendCString ("    let v : Int = ud.integer (forKey: ") ;
  str0.plusAssignOperation (enumerator_22106.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_PREFKEY)\n") ;
  str0.appendCString ("    if v != 0 {\n") ;
  str0.appendCString ("      arguments.append (") ;
  str0.plusAssignOperation (GGS_String ("--").add_operation (enumerator_22106.current (HERE).readProperty_mInvocationString ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 468)).add_operation (GGS_String ("="), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 468)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 468)), inCompiler COMMA_HERE) ;
  str0.appendCString (" + String (v))\n") ;
  str0.appendCString ("    }\n") ;
  str0.appendCString ("  }\n") ;
    enumerator_22106.gotoNextObject () ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_22455 (constinArgument_string_5F_option_5F_array) ;
  while (enumerator_22455.hasCurrentObject ()) {
  str0.appendCString ("  do{\n") ;
  str0.appendCString ("    let v : String = ud.string (forKey: ") ;
  str0.plusAssignOperation (enumerator_22455.current (HERE).readProperty_mIdentifier ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_PREFKEY) ?? \"\"\n") ;
  str0.appendCString ("    if v != \"\" {\n") ;
  str0.appendCString ("      arguments.append (") ;
  str0.plusAssignOperation (GGS_String ("--").add_operation (enumerator_22455.current (HERE).readProperty_mInvocationString ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 476)).add_operation (GGS_String ("="), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 476)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-predefined-type-build-option-value.galgas4", 476)), inCompiler COMMA_HERE) ;
  str0.appendCString (" + v)\n") ;
  str0.appendCString ("    }\n") ;
  str0.appendCString ("  }\n") ;
    enumerator_22455.gotoNextObject () ;
  }
  str0.appendCString ("  return CommandLineToolInvocation (tool: tool, arguments: arguments)\n}\n\n//--------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function u16_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_u_31__36__5F_type_5F_name (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("U16").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 7)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_u_31__36__5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_u_31__36__5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_u_31__36__5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_u_31__36__5F_type_5F_name) {
    gOnceFunctionResult_u_31__36__5F_type_5F_name = onceFunction_u_31__36__5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_u_31__36__5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_u_31__36__5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_u_31__36__5F_type_5F_name (void) {
  gOnceFunctionResult_u_31__36__5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_u_31__36__5F_type_5F_name (nullptr,
                                                                     releaseOnceFunctionResult_u_31__36__5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U16TypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_U_31__36_TypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_U_31__36_TypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 21)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 24)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 16)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U16TypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_U_31__36_TypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                       GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                       GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                       GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                       GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                       GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                       GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_1727 = function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_U_31__36_TypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_1727, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 39)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func U16TypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_U_31__36_TypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U16TypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_U_31__36_TypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                 const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                 const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                 const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                 const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_2705 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_2705, ioArgument_ioTypeMap, GGS_String ("max"), GGS_String ("U16"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 59)) ;
  }
  GGS_TypeFeatures var_features_2940 = GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 67)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 67)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 67)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 68)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 67)).operator_or (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 68)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 68)).operator_or (GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 68)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 68)).operator_or (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 69)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 68)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 69)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 69)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 69)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 69)).operator_or (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 69)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 69)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 70)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 69)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 70)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 70)).operator_or (GGS_TypeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 71)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 70)).operator_or (GGS_TypeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 71)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 71)).operator_or (GGS_TypeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 71)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 71)).operator_or (GGS_TypeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 71)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 71)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 72)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 71)).operator_or (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 72)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 72)).operator_or (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 73)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 72)).operator_or (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 73)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 73)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 74)) COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 73)) ;
  GGS_GetterMap var_getterMap_3608 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_3608, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 76)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("f64"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 77)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("s32"), GGS_String ("S32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 84)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("s64"), GGS_String ("S64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 91)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("bigint"), GGS_String ("BigInt"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 98)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("u64"), GGS_String ("U64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 105)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("lsbIndex"), GGS_String ("U16"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 112)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("significantBitCount"), GGS_String ("U16"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 119)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("oneBitCount"), GGS_String ("U16"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 126)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 133)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("hexString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 140)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("xString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 147)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("canAdd"), GGS_String ("U16"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 154)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("canSubstract"), GGS_String ("U16"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 161)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("canMultiply"), GGS_String ("U16"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 168)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_3608, ioArgument_ioTypeMap, GGS_String ("canDivide"), GGS_String ("U16"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 175)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_6436 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_6718 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_6782 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_6858 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_6858, var_getterMap_3608, var_setterMap_6718, var_instanceMethodMap_6782, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 199)) ;
  }
  const GGS_U_31__36_TypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_7379 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 220)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 221)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_6858, var_classFunctionMap_2705, var_getterMap_3608, var_setterMap_6718, var_instanceMethodMap_6782, var_classMethodMap_6436, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 233)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_2940, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 239)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 241)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_7379.readProperty_typeName (), var_typeDefinition_7379, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 243)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U16TypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_U_31__36_TypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_9041 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 255)) ;
  GGS_LocatedString var_nameForUsefulness_9136 = function_typeNameForUsefulEntitiesGraph (function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 257)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_9136, var_nameForUsefulness_9136, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 258)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_9136  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 259)) ;
  UpEnumerator_InitializerMap enumerator_9419 (extensionGetter_definition (var_selfType_9041, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 261)).readProperty_initializerMap ()) ;
  while (enumerator_9419.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_9447 = function_initializerNameForUsefulEntitiesGraph (function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_9419.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 264)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 262)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_9447, var_initializerNameForUsefulness_9447, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 266)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_9447  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 267)) ;
    enumerator_9419.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 271)), var_selfType_9041, function_u_31__36__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_u_31__36_CppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 274)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-u16.galgas4", 270)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function u16CppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_u_31__36_CppDeclarationString (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//  U16 type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_U_31__36_ final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: uint16_t mU16 ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline uint16_t u16 (void) const { return mU16 ; }\n\n//--------------------------------- Default constructor\n  public: GGS_U_31__36_ (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_U_31__36_ (const uint16_t inValue) ;\n  public: GGS_U_31__36_ (const bool inValid, const uint16_t inValue) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func BuildOptionInvocationStringDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_BuildOptionInvocationStringDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_BuildOptionInvocationStringDeclarationAST temp_0 = this ;
  result = GGS_String ("build option ").add_operation (temp_0.readProperty_buildOptionStringName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 30)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionInvocationStringDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionInvocationStringDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                                     GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                     GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                                     GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                                     GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                                     GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                                     GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BuildOptionInvocationStringDeclarationAST temp_0 = this ;
  GGS_LocatedString var_key_2492 = temp_0.readProperty_buildOptionStringName () ;
  {
  const GGS_BuildOptionInvocationStringDeclarationAST temp_1 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2492, temp_1, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 44)) ;
  }
  const GGS_BuildOptionInvocationStringDeclarationAST temp_2 = this ;
  GGS_LocatedString var_dep_2589 = temp_2.readProperty_buildOptionValueName () ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_2492, var_dep_2589 COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 46)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionInvocationStringDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionInvocationStringDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                               const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                               const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                               const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                               const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_stringType_3427 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 60)), var_stringType_3427, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 60)) ;
  }
  GGS_ClassFunctionMap var_classFunctionMap_3447 = GGS_ClassFunctionMap::init (HERE) ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_3545 (ioArgument_ioSemanticContext.readProperty_projectSettings ().readProperty_boolBuildOptionArray ()) ;
  while (enumerator_3545.hasCurrentObject ()) {
    {
    GGS__5B_FunctionSignatureElement_5D_ temp_0 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 65)) ;
    var_classFunctionMap_3447.setter_insertKey (enumerator_3545.current (HERE).readProperty_mIdentifier (), temp_0, GGS_Bool (false), var_stringType_3427, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 63)) ;
    }
    enumerator_3545.gotoNextObject () ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_3816 (ioArgument_ioSemanticContext.readProperty_projectSettings ().readProperty_stringBuildOptionArray ()) ;
  while (enumerator_3816.hasCurrentObject ()) {
    {
    GGS__5B_FunctionSignatureElement_5D_ temp_1 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 73)) ;
    var_classFunctionMap_3447.setter_insertKey (enumerator_3816.current (HERE).readProperty_mIdentifier (), temp_1, GGS_Bool (false), var_stringType_3427, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 71)) ;
    }
    enumerator_3816.gotoNextObject () ;
  }
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_4088 (ioArgument_ioSemanticContext.readProperty_projectSettings ().readProperty_u_33__32_BuildOptionArray ()) ;
  while (enumerator_4088.hasCurrentObject ()) {
    {
    GGS__5B_FunctionSignatureElement_5D_ temp_2 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 81)) ;
    var_classFunctionMap_3447.setter_insertKey (enumerator_4088.current (HERE).readProperty_mIdentifier (), temp_2, GGS_Bool (false), var_stringType_3427, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 79)) ;
    }
    enumerator_4088.gotoNextObject () ;
  }
  GGS_SetterMap var_setterMap_4315 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_4351 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_GetterMap var_getterMap_4403 = GGS_GetterMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_4439 = GGS_InitializerMap::init (HERE) ;
  GGS_TypeFeatures var_features_4485 = GGS_TypeFeatures::init (HERE) ;
  const GGS_BuildOptionInvocationStringDeclarationAST temp_3 = this ;
  const GGS_BuildOptionInvocationStringDeclarationAST temp_4 = this ;
  const GGS_BuildOptionInvocationStringDeclarationAST temp_5 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_4551 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_3.readProperty_buildOptionStringName (), temp_4.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 98)), GGS_TypeKindEnum::class_func_nameSpaceType (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 99)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_4439, var_classFunctionMap_3447, var_getterMap_4403, var_setterMap_4315, var_instanceMethodMap_4351, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 111)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_4485, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 117)), GGS_String ("option-").add_operation (temp_5.readProperty_buildOptionStringName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 118)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 119)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_4551.readProperty_typeName (), var_typeDefinition_4551, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 121)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionInvocationStringDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionInvocationStringDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                              const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                              const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                              GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BuildOptionInvocationStringDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_6298 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_buildOptionStringName (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 134)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_6298, var_nameForUsefulness_6298, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 135)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_BuildOptionInvocationStringDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_6298  COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 137)) ;
    }
  }
  const GGS_BuildOptionInvocationStringDeclarationAST temp_3 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_6561 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_3.readProperty_buildOptionStringName (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 140)) ;
  const GGS_BuildOptionInvocationStringDeclarationAST temp_4 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_BuildOptionStringTypeForGeneration::init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (GGS_String ("build option string ").add_operation (temp_4.readProperty_buildOptionStringName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 142)), var_selfType_6561, constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_boolBuildOptionArray (), constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_u_33__32_BuildOptionArray (), constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_stringBuildOptionArray (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 141)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionStringTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionStringTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                            GGS_String & outArgument_outHeader,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BuildOptionStringTypeForGeneration temp_0 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_7928 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 167)) ;
  outArgument_outHeader = function_buildOptionTypeHeader_31_ (var_selfTypeDefinition_7928.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_7928.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 170)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 168)) ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForPackage (var_selfTypeDefinition_7928.readProperty_classFunctionMap (), var_selfTypeDefinition_7928.readProperty_classMethodMap (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 172)), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 172)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BuildOptionStringTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionStringTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                   GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                   GGS_String & outArgument_outImplementation,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BuildOptionStringTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 183)) ;
  const GGS_BuildOptionStringTypeForGeneration temp_1 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_8678 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 184)) ;
  const GGS_BuildOptionStringTypeForGeneration temp_2 = this ;
  const GGS_BuildOptionStringTypeForGeneration temp_3 = this ;
  const GGS_BuildOptionStringTypeForGeneration temp_4 = this ;
  outArgument_outImplementation = function_buildOptionTypeSpecificImplementation (var_selfTypeDefinition_8678.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 186)), temp_2.readProperty_boolBuildOptionArray (), temp_3.readProperty_u_33__32_BuildOptionArray (), temp_4.readProperty_stringBuildOptionArray (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 185)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function buildOptionTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_buildOptionTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                               const GGS_String & constinArgument_type_5F_identifier,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Package ") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("  {\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function buildOptionTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_buildOptionTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_identifier,
                                                           const GGS__5B_ProjectBuildOption_5D_ & constinArgument_bool_5F_option_5F_array,
                                                           const GGS__5B_ProjectBuildOption_5D_ & constinArgument_uint_5F_option_5F_array,
                                                           const GGS__5B_ProjectBuildOption_5D_ & constinArgument_string_5F_option_5F_array,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//                               Bool options\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_10249 (constinArgument_bool_5F_option_5F_array) ;
  while (enumerator_10249.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_10249.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 223)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_String (gBuildOption_") ;
  str0.plusAssignOperation (enumerator_10249.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 224)), inCompiler COMMA_HERE) ;
  str0.appendCString (".invocationString ()) ;\n}\n\n") ;
    enumerator_10249.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//                               U32 options\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_10807 (constinArgument_uint_5F_option_5F_array) ;
  while (enumerator_10807.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_10807.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 233)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_String (gBuildOption_") ;
  str0.plusAssignOperation (enumerator_10807.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 234)), inCompiler COMMA_HERE) ;
  str0.appendCString (".invocationString ()) ;\n}\n\n") ;
    enumerator_10807.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//                              String options\n") ;
  UpEnumerator__5B_ProjectBuildOption_5D_ enumerator_11367 (constinArgument_string_5F_option_5F_array) ;
  while (enumerator_11367.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_11367.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 243)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_String (gBuildOption_") ;
  str0.plusAssignOperation (enumerator_11367.current (HERE).readProperty_mIdentifier ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-predefined-type-build-option-string.galgas4", 244)), inCompiler COMMA_HERE) ;
  str0.appendCString (".invocationString ()) ;\n}\n") ;
    enumerator_11367.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function u64_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_u_36__34__5F_type_5F_name (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("U64").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 23)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_u_36__34__5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_u_36__34__5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_u_36__34__5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_u_36__34__5F_type_5F_name) {
    gOnceFunctionResult_u_36__34__5F_type_5F_name = onceFunction_u_36__34__5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_u_36__34__5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_u_36__34__5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_u_36__34__5F_type_5F_name (void) {
  gOnceFunctionResult_u_36__34__5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_u_36__34__5F_type_5F_name (nullptr,
                                                                     releaseOnceFunctionResult_u_36__34__5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U64TypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_U_36__34_TypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_U_36__34_TypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 37)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U64TypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_U_36__34_TypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                       GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                       GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                       GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                       GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                       GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                       GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2788 = function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_U_36__34_TypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2788, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 55)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func U64TypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_U_36__34_TypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U64TypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_U_36__34_TypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                 const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                 const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                 const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                 const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_3766 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3766, ioArgument_ioTypeMap, GGS_String ("max"), GGS_String ("U64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 75)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3766, ioArgument_ioTypeMap, GGS_String ("uint64MaskWithCompressedBitString"), GGS_String ("String"), GGS_String ("inBitString"), GGS_String ("U64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 82)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3766, ioArgument_ioTypeMap, GGS_String ("uint64BaseValueWithCompressedBitString"), GGS_String ("String"), GGS_String ("inBitString"), GGS_String ("U64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 91)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3766, ioArgument_ioTypeMap, GGS_String ("uint64WithBitString"), GGS_String ("String"), GGS_String ("inBitString"), GGS_String ("U64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 100)) ;
  }
  GGS_TypeFeatures var_features_4743 = GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 110)).operator_or (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 110)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 110)).operator_or (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 110)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 110)).operator_or (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 110)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 110)).operator_or (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 110)).operator_or (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 111)).operator_or (GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 111)).operator_or (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 112)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 111)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 112)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 112)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 112)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 112)).operator_or (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 112)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 112)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 113)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 112)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 113)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 113)).operator_or (GGS_TypeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 114)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 113)).operator_or (GGS_TypeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 114)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 114)).operator_or (GGS_TypeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 114)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 114)).operator_or (GGS_TypeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 114)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 114)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 115)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 114)).operator_or (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 115)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 115)).operator_or (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 116)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 115)).operator_or (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 116)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 116)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 117)) COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 116)) ;
  GGS_GetterMap var_getterMap_5411 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_5411, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 119)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("f64"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 120)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("bigint"), GGS_String ("BigInt"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 127)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("s32"), GGS_String ("S32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 134)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("s64"), GGS_String ("S64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 140)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("u32"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 147)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("uintSlice"), GGS_String ("U32"), GGS_String ("inStartBit"), GGS_String ("U32"), GGS_String ("inBitCount"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 154)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 163)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("hexString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 170)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("hexStringSeparatedBy"), GGS_String ("Char"), GGS_String ("inSeparator"), GGS_String ("U32"), GGS_String ("inGroupCount"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 177)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("xString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 188)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("canAdd"), GGS_String ("U64"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 195)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("canSubstract"), GGS_String ("U64"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 202)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("canMultiply"), GGS_String ("U64"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 209)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5411, ioArgument_ioTypeMap, GGS_String ("canDivide"), GGS_String ("U64"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 216)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_8171 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_8236 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_8300 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_8376 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_8376, var_getterMap_5411, var_setterMap_8236, var_instanceMethodMap_8300, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 232)) ;
  }
  const GGS_U_36__34_TypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_8897 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 253)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 254)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_8376, var_classFunctionMap_3766, var_getterMap_5411, var_setterMap_8236, var_instanceMethodMap_8300, var_classMethodMap_8171, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 266)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_4743, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 272)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 274)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8897.readProperty_typeName (), var_typeDefinition_8897, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 276)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc U64TypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_U_36__34_TypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_10559 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 288)) ;
  GGS_LocatedString var_nameForUsefulness_10654 = function_typeNameForUsefulEntitiesGraph (function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 290)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_10654, var_nameForUsefulness_10654, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 291)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_10654  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 292)) ;
  UpEnumerator_InitializerMap enumerator_10937 (extensionGetter_definition (var_selfType_10559, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 294)).readProperty_initializerMap ()) ;
  while (enumerator_10937.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_10965 = function_initializerNameForUsefulEntitiesGraph (function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_10937.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 297)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 295)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_10965, var_initializerNameForUsefulness_10965, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 299)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_10965  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 300)) ;
    enumerator_10937.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 304)), var_selfType_10559, function_u_36__34__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_u_36__34_CppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 307)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-u64.galgas4", 303)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function u64CppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_u_36__34_CppDeclarationString (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//  U64 type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_U_36__34_ final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: uint64_t mU64 ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline uint64_t u64 (void) const { return mU64 ; }\n\n//--------------------------------- Default constructor\n  public: GGS_U_36__34_ (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_U_36__34_ (const uint64_t inValue) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine appendPredefinedTypesASTs&
//--------------------------------------------------------------------------------------------------

void routine_appendPredefinedTypesASTs_26_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_U_36__34_TypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 26)) ;
  {
  routine_appendPredefinedArrayTypeAST_26__3F_ (ioArgument_ioDeclarations, GGS_String ("U64"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 27)) ;
  }
  {
  routine_append_5F_StringString_5F_StructAST_26_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 29)) ;
  }
  {
  routine_appendPredefinedArrayTypeAST_26__3F_ (ioArgument_ioDeclarations, GGS_String ("StringString"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 30)) ;
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_U_38_TypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 32)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_U_31__36_TypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 34)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_BigIntTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 35)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_BinarySetTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 36)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_BoolTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 37)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_CharTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 38)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_DataTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 39)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_F_36__34_TypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 40)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_FilewrapperTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 41)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_LocationTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 42)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_S_33__32_TypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 43)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_S_36__34_TypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 44)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_StringTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 45)) ;
  {
  routine_appendPredefinedArrayTypeAST_26__3F_ (ioArgument_ioDeclarations, GGS_String ("String"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 46)) ;
  }
  {
  routine_appendStructASTForTypeWithLocation_26__3F_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, GGS_String ("String"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 47)) ;
  }
  {
  routine_appendPredefinedArrayTypeAST_26__3F_ (ioArgument_ioDeclarations, GGS_String ("LocatedString"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 48)) ;
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_U_33__32_TypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 49)) ;
  {
  routine_appendPredefinedArrayTypeAST_26__3F_ (ioArgument_ioDeclarations, GGS_String ("U32"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 50)) ;
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_StringSetTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 51)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_TimerTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 52)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ApplicationTypeDeclarationAST::init_21_isPredefined (GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 54)) ;
  {
  routine_appendStructASTForTypeWithLocation_26__3F_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, GGS_String ("Bool"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 56)) ;
  }
  {
  routine_appendStructASTForTypeWithLocation_26__3F_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, GGS_String ("BigInt"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 57)) ;
  }
  {
  routine_appendStructASTForTypeWithLocation_26__3F_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, GGS_String ("Char"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 58)) ;
  }
  {
  routine_appendStructASTForTypeWithLocation_26__3F_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, GGS_String ("F64"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 59)) ;
  }
  {
  routine_appendStructASTForTypeWithLocation_26__3F_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, GGS_String ("S32"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 60)) ;
  }
  {
  routine_appendStructASTForTypeWithLocation_26__3F_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, GGS_String ("S64"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 61)) ;
  }
  {
  routine_appendStructASTForTypeWithLocation_26__3F_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, GGS_String ("U32"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 62)) ;
  }
  {
  routine_appendStructASTForTypeWithLocation_26__3F_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, GGS_String ("U64"), inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 63)) ;
  }
  {
  routine_appendStructASTForRangeType_26_ (ioArgument_ioDeclarations.mProperty_mDeclarationList, inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 65)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine appendPredefinedArrayTypeAST&?
//--------------------------------------------------------------------------------------------------

void routine_appendPredefinedArrayTypeAST_26__3F_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                   const GGS_String constinArgument_inElementTypeName,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_arrayTypeName_4416 = function_makeArrayTypeName (constinArgument_inElementTypeName, inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 72)) ;
  ioArgument_ioDeclarations.mProperty_implicitTypeDeclarationSet.plusPlusAssignOperation (var_arrayTypeName_4416  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 73)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ArrayTypeDeclarationAST::init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (GGS_Bool (true), var_arrayTypeName_4416.getter_nowhere (SOURCE_FILE ("all-predefined-types.galgas4", 76)), constinArgument_inElementTypeName.getter_nowhere (SOURCE_FILE ("all-predefined-types.galgas4", 77)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 74)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine appendStructASTForTypeWithLocation&?
//--------------------------------------------------------------------------------------------------

void routine_appendStructASTForTypeWithLocation_26__3F_ (GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioDeclarationListASTs,
                                                         const GGS_String constinArgument_inElementTypeName,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_PropertyInCollectionAST_5D_ var_propertyList_5034 = GGS__5B_PropertyInCollectionAST_5D_::init (HERE) ;
  var_propertyList_5034.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_PropertyMutability::class_func_mutableProperty (SOURCE_FILE ("all-predefined-types.galgas4", 88)), constinArgument_inElementTypeName.getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 89)), constinArgument_inElementTypeName.getter_lowercased (SOURCE_FILE ("all-predefined-types.galgas4", 90)).getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 90)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("all-predefined-types.galgas4", 91)), GGS_Bool (false), GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("all-predefined-types.galgas4", 93)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 87)) ;
  var_propertyList_5034.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_PropertyMutability::class_func_mutableProperty (SOURCE_FILE ("all-predefined-types.galgas4", 96)), GGS_String ("Location").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 97)), GGS_String ("location").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 98)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("all-predefined-types.galgas4", 99)), GGS_Bool (false), GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("all-predefined-types.galgas4", 101)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 95)) ;
  GGS_StructDeclarationAST var_type_5493 = GGS_StructDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (GGS_Bool (true), GGS_LocatedString::init_21__21_ (GGS_String ("Located").add_operation (constinArgument_inElementTypeName, inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 105)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 105)), inCompiler COMMA_HERE), var_propertyList_5034, GGS_String::makeEmptyString (), GGS_StructComparison::class_func_equatable (SOURCE_FILE ("all-predefined-types.galgas4", 108)), GGS_Bool (true), inCompiler COMMA_HERE) ;
  ioArgument_ioDeclarationListASTs.plusPlusAssignOperation (var_type_5493  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 111)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine append_StringString_StructAST&
//--------------------------------------------------------------------------------------------------

void routine_append_5F_StringString_5F_StructAST_26_ (GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioDeclarationListASTs,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_PropertyInCollectionAST_5D_ var_propertyList_5962 = GGS__5B_PropertyInCollectionAST_5D_::init (HERE) ;
  var_propertyList_5962.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_PropertyMutability::class_func_mutableProperty (SOURCE_FILE ("all-predefined-types.galgas4", 119)), GGS_String ("String").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 120)), GGS_String ("left").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 121)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("all-predefined-types.galgas4", 122)), GGS_Bool (false), GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("all-predefined-types.galgas4", 124)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 118)) ;
  var_propertyList_5962.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_PropertyMutability::class_func_mutableProperty (SOURCE_FILE ("all-predefined-types.galgas4", 127)), GGS_String ("String").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 128)), GGS_String ("right").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 129)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("all-predefined-types.galgas4", 130)), GGS_Bool (false), GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("all-predefined-types.galgas4", 132)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 126)) ;
  GGS_StructDeclarationAST var_type_6385 = GGS_StructDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (GGS_Bool (true), GGS_String ("StringString").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 136)), var_propertyList_5962, GGS_String::makeEmptyString (), GGS_StructComparison::class_func_equatable (SOURCE_FILE ("all-predefined-types.galgas4", 139)), GGS_Bool (true), inCompiler COMMA_HERE) ;
  ioArgument_ioDeclarationListASTs.plusPlusAssignOperation (var_type_6385  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 142)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine appendStructASTForRangeType&
//--------------------------------------------------------------------------------------------------

void routine_appendStructASTForRangeType_26_ (GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioDeclarationListASTs,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_PropertyInCollectionAST_5D_ var_propertyList_6819 = GGS__5B_PropertyInCollectionAST_5D_::init (HERE) ;
  var_propertyList_6819.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_PropertyMutability::class_func_mutableProperty (SOURCE_FILE ("all-predefined-types.galgas4", 150)), GGS_String ("U32").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 151)), GGS_String ("start").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 152)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("all-predefined-types.galgas4", 153)), GGS_Bool (false), GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("all-predefined-types.galgas4", 155)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 149)) ;
  var_propertyList_6819.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_PropertyMutability::class_func_mutableProperty (SOURCE_FILE ("all-predefined-types.galgas4", 158)), GGS_String ("U32").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 159)), GGS_String ("length").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 160)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("all-predefined-types.galgas4", 161)), GGS_Bool (false), GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("all-predefined-types.galgas4", 163)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 157)) ;
  ioArgument_ioDeclarationListASTs.plusPlusAssignOperation (GGS_StructDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (GGS_Bool (true), GGS_String ("Range").getter_here (inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 167)), var_propertyList_6819, GGS_String ("U32"), GGS_StructComparison::class_func_equatable (SOURCE_FILE ("all-predefined-types.galgas4", 170)), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 165)) ;
}


//--------------------------------------------------------------------------------------------------
//   Function predefinedTypesImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_predefinedTypesImplementation (const GGS_SortedLexicalStyleArray & constinArgument_lexical_5F_style_5F_sorted_5F_array,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n\n#include \"all-predefined-types.h\"\n\n//--------------------------------------------------------------------------------------------------\n// Lexical styles\n//--------------------------------------------------------------------------------------------------\n\nString styleNameForIndex (const uint32_t inStyleIndex) {\n  const char * array [") ;
  str0.plusAssignOperation (constinArgument_lexical_5F_style_5F_sorted_5F_array.getter_count (SOURCE_FILE ("all-predefined-types.galgas4", 188)).add_operation (GGS_U_33__32_ (uint32_t (3U)), inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 188)).getter_string (SOURCE_FILE ("all-predefined-types.galgas4", 188)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n    \"\", // 0 (default style is denoted by an empty string)\n") ;
  UpEnumerator_SortedLexicalStyleArray enumerator_8235 (constinArgument_lexical_5F_style_5F_sorted_5F_array) ;
  while (enumerator_8235.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_8235.current (HERE).readProperty_name ().getter_cStringRepresentation (SOURCE_FILE ("all-predefined-types.galgas4", 192)), inCompiler COMMA_HERE) ;
  str0.appendCString (", // ") ;
  str0.plusAssignOperation (enumerator_8235.current (HERE).readProperty_index ().getter_string (SOURCE_FILE ("all-predefined-types.galgas4", 192)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_8235.gotoNextObject () ;
  }
  str0.appendCString ("    \"LexicalError\", // ") ;
  str0.plusAssignOperation (constinArgument_lexical_5F_style_5F_sorted_5F_array.getter_count (SOURCE_FILE ("all-predefined-types.galgas4", 194)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 194)).getter_string (SOURCE_FILE ("all-predefined-types.galgas4", 194)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n    \"Template\" // ") ;
  str0.plusAssignOperation (constinArgument_lexical_5F_style_5F_sorted_5F_array.getter_count (SOURCE_FILE ("all-predefined-types.galgas4", 195)).add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 195)).getter_string (SOURCE_FILE ("all-predefined-types.galgas4", 195)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  } ;\n  return (inStyleIndex < ") ;
  str0.plusAssignOperation (constinArgument_lexical_5F_style_5F_sorted_5F_array.getter_count (SOURCE_FILE ("all-predefined-types.galgas4", 197)).add_operation (GGS_U_33__32_ (uint32_t (3U)), inCompiler COMMA_SOURCE_FILE ("all-predefined-types.galgas4", 197)).getter_string (SOURCE_FILE ("all-predefined-types.galgas4", 197)), inCompiler COMMA_HERE) ;
  str0.appendCString (") \? array [inStyleIndex] : \"\" ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function primitiveTypesHeaderPrologue
//--------------------------------------------------------------------------------------------------

GGS_String function_primitiveTypesHeaderPrologue (Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#pragma once\n\n//--------------------------------------------------------------------------------------------------\n//   SOURCE FILE                                                                                 \n//--------------------------------------------------------------------------------------------------\n\n#ifndef DO_NOT_GENERATE_CHECKINGS\n  #define SOURCE_FILE(file,line) file, line\n  #define COMMA_SOURCE_FILE(file,line) , SOURCE_FILE(file,line)\n#else\n  #define SOURCE_FILE(file,line)\n  #define COMMA_SOURCE_FILE(file,line)\n#endif\n\n//--------------------------------------------------------------------------------------------------\n//   VIRTUAL_IN_DEBUG\n//--------------------------------------------------------------------------------------------------\n\n#ifndef DO_NOT_GENERATE_CHECKINGS\n  #define VIRTUAL_IN_DEBUG virtual\n#else\n  #define VIRTUAL_IN_DEBUG\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nenum class OptionalState {\n  invalid, isNil, valuated\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\n#include \"MF_MemoryControl.h\"\n#include \"ComparisonResult.h\"\n#include \"ComparisonKind.h\"\n#include \"Enumerator_range.h\"\n#include \"String-class.h\"\n#include \"Timer.h\"\n#include \"AC_GALGAS_reference_class.h\"\n#include \"DirectedGraph.h\"\n#include \"AbstractStrongPtrClass.h\"\n#include \"BoolCommandLineOption.h\"\n#include \"UIntCommandLineOption.h\"\n#include \"StringCommandLineOption.h\"\n#include \"PrologueEpilogue.h\"\n#include \"BigSigned.h\"\n#include \"GenericDictionary.h\"\n#include \"Lexique.h\"\n#include \"FileManager.h\"\n#include \"execution-mode.h\"\n#include \"filewrapper-utilities.h\"\n#include \"SharedGenericPtrWithValueSemantics.h\"\n\n//--------------------------------------------------------------------------------------------------\n// Lexical styles\n//--------------------------------------------------------------------------------------------------\n\nString styleNameForIndex (const uint32_t inStyleIndex) ;") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function f64_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_f_36__34__5F_type_5F_name (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("F64").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 25)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_f_36__34__5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_f_36__34__5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_f_36__34__5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_f_36__34__5F_type_5F_name) {
    gOnceFunctionResult_f_36__34__5F_type_5F_name = onceFunction_f_36__34__5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_f_36__34__5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_f_36__34__5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_f_36__34__5F_type_5F_name (void) {
  gOnceFunctionResult_f_36__34__5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_f_36__34__5F_type_5F_name (nullptr,
                                                                     releaseOnceFunctionResult_f_36__34__5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc F64TypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_F_36__34_TypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_F_36__34_TypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 39)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 34)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc F64TypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_F_36__34_TypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                       GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                       GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                       GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                       GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                       GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                       GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2842 = function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_F_36__34_TypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2842, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 57)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func F64TypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_F_36__34_TypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc F64TypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_F_36__34_TypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                 const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                 const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                 const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                 const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures var_features_3939 = GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 76)).operator_or (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 76)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 76)).operator_or (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 76)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 76)).operator_or (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 76)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 76)).operator_or (GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 77)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 76)).operator_or (GGS_TypeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 77)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 77)).operator_or (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 77)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 77)).operator_or (GGS_TypeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 77)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 77)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 78)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 77)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 78)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 78)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 79)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 78)).operator_or (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 79)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 79)).operator_or (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 80)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 79)).operator_or (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 80)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 80)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 81)) COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 80)) ;
  GGS_ClassFunctionMap var_classFunctionMap_4401 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4401, ioArgument_ioTypeMap, GGS_String ("pi"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 84)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4401, ioArgument_ioTypeMap, GGS_String ("doubleWithBinaryImage"), GGS_String ("U64"), GGS_String ("inBinaryImage"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 91)) ;
  }
  GGS_GetterMap var_getterMap_4929 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4929, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 101)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 102)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("u32"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 109)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("s32"), GGS_String ("S32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 116)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("u64"), GGS_String ("U64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 123)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("s64"), GGS_String ("S64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 130)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("cos"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 137)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("sin"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 144)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("tan"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 151)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("log10"), GGS_String ("F64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 158)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("log2"), GGS_String ("F64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 165)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("logn"), GGS_String ("F64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 172)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("exp"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 179)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("cosDegree"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 186)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("sinDegree"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 193)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("tanDegree"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 200)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("sqrt"), GGS_String ("F64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 207)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("power"), GGS_String ("F64"), GGS_String ("inExponant"), GGS_String ("F64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 214)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4929, ioArgument_ioTypeMap, GGS_String ("binaryImage"), GGS_String ("U64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 221)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_8183 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_8248 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_8312 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_8388 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_8388, var_getterMap_4929, var_setterMap_8248, var_instanceMethodMap_8312, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 237)) ;
  }
  const GGS_F_36__34_TypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_8909 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 258)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 259)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_8388, var_classFunctionMap_4401, var_getterMap_4929, var_setterMap_8248, var_instanceMethodMap_8312, var_classMethodMap_8183, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 271)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3939, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 277)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 279)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8909.readProperty_typeName (), var_typeDefinition_8909, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 281)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc F64TypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_F_36__34_TypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_10571 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 293)) ;
  GGS_LocatedString var_nameForUsefulness_10666 = function_typeNameForUsefulEntitiesGraph (function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 295)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_10666, var_nameForUsefulness_10666, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 296)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_10666  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 297)) ;
  UpEnumerator_InitializerMap enumerator_10949 (extensionGetter_definition (var_selfType_10571, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 299)).readProperty_initializerMap ()) ;
  while (enumerator_10949.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_10977 = function_initializerNameForUsefulEntitiesGraph (function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_10949.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 302)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 300)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_10977, var_initializerNameForUsefulness_10977, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 304)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_10977  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 305)) ;
    enumerator_10949.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 309)), var_selfType_10571, function_f_36__34__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_f_36__34_CppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 312)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-f64.galgas4", 308)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function f64CppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_f_36__34_CppDeclarationString (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//  F64 type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_F_36__34_ final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: double mF64 ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline double f64 (void) const { return mF64 ; }\n\n//--------------------------------- Default constructor\n  public: GGS_F_36__34_ (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_F_36__34_ (const double inValue) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function s64_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_s_36__34__5F_type_5F_name (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("S64").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 25)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_s_36__34__5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_s_36__34__5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_s_36__34__5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_s_36__34__5F_type_5F_name) {
    gOnceFunctionResult_s_36__34__5F_type_5F_name = onceFunction_s_36__34__5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_s_36__34__5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_s_36__34__5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_s_36__34__5F_type_5F_name (void) {
  gOnceFunctionResult_s_36__34__5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_s_36__34__5F_type_5F_name (nullptr,
                                                                     releaseOnceFunctionResult_s_36__34__5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc S64TypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_S_36__34_TypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_S_36__34_TypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 39)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 34)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc S64TypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_S_36__34_TypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                       GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                       GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                       GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                       GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                       GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                       GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2842 = function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_S_36__34_TypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2842, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 57)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func S64TypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_S_36__34_TypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc S64TypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_S_36__34_TypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                 const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                 const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                 const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                 const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_3820 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3820, ioArgument_ioTypeMap, GGS_String ("max"), GGS_String ("S64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 77)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_3820, ioArgument_ioTypeMap, GGS_String ("min"), GGS_String ("S64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 84)) ;
  }
  GGS_TypeFeatures var_features_4219 = GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 92)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 92)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 92)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 93)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 92)).operator_or (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 93)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 93)).operator_or (GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 93)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 93)).operator_or (GGS_TypeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 94)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 93)).operator_or (GGS_TypeFeatures::class_func_prefixMinusOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 94)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 94)).operator_or (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 95)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 94)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 95)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 95)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 95)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 95)).operator_or (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 95)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 95)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 96)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 95)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 96)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 96)).operator_or (GGS_TypeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 96)).operator_or (GGS_TypeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 97)).operator_or (GGS_TypeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 97)).operator_or (GGS_TypeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 97)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 98)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 97)).operator_or (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 98)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 98)).operator_or (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 99)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 98)).operator_or (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 99)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 99)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 100)) COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 99)) ;
  GGS_GetterMap var_getterMap_4944 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4944, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 102)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("f64"), GGS_String ("F64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 103)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("u64"), GGS_String ("U64"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 110)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("s32"), GGS_String ("S32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 117)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("u32"), GGS_String ("U32"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 124)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("bigint"), GGS_String ("BigInt"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 131)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 138)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("hexString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 145)) ;
  }
  {
  routine_enterBaseFinalGetterWith_32_Arguments_26__26__3F_getterName_3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("hexStringSeparatedBy"), GGS_String ("Char"), GGS_String ("inSeparator"), GGS_String ("U32"), GGS_String ("inGroupCount"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 152)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("xString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 163)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("canAdd"), GGS_String ("S64"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 171)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("canSubstract"), GGS_String ("S64"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 178)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("canMultiply"), GGS_String ("S64"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 185)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4944, ioArgument_ioTypeMap, GGS_String ("canDivide"), GGS_String ("S64"), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 192)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_7477 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_7542 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_7606 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_7682 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_7682, var_getterMap_4944, var_setterMap_7542, var_instanceMethodMap_7606, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 208)) ;
  }
  const GGS_S_36__34_TypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_8203 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 229)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 230)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_7682, var_classFunctionMap_3820, var_getterMap_4944, var_setterMap_7542, var_instanceMethodMap_7606, var_classMethodMap_7477, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 242)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_4219, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 248)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 250)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8203.readProperty_typeName (), var_typeDefinition_8203, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 252)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc S64TypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_S_36__34_TypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_9865 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 264)) ;
  GGS_LocatedString var_nameForUsefulness_9960 = function_typeNameForUsefulEntitiesGraph (function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 266)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_9960, var_nameForUsefulness_9960, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 267)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_9960  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 268)) ;
  UpEnumerator_InitializerMap enumerator_10243 (extensionGetter_definition (var_selfType_9865, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 270)).readProperty_initializerMap ()) ;
  while (enumerator_10243.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_10271 = function_initializerNameForUsefulEntitiesGraph (function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_10243.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 273)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 271)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_10271, var_initializerNameForUsefulness_10271, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 275)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_10271  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 276)) ;
    enumerator_10243.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 280)), var_selfType_9865, function_s_36__34__5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_s_36__34_CppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 283)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-s64.galgas4", 279)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function s64CppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_s_36__34_CppDeclarationString (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   S64 type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_S_36__34_ final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: int64_t mS64 ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline int64_t s64 (void) const { return mS64 ; }\n\n//--------------------------------- Default constructor\n  public: GGS_S_36__34_ (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_S_36__34_ (const int64_t inValue) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function char_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_char_5F_type_5F_name (Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("Char").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 23)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_char_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_char_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_char_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_char_5F_type_5F_name) {
    gOnceFunctionResult_char_5F_type_5F_name = onceFunction_char_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_char_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_char_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_char_5F_type_5F_name (void) {
  gOnceFunctionResult_char_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_char_5F_type_5F_name (nullptr,
                                                                releaseOnceFunctionResult_char_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc CharTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_CharTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_CharTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_char_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 37)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc CharTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_CharTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                  GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                  GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                  GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                  GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                  GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                  GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2809 = function_char_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_CharTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2809, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 54)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func CharTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_CharTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_char_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc CharTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_CharTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                            const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                            const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                            const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                            const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures var_features_3908 = GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 73)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 73)) COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 73)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 73)) COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 73)) ;
  GGS_ClassFunctionMap var_classFunctionMap_4027 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4027, ioArgument_ioTypeMap, GGS_String ("replacementCharacter"), GGS_String ("Char"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 76)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4027, ioArgument_ioTypeMap, GGS_String ("unicodeCharacterWithUnsigned"), GGS_String ("U32"), GGS_String ("inValue"), GGS_String ("Char"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 83)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4027, ioArgument_ioTypeMap, GGS_String ("nul"), GGS_String ("Char"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 92)) ;
  }
  GGS_GetterMap var_getterMap_4743 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4743, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 100)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 101)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("utf8Length"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 108)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("utf32CharConstantRepresentation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 115)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("u32"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 122)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isalnum"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 129)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isalpha"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 136)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("iscntrl"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 143)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isdigit"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 150)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("islower"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 157)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isupper"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 164)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isxdigit"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 171)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isUnicodeLetter"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 178)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isUnicodeMark"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 185)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isUnicodeNumber"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 192)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isUnicodeSeparator"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 199)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isUnicodeCommand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 206)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isUnicodePunctuation"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 213)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("isUnicodeSymbol"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 220)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("unicodeName"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 227)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("unicodeToLower"), GGS_String ("Char"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 234)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4743, ioArgument_ioTypeMap, GGS_String ("unicodeToUpper"), GGS_String ("Char"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 241)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_8675 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_8740 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_8804 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_8880 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_char_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_8880, var_getterMap_4743, var_setterMap_8740, var_instanceMethodMap_8804, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 257)) ;
  }
  const GGS_CharTypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_9402 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_char_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 278)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 279)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_8880, var_classFunctionMap_4027, var_getterMap_4743, var_setterMap_8740, var_instanceMethodMap_8804, var_classMethodMap_8675, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 291)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3908, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 297)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-char.galgas4", 299)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_9402.readProperty_typeName (), var_typeDefinition_9402, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 301)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc CharTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_CharTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                           const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                           const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                           GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_11065 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_char_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 313)) ;
  GGS_LocatedString var_nameForUsefulness_11161 = function_typeNameForUsefulEntitiesGraph (function_char_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 315)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_11161, var_nameForUsefulness_11161, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 316)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_11161  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 317)) ;
  UpEnumerator_InitializerMap enumerator_11445 (extensionGetter_definition (var_selfType_11065, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 319)).readProperty_initializerMap ()) ;
  while (enumerator_11445.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_11473 = function_initializerNameForUsefulEntitiesGraph (function_char_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_11445.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 322)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 320)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_11473, var_initializerNameForUsefulness_11473, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 324)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_11473  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 325)) ;
    enumerator_11445.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_char_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 329)), var_selfType_11065, function_char_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_charCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 332)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-char.galgas4", 328)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function charCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_charCppDeclarationString (Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   Char type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_Char final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: utf32 mCharValue ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline utf32 charValue (void) const { return mCharValue ; }\n\n//--------------------------------- Default constructor\n  public: GGS_Char (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_Char (const utf32 inValue) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function application_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_application_5F_type_5F_name (Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("Application").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-application.galgas4", 23)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_application_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_application_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_application_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_application_5F_type_5F_name) {
    gOnceFunctionResult_application_5F_type_5F_name = onceFunction_application_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_application_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_application_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_application_5F_type_5F_name (void) {
  gOnceFunctionResult_application_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_application_5F_type_5F_name (nullptr,
                                                                       releaseOnceFunctionResult_application_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ApplicationTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_ApplicationTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_ApplicationTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_application_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-application.galgas4", 37)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-application.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ApplicationTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ApplicationTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                         GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                         GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                         GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                         GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                         GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                         GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2841 = function_application_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_ApplicationTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2841, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 55)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func ApplicationTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ApplicationTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_application_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ApplicationTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ApplicationTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                   const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                   const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                   const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                   const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures var_features_3954 = GGS_TypeFeatures::init (HERE) ;
  GGS_ClassFunctionMap var_classFunctionMap_4012 = GGS_ClassFunctionMap::init (HERE) ;
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("compilationMode"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 77)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("runningOnWindows"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 84)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("runningOnUnix"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 91)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("errorCount"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 98)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("warningCount"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 105)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("system"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 112)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("projectVersionString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 119)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("galgasVersionString"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 126)) ;
  }
  {
  routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("keywordIdentifierSet"), GGS_String ("StringSet"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 134)) ;
  }
  {
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_4012, ioArgument_ioTypeMap, GGS_String ("keywordListForIdentifier"), GGS_String ("String"), GGS_String ("inIdentifier"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 141)) ;
  }
  GGS_GetterMap var_getterMap_6004 = GGS_GetterMap::init (HERE) ;
  GGS_ClassMethodMap var_classMethodMap_6065 = GGS_ClassMethodMap::init (HERE) ;
  {
  routine_enterClassMethodWithInputArgument_26__26__3F_methodName_3F_argType_3F_argName_3F_compilerArgument (var_classMethodMap_6065, ioArgument_ioTypeMap, GGS_String ("exit"), GGS_String ("U32"), GGS_String ("inErrorCode"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 154)) ;
  }
  GGS_SetterMap var_setterMap_6330 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_6394 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_6470 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_application_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_6470, var_getterMap_6004, var_setterMap_6330, var_instanceMethodMap_6394, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 169)) ;
  }
  const GGS_ApplicationTypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_6999 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_application_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-application.galgas4", 190)), GGS_TypeKindEnum::class_func_nameSpaceType (SOURCE_FILE ("declaration-predefined-type-application.galgas4", 191)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_6470, var_classFunctionMap_4012, var_getterMap_6004, var_setterMap_6330, var_instanceMethodMap_6394, var_classMethodMap_6065, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-application.galgas4", 203)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3954, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-application.galgas4", 209)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-application.galgas4", 211)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_6999.readProperty_typeName (), var_typeDefinition_6999, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 213)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ApplicationTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ApplicationTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                  const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                  const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                  GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_8673 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_application_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 225)) ;
  GGS_LocatedString var_nameForUsefulness_8776 = function_typeNameForUsefulEntitiesGraph (function_application_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 227)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_8776, var_nameForUsefulness_8776, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 228)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_8776  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 229)) ;
  UpEnumerator_InitializerMap enumerator_9067 (extensionGetter_definition (var_selfType_8673, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 231)).readProperty_initializerMap ()) ;
  while (enumerator_9067.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_9095 = function_initializerNameForUsefulEntitiesGraph (function_application_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_9067.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 234)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 232)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_9095, var_initializerNameForUsefulness_9095, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 236)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_9095  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 237)) ;
    enumerator_9067.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_application_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 241)), var_selfType_8673, function_application_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_applicationCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 244)), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-application.galgas4", 240)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function applicationCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_applicationCppDeclarationString (Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n// Application package\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_Application final {\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function bool_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_bool_5F_type_5F_name (Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("Bool").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 23)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_bool_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_bool_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_bool_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_bool_5F_type_5F_name) {
    gOnceFunctionResult_bool_5F_type_5F_name = onceFunction_bool_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_bool_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_bool_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_bool_5F_type_5F_name (void) {
  gOnceFunctionResult_bool_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_bool_5F_type_5F_name (nullptr,
                                                                releaseOnceFunctionResult_bool_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BoolTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_BoolTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_BoolTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_bool_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 37)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BoolTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_BoolTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                  GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                  GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                  GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                  GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                  GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                  GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2813 = function_bool_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_BoolTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2813, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 55)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func BoolTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_BoolTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_bool_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BoolTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_BoolTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                            const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                            const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                            const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                            const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures var_features_3912 = GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 74)) COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 74)) COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_prefixNotOperator (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 74)) COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 75)) COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 74)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 75)) COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 75)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 76)) COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 75)) ;
  GGS_ClassFunctionMap var_classFunctionMap_4123 = GGS_ClassFunctionMap::init (HERE) ;
  GGS_GetterMap var_getterMap_4244 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4244, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 80)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4244, ioArgument_ioTypeMap, GGS_String ("string"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 81)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4244, ioArgument_ioTypeMap, GGS_String ("u32"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 88)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4244, ioArgument_ioTypeMap, GGS_String ("s32"), GGS_String ("S32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 95)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4244, ioArgument_ioTypeMap, GGS_String ("u64"), GGS_String ("U64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 102)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4244, ioArgument_ioTypeMap, GGS_String ("s64"), GGS_String ("S64"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 109)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4244, ioArgument_ioTypeMap, GGS_String ("bigint"), GGS_String ("BigInt"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 116)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_5357 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_5422 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_5486 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_5562 = GGS_InitializerMap::init (HERE) ;
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_bool_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_5562, var_getterMap_4244, var_setterMap_5422, var_instanceMethodMap_5486, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 132)) ;
  }
  const GGS_BoolTypeDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_6084 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_bool_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 153)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 154)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_5562, var_classFunctionMap_4123, var_getterMap_4244, var_setterMap_5422, var_instanceMethodMap_5486, var_classMethodMap_5357, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 166)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3912, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 172)), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 174)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_6084.readProperty_typeName (), var_typeDefinition_6084, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 176)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BoolTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_BoolTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                           const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                           const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                           GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_7747 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_bool_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 188)) ;
  GGS_LocatedString var_nameForUsefulness_7843 = function_typeNameForUsefulEntitiesGraph (function_bool_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 190)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_7843, var_nameForUsefulness_7843, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 191)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_7843  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 192)) ;
  UpEnumerator_InitializerMap enumerator_8127 (extensionGetter_definition (var_selfType_7747, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 194)).readProperty_initializerMap ()) ;
  while (enumerator_8127.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_8155 = function_initializerNameForUsefulEntitiesGraph (function_bool_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_8127.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 197)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 195)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_8155, var_initializerNameForUsefulness_8155, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 199)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_8155  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 200)) ;
    enumerator_8127.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_bool_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 204)), var_selfType_7747, function_bool_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_boolCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 207)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-bool.galgas4", 203)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function boolCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_boolCppDeclarationString (Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//  Bool type\n//--------------------------------------------------------------------------------------------------\n\nenum class GalgasBool {boolNotValid, boolFalse, boolTrue} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_Bool final {\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: bool mBoolValue ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline bool isValidAndTrue (void) const { return mIsValid && mBoolValue ; }\n  public: inline bool boolValue (void) const { return mBoolValue ; }\n  public: GalgasBool boolEnum (void) const ;\n\n//--------------------------------- Drop\n  public: inline void drop (void) { mIsValid = false ; }\n\n//--------------------------------- Default constructor\n  public: GGS_Bool (void) ;\n\n//--------------------------------- Native constructors\n  public: GGS_Bool (const bool inValue) ; // Is built\n  public: GGS_Bool (const bool inBuilt, const bool inValue) ;\n\n//--------------------------------- Constructor for comparison result\n  public: GGS_Bool (const ComparisonKind inComparisonKind,\n                    const ComparisonResult inComparisonResult) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function data_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_data_5F_type_5F_name (Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("Data").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 25)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_data_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_data_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_data_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_data_5F_type_5F_name) {
    gOnceFunctionResult_data_5F_type_5F_name = onceFunction_data_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_data_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_data_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_data_5F_type_5F_name (void) {
  gOnceFunctionResult_data_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_data_5F_type_5F_name (nullptr,
                                                                releaseOnceFunctionResult_data_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc DataTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_DataTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_DataTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_data_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 39)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 34)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc DataTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_DataTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                  GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                  GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                  GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                  GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                  GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                  GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2846 = function_data_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_DataTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2846, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 57)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func DataTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_DataTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_data_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc DataTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_DataTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                            const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                            const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                            const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                            const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeFeatures var_features_3945 = GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 76)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 76)) COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 76)) ;
  GGS_ClassFunctionMap var_classFunctionMap_4050 = GGS_ClassFunctionMap::init (HERE) ;
  GGS_GetterMap var_getterMap_4171 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4171, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 80)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4171, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 81)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4171, ioArgument_ioTypeMap, GGS_String ("cStringRepresentation"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 88)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_4593 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_4658 = GGS_SetterMap::init (HERE) ;
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_4658, ioArgument_ioTypeMap, GGS_String ("U8"), GGS_String ("inValue"), GGS_String ("appendU8"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 99)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_4658, ioArgument_ioTypeMap, GGS_String ("U16"), GGS_String ("inValue"), GGS_String ("appendU16BE"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 107)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_4658, ioArgument_ioTypeMap, GGS_String ("U16"), GGS_String ("inValue"), GGS_String ("appendU16LE"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 115)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_4658, ioArgument_ioTypeMap, GGS_String ("U32"), GGS_String ("inValue"), GGS_String ("appendUIntBE"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 123)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_4658, ioArgument_ioTypeMap, GGS_String ("U32"), GGS_String ("inValue"), GGS_String ("appendUIntLE"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 131)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_4658, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inValue"), GGS_String ("appendUTF8String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 139)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_4658, ioArgument_ioTypeMap, GGS_String ("Data"), GGS_String ("inValue"), GGS_String ("appendData"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 147)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_6086 = GGS_InstanceMethodMap::init (HERE) ;
  {
  routine_enterInstanceMethodWithInputArgument_26__26__3F_inputArgTypeName_3F_inputArgName_3F_methodName_3F_ (var_instanceMethodMap_6086, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inFilePath"), GGS_String ("writeToFile"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 157)) ;
  }
  {
  routine_enterInstanceMethodWithInputArgument_26__26__3F_inputArgTypeName_3F_inputArgName_3F_methodName_3F_ (var_instanceMethodMap_6086, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inFilePath"), GGS_String ("writeToExecutableFile"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 165)) ;
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_argList_6568 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_6686 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("String"), var_t_6686, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 174)) ;
  }
  var_argList_6568.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 175)), var_t_6686, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 175)), GGS_String ("inFilePath"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 175)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("Bool"), var_t_6686, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 176)) ;
  }
  var_argList_6568.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 177)), var_t_6686, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 177)), GGS_String ("outFileModified"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 177)) ;
  {
  var_instanceMethodMap_6086.setter_insertKey (GGS_String ("writeToFileWhenDifferentContents").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 179)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 180)), var_argList_6568, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 182)), GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 184)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 178)) ;
  }
  GGS_InitializerMap var_initializerMap_7130 = GGS_InitializerMap::init (HERE) ;
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_0 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 189)) ;
  extensionSetter_enter (var_initializerMap_7130, temp_0, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 188)) ;
  }
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_1 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 195)) ;
  temp_1.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("contentsAtPath").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 195)), GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 195)), GGS_String ("inPath").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 195)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 195)) ;
  extensionSetter_enter (var_initializerMap_7130, temp_1, GGS_Bool (true), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 193)) ;
  }
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_data_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_7130, var_getterMap_4171, var_setterMap_4658, var_instanceMethodMap_6086, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 201)) ;
  }
  GGS_UnifiedTypeMapEntry var_u_38_Type_7972 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("U8"), var_u_38_Type_7972, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 217)) ;
  }
  const GGS_DataTypeDeclarationAST temp_2 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_8019 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_data_5F_type_5F_name (inCompiler COMMA_HERE), temp_2.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 224)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 225)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_7130, var_classFunctionMap_4050, var_getterMap_4171, var_setterMap_4658, var_instanceMethodMap_6086, var_classMethodMap_4593, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 237)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3945, GGS_Bool (false), var_u_38_Type_7972, GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-data.galgas4", 245)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8019.readProperty_typeName (), var_typeDefinition_8019, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 247)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc DataTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_DataTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                           const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                           const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                           GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_9683 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_data_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 259)) ;
  GGS_LocatedString var_nameForUsefulness_9779 = function_typeNameForUsefulEntitiesGraph (function_data_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 261)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_9779, var_nameForUsefulness_9779, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 262)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_9779  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 263)) ;
  UpEnumerator_InitializerMap enumerator_10063 (extensionGetter_definition (var_selfType_9683, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 265)).readProperty_initializerMap ()) ;
  while (enumerator_10063.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_10091 = function_initializerNameForUsefulEntitiesGraph (function_data_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_10063.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 268)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 266)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_10091, var_initializerNameForUsefulness_10091, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 270)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_10091  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 271)) ;
    enumerator_10063.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_data_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 275)), var_selfType_9683, function_data_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_dataCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 278)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-data.galgas4", 274)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function dataCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_dataCppDeclarationString (Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n//   Phase 1: Data enumerator\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_Data final {\n  public: UpEnumerator_Data (const class GGS_Data & inEnumeratedObject) ;\n\n  public: bool hasCurrentObject (void) const { return mIndex < mArray.count () ; }\n\n  public: void gotoNextObject (void) { mIndex += 1 ; }\n\n//--- Current element access\n  public: class GGS_U_38_ current (LOCATION_ARGS) const ;\n\n//--- Private properties\n  private: U8Data mArray ;\n  private: int32_t mIndex ;\n\n//--- No copy\n  private: UpEnumerator_Data (const UpEnumerator_Data &) = delete ;\n  private: UpEnumerator_Data & operator = (const UpEnumerator_Data &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_Data final {\n\n  public: DownEnumerator_Data (const class GGS_Data & inEnumeratedObject) ;\n\n  public: bool hasCurrentObject (void) const { return mIndex >= 0 ; }\n\n  public: void gotoNextObject (void) { mIndex -= 1 ; }\n\n//--- Current element access\n  public: class GGS_U_38_ current (LOCATION_ARGS) const ;\n\n//--- Private properties\n  private: U8Data mArray ;\n  private: int32_t mIndex ;\n\n//--- No copy\n  private: DownEnumerator_Data (const DownEnumerator_Data &) = delete ;\n  private: DownEnumerator_Data & operator = (const DownEnumerator_Data &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n//   Data type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_Data final {\n\n//--------------------------------- Friends\n  friend class UpEnumerator_Data ;\n  friend class DownEnumerator_Data ;\n\n//--------------------------------- Private data members\n  private: bool mIsValid ;\n  private: U8Data mData ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n  public: inline U8Data dataValue (void) const { return mData ; }\n\n//--------------------------------- Default constructor\n  public: GGS_Data (void) ;\n\n//--------------------------------- Native constructor\n  public: GGS_Data (const U8Data & inData) ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function string_set_type_name
//
//--------------------------------------------------------------------------------------------------

static GGS_LocatedString onceFunction_string_5F_set_5F_type_5F_name (Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_String ("StringSet").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 25)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_string_5F_set_5F_type_5F_name = false ;
static GGS_LocatedString gOnceFunctionResult_string_5F_set_5F_type_5F_name ;

//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_string_5F_set_5F_type_5F_name (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_string_5F_set_5F_type_5F_name) {
    gOnceFunctionResult_string_5F_set_5F_type_5F_name = onceFunction_string_5F_set_5F_type_5F_name (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_string_5F_set_5F_type_5F_name = true ;
  }
  return gOnceFunctionResult_string_5F_set_5F_type_5F_name ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_string_5F_set_5F_type_5F_name (void) {
  gOnceFunctionResult_string_5F_set_5F_type_5F_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_string_5F_set_5F_type_5F_name (nullptr,
                                                                         releaseOnceFunctionResult_string_5F_set_5F_type_5F_name) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StringSetTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_StringSetTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_StringSetTypeDeclarationAST temp_0 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), temp_0.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 39)), GGS_Bool (false), GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 34)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StringSetTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_StringSetTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                       GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                       GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                       GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                       GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                       GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                       GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_key_2868 = function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE) ;
  {
  const GGS_StringSetTypeDeclarationAST temp_0 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_2868, temp_0, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 57)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func StringSetTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_StringSetTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StringSetTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_StringSetTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                 const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                 const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                 const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                 const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_3860 = GGS_ClassFunctionMap::init (HERE) ;
  GGS_TypeFeatures var_features_3927 = GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 78)).operator_or (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 79)) COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 78)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 79)) COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 79)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 80)) COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 79)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 81)) COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 80)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 81)) COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 81)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 82)) COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 81)) ;
  GGS_GetterMap var_getterMap_4203 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4203, inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 84)) ;
  }
  {
  routine_enterBaseFinalGetterWithArgument_26__26__3F_getterName_3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4203, ioArgument_ioTypeMap, GGS_String ("contains"), GGS_String ("String"), GGS_String ("inString"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 85)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4203, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 92)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4203, ioArgument_ioTypeMap, GGS_String ("any"), GGS_String ("String"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 99)) ;
  }
  {
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4203, ioArgument_ioTypeMap, GGS_String ("array"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 106)) ;
  }
  GGS_ClassMethodMap var_classMethodMap_4992 = GGS_ClassMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_5057 = GGS_SetterMap::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_stringType_5137 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("String"), var_stringType_5137, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 117)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_0 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 121)) ;
  temp_0.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 121)), var_stringType_5137, GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 121)), GGS_String ("inKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 121)) ;
  var_setterMap_5057.setter_insertKey (GGS_String ("removeKey").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 119)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 120)), temp_0, GGS_Bool (false), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 118)) ;
  }
  {
  routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (var_setterMap_5057, ioArgument_ioTypeMap, GGS_String ("String"), GGS_String ("inValue"), GGS_String ("insert"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 125)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_5608 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_5684 = GGS_InitializerMap::init (HERE) ;
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_1 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 138)) ;
  extensionSetter_enter (var_initializerMap_5684, temp_1, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 137)) ;
  }
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_2 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 144)) ;
  temp_2.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("string").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 144)), GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 144)), GGS_String ("inString").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 144)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 144)) ;
  extensionSetter_enter (var_initializerMap_5684, temp_2, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 142)) ;
  }
  {
  GGS__5B_FormalInputParameterAST_5D_ temp_3 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 151)) ;
  temp_3.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("array").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 151)), function_makeArrayTypeLName (GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 151)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 151)), GGS_String ("inArray").getter_nowhere (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 151)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 151)) ;
  extensionSetter_enter (var_initializerMap_5684, temp_3, GGS_Bool (false), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 149)) ;
  }
  {
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), GGS_Bool (false), var_initializerMap_5684, var_getterMap_4203, var_setterMap_5057, var_instanceMethodMap_5608, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 157)) ;
  }
  const GGS_StringSetTypeDeclarationAST temp_4 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_6703 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), temp_4.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 178)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 179)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (true), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_5684, var_classFunctionMap_3860, var_getterMap_4203, var_setterMap_5057, var_instanceMethodMap_5608, var_classMethodMap_4992, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 191)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_3927, GGS_Bool (false), var_stringType_5137, GGS_String ("predefined-types"), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 199)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_6703.readProperty_typeName (), var_typeDefinition_6703, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 201)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StringSetTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_StringSetTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_8376 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 213)) ;
  GGS_LocatedString var_nameForUsefulness_8478 = function_typeNameForUsefulEntitiesGraph (function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 215)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_8478, var_nameForUsefulness_8478, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 216)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_8478  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 217)) ;
  UpEnumerator_InitializerMap enumerator_8768 (extensionGetter_definition (var_selfType_8376, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 219)).readProperty_initializerMap ()) ;
  while (enumerator_8768.hasCurrentObject ()) {
    GGS_LocatedString var_initializerNameForUsefulness_8796 = function_initializerNameForUsefulEntitiesGraph (function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE), extensionGetter_initializerSignature (enumerator_8768.current (HERE).readProperty_mArgumentTypeList (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 222)), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 220)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_8796, var_initializerNameForUsefulness_8796, inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 224)) ;
    }
    ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_8796  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 225)) ;
    enumerator_8768.gotoNextObject () ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_PrimitiveTypeForGeneration::init_21_infoMessage_21__21__21__21_isPackage (GGS_String ("Predefined type ").add_operation (function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 229)), var_selfType_8376, function_string_5F_set_5F_type_5F_name (inCompiler COMMA_HERE).readProperty_string (), function_stringsetCppDeclarationString (inCompiler COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 232)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-predefined-type-stringset.galgas4", 228)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function stringsetCppDeclarationString
//--------------------------------------------------------------------------------------------------

GGS_String function_stringsetCppDeclarationString (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("//--------------------------------------------------------------------------------------------------\n// Phase 1: StringSet\n//--------------------------------------------------------------------------------------------------\n//  SharedStringMapNode\n//--------------------------------------------------------------------------------------------------\n\nclass SharedStringMapNode final : public SharedObject {\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  private: OptionalSharedRef <SharedStringMapNode> mInfPtr ;\n  private: OptionalSharedRef <SharedStringMapNode> mSupPtr ;\n  private: int32_t mBalance ;\n  public: const String mKey ;\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  public: SharedStringMapNode (const String & inKey\n                               COMMA_LOCATION_ARGS) ;\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  public: virtual ~SharedStringMapNode (void) = default ;\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  public: SharedStringMapNode (const OptionalSharedRef <SharedStringMapNode> & inNodePtr\n                               COMMA_LOCATION_ARGS) ;\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  // No copy\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  private: SharedStringMapNode (const SharedStringMapNode &) = delete ;\n  private: SharedStringMapNode & operator = (const SharedStringMapNode &) = delete ;\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  private: static void populateStringArray (const OptionalSharedRef <SharedStringMapNode> & inNode,\n                                            GenericArray <String> & ioStringArray) ;\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  friend class SharedStringMapRoot ;\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n} ;\n\n//--------------------------------------------------------------------------------------------------\n//  SharedStringMap\n//--------------------------------------------------------------------------------------------------\n\nclass SharedStringMapRoot ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass SharedStringMap final {\n//--------------------------------- Private data members\n  private: OptionalSharedRef <SharedStringMapRoot> mSharedRoot ;\n\n//--------------------------------- Build\n  public: static SharedStringMap build (LOCATION_ARGS) ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mSharedRoot.isNotNil () ; }\n\n//--------------------------------- Drop\n  public: void drop (void) ;\n\n//--------------------------------- Default constructor\n  public: SharedStringMap () ;\n\n//--------------------------------- Destructor\n  public: ~ SharedStringMap (void) ;\n\n//--------------------------------- Insulate\n  private: void insulate (LOCATION_ARGS) ;\n\n//--------------------------------- Handle copy\n  public: SharedStringMap (const SharedStringMap & inSource) ;\n  public: SharedStringMap & operator = (const SharedStringMap & inSource) ;\n\n//--------------------------------- Insert\n  public: void insert (OptionalSharedRef <SharedStringMapNode> & ioObject\n                       COMMA_LOCATION_ARGS) ;\n\n  public: void removeAndReturnRemovedNode (const String & inKey,\n                           OptionalSharedRef <SharedStringMapNode> & outRemovedNode\n                           COMMA_LOCATION_ARGS) ;\n\n  public: bool contains (const String & inKey) const ;\n\n  public: int32_t count (void) const ;\n\n  public: String rootNodeKey (void) const ;\n\n  public: GenericArray <String> sortedKeyArray (void) const ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_StringSet final {\n  public: UpEnumerator_StringSet (const class GGS_StringSet & inEnumeratedObject) ;\n\n  public: bool hasCurrentObject (void) const { return mIndex < mStringArray.count () ; }\n\n  public: void gotoNextObject (void) { mIndex += 1 ; }\n\n//--- Current element access\n  public: class GGS_String current_key (LOCATION_ARGS) const ;\n  public: class GGS_String current (LOCATION_ARGS) const ;\n\n//--- Private properties\n  private: const GenericArray <String> mStringArray ;\n  private: int32_t mIndex ;\n\n//--- No copy\n  private: UpEnumerator_StringSet (const UpEnumerator_StringSet &) = delete ;\n  private: UpEnumerator_StringSet & operator = (const UpEnumerator_StringSet &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_StringSet final {\n\n  public: DownEnumerator_StringSet (const class GGS_StringSet & inEnumeratedObject) ;\n\n  public: bool hasCurrentObject (void) const { return mIndex >= 0 ; }\n\n  public: void gotoNextObject (void) { mIndex -= 1 ; }\n\n//--- Current element access\n  public: class GGS_String current_key (LOCATION_ARGS) const ;\n  public: class GGS_String current (LOCATION_ARGS) const ;\n\n//--- Private properties\n  private: const GenericArray <String> mStringArray ;\n  private: int32_t mIndex ;\n\n//--- No copy\n  private: DownEnumerator_StringSet (const DownEnumerator_StringSet &) = delete ;\n  private: DownEnumerator_StringSet & operator = (const DownEnumerator_StringSet &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n//   StringSet type\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_StringSet final {\n//--------------------------------- Private data members\n  private: SharedStringMap mSharedMap ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mSharedMap.isValid () ; }\n  public: void drop (void) { mSharedMap.drop () ; }\n\n//--------------------------------- Default constructor\n  public: GGS_StringSet (void) ;\n\n//--------------------------------- Handle copy\n  public: GGS_StringSet (const GGS_StringSet & inSource) ;\n  public: GGS_StringSet & operator = (const GGS_StringSet & inSource) ;\n\n//--------------------------------- Virtual constructor\n  public: ~ GGS_StringSet (void) = default ;\n\n//--------------------------------- Friends\n  friend class DownEnumerator_StringSet ;\n  friend class UpEnumerator_StringSet ;\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine handleNonTerminalDeclarations&?
//--------------------------------------------------------------------------------------------------

void routine_handleNonTerminalDeclarations_26__3F_ (GGS_NonTerminalSymbolMapForGrammarAnalysis & ioArgument_ioNonTerminalMapForGrammarAnalysis,
                                                    const GGS__5B_NonterminalDeclarationAST_5D_ constinArgument_inNonterminalDeclarationList,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_NonterminalDeclarationAST_5D_ enumerator_1613 (constinArgument_inNonterminalDeclarationList) ;
  while (enumerator_1613.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element var_entry_1656 = ioArgument_ioNonTerminalMapForGrammarAnalysis.readSubscript__3F_ (enumerator_1613.current (HERE).readProperty_mNonterminalName ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!ioArgument_ioNonTerminalMapForGrammarAnalysis.readSubscript__3F_ (enumerator_1613.current (HERE).readProperty_mNonterminalName ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_0 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_0) {
        {
        routine_checkLabelMap_3F__3F__3F__3F_ (enumerator_1613.current (HERE).readProperty_mNonterminalName ().readProperty_location (), enumerator_1613.current (HERE).readProperty_mLabels (), ioArgument_ioNonTerminalMapForGrammarAnalysis.getter_locationForKey (enumerator_1613.current (HERE).readProperty_mNonterminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 32)), var_entry_1656.readProperty_mNonterminalSymbolParametersMap (), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 29)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      {
      ioArgument_ioNonTerminalMapForGrammarAnalysis.setter_insertKey (enumerator_1613.current (HERE).readProperty_mNonterminalName (), ioArgument_ioNonTerminalMapForGrammarAnalysis.getter_count (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 38)), function_transformLabelMap (enumerator_1613.current (HERE).readProperty_mLabels (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 36)) ;
      }
    }
    enumerator_1613.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine handleNonTerminalDeclarationsFromRuleList&?
//--------------------------------------------------------------------------------------------------

void routine_handleNonTerminalDeclarationsFromRuleList_26__3F_ (GGS_NonTerminalSymbolMapForGrammarAnalysis & ioArgument_ioNonTerminalMapForGrammarAnalysis,
                                                                const GGS__5B_SyntaxRuleAST_5D_ constinArgument_inRuleList,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_SyntaxRuleAST_5D_ enumerator_2544 (constinArgument_inRuleList) ;
  while (enumerator_2544.hasCurrentObject ()) {
    GGS__5B_NonTerminalLabelAST_5D_ var_nonTerminalLabelListAST_2566 = GGS__5B_NonTerminalLabelAST_5D_::init (HERE) ;
    UpEnumerator__5B_SyntaxRuleLabelAST_5D_ enumerator_2641 (enumerator_2544.current (HERE).readProperty_mLabelList ()) ;
    while (enumerator_2641.hasCurrentObject ()) {
      var_nonTerminalLabelListAST_2566.plusPlusAssignOperation (GGS_NonTerminalLabelAST::init_21__21__21_ (enumerator_2641.current (HERE).readProperty_mLabelName (), enumerator_2641.current (HERE).readProperty_mFormalArguments (), enumerator_2641.current (HERE).readProperty_mEndOfArgumentLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 52)) ;
      enumerator_2641.gotoNextObject () ;
    }
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element var_entry_2817 = ioArgument_ioNonTerminalMapForGrammarAnalysis.readSubscript__3F_ (enumerator_2544.current (HERE).readProperty_mNonterminalName ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!ioArgument_ioNonTerminalMapForGrammarAnalysis.readSubscript__3F_ (enumerator_2544.current (HERE).readProperty_mNonterminalName ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_0 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_0) {
        {
        routine_checkLabelMap_3F__3F__3F__3F_ (enumerator_2544.current (HERE).readProperty_mNonterminalName ().readProperty_location (), var_nonTerminalLabelListAST_2566, ioArgument_ioNonTerminalMapForGrammarAnalysis.getter_locationForKey (enumerator_2544.current (HERE).readProperty_mNonterminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 62)), var_entry_2817.readProperty_mNonterminalSymbolParametersMap (), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 59)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      {
      ioArgument_ioNonTerminalMapForGrammarAnalysis.setter_insertKey (enumerator_2544.current (HERE).readProperty_mNonterminalName (), ioArgument_ioNonTerminalMapForGrammarAnalysis.getter_count (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 68)), function_transformLabelMap (var_nonTerminalLabelListAST_2566, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 66)) ;
      }
    }
    enumerator_2544.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildRuleList???&&&
//--------------------------------------------------------------------------------------------------

void routine_buildRuleList_3F__3F__3F__26__26__26_ (const GGS_NonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalMapForGrammarAnalysis,
                                                    const GGS_LocatedString constinArgument_inSyntaxComponentName,
                                                    const GGS__5B_SyntaxRuleAST_5D_ constinArgument_inRuleList,
                                                    GGS_TerminalSymbolsMapForGrammarAnalysis & ioArgument_ioActuallyUsedTerminalSymbolMap,
                                                    GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ & ioArgument_ioSyntaxComponentListForGrammarAnalysis,
                                                    GGS_U_33__32_ & ioArgument_ioAddedNonTerminalCount,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_ProductionRuleForGrammarAnalysis_5D_ var_productionRulesList_3937 = GGS__5B_ProductionRuleForGrammarAnalysis_5D_::init (HERE) ;
  UpEnumerator__5B_SyntaxRuleAST_5D_ enumerator_4012 (constinArgument_inRuleList) ;
  while (enumerator_4012.hasCurrentObject ()) {
    GGS_U_33__32_ var_nonTerminalIndex_4105 ;
    GGS_NonterminalSymbolLabelMapForGrammarAnalysis joker_4123 ; // Joker input parameter
    constinArgument_inNonTerminalMapForGrammarAnalysis.method_searchKey (enumerator_4012.current (HERE).readProperty_mNonterminalName (), var_nonTerminalIndex_4105, joker_4123, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 85)) ;
    GGS__5B_SyntaxInstructionAST_5D_ var_parsedSyntaxInstructionList_4186 = enumerator_4012.current (HERE).readProperty_mLabelList ().getter_first (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 87)).readProperty_mSyntaxInstructionList () ;
    GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ var_instructionList_4330 = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (HERE) ;
    {
    routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (var_parsedSyntaxInstructionList_4186, ioArgument_ioActuallyUsedTerminalSymbolMap, constinArgument_inNonTerminalMapForGrammarAnalysis, ioArgument_ioAddedNonTerminalCount, var_instructionList_4330, inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 90)) ;
    }
    var_productionRulesList_3937.plusPlusAssignOperation (GGS_ProductionRuleForGrammarAnalysis::init_21__21__21__21_ (enumerator_4012.current (HERE).readProperty_mNonterminalName (), var_nonTerminalIndex_4105, var_instructionList_4330, var_productionRulesList_3937.getter_count (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 102)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 98)) ;
    enumerator_4012.gotoNextObject () ;
  }
  ioArgument_ioSyntaxComponentListForGrammarAnalysis.plusPlusAssignOperation (GGS_SyntaxComponentForGrammarAnalysis::init_21__21_ (var_productionRulesList_3937, constinArgument_inSyntaxComponentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 105)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine checkLabelMap????
//--------------------------------------------------------------------------------------------------

void routine_checkLabelMap_3F__3F__3F__3F_ (const GGS_Location constinArgument_inNonTerminalLocation,
                                            const GGS__5B_NonTerminalLabelAST_5D_ constinArgument_inLabels,
                                            const GGS_Location constinArgument_inOriginalNonTerminalLocation,
                                            const GGS_NonterminalSymbolLabelMapForGrammarAnalysis constinArgument_inNonterminalSymbolLabelMapForGrammarAnalysis,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet var_labelStringSet_5363 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_NonTerminalLabelAST_5D_ enumerator_5412 (constinArgument_inLabels) ;
  while (enumerator_5412.hasCurrentObject ()) {
    var_labelStringSet_5363.plusPlusAssignOperation (enumerator_5412.current (HERE).readProperty_mLabelName ().readProperty_string ()  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 119)) ;
    GGS__5B_SignatureElementForGrammarAnalysis_5D_ var_formalParametersList_5557 ;
    constinArgument_inNonterminalSymbolLabelMapForGrammarAnalysis.method_searchKey (enumerator_5412.current (HERE).readProperty_mLabelName (), var_formalParametersList_5557, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 120)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, enumerator_5412.current (HERE).readProperty_mFormalArgumentList ().getter_count (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 121)).objectCompare (var_formalParametersList_5557.getter_count (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 121)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String temp_1 ;
        const GalgasBool test_2 = GGS_Bool (ComparisonKind::greaterThan, enumerator_5412.current (HERE).readProperty_mFormalArgumentList ().getter_count (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 124)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = GGS_String ("s") ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_String::makeEmptyString () ;
        }
        GGS_String temp_3 ;
        const GalgasBool test_4 = GGS_Bool (ComparisonKind::greaterThan, var_formalParametersList_5557.getter_count (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 128)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          temp_3 = GGS_String ("s") ;
        }else if (GalgasBool::boolFalse == test_4) {
          temp_3 = GGS_String::makeEmptyString () ;
        }
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_5412.current (HERE).readProperty_mLabelName ().readProperty_location (), enumerator_5412.current (HERE).readProperty_mFormalArgumentList ().getter_count (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 122)).getter_string (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 122)).add_operation (GGS_String (" formal parameter"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 122)).add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 123)).add_operation (GGS_String (" declared here, but declaration at "), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 124)).add_operation (constinArgument_inNonterminalSymbolLabelMapForGrammarAnalysis.getter_locationForKey (enumerator_5412.current (HERE).readProperty_mLabelName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 126)).getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 126)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 125)).add_operation (GGS_String (" names "), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 126)).add_operation (var_formalParametersList_5557.getter_count (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 127)).getter_string (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 127)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 127)).add_operation (GGS_String (" parameter"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 127)).add_operation (temp_3, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 127)), fixItArray5  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 122)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      UpEnumerator__5B_FormalParameterAST_5D_ enumerator_6179 (enumerator_5412.current (HERE).readProperty_mFormalArgumentList ()) ;
      UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ enumerator_6231 (var_formalParametersList_5557) ;
      while (enumerator_6179.hasCurrentObject () && enumerator_6231.hasCurrentObject ()) {
        GalgasBool test_6 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_6) {
          test_6 = GGS_Bool (ComparisonKind::notEqual, enumerator_6231.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (enumerator_6179.current (HERE).readProperty_mFormalArgumentPassingMode ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            GenericArray <FixItDescription> fixItArray7 ;
            inCompiler->emitSemanticError (enumerator_6231.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_location (), GGS_String (" this formal parameter is declared with '").add_operation (extensionGetter_string (enumerator_6231.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 134)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 134)).add_operation (GGS_String ("' passing mode, but declaration at "), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 135)).add_operation (constinArgument_inNonterminalSymbolLabelMapForGrammarAnalysis.getter_locationForKey (enumerator_5412.current (HERE).readProperty_mLabelName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 137)).getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 137)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 136)).add_operation (GGS_String (" is declared with '"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 137)).add_operation (extensionGetter_string (enumerator_6179.current (HERE).readProperty_mFormalArgumentPassingMode (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 138)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 138)).add_operation (GGS_String ("' passing mode"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 138)), fixItArray7  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 133)) ;
          }
        }
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = GGS_Bool (ComparisonKind::notEqual, enumerator_6231.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().objectCompare (enumerator_6179.current (HERE).readProperty_mFormalArgumentTypeName ().readProperty_string ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GenericArray <FixItDescription> fixItArray9 ;
            inCompiler->emitSemanticError (enumerator_6231.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_location (), GGS_String (" this formal parameter is declared of '").add_operation (enumerator_6231.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 143)).add_operation (GGS_String ("' type, but declaration at "), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 144)).add_operation (constinArgument_inNonterminalSymbolLabelMapForGrammarAnalysis.getter_locationForKey (enumerator_5412.current (HERE).readProperty_mLabelName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 146)).getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 146)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 145)).add_operation (GGS_String (" is declared with '"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 146)).add_operation (enumerator_6179.current (HERE).readProperty_mFormalArgumentTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 147)).add_operation (GGS_String ("' type"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 147)), fixItArray9  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 142)) ;
          }
        }
        enumerator_6179.gotoNextObject () ;
        enumerator_6231.gotoNextObject () ;
      }
    }
    enumerator_5412.gotoNextObject () ;
  }
  UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis enumerator_7558 (constinArgument_inNonterminalSymbolLabelMapForGrammarAnalysis) ;
  while (enumerator_7558.hasCurrentObject ()) {
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = var_labelStringSet_5363.getter_contains (enumerator_7558.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 155)).operator_not (SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 155)).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GenericArray <FixItDescription> fixItArray11 ;
        inCompiler->emitSemanticError (constinArgument_inNonTerminalLocation, GGS_String ("this non terminal does not declare the '").add_operation (enumerator_7558.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 157)).add_operation (GGS_String ("' label, but declaration at "), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 157)).add_operation (constinArgument_inOriginalNonTerminalLocation.getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 158)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 157)).add_operation (GGS_String (" does"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 158)), fixItArray11  COMMA_SOURCE_FILE ("galgas-grammar-component-utilities.galgas4", 156)) ;
      }
    }
    enumerator_7558.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine compileBeforeClauseGalgas3&&?&?&
//--------------------------------------------------------------------------------------------------

void routine_compileBeforeClauseGalgas_33__26__26__3F__26__3F__26_ (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                    GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                    const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                    const GGS__5B_PrologueEpilogueAST_5D_ constinArgument_inPrologueList,
                                                                    GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioDecoratedDeclarationListForGeneration,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_usefulnessName_1904 = function_beforeNameForUsefulEntitiesGraph (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 37)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_usefulnessName_1904, var_usefulnessName_1904, inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 38)) ;
  }
  ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_usefulnessName_1904  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 39)) ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_semanticInstructionListForGeneration_2113 = GGS__5B_SemanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_PrologueEpilogueAST_5D_ enumerator_2208 (constinArgument_inPrologueList) ;
  while (enumerator_2208.hasCurrentObject ()) {
    GGS__5B_SemanticInstructionForGeneration_5D_ var_blockSemanticInstructionListForGeneration_2531 ;
    {
    GGS__5B_FormalParameterForGeneration_5D_ joker_2580 ; // Joker input parameter
    routine_analyzeRoutineBody_3F__26__3F__26__3F__3F__3F__21__21_ (var_usefulnessName_1904, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_FormalParameterAST_5D_::init (HERE), enumerator_2208.current (HERE).readProperty_mInstructionList (), enumerator_2208.current (HERE).readProperty_mEndOfInstructionList (), var_blockSemanticInstructionListForGeneration_2531, joker_2580, inCompiler  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 43)) ;
    }
    var_semanticInstructionListForGeneration_2113.plusPlusAssignOperation (GGS_SemanticBlockInstructionForGeneration::init_21_ (var_blockSemanticInstructionListForGeneration_2531, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 54)) ;
    enumerator_2208.gotoNextObject () ;
  }
  ioArgument_ioDecoratedDeclarationListForGeneration.plusPlusAssignOperation (GGS_RoutineImplementationForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21_routineMangledName_21__21__21_ (GGS_String ("routine-implementation"), GGS_Bool (false), GGS_String ("proc-before"), GGS_String ("before"), GGS__5B_FormalParameterForGeneration_5D_::init (HERE), GGS_Bool (true), var_semanticInstructionListForGeneration_2113, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 59)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine compileProgramComponentGalgas3&&???&?!
//--------------------------------------------------------------------------------------------------

void routine_compileProgramComponentGalgas_33__26__26__3F__3F__3F__26__3F__21_ (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                const GGS__5B_PrologueEpilogueAST_5D_ constinArgument_inPrologueList,
                                                                                const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                                const GGS_ProjectSettings constinArgument_inProjectSettings,
                                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                const GGS_String constinArgument_inProjectVersionString,
                                                                                GGS_ProgramComponentForGeneration & outArgument_outProgramComponentForGeneration,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outProgramComponentForGeneration.drop () ; // Release 'out' argument
  GGS_AnalysisContext var_analysisContext_4419 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, function_buildPredefinedTypes (ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 98)), GGS_String::makeEmptyString (), GGS_SelfAvailability::class_func_none (SOURCE_FILE ("programComponentCompilation.galgas4", 100)), GGS_String::makeEmptyString (), inCompiler COMMA_HERE) ;
  GGS__5B_SemanticDeclarationForGeneration_5D_ var_decoratedDeclarationListForGeneration_4669 = GGS__5B_SemanticDeclarationForGeneration_5D_::init (HERE) ;
  {
  routine_compileBeforeClauseGalgas_33__26__26__3F__26__3F__26_ (ioArgument_ioUsefulnessRootEntities, ioArgument_ioUsefulEntitiesGraph, var_analysisContext_4419, ioArgument_ioTypeMap, constinArgument_inPrologueList, var_decoratedDeclarationListForGeneration_4669, inCompiler  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 105)) ;
  }
  GGS__5B_BuildRuleGeneration_5D_ temp_0 = GGS__5B_BuildRuleGeneration_5D_::init (SOURCE_FILE ("programComponentCompilation.galgas4", 114)) ;
  GGS__5B_BuildRuleGeneration_5D_ var_buildRuleGenerationArray_4986 = temp_0 ;
  GGS_StringSet var_sourceExtensions_5046 = GGS_StringSet::init (HERE) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("programComponentCompilation.galgas4", 116)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      UpEnumerator__5B_ProjectBuildSource_5D_ enumerator_5152 (constinArgument_inProjectSettings.readProperty_projectBuildSourceArray ()) ;
      while (enumerator_5152.hasCurrentObject ()) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_sourceExtensions_5046.getter_contains (enumerator_5152.current (HERE).readProperty_mSourceExtension ().readProperty_string () COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 119)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GenericArray <FixItDescription> fixItArray3 ;
            inCompiler->emitSemanticError (enumerator_5152.current (HERE).readProperty_mSourceExtension ().readProperty_location (), GGS_String ("duplicated file extension"), fixItArray3  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 120)) ;
          }
        }
        var_sourceExtensions_5046.plusPlusAssignOperation (enumerator_5152.current (HERE).readProperty_mSourceExtension ().readProperty_string ()  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 122)) ;
        GGS__5B_FormalParameterSignatureElement_5D_ temp_4 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("programComponentCompilation.galgas4", 124)) ;
        GGS__5B_FormalParameterSignatureElement_5D_ var_formalParameterList_5439 = temp_4 ;
        GGS_GrammarLabelMap var_labelMap_5566 ;
        GGS_Bool var_hasTranslateFeature_5590 ;
        GGS_Bool joker_5576 ; // Joker input parameter
        constinArgument_inSemanticContext.readProperty_mGrammarMap ().method_searchKey (enumerator_5152.current (HERE).readProperty_mGrammar (), var_labelMap_5566, joker_5576, var_hasTranslateFeature_5590, inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 125)) ;
        GGS__5B_FormalParameterSignatureElement_5D_ var_startSymbolFormalArgumentList_5654 ;
        var_labelMap_5566.method_searchKey (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("programComponentCompilation.galgas4", 126)), var_startSymbolFormalArgumentList_5654, inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 126)) ;
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = enumerator_5152.current (HERE).readProperty_mPerformParsing ().boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_5760 (var_startSymbolFormalArgumentList_5654) ;
            while (enumerator_5760.hasCurrentObject ()) {
              switch (enumerator_5760.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
              case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
                break ;
              case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
              case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
              case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
                {
                  GenericArray <FixItDescription> fixItArray6 ;
                  inCompiler->emitSemanticError (enumerator_5152.current (HERE).readProperty_mProcedureName ().readProperty_location (), GGS_String ("the grammar start symbol should only have out formal parameters"), fixItArray6  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 131)) ;
                }
                break ;
              case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
                {
                  var_formalParameterList_5439.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_5760.current (HERE).readProperty_mFormalSelector (), enumerator_5760.current (HERE).readProperty_mFormalArgumentType (), GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("programComponentCompilation.galgas4", 136)), enumerator_5760.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 133)) ;
                }
                break ;
              }
              enumerator_5760.gotoNextObject () ;
            }
          }
        }
        var_formalParameterList_5439.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("sourceFilePath").getter_nowhere (SOURCE_FILE ("programComponentCompilation.galgas4", 142)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_String ("String").getter_nowhere (SOURCE_FILE ("programComponentCompilation.galgas4", 142)), inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 142)), GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("programComponentCompilation.galgas4", 142)), GGS_String ("sourceFilePath"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 142)) ;
        GGS_Bool var_fileIsPrivate_6718 ;
        GGS_LocatedString var_routineMangledName_6766 ;
        GGS__5B_FormalParameterSignatureElement_5D_ joker_6686 ; // Joker input parameter
        extensionMethod_searchForFormalParameters (constinArgument_inSemanticContext.readProperty_mRoutineMap (), enumerator_5152.current (HERE).readProperty_mProcedureName (), var_formalParameterList_5439, joker_6686, var_fileIsPrivate_6718, var_routineMangledName_6766, inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 144)) ;
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = var_fileIsPrivate_6718.boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            GenericArray <FixItDescription> fixItArray8 ;
            inCompiler->emitSemanticError (enumerator_5152.current (HERE).readProperty_mProcedureName ().readProperty_location (), GGS_String ("cannot invoke this procedure, declared as 'fileprivate'"), fixItArray8  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 152)) ;
          }
        }
        GGS_LocatedString var_usefulnessName_6970 = function_procedureNameForUsefulEntitiesGraph (var_routineMangledName_6766, inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 155)) ;
        ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_usefulnessName_6970  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 156)) ;
        GGS_LocatedString var_grammarUsefulnessName_7104 = function_grammarNameForUsefulEntitiesGraph (enumerator_5152.current (HERE).readProperty_mGrammar (), inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 157)) ;
        ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_grammarUsefulnessName_7104  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 158)) ;
        var_buildRuleGenerationArray_4986.plusPlusAssignOperation (GGS_BuildRuleGeneration::init_21__21__21__21__21__21_ (enumerator_5152.current (HERE).readProperty_mSourceExtension ().readProperty_string (), enumerator_5152.current (HERE).readProperty_mGrammar ().readProperty_string (), var_hasTranslateFeature_5590, enumerator_5152.current (HERE).readProperty_mPerformParsing (), var_routineMangledName_6766.readProperty_string (), var_startSymbolFormalArgumentList_5654, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 160)) ;
        enumerator_5152.gotoNextObject () ;
      }
    }
  }
  GGS_StringSet var_inclusionSet_7540 = GGS_StringSet::init (HERE) ;
  GGS_String var_beforeAfterRulesString_7577 = GGS_String::makeEmptyString () ;
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_7620 (var_decoratedDeclarationListForGeneration_4669) ;
  while (enumerator_7620.hasCurrentObject ()) {
    var_beforeAfterRulesString_7577.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_SemanticDeclarationForGeneration *) enumerator_7620.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 174)), inCompiler  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 174)) ;
    GGS_String var_code_7808 ;
    callExtensionMethod_appendSpecificImplementation ((cPtr_SemanticDeclarationForGeneration *) enumerator_7620.current (HERE).ptr (), ioArgument_ioTypeMap, var_inclusionSet_7540, var_code_7808, inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 175)) ;
    var_beforeAfterRulesString_7577.plusAssignOperation(var_code_7808, inCompiler  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 176)) ;
    enumerator_7620.gotoNextObject () ;
  }
  UpEnumerator__5B_BuildRuleGeneration_5D_ enumerator_7873 (var_buildRuleGenerationArray_4986) ;
  while (enumerator_7873.hasCurrentObject ()) {
    var_inclusionSet_7540.plusPlusAssignOperation (GGS_String ("grammar-").add_operation (enumerator_7873.current (HERE).readProperty_mGrammarName ().getter_fileNameRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 179)), inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 179))  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 179)) ;
    var_inclusionSet_7540.plusPlusAssignOperation (GGS_String ("proc-").add_operation (enumerator_7873.current (HERE).readProperty_mRoutineMangledName ().getter_fileNameRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 180)), inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 180))  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 180)) ;
    UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_8092 (enumerator_7873.current (HERE).readProperty_mStartSymbolFormalArguments ()) ;
    while (enumerator_8092.hasCurrentObject ()) {
      extensionMethod_addHeaderFileName_31_ (enumerator_8092.current (HERE).readProperty_mFormalArgumentType (), var_inclusionSet_7540, inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 182)) ;
      enumerator_8092.gotoNextObject () ;
    }
    enumerator_7873.gotoNextObject () ;
  }
  GGS_String var_cppContents_8214 = function_programFileImplementation (var_beforeAfterRulesString_7577, var_buildRuleGenerationArray_4986, constinArgument_inProjectVersionString, inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 185)) ;
  outArgument_outProgramComponentForGeneration = GGS_ProgramComponentForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21_ (GGS_String ("main-file"), GGS_Bool (false), GGS_String ("program"), var_inclusionSet_7540, var_cppContents_8214, inCompiler COMMA_HERE) ;
}


//--------------------------------------------------------------------------------------------------
//   Function programFileImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_programFileImplementation (const GGS_String & constinArgument_before_5F_after_5F_rule_5F_implementation_5F_string,
                                               const GGS__5B_BuildRuleGeneration_5D_ & constinArgument_build_5F_rule_5F_array,
                                               const GGS_String & constinArgument_project_5F_version_5F_string,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("#include \"project_header.h\"\n#include \"F_mainForLIBPM.h\"\n#include \"analyzeCommandLineOptions.h\"\n#include \"execution-mode.h\"\n#include \"filewrapper-utilities.h\"\n#include \"LexiqueIntrospection.h\"\n#include \"F_DisplayException.h\"\n\n//--------------------------------------------------------------------------------------------------\n//                      print_tool_help_message\n//--------------------------------------------------------------------------------------------------\n\nstatic void print_tool_help_message (void) {\n  gCout.appendCString (\"Compiled with GALGAS revision NUMERO_REVISION_GALGAS\\n\") ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic const std::initializer_list <const char *> kSourceFileExtensions = {\n") ;
  UpEnumerator__5B_BuildRuleGeneration_5D_ enumerator_9900 (constinArgument_build_5F_rule_5F_array) ;
  while (enumerator_9900.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_9900.current (HERE).readProperty_mSourceFileExtension ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("programComponentCompilation.galgas4", 230)), inCompiler COMMA_HERE) ;
    enumerator_9900.gotoNextObject () ;
    if (enumerator_9900.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString ("\n} ;\n") ;
  UpEnumerator__5B_BuildRuleGeneration_5D_ enumerator_10048 (constinArgument_build_5F_rule_5F_array) ;
  while (enumerator_10048.hasCurrentObject ()) {
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildRule_") ;
  str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mSourceFileExtension ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 241)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_LocatedString & inSourceFilePath,\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_10048.current (HERE).readProperty_mPerformParsing ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  switch (executionMode ()) {\n  case kExecutionModeNormal : {\n") ;
    UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_10503 (enumerator_10048.current (HERE).readProperty_mStartSymbolFormalArguments ()) ;
    GGS_U_33__32_ index_10476 (uint32_t (0)) ;
    while (enumerator_10503.hasCurrentObject ()) {
    str0.appendCString ("    GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_10503.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 248)), inCompiler COMMA_HERE) ;
    str0.appendCString (" parameter") ;
    str0.plusAssignOperation (index_10476.getter_string (SOURCE_FILE ("programComponentCompilation.galgas4", 248)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_10503.gotoNextObject () ;
      index_10476.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 247)) ;
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = enumerator_10048.current (HERE).readProperty_mGrammarHasTranslateFeature ().boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
      str0.appendCString ("    String syntaxDirectedResultString ;\n") ;
      }
    }
    str0.appendCString ("    cGrammar_") ;
    str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 251)), inCompiler COMMA_HERE) ;
    str0.appendCString ("::performSourceFileParsing_ (inCompiler") ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = enumerator_10048.current (HERE).readProperty_mGrammarHasTranslateFeature ().boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
      str0.appendCString (", syntaxDirectedResultString") ;
      }
    }
    str0.appendCString (", inSourceFilePath") ;
    UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_10993 (enumerator_10048.current (HERE).readProperty_mStartSymbolFormalArguments ()) ;
    GGS_U_33__32_ index_10974 (uint32_t (0)) ;
    while (enumerator_10993.hasCurrentObject ()) {
    str0.appendCString (", parameter") ;
    str0.plusAssignOperation (index_10974.getter_string (SOURCE_FILE ("programComponentCompilation.galgas4", 254)), inCompiler COMMA_HERE) ;
      enumerator_10993.gotoNextObject () ;
      index_10974.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 254)) ;
    }
    str0.appendCString (" COMMA_THERE) ;\n    routine_") ;
    str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mRoutineMangledName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 256)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_11181 (enumerator_10048.current (HERE).readProperty_mStartSymbolFormalArguments ()) ;
    GGS_U_33__32_ index_11162 (uint32_t (0)) ;
    while (enumerator_11181.hasCurrentObject ()) {
    str0.appendCString ("parameter") ;
    str0.plusAssignOperation (index_11162.getter_string (SOURCE_FILE ("programComponentCompilation.galgas4", 257)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_11181.gotoNextObject () ;
      index_11162.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("programComponentCompilation.galgas4", 257)) ;
    }
    str0.appendCString ("inSourceFilePath.mProperty_string, inCompiler COMMA_HERE) ;\n    }break ;\n  case kExecutionModeLexicalAnalysisOnly :\n    cGrammar_") ;
    str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 261)), inCompiler COMMA_HERE) ;
    str0.appendCString ("::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;\n    break ;\n  case kExecutionModeSyntaxAnalysisOnly :\n    cGrammar_") ;
    str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 264)), inCompiler COMMA_HERE) ;
    str0.appendCString ("::performOnlySyntaxAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;\n    break ;\n  case kExecutionModeIndexing :\n    cGrammar_") ;
    str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 267)), inCompiler COMMA_HERE) ;
    str0.appendCString ("::performIndexing (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;\n    break ;\n  case kExecutionModeLatex :\n    cGrammar_") ;
    str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 270)), inCompiler COMMA_HERE) ;
    str0.appendCString ("::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;\n    break ;\n  }") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("  switch (executionMode ()) {\n  case kExecutionModeNormal :\n    routine_") ;
  str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mRoutineMangledName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 276)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSourceFilePath.mProperty_string, inCompiler COMMA_THERE) ;\n    break ;\n  case kExecutionModeLexicalAnalysisOnly :\n    cGrammar_") ;
  str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 279)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;\n    break ;\n  case kExecutionModeSyntaxAnalysisOnly :\n    cGrammar_") ;
  str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 282)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::performOnlySyntaxAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;\n    break ;\n  case kExecutionModeIndexing :\n    cGrammar_") ;
  str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 285)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::performIndexing (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;\n    break ;\n  case kExecutionModeLatex :\n    cGrammar_") ;
  str0.plusAssignOperation (enumerator_10048.current (HERE).readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 288)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;\n    break ;\n  }") ;
  }
  str0.appendCString ("\n}\n") ;
    enumerator_10048.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nconst char * projectVersionString (void) {\n  return ") ;
  str0.plusAssignOperation (constinArgument_project_5F_version_5F_string.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("programComponentCompilation.galgas4", 297)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
  str0.plusAssignOperation (constinArgument_before_5F_after_5F_rule_5F_implementation_5F_string, inCompiler COMMA_HERE) ;
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//   MAIN FOR LIBPM\n//--------------------------------------------------------------------------------------------------\n\nint mainForLIBPM (int inArgc, const char * inArgv []) {\n//--- Analyze Command Line Options\n  GenericUniqueArray <String> sourceFilesArray ;\n  analyzeCommandLineOptions (\n    inArgc, inArgv,\n    sourceFilesArray,\n    kSourceFileExtensions,\n    print_tool_help_message\n  ) ;\n//---\n  int returnCode = 0 ; // No error\n//--- Set Execution mode\n  String executionModeOptionErrorMessage ;\n  setExecutionMode (executionModeOptionErrorMessage) ;\n  if (executionModeOptionErrorMessage.length () > 0) {\n    gCout.appendString (executionModeOptionErrorMessage) ;\n    returnCode = 1 ;\n  }else{\n  //--- Common lexique object\n    Compiler * commonCompiler = nullptr ;\n    macroMyNew (commonCompiler, Compiler (nullptr COMMA_HERE)) ;\n    try{\n      routine_before (commonCompiler COMMA_HERE) ;\n      LexiqueIntrospection::handleGetKeywordListOption (commonCompiler) ;\n      const bool verboseOptionOn = !gBuildOption_quiet.mValue ;\n      for (int32_t i=0 ; i<sourceFilesArray.count () ; i++) {\n        const String fileExtension = sourceFilesArray (i COMMA_HERE).pathExtension () ;\n        const GGS_String sfp = GGS_String (sourceFilesArray (i COMMA_HERE)) ;\n        const GGS_Location location = commonCompiler->here () ;\n        const GGS_LocatedString sourceFilePath (sfp, location) ;\n") ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_build_5F_rule_5F_array.getter_count (SOURCE_FILE ("programComponentCompilation.galgas4", 335)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("        int r = 0 ;\n        ") ;
    UpEnumerator__5B_BuildRuleGeneration_5D_ enumerator_15071 (constinArgument_build_5F_rule_5F_array) ;
    while (enumerator_15071.hasCurrentObject ()) {
    str0.appendCString ("if (fileExtension == ") ;
    str0.plusAssignOperation (enumerator_15071.current (HERE).readProperty_mSourceFileExtension ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("programComponentCompilation.galgas4", 339)), inCompiler COMMA_HERE) ;
    str0.appendCString (") {\n") ;
    str0.appendCString ("          buildRule_") ;
    str0.plusAssignOperation (enumerator_15071.current (HERE).readProperty_mSourceFileExtension ().getter_identifierRepresentation (SOURCE_FILE ("programComponentCompilation.galgas4", 340)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (sourceFilePath, commonCompiler COMMA_HERE) ;\n") ;
      enumerator_15071.gotoNextObject () ;
      if (enumerator_15071.hasCurrentObject ()) {
      str0.appendCString ("        }else ") ;
      }
    }
    str0.appendCString ("        }else{\n          printf (\"*** Error: unhandled extension for file '%s' ***\\n\", sourceFilesArray (i COMMA_HERE).cString ()) ;\n          r = 1 ;\n        }\n        if (r != 0) {\n          returnCode = r ;\n        }\n") ;
    }
  }
  str0.appendCString ("      }\n    //--- Error or warnings \?\n      if (totalErrorCount () > 0) {\n        returnCode = 1 ; // Error code\n      }else if (totalWarningCount () > 0) {\n        if (gBuildOption_treat_5F_warnings_5F_as_5F_error.mValue) {\n          returnCode = 1 ; // Error code\n          if (verboseOptionOn) {\n            printf (\"** Note: warnings are treated as errors. **\\n\") ;\n          }\n        }\n      }\n    //--- Emit JSON issue file \?\n      if (gBuildOption_emit_5F_issue_5F_json_5F_file.readProperty_value () != \"\") {\n        commonCompiler->writeIssueJSONFile (gBuildOption_emit_5F_issue_5F_json_5F_file.readProperty_value ()) ;\n      }\n    //--- Display error and warnings count\n      if (verboseOptionOn || (totalWarningCount () > 0) || (totalErrorCount () > 0)) {\n        String message ;\n        if (totalWarningCount () == 0) {\n          message.appendCString (\"No warning\") ;\n        }else if (totalWarningCount () == 1) {\n          message.appendCString (\"1 warning\") ;\n        }else{\n          message.appendSigned (totalWarningCount ()) ;\n          message.appendCString (\" warnings\") ;\n        }\n        message.appendCString (\", \") ;\n        if (totalErrorCount () == 0) {\n          message.appendCString (\"no error\") ;\n        }else if (totalErrorCount () == 1) {\n          message.appendCString (\"1 error\") ;\n        }else{\n          message.appendSigned (totalErrorCount ()) ;\n          message.appendCString (\" errors\") ;\n        }\n        message.appendCString (\".\") ;\n        ggs_printMessageLn (message COMMA_HERE) ;\n      }\n    }catch (const ::std::exception & e) {\n      F_default_display_exception (e) ;\n      returnCode = 1 ; // Error code\n    }catch (...) {\n      printf (\"**** Unknow exception ****\\n\") ;\n      throw ;\n    }\n    macroDetachSharedObject (commonCompiler) ;\n  }\n  return returnCode ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func LexicalAttributeInputArgumentAST.generateRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalAttributeInputArgumentAST::getter_generateRoutineOrFunctionArgument (Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalAttributeInputArgumentAST temp_0 = this ;
  result = GGS_String ("token.mLexicalAttribute_").add_operation (temp_0.readProperty_mAttributeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexiqueGeneration.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 36)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func LexicalCharacterInputArgumentAST.generateRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCharacterInputArgumentAST::getter_generateRoutineOrFunctionArgument (Compiler */* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalCharacterInputArgumentAST temp_0 = this ;
  result = temp_0.readProperty_mCharacter ().readProperty_char ().getter_utf_33__32_CharConstantRepresentation (SOURCE_FILE ("lexiqueGeneration.galgas4", 43)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func LexicalUnsignedInputArgumentAST.generateRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalUnsignedInputArgumentAST::getter_generateRoutineOrFunctionArgument (Compiler */* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalUnsignedInputArgumentAST temp_0 = this ;
  result = temp_0.readProperty_mUnsigned ().readProperty_bigint ().getter_string (SOURCE_FILE ("lexiqueGeneration.galgas4", 49)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func LexicalCurrentCharacterInputArgumentAST.generateRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCurrentCharacterInputArgumentAST::getter_generateRoutineOrFunctionArgument (Compiler */* inCompiler */
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("previousChar ()") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func LexicalFunctionInputArgumentAST.generateRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalFunctionInputArgumentAST::getter_generateRoutineOrFunctionArgument (Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalFunctionInputArgumentAST temp_0 = this ;
  result = GGS_String ("func_").add_operation (temp_0.readProperty_mFunctionName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 62)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 62)) ;
  GGS_Bool var_first_2966 = GGS_Bool (true) ;
  const GGS_LexicalFunctionInputArgumentAST temp_1 = this ;
  UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ enumerator_2999 (temp_1.readProperty_mFunctionActualArgumentList ()) ;
  while (enumerator_2999.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_first_2966.boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        var_first_2966 = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      result.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 68)) ;
    }
    result.plusAssignOperation(callExtensionGetter_generateRoutineOrFunctionArgument ((const cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST *) enumerator_2999.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 70)), inCompiler  COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 70)) ;
    enumerator_2999.gotoNextObject () ;
  }
  result.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 72)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func LexicalSendTerminalByDefaultAST.generateDefaultSendCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalSendTerminalByDefaultAST::getter_generateDefaultSendCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalSendTerminalByDefaultAST temp_0 = this ;
  result = GGS_String ("token.mTokenCode = kToken_").add_operation (temp_0.readProperty_mDefaultSentTerminal ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexiqueGeneration.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 89)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 89)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func LexicalErrorByDefaultAST.generateDefaultSendCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalErrorByDefaultAST::getter_generateDefaultSendCode (const GGS_String constinArgument_inScannerClassName,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalErrorByDefaultAST temp_0 = this ;
  result = GGS_String ("lexicalError (gLexicalMessage_").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 97)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 97)).add_operation (temp_0.readProperty_mDefaultErrorMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 97)).add_operation (GGS_String (" COMMA_LINE_AND_SOURCE_FILE) ;\n"), inCompiler COMMA_SOURCE_FILE ("lexiqueGeneration.galgas4", 97)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine checkAssignmentTypeWithImplicitGetterCall?targetType?sourceType?&
//--------------------------------------------------------------------------------------------------

void routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (const GGS_UnifiedTypeMapEntry constinArgument_inTargetType,
                                                                                            const GGS_UnifiedTypeMapEntry constinArgument_inSourceType,
                                                                                            const GGS_Location constinArgument_inErrorLocation,
                                                                                            GGS_SemanticExpressionForGeneration & ioArgument_ioExpression,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeDefinition var_targetTypeDef_3503 = extensionGetter_definition (constinArgument_inTargetType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 79)) ;
  GGS_UnifiedTypeMapEntry temp_0 ;
  const GalgasBool test_1 = GGS_Bool (ComparisonKind::notEqual, var_targetTypeDef_3503.readProperty_unwrappedType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 80)))).boolEnum () ;
  if (GalgasBool::boolTrue == test_1) {
    temp_0 = var_targetTypeDef_3503.readProperty_unwrappedType () ;
  }else if (GalgasBool::boolFalse == test_1) {
    temp_0 = constinArgument_inTargetType ;
  }
  GGS_UnifiedTypeMapEntry var_targetTypeForBigIntAssignment_3549 = temp_0 ;
  GGS_Bool var_handled_3725 = GGS_Bool (false) ;
  {
  routine_convertBigInt_26__26__3F_fromType (var_handled_3725, ioArgument_ioExpression, var_targetTypeForBigIntAssignment_3549, inCompiler  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 86)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_handled_3725.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 88)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::notEqual, var_targetTypeDef_3503.readProperty_unwrappedType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 89)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (constinArgument_inSourceType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 90)).readProperty_unwrappedType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 90)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GGS_UnifiedTypeMapEntry var_targetUnwrappedType_4013 = var_targetTypeDef_3503.readProperty_unwrappedType () ;
          GGS_UnifiedTypeMapEntry var_sourceUnwrappedType_4071 = extensionGetter_definition (constinArgument_inSourceType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 92)).readProperty_unwrappedType () ;
          var_handled_3725 = GGS_Bool (ComparisonKind::equal, extensionGetter_typeName (var_targetUnwrappedType_4013, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 93)).objectCompare (extensionGetter_typeName (var_sourceUnwrappedType_4071, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 93)))) ;
        }
      }
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_handled_3725.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 96)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (constinArgument_inTargetType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 96)).readProperty_unwrappedType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 96)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String var_targetUnwrappedTypeName_4355 = extensionGetter_typeName (extensionGetter_definition (constinArgument_inTargetType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 97)).readProperty_unwrappedType (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 97)) ;
        var_handled_3725 = GGS_Bool (ComparisonKind::equal, var_targetUnwrappedTypeName_4355.objectCompare (extensionGetter_typeName (constinArgument_inSourceType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 98)))) ;
        GGS_UnifiedTypeMapEntry var_sourceType_4499 = constinArgument_inSourceType ;
        bool loop_4529 = true ;
        while (loop_4529) {
          GalgasBool test_4 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_4) {
            test_4 = var_handled_3725.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 100)).operator_and (GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_sourceType_4499, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 100)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 100)))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 100)).boolEnum () ;
            loop_4529 = test_4 == GalgasBool::boolTrue ;
            if (loop_4529) {
              var_sourceType_4499 = extensionGetter_definition (var_sourceType_4499, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 101)).readProperty_superType () ;
              var_handled_3725 = GGS_Bool (ComparisonKind::equal, var_targetUnwrappedTypeName_4355.objectCompare (extensionGetter_typeName (var_sourceType_4499, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 102)))) ;
            }
          }
        }
      }
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = var_handled_3725.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 106)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_UnifiedTypeMapEntry var_sourceType_4791 = constinArgument_inSourceType ;
      GGS_Bool var_ok_4825 = GGS_Bool (ComparisonKind::equal, extensionGetter_typeName (constinArgument_inTargetType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 108)).objectCompare (extensionGetter_typeName (constinArgument_inSourceType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 108)))) ;
      bool loop_4881 = true ;
      while (loop_4881) {
        GalgasBool test_6 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_6) {
          test_6 = var_ok_4825.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 109)).operator_and (GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_sourceType_4791, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 109)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 109)))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 109)).boolEnum () ;
          loop_4881 = test_6 == GalgasBool::boolTrue ;
          if (loop_4881) {
            var_sourceType_4791 = extensionGetter_definition (var_sourceType_4791, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 110)).readProperty_superType () ;
            var_ok_4825 = GGS_Bool (ComparisonKind::equal, constinArgument_inTargetType.objectCompare (var_sourceType_4791)) ;
          }
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_ok_4825.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 114)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_PropertyMap_5F_element var_prop_5133 = extensionGetter_definition (constinArgument_inSourceType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 114)).readProperty_propertyMap ().readSubscript__3F_ (var_targetTypeDef_3503.readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 114)), inCompiler COMMA_HERE).unwrappedValue () ;
          if (!extensionGetter_definition (constinArgument_inSourceType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 114)).readProperty_propertyMap ().readSubscript__3F_ (var_targetTypeDef_3503.readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 114)), inCompiler COMMA_HERE).isValuated ()) {
            test_7 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_7) {
            extensionMethod_checkSetAccess (var_prop_5133.readProperty_mAccessControl (), GGS_SelfAvailability::class_func_none (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 115)), constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 115)) ;
            GGS_PropertyAccessExpressionForGeneration var_conversionExpression_5300 = GGS_PropertyAccessExpressionForGeneration::init_21__21__21__21_ (var_prop_5133.readProperty_mPropertyType (), constinArgument_inErrorLocation, ioArgument_ioExpression, var_targetTypeDef_3503.readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 120)), inCompiler COMMA_HERE) ;
            ioArgument_ioExpression = var_conversionExpression_5300 ;
            var_ok_4825 = GGS_Bool (ComparisonKind::equal, var_prop_5133.readProperty_mPropertyType ().objectCompare (constinArgument_inTargetType)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          GGS_Bool test_9 = var_ok_4825.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 124)) ;
          if (GalgasBool::boolTrue == test_9.boolEnum ()) {
            test_9 = extensionGetter_definition (constinArgument_inSourceType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 124)).readProperty_getterMap ().getter_contains (var_targetTypeDef_3503.readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 124)) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 124)) ;
          }
          test_8 = test_9.boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GGS_MethodKind var_kind_5819 ;
            GGS__5B_FunctionSignatureElement_5D_ var_argumentTypeList_5865 ;
            GGS_Bool var_hasCompilerArgument_5908 ;
            GGS_UnifiedTypeMapEntry var_returnedType_5942 ;
            GGS_Location joker_5891 ; // Joker input parameter
            GGS_MethodQualifier joker_5964 ; // Joker input parameter
            extensionGetter_definition (constinArgument_inSourceType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 125)).readProperty_getterMap ().method_searchKey (var_targetTypeDef_3503.readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 126)).getter_nowhere (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 126)), var_kind_5819, var_argumentTypeList_5865, joker_5891, var_hasCompilerArgument_5908, var_returnedType_5942, joker_5964, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 125)) ;
            var_ok_4825 = GGS_Bool (ComparisonKind::equal, var_argumentTypeList_5865.getter_count (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 134)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::equal, var_returnedType_5942.objectCompare (constinArgument_inTargetType)) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 134)) ;
            GGS_GetterCallExpressionForGeneration var_conversionExpression_6094 = GGS_GetterCallExpressionForGeneration::init_21__21__21__21__21__21_getterName_21__21_ (constinArgument_inTargetType, constinArgument_inErrorLocation, var_kind_5819, ioArgument_ioExpression, GGS__5B_String_5D_::init (HERE), var_targetTypeDef_3503.readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 142)), GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE), var_hasCompilerArgument_5908, inCompiler COMMA_HERE) ;
            ioArgument_ioExpression = var_conversionExpression_6094 ;
          }
        }
      }
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = var_ok_4825.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 148)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("target object type is ").add_operation (var_targetTypeDef_3503.readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 150)).add_operation (GGS_String (" and cannot be assigned from an "), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 150)).add_operation (extensionGetter_definition (constinArgument_inSourceType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 151)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 151)).add_operation (GGS_String (" object; this type have no "), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 151)).add_operation (var_targetTypeDef_3503.readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 152)).add_operation (GGS_String (" func without argument that returns a "), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 153)).add_operation (var_targetTypeDef_3503.readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 154)).add_operation (GGS_String (" object"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 155)), fixItArray11  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 149)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkDiadicOperator?operatorIsHandled??&&
//--------------------------------------------------------------------------------------------------

void routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (const GGS_Bool constinArgument_inOperandIsHandled,
                                                                       const GGS_String constinArgument_inOperatorNameForErrorMessage,
                                                                       const GGS_Location constinArgument_inErrorLocation,
                                                                       GGS_SemanticExpressionForGeneration & ioArgument_ioLeftExpression,
                                                                       GGS_SemanticExpressionForGeneration & ioArgument_ioRightExpression,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_leftResultType_7282 = ioArgument_ioLeftExpression.readProperty_mResultType () ;
  GGS_UnifiedTypeMapEntry var_rightResultType_7335 = ioArgument_ioRightExpression.readProperty_mResultType () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inOperandIsHandled.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 170)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("left operand type is '").add_operation (extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 172)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 172)).add_operation (GGS_String ("' and does not accept '"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 172)).add_operation (constinArgument_inOperatorNameForErrorMessage, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 172)).add_operation (GGS_String ("' operator (right operand type is '"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 173)).add_operation (extensionGetter_definition (var_rightResultType_7335, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 174)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 174)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 174)), fixItArray1  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 171)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_UnifiedTypeMapEntry var_rightType_7695 = var_rightResultType_7335 ;
    GGS_Bool var_ok_7753 = GGS_Bool (ComparisonKind::equal, var_leftResultType_7282.objectCompare (var_rightType_7695)) ;
    bool loop_7797 = true ;
    while (loop_7797) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = var_ok_7753.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 178)).operator_and (GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_rightType_7695, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 178)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 178)))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 178)).boolEnum () ;
        loop_7797 = test_2 == GalgasBool::boolTrue ;
        if (loop_7797) {
          var_rightType_7695 = extensionGetter_definition (var_rightType_7695, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 179)).readProperty_superType () ;
          var_ok_7753 = GGS_Bool (ComparisonKind::equal, var_leftResultType_7282.objectCompare (var_rightType_7695)) ;
        }
      }
    }
    {
    routine_convertBigInt_26__26__3F_fromType (var_ok_7753, ioArgument_ioRightExpression, var_leftResultType_7282, inCompiler  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 183)) ;
    }
    {
    routine_convertBigInt_26__26__3F_fromType (var_ok_7753, ioArgument_ioLeftExpression, var_rightType_7695, inCompiler  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 185)) ;
    }
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = var_ok_7753.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_PropertyMap_5F_element var_prop_8250 = extensionGetter_definition (var_rightType_7695, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).readProperty_propertyMap ().readSubscript__3F_ (extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)), inCompiler COMMA_HERE).unwrappedValue () ;
        if (!extensionGetter_definition (var_rightType_7695, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).readProperty_propertyMap ().readSubscript__3F_ (extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)), inCompiler COMMA_HERE).isValuated ()) {
          test_3 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_3) {
          extensionMethod_checkSetAccess (var_prop_8250.readProperty_mAccessControl (), GGS_SelfAvailability::class_func_none (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 188)), constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 188)) ;
          GGS_PropertyAccessExpressionForGeneration var_conversionExpression_8426 = GGS_PropertyAccessExpressionForGeneration::init_21__21__21__21_ (var_prop_8250.readProperty_mPropertyType (), constinArgument_inErrorLocation, ioArgument_ioRightExpression, extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 193)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 193)), inCompiler COMMA_HERE) ;
          ioArgument_ioRightExpression = var_conversionExpression_8426 ;
          var_ok_7753 = GGS_Bool (ComparisonKind::equal, var_prop_8250.readProperty_mPropertyType ().objectCompare (var_leftResultType_7282)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_Bool test_5 = var_ok_7753.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)) ;
        if (GalgasBool::boolTrue == test_5.boolEnum ()) {
          test_5 = extensionGetter_definition (var_rightType_7695, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)).readProperty_getterMap ().getter_contains (extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)) ;
        }
        test_4 = test_5.boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_MethodKind var_kind_9027 ;
          GGS__5B_FunctionSignatureElement_5D_ var_argumentTypeList_9073 ;
          GGS_Bool var_hasCompilerArgument_9116 ;
          GGS_UnifiedTypeMapEntry var_returnedType_9150 ;
          GGS_Location joker_9099 ; // Joker input parameter
          GGS_MethodQualifier joker_9172 ; // Joker input parameter
          extensionGetter_definition (var_rightType_7695, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 198)).readProperty_getterMap ().method_searchKey (GGS_LocatedString::init_21__21_ (extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 199)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 199)), extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 199)).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE), var_kind_9027, var_argumentTypeList_9073, joker_9099, var_hasCompilerArgument_9116, var_returnedType_9150, joker_9172, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 198)) ;
          var_ok_7753 = GGS_Bool (ComparisonKind::equal, var_argumentTypeList_9073.getter_count (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 207)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::equal, var_returnedType_9150.objectCompare (var_leftResultType_7282)) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 207)) ;
          GGS_GetterCallExpressionForGeneration var_conversionExpression_9304 = GGS_GetterCallExpressionForGeneration::init_21__21__21__21__21__21_getterName_21__21_ (var_leftResultType_7282, constinArgument_inErrorLocation, var_kind_9027, ioArgument_ioRightExpression, GGS__5B_String_5D_::init (HERE), extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 215)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 215)), GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE), var_hasCompilerArgument_9116, inCompiler COMMA_HERE) ;
          ioArgument_ioRightExpression = var_conversionExpression_9304 ;
        }
      }
    }
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_ok_7753.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 221)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("left operand type of '").add_operation (constinArgument_inOperatorNameForErrorMessage, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).add_operation (GGS_String ("' operator is '"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).add_operation (extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).add_operation (GGS_String ("', right operand type is '"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).add_operation (extensionGetter_definition (var_rightType_7695, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 224)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 224)).add_operation (GGS_String ("', it should be either the same, either inherits from left operand type, either have a '"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 224)).add_operation (extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 225)).add_operation (GGS_String ("' func without argument that returns a '"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)).add_operation (extensionGetter_definition (var_leftResultType_7282, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)).add_operation (GGS_String ("' object"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)), fixItArray7  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 222)) ;
      }
    }
  }
}


