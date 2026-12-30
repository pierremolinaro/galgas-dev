//--- START OF USER ZONE 1

class HTMLString ;
class PureBNFproductionsList ;
class GrammarVocabulary ;

//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @abstractSyntaxInstructionForGrammarAnalysis class
//--------------------------------------------------------------------------------------------------

class cPtr_abstractSyntaxInstructionForGrammarAnalysis : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void abstractSyntaxInstructionForGrammarAnalysis_init_21_ (const class GGS_Location & inOperand0,
                                                                     Compiler * inCompiler) ;


//--- Extension func isLinear
  public: virtual class GGS_Bool getter_isLinear (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc tikzNodeForSyntaxInstruction
  public: virtual void method_tikzNodeForSyntaxInstruction (class GGS__5B_row_5D_ & arg_ioRowList,
           const class GGS_u_33__32_ arg_inRow,
           class GGS_u_33__32_ & arg_ioColumn,
           class GGS_String & arg_ioCurrentNode,
           class GGS_String & arg_ioArrowShape,
           class GGS_String & arg_ioArrows,
           class GGS_u_33__32_ & arg_ioMaxUsedRowIndex,
           const class GGS_Bool arg_inDebug,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- START OF USER ZONE 2

  public: virtual void printInstructionForGrammar (HTMLString & inHTMLfile) const = 0 ;

  public: virtual void fixNewNonterminalSymbols (GrammarVocabulary & ioVocabulary,
                                                 const String & inSyntaxComponentName,
                                                 int32_t & ioCount) const = 0 ;

  public: virtual void buildRightDerivation (const int32_t inTerminalSymbolsCount,
                                             const int32_t inOriginalGrammarSymbolCount,
                                             GenericUniqueArray <int32_t> & ioInstructionsList) const = 0 ;

  public: virtual void buildSelectAndRepeatProductions (const int32_t inTerminalSymbolsCount,
                                                        const int32_t inOriginalGrammarSymbolCount,
                                                        const String & inSyntaxComponentName,
                                                        PureBNFproductionsList & ioProductions) const = 0 ;

//--- END OF USER ZONE 2
//--- Properties
  public: GGS_Location mProperty_mStartLocation ;


//--- Default constructor
  public: cPtr_abstractSyntaxInstructionForGrammarAnalysis (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_abstractSyntaxInstructionForGrammarAnalysis (const GGS_Location & in_mStartLocation,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;



} ;


