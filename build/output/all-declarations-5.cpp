#include "all-declarations-5.h"
//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"SemanticDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_keyRepresentation (const cPtr_SemanticDeclarationAST * inObject,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_keyRepresentation (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//'@SemanticTypePrecedenceGraph' graph
//--------------------------------------------------------------------------------------------------

class GraphNode_SemanticTypePrecedenceGraph final {
  public: GraphNode_SemanticTypePrecedenceGraph * mInfPtr ;
  public: GraphNode_SemanticTypePrecedenceGraph * mSupPtr ;
  public: int32_t mBalance ;
  public: const String mKey ;
  public: const uint32_t mNodeID ;
  public: GGS_SemanticDeclarationAST mElement ;
  public: GGS_Location mDefinitionLocation ;
  public: GenericUniqueArray <GGS_Location> mReferenceLocationArray ;
  public: bool mIsDefined ;

//--- Constructors
  public: GraphNode_SemanticTypePrecedenceGraph (const String & inKey,
                                        const uint32_t inNodeID) ;

  public: GraphNode_SemanticTypePrecedenceGraph (GraphNode_SemanticTypePrecedenceGraph * inNode) ;

  public: void accumulateNodes (GGS__5B_SemanticDeclarationAST_5D_ & outNodeList) const ;

//--- Destructor
  public: ~ GraphNode_SemanticTypePrecedenceGraph (void) ;

//--- No copy
  private: GraphNode_SemanticTypePrecedenceGraph (const GraphNode_SemanticTypePrecedenceGraph &) = delete ;
  private: GraphNode_SemanticTypePrecedenceGraph & operator = (const GraphNode_SemanticTypePrecedenceGraph &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

GraphNode_SemanticTypePrecedenceGraph::~ GraphNode_SemanticTypePrecedenceGraph (void) {
  macroMyDelete (mInfPtr) ;
  macroMyDelete (mSupPtr) ;
}

//--------------------------------------------------------------------------------------------------

class SharedGraph_SemanticTypePrecedenceGraph : public SharedObject {
//--------------------------------- Attributes
  private: GraphNode_SemanticTypePrecedenceGraph * mRoot ;
  public: inline const GraphNode_SemanticTypePrecedenceGraph * root (void) const { return mRoot ; }
  private: DirectedGraph mDirectedGraph ;
  private: GenericUniqueArray <GraphNode_SemanticTypePrecedenceGraph *> mNodeArray ;

//--- Constructor
  public: SharedGraph_SemanticTypePrecedenceGraph (LOCATION_ARGS) ;

//--- Destructor
  public: virtual ~ SharedGraph_SemanticTypePrecedenceGraph (void) ;

//--- Count
  public: inline uint32_t allNodeCount (void) const { return (uint32_t) mNodeArray.count () ; }

//--- isNodeDefined
  public: bool isNodeDefined (const String & inKey) const ;

//--- locationForKey
  public: GGS_Location locationForKey (const String & inKey,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--- Internal methods
  public: String internalDescription (void) const ;

  public: void copyFrom (const SharedGraph_SemanticTypePrecedenceGraph * inSource) ;

  public: void copyReversedGraphFrom (const SharedGraph_SemanticTypePrecedenceGraph * inSource) ;

  public: int32_t graphCompare (const SharedGraph_SemanticTypePrecedenceGraph * inOperand) const ;

  public: GraphNode_SemanticTypePrecedenceGraph * findOrAddNodeForKey (const String & inKey) ;

  protected: GraphNode_SemanticTypePrecedenceGraph * internalInsert (GraphNode_SemanticTypePrecedenceGraph * & ioRootPtr,
                                          const String & inKey,
                                          bool & ioExtension) ;

  public: void internalAddNode (const GGS_LocatedString & inKey,
                                const char * inErrorMessage,
                                const GGS_SemanticDeclarationAST & inElement,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

  public: void addEdge (const String & inSourceNodeKey,
                        const GGS_Location & inSourceNodeLocation,
                        const String & inTargetNodeKey,
                        const GGS_Location & inTargetNodeLocation) ;

  public: void removeEdgesToDominators (LOCATION_ARGS) ;

  public: void removeEdgesToNode (const String & inNodeName,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

  public: void internalTopologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                        GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                        GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                        GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList) const ;


  public: void internalFindCircularities (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                          GGS__5B_LocatedString_5D_ & outNodeKeyList) const ;

  public: void internalNodesWithNoPredecessor (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                               GGS__5B_LocatedString_5D_ & outNodeKeyList) const ;

  public: void internalNodesWithNoSuccessor (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                             GGS__5B_LocatedString_5D_ & outNodeKeyList) const ;

  public: void internalDepthFirstTopologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                                  GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                                  GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                                  GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList) const ;

  public: void subGraph (GGS_SemanticTypePrecedenceGraph & outResultingGraph,
                         const GGS__5B_LocatedString_5D_ & inStartNodes,
                         const GGS_StringSet & inNodesToExclude,
                         Compiler * inCompiler
                         COMMA_LOCATION_ARGS) const ;

  public: void graph (GGS__5B_SemanticDeclarationAST_5D_ & outNodeList) const ;

  public: GGS__5B_String_5D_ keyList (void) const ;

  public: GGS__5B_LocatedString_5D_ lkeyList (void) const ;

  public: String getter_graphviz (void) const ;

  public: void edges (GGS__5B_StringString_5D_ & ioList) const ;

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: void checkGraph (LOCATION_ARGS) const ;
  #endif

//--- No copy
  private: SharedGraph_SemanticTypePrecedenceGraph (const SharedGraph_SemanticTypePrecedenceGraph &) = delete ;
  private: SharedGraph_SemanticTypePrecedenceGraph & operator = (const SharedGraph_SemanticTypePrecedenceGraph &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

SharedGraph_SemanticTypePrecedenceGraph::SharedGraph_SemanticTypePrecedenceGraph (LOCATION_ARGS) :
SharedObject (THERE),
mRoot (nullptr),
mDirectedGraph (),
mNodeArray () {
}

//--------------------------------------------------------------------------------------------------

SharedGraph_SemanticTypePrecedenceGraph::~ SharedGraph_SemanticTypePrecedenceGraph (void) {
  macroMyDelete (mRoot) ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Copy
#endif

//--------------------------------------------------------------------------------------------------

GraphNode_SemanticTypePrecedenceGraph::GraphNode_SemanticTypePrecedenceGraph (GraphNode_SemanticTypePrecedenceGraph * inNode) :
mInfPtr (nullptr),
mSupPtr (nullptr),
mBalance (inNode->mBalance),
mKey (inNode->mKey),
mNodeID (inNode->mNodeID),
mElement (inNode->mElement),
mDefinitionLocation (inNode->mDefinitionLocation),
mReferenceLocationArray (),
mIsDefined (inNode->mIsDefined) {
  mReferenceLocationArray.setCapacity (inNode->mReferenceLocationArray.count ()) ;
  for (int32_t i=0 ; i<inNode->mReferenceLocationArray.count () ; i++) {
    mReferenceLocationArray.appendObject (inNode->mReferenceLocationArray (i COMMA_HERE)) ;
  }
  if (nullptr != inNode->mInfPtr) {
    macroMyNew (mInfPtr, GraphNode_SemanticTypePrecedenceGraph (inNode->mInfPtr)) ;
  }
  if (nullptr != inNode->mSupPtr) {
    macroMyNew (mSupPtr, GraphNode_SemanticTypePrecedenceGraph (inNode->mSupPtr)) ;
  }
}

//--------------------------------------------------------------------------------------------------

static void buildNodeArray (GraphNode_SemanticTypePrecedenceGraph * inNode,
                            GenericUniqueArray <GraphNode_SemanticTypePrecedenceGraph *> & ioNodeArray) {
  if (nullptr != inNode) {
    macroAssert (ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) == nullptr, "ioNodeArray (%lld COMMA_HERE) != nullptr", inNode->mNodeID, 0) ;
    ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) = inNode ;
    buildNodeArray (inNode->mInfPtr, ioNodeArray) ;
    buildNodeArray (inNode->mSupPtr, ioNodeArray) ;
  }
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::copyFrom (const SharedGraph_SemanticTypePrecedenceGraph * inSource) {
  macroUniqueSharedObject (this) ;
  if (nullptr != inSource->mRoot) {
    macroMyNew (mRoot, GraphNode_SemanticTypePrecedenceGraph (inSource->mRoot)) ;
    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;
    buildNodeArray (mRoot, mNodeArray) ;
    mDirectedGraph = inSource->mDirectedGraph ;
  }
  #ifndef DO_NOT_GENERATE_CHECKINGS
    checkGraph (HERE) ;
  #endif
}

//--------------------------------------------------------------------------------------------------

String SharedGraph_SemanticTypePrecedenceGraph::internalDescription (void) const {
  String s ;
  const uint32_t n = mDirectedGraph.nodeCount () ;
  s.appendUnsigned (n) ;
  s.appendCString (" node") ;
  if (n > 1) {
    s.appendCString ("s") ;
  }
  const uint32_t edgeCount = mDirectedGraph.edgeCount () ;
  s.appendCString (", ") ;
  s.appendUnsigned (edgeCount) ;
  s.appendCString (" edge") ;
  if (edgeCount > 1) {
    s.appendCString ("s") ;
  }
  return s ;
}

//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void SharedGraph_SemanticTypePrecedenceGraph::checkGraph (LOCATION_ARGS) const {
    GenericUniqueArray <GraphNode_SemanticTypePrecedenceGraph *> nodeArray (mNodeArray.count () COMMA_HERE) ;
    nodeArray.appendObjects (mNodeArray.count (), nullptr) ;
    buildNodeArray (mRoot, nodeArray) ;
    macroAssertThere (nodeArray.count() == mNodeArray.count (), "nodeArray.count() == %lld != mNodeArray.count () %lld", nodeArray.count(), mNodeArray.count ()) ;
    for (int32_t i=0 ; i<nodeArray.count() ; i++) {
      macroAssertThere (nodeArray (i COMMA_HERE) == mNodeArray (i COMMA_HERE), "nodeArray.(%lld) != mNodeArray.(%lld)", i, i) ;
      macroAssertThere (mDirectedGraph.isNodeDefined ((uint32_t) i), "! mDirectedGraph.isNodeDefined (i) : %lld != 0", i, 0) ;
    }
  }
#endif

//--------------------------------------------------------------------------------------------------
//    GGS_SemanticTypePrecedenceGraph
//--------------------------------------------------------------------------------------------------

GGS_SemanticTypePrecedenceGraph::GGS_SemanticTypePrecedenceGraph (void) :
mSharedGraph (nullptr) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticTypePrecedenceGraph::~ GGS_SemanticTypePrecedenceGraph (void) {
  macroDetachSharedObject (mSharedGraph) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticTypePrecedenceGraph::GGS_SemanticTypePrecedenceGraph (const GGS_SemanticTypePrecedenceGraph & inSource) :
mSharedGraph (nullptr) {
  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticTypePrecedenceGraph & GGS_SemanticTypePrecedenceGraph::operator = (const GGS_SemanticTypePrecedenceGraph & inSource) {
  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::makeNewEmptyGraph (LOCATION_ARGS) {
  macroMyNew (mSharedGraph, SharedGraph_SemanticTypePrecedenceGraph (THERE)) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SemanticTypePrecedenceGraph::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = mSharedGraph->internalDescription () ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

uint32_t GGS_SemanticTypePrecedenceGraph::count () const {
  uint32_t result = 0 ;
  if (isValid ()) {
    result = mSharedGraph->allNodeCount () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SemanticTypePrecedenceGraph::getter_count (UNUSED_LOCATION_ARGS) const {
  return GGS_U_33__32_ (count ()) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::drop (void) {
  macroDetachSharedObject (mSharedGraph) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::insulateGraph (LOCATION_ARGS) {
  if ((mSharedGraph != nullptr) && !mSharedGraph->isUniquelyReferenced ()) {
    SharedGraph_SemanticTypePrecedenceGraph * p = nullptr ;
    macroMyNew (p, SharedGraph_SemanticTypePrecedenceGraph (THERE)) ;
    p->copyFrom (mSharedGraph) ;
    macroAssignSharedObject (mSharedGraph, p) ;
    macroDetachSharedObject (p) ;
    #ifndef DO_NOT_GENERATE_CHECKINGS
      mSharedGraph->checkGraph (HERE) ;
    #endif
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_hasKey
#endif

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SemanticTypePrecedenceGraph::getter_isNodeDefined (const GGS_String & inKey
                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = mSharedGraph->isNodeDefined (inKey.stringValue ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool SharedGraph_SemanticTypePrecedenceGraph::isNodeDefined (const String & inKey) const {
  bool result = false ;
  for (int32_t i=0 ; (i<mNodeArray.count ()) && !result ; i++) {
    const GraphNode_SemanticTypePrecedenceGraph * p = mNodeArray (i COMMA_HERE) ;
    result = p->mIsDefined && (p->mKey == inKey) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_locationForKey
#endif

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SemanticTypePrecedenceGraph::getter_locationForKey (const GGS_String & inKey,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    result = mSharedGraph->locationForKey (inKey.stringValue (), inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location SharedGraph_SemanticTypePrecedenceGraph::locationForKey (const String & inKey,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  bool found = false ;
  bool ok = false ;
  for (int32_t i=0 ; (i<mNodeArray.count ()) && !found ; i++) {
    const GraphNode_SemanticTypePrecedenceGraph * p = mNodeArray (i COMMA_HERE) ;
    found = p->mKey == inKey ;
    if (found && p->mIsDefined) {
      ok = true ;
      result = p->mDefinitionLocation ;
    }
  }
  if (!ok) {
    inCompiler->emitSemanticError (
      GGS_Location (),
      String ("graph locationForKey: node '") + inKey + String ("' is undefined"),
      GenericArray <FixItDescription> ()
      COMMA_THERE
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_keyList
#endif

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ SharedGraph_SemanticTypePrecedenceGraph::keyList (void) const {
  GGS__5B_String_5D_ result = GGS__5B_String_5D_::init (HERE) ;
  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {
    result.plusPlusAssignOperation (mNodeArray (i COMMA_HERE)->mKey COMMA_HERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_SemanticTypePrecedenceGraph::getter_keyList (UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid ()) {
    result = mSharedGraph->keyList () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_lkeyList
#endif

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ SharedGraph_SemanticTypePrecedenceGraph::lkeyList (void) const {
  GGS__5B_LocatedString_5D_ result = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {
    const GraphNode_SemanticTypePrecedenceGraph * p = mNodeArray (i COMMA_HERE) ;
    GGS_Location loc = p->mDefinitionLocation ;
    if (! loc.isValid ()) {
      loc = GGS_Location::class_func_nowhere (HERE) ;
    }
    result.plusPlusAssignOperation (GGS_LocatedString (p->mKey, loc) COMMA_HERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_SemanticTypePrecedenceGraph::getter_lkeyList (UNUSED_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = mSharedGraph->lkeyList () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark internalFindNode
#endif

//--------------------------------------------------------------------------------------------------

static const GraphNode_SemanticTypePrecedenceGraph * findNode (const String & inKey,
                                   const GraphNode_SemanticTypePrecedenceGraph * inNode) {
  const GraphNode_SemanticTypePrecedenceGraph * result = nullptr ;
  while ((nullptr != inNode) && (result == nullptr)) {
    const int32_t r = inKey.compare (inNode->mKey) ;
    if (r < 0) {
      inNode = inNode->mInfPtr ;
    }else if (r > 0) {
      inNode = inNode->mSupPtr ;
    }else{
      result = inNode ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark graph
#endif

//--------------------------------------------------------------------------------------------------

void GraphNode_SemanticTypePrecedenceGraph::accumulateNodes (GGS__5B_SemanticDeclarationAST_5D_ & outNodeList) const {
  outNodeList.plusPlusAssignOperation (mElement COMMA_HERE) ;
  if (mInfPtr != nullptr) {
    mInfPtr->accumulateNodes (outNodeList) ;
  }
  if (mSupPtr != nullptr) {
    mSupPtr->accumulateNodes (outNodeList) ;
  }
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::graph (GGS__5B_SemanticDeclarationAST_5D_ & outNodeList) const {
  if (mRoot != nullptr) {
    mRoot->accumulateNodes (outNodeList) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticDeclarationAST_5D_ GGS_SemanticTypePrecedenceGraph::graph (void) const {
  GGS__5B_SemanticDeclarationAST_5D_ result ;
  if (isValid ()) {
    mSharedGraph->graph (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark subGraph
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::subGraph (GGS_SemanticTypePrecedenceGraph & outResultingGraph,
                            const GGS__5B_LocatedString_5D_ & inStartNodes,
                            const GGS_StringSet & inNodesToExclude,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) const {
//--- Build start node set
  UInt32Set startNodeSet ;
  UpEnumerator__5B_LocatedString_5D_ enumerator1 (inStartNodes) ;
  while (enumerator1.hasCurrentObject ()) {
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = findNode (enumerator1.current (THERE).mProperty_string.stringValue(), root()) ;
    if (nullptr == nodePtr) {
      String message ("subgraphFromNodes: '") ;
      message.appendString (enumerator1.current (THERE).mProperty_string.stringValue()) ;
      message.appendCString ("' is not a declared node, cannot start from it") ;
      inCompiler->emitSemanticError (
        enumerator1.current (THERE).mProperty_location,
        message,
        GenericArray <FixItDescription> ()
        COMMA_THERE
      ) ;
    }else{
      startNodeSet.add (nodePtr->mNodeID) ;
    }
    enumerator1.gotoNextObject () ;
  }
//--- Build node to exclude set
  UInt32Set nodesToExcludeSet ;
  UpEnumerator_StringSet enumerator2 (inNodesToExclude) ;
  while (enumerator2.hasCurrentObject ()) {
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = findNode (enumerator2.current_key (THERE).stringValue(), root()) ;
    if (nullptr == nodePtr) {
      String message ("subgraphFromNodes: '") ;
      message.appendString (enumerator2.current_key (THERE).stringValue()) ;
      message.appendCString ("' is not a declared node, cannot be excluded") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      nodesToExcludeSet.add (nodePtr->mNodeID) ;
    }
    enumerator2.gotoNextObject () ;
  }
//--- Build sub graph
  const DirectedGraph theSubGraph = mDirectedGraph.subGraphFromNodes (
    startNodeSet,
    nodesToExcludeSet
  ) ;
//--- Enter nodes
  GenericUniqueArray <uint32_t> nodeArray ; theSubGraph.getNodeValueArray (nodeArray) ;
  for (int32_t i=0 ; i<nodeArray.count () ; i++) {
    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_THERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_string = nodePtr->mKey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    outResultingGraph.internalAddNode (
      lkey,
      "subgraphFromNodes Internal error",
      nodePtr->mElement,
      inCompiler
      COMMA_THERE
    ) ;
  }
//--- Enter edges
  GenericUniqueArray <GraphEdge> edgeArray ; theSubGraph.getEdges (edgeArray) ;
  for (int32_t i=0 ; i<edgeArray.count () ; i++) {
    const uint32_t sourceNodeIndex = edgeArray (i COMMA_HERE).mSource ;
    const GraphNode_SemanticTypePrecedenceGraph * sourceNodePtr = mNodeArray ((int32_t) sourceNodeIndex COMMA_THERE) ;
    GGS_LocatedString source ;
    source.mProperty_string = sourceNodePtr->mKey ;
    source.mProperty_location = sourceNodePtr->mDefinitionLocation ;
    const uint32_t targetNodeIndex = edgeArray (i COMMA_HERE).mTarget ;
    const GraphNode_SemanticTypePrecedenceGraph * targetNodePtr = mNodeArray ((int32_t) targetNodeIndex COMMA_THERE) ;
    GGS_LocatedString target ;
    target.mProperty_string = targetNodePtr->mKey ;
    target.mProperty_location = targetNodePtr->mDefinitionLocation ;
    outResultingGraph.setter_addEdge (source, target COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::subGraph (GGS_SemanticTypePrecedenceGraph & outResultingGraph,
                                const GGS__5B_LocatedString_5D_ & inStartNodes,
                                const GGS_StringSet & inNodesToExclude,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) const {
  if (isValid () && inStartNodes.isValid () && inNodesToExclude.isValid ()) {
    outResultingGraph.makeNewEmptyGraph (THERE) ;
    mSharedGraph->subGraph (
      outResultingGraph,
      inStartNodes,
      inNodesToExclude,
      inCompiler
      COMMA_THERE
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Reversed Graph
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::copyReversedGraphFrom (const SharedGraph_SemanticTypePrecedenceGraph * inSource) {
  macroUniqueSharedObject (this) ;
  if (nullptr != inSource->mRoot) {
    macroMyNew (mRoot, GraphNode_SemanticTypePrecedenceGraph (inSource->mRoot)) ;
    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;
    buildNodeArray (mRoot, mNodeArray) ;
    mDirectedGraph = inSource->mDirectedGraph.reversedGraph () ;
  }
  #ifndef DO_NOT_GENERATE_CHECKINGS
    checkGraph (HERE) ;
  #endif
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::reversedGraphFromGraph (const GGS_SemanticTypePrecedenceGraph & inGraph
                                              COMMA_LOCATION_ARGS) {
  macroDetachSharedObject (mSharedGraph) ;
  if (inGraph.isValid ()) {
    macroMyNew (mSharedGraph, SharedGraph_SemanticTypePrecedenceGraph (THERE)) ;
    mSharedGraph->copyReversedGraphFrom (inGraph.mSharedGraph) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Object Compare
#endif

//--------------------------------------------------------------------------------------------------

int32_t SharedGraph_SemanticTypePrecedenceGraph::graphCompare (const SharedGraph_SemanticTypePrecedenceGraph * inOperand) const {
  const int32_t r = int32_t (allNodeCount ()) - int32_t (inOperand->allNodeCount ()) ;
  return r ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SemanticTypePrecedenceGraph::objectCompare (const GGS_SemanticTypePrecedenceGraph & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const int32_t r = mSharedGraph->graphCompare (inOperand.mSharedGraph) ;
    if (r < 0) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (r > 0) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Node Insertion
#endif

//--------------------------------------------------------------------------------------------------

static void rotateLeft (GraphNode_SemanticTypePrecedenceGraph * & ioRootPtr) {
  GraphNode_SemanticTypePrecedenceGraph * b = ioRootPtr->mSupPtr ;
  ioRootPtr->mSupPtr = b->mInfPtr ;
  b->mInfPtr = ioRootPtr;

  if (b->mBalance >= 0) {
    ioRootPtr->mBalance += 1 ;
  }else{
    ioRootPtr->mBalance += 1 - b->mBalance ;
  }

  if (ioRootPtr->mBalance > 0) {
    b->mBalance += ioRootPtr->mBalance + 1 ;
  }else{
    b->mBalance += 1 ;
  }
  ioRootPtr = b ;
}

//--------------------------------------------------------------------------------------------------

static void rotateRight (GraphNode_SemanticTypePrecedenceGraph * & ioRootPtr) {
  GraphNode_SemanticTypePrecedenceGraph * b = ioRootPtr->mInfPtr ;
  ioRootPtr->mInfPtr = b->mSupPtr ;
  b->mSupPtr = ioRootPtr ;

  if (b->mBalance > 0) {
    ioRootPtr->mBalance += -b->mBalance - 1 ;
  }else{
    ioRootPtr->mBalance -= 1 ;
  }
  if (ioRootPtr->mBalance >= 0) {
    b->mBalance -= 1 ;
  }else{
    b->mBalance += ioRootPtr->mBalance - 1 ;
  }
  ioRootPtr = b ;
}

//--------------------------------------------------------------------------------------------------

GraphNode_SemanticTypePrecedenceGraph::GraphNode_SemanticTypePrecedenceGraph (const String & inKey,
                                                            const uint32_t inNodeID) :
mInfPtr (nullptr),
mSupPtr (nullptr),
mBalance (0),
mKey (inKey),
mNodeID (inNodeID),
mElement (),
mDefinitionLocation (),
mReferenceLocationArray (),
mIsDefined (false) {
}

//--------------------------------------------------------------------------------------------------

GraphNode_SemanticTypePrecedenceGraph * SharedGraph_SemanticTypePrecedenceGraph::internalInsert (GraphNode_SemanticTypePrecedenceGraph * & ioRootPtr,
                                         const String & inKey,
                                         bool & ioExtension) {
  GraphNode_SemanticTypePrecedenceGraph * matchingEntry = nullptr ;
  if (ioRootPtr == nullptr) {
    macroMyNew (ioRootPtr, GraphNode_SemanticTypePrecedenceGraph (inKey, (uint32_t) mNodeArray.count ())) ;
    mDirectedGraph.addNode ((uint32_t) mNodeArray.count ()) ;
    mNodeArray.appendObject (ioRootPtr) ;
    ioExtension = true ;
    matchingEntry = ioRootPtr ;
  }else{
    macroValidPointer (ioRootPtr) ;
    const int32_t comparaison = ioRootPtr->mKey.compare (inKey) ;
    if (comparaison > 0) {
      matchingEntry = internalInsert (ioRootPtr->mInfPtr, inKey, ioExtension) ;
      if (ioExtension) {
        ioRootPtr->mBalance += 1 ;
        if (ioRootPtr->mBalance == 0) {
          ioExtension = false;
        }else if (ioRootPtr->mBalance == 2) {
          if (ioRootPtr->mInfPtr->mBalance == -1) {
            rotateLeft (ioRootPtr->mInfPtr) ;
          }
          rotateRight (ioRootPtr) ;
          ioExtension = false;
        }
      }
    }else if (comparaison < 0) {
      matchingEntry = internalInsert (ioRootPtr->mSupPtr, inKey, ioExtension) ;
      if (ioExtension) {
        ioRootPtr->mBalance-- ;
        if (ioRootPtr->mBalance == 0) {
          ioExtension = false ;
        }else if (ioRootPtr->mBalance == -2) {
          if (ioRootPtr->mSupPtr->mBalance == 1) {
            rotateRight (ioRootPtr->mSupPtr) ;
          }
          rotateLeft (ioRootPtr) ;
          ioExtension = false;
        }
      }
    }else{ // Entry already exists
      matchingEntry = ioRootPtr ;
      ioExtension = false ;
    }
  }
  return matchingEntry ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark internalAddNode
#endif

//--------------------------------------------------------------------------------------------------

GraphNode_SemanticTypePrecedenceGraph * SharedGraph_SemanticTypePrecedenceGraph::findOrAddNodeForKey (const String & inKey) {
  bool extension = false ; // Unused here
  return internalInsert (mRoot, inKey, extension) ;
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::internalAddNode (const GGS_LocatedString & inKey,
                                   const char * inErrorMessage,
                                   const GGS_SemanticDeclarationAST & inElement,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) {
  GraphNode_SemanticTypePrecedenceGraph * node = findOrAddNodeForKey (inKey.mProperty_string.stringValue ()) ;
  if (!node->mIsDefined) { // Node exists, but is undefined
    node->mElement = inElement ;
    node->mDefinitionLocation = inKey.mProperty_location ;
    node->mIsDefined = true ;
  }else{ // Error : node redefinition
    GGS_LocatedString existingKey ;
    existingKey.mProperty_location = node->mDefinitionLocation ;
    existingKey.mProperty_string = GGS_String (node->mKey) ;
    inCompiler->semanticErrorWith_K_L_message (existingKey, inErrorMessage, inKey.mProperty_location COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::internalAddNode (const GGS_LocatedString & inKey,
                                       const char * inErrorMessage,
                                       const GGS_SemanticDeclarationAST & inElement,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid () && inElement.isValid ()) {
    insulateGraph (THERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    if (nullptr != mSharedGraph) {
      mSharedGraph->internalAddNode (inKey, inErrorMessage, inElement, inCompiler COMMA_THERE) ;
    }
    #ifndef DO_NOT_GENERATE_CHECKINGS
      mSharedGraph->checkGraph (HERE) ;
    #endif
  }
}


//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark modifier noteNode
#endif

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::setter_noteNode (const GGS_LocatedString & inKey
                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    insulateGraph (THERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    GraphNode_SemanticTypePrecedenceGraph * node = (nullptr == mSharedGraph)
      ? nullptr
      : mSharedGraph->findOrAddNodeForKey (inKey.mProperty_string.stringValue ())
    ;
    if (nullptr != node) {
      node->mReferenceLocationArray.appendObject (inKey.mProperty_location) ;
    }
    #ifndef DO_NOT_GENERATE_CHECKINGS
      mSharedGraph->checkGraph (HERE) ;
    #endif
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Modifier addEdge
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::addEdge (const String & inSourceNodeKey,
                           const GGS_Location & inSourceNodeLocation,
                           const String & inTargetNodeKey,
                           const GGS_Location & inTargetNodeLocation) {
  GraphNode_SemanticTypePrecedenceGraph * sourceNode = findOrAddNodeForKey (inSourceNodeKey) ;
  macroValidPointer (sourceNode) ;
  GraphNode_SemanticTypePrecedenceGraph * targetNode = findOrAddNodeForKey (inTargetNodeKey) ;
  macroValidPointer (targetNode) ;
  sourceNode->mReferenceLocationArray.appendObject (inSourceNodeLocation) ;
  targetNode->mReferenceLocationArray.appendObject (inTargetNodeLocation) ;
  mDirectedGraph.addEdge (sourceNode->mNodeID, targetNode->mNodeID) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::setter_addEdge (const GGS_LocatedString & inSourceNodeKey,
                                      const GGS_LocatedString & inTargetNodeKey
                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inSourceNodeKey.isValid () && inTargetNodeKey.isValid ()) {
    insulateGraph (HERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    if (nullptr != mSharedGraph) {
      mSharedGraph->addEdge (inSourceNodeKey.mProperty_string.stringValue (),
                             inSourceNodeKey.mProperty_location,
                             inTargetNodeKey.mProperty_string.stringValue (),
                             inTargetNodeKey.mProperty_location) ;
    }
    #ifndef DO_NOT_GENERATE_CHECKINGS
      mSharedGraph->checkGraph (HERE) ;
    #endif
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Output graphviz text
#endif

//--------------------------------------------------------------------------------------------------

String SharedGraph_SemanticTypePrecedenceGraph::getter_graphviz (void) const {
  GenericUniqueArray <String> nodeNameArray ;
  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {
    nodeNameArray.appendObject (mNodeArray (i COMMA_HERE)->mKey) ;
  }
  return mDirectedGraph.graphvizString (nodeNameArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SemanticTypePrecedenceGraph::getter_graphviz (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mSharedGraph->getter_graphviz ()) ;
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Output arc list
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::edges (GGS__5B_StringString_5D_ & ioList) const {
  GenericUniqueArray <GraphEdge> edgeArray ; mDirectedGraph.getEdges (edgeArray) ;
  for (int32_t i=0 ; i<edgeArray.count () ; i++) {
    const GraphEdge edge = edgeArray (i COMMA_HERE) ;
    const GGS_StringString v = GGS_StringString (
      mNodeArray ((int32_t) edge.mSource COMMA_HERE)->mKey,
      mNodeArray ((int32_t) edge.mTarget COMMA_HERE)->mKey
    ) ;
    ioList.plusPlusAssignOperation (v COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_StringString_5D_ GGS_SemanticTypePrecedenceGraph::getter_edges (LOCATION_ARGS) const {
  GGS__5B_StringString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_StringString_5D_::init (THERE) ;
    mSharedGraph->edges (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_undefinedNodeCount
#endif

//--------------------------------------------------------------------------------------------------

static void countUndefinedNodeCount (const GraphNode_SemanticTypePrecedenceGraph * inNode, uint32_t & ioCount) {
  if (nullptr != inNode) {
    countUndefinedNodeCount (inNode->mInfPtr, ioCount) ;
    if (! inNode->mIsDefined) {
      ioCount += 1 ;
    }
    countUndefinedNodeCount (inNode->mSupPtr, ioCount) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SemanticTypePrecedenceGraph::getter_undefinedNodeCount (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    uint32_t undefinedNodeCount = 0 ;
    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;
    result = GGS_U_33__32_ (undefinedNodeCount) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_undefinedNodeKeyList
#endif

//--------------------------------------------------------------------------------------------------

static void buildUndefinedNodeKeyList (const GraphNode_SemanticTypePrecedenceGraph * inNode, GGS__5B_String_5D_ & ioResult) {
  if (nullptr != inNode) {
    buildUndefinedNodeKeyList (inNode->mInfPtr, ioResult) ;
    if (!inNode->mIsDefined) {
      ioResult.plusPlusAssignOperation (GGS_String (inNode->mKey) COMMA_HERE) ;
    }
    buildUndefinedNodeKeyList (inNode->mSupPtr, ioResult) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_SemanticTypePrecedenceGraph::getter_undefinedNodeKeyList (LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_String_5D_::init (THERE) ;
    buildUndefinedNodeKeyList (mSharedGraph->root (), result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Find circularities
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::internalFindCircularities (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                             GGS__5B_LocatedString_5D_ & outNodeKeyList) const {
  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesInvolvedInCircularities (nodeArray) ;
//--- Add nodes
  outInfoList.removeAll () ;
  outNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<nodeArray.count () ; i++) {
    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::internalFindCircularities (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                                 GGS__5B_LocatedString_5D_ & outNodeKeyList
                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  outNodeKeyList.drop () ;
  if (isValid ()) {
    mSharedGraph->internalFindCircularities (outInfoList, outNodeKeyList) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Nodes with no predecessor
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::internalNodesWithNoPredecessor (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                                  GGS__5B_LocatedString_5D_ & outNodeKeyList) const {
  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoPredecessor (nodeArray) ;
//--- Add nodes
  outInfoList.removeAll () ;
  outNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<nodeArray.count () ; i++) {
    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::internalNodesWithNoPredecessor (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                                      GGS__5B_LocatedString_5D_ & outNodeKeyList
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  outNodeKeyList.drop () ;
  if (isValid ()) {
    mSharedGraph->internalNodesWithNoPredecessor (outInfoList, outNodeKeyList) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Nodes with no successor
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::internalNodesWithNoSuccessor (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                                GGS__5B_LocatedString_5D_ & outNodeKeyList) const {
  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoSuccessor (nodeArray) ;
//--- Add nodes
  outInfoList.removeAll () ;
  outNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<nodeArray.count () ; i++) {
    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::internalNodesWithNoSuccessor (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                                    GGS__5B_LocatedString_5D_ & outNodeKeyList
                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  outNodeKeyList.drop () ;
  if (isValid ()) {
    mSharedGraph->internalNodesWithNoSuccessor (outInfoList, outNodeKeyList) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Breath First Topological sort
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::internalTopologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                           GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                           GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                           GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList) const {
  GenericUniqueArray <uint32_t> sortedNodes ;
  GenericUniqueArray <uint32_t> unsortedNodes ;
  mDirectedGraph.topologicalSort (sortedNodes, unsortedNodes) ;
//--- Add sorted nodes
  outSortedList.removeAll () ;
  outSortedNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {
    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
//--- Add unsorted nodes
  outUnsortedList.removeAll () ;
  outUnsortedNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {
    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::internalTopologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                               GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                               GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                               GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  outSortedNodeKeyList.drop () ;
  outUnsortedNodeKeyList.drop () ;
  if (isValid ()) {
    uint32_t undefinedNodeCount = 0 ;
    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;
    if (0 != undefinedNodeCount) {
      String s ("Cannot apply graph topologicalSort: there ") ;
      if (undefinedNodeCount > 1) {
        s.appendCString ("are ") ;
        s.appendUnsigned (undefinedNodeCount) ;
        s.appendCString (" undefined nodes") ;
      }else{
        s.appendCString ("is 1 undefined node") ;
      }
      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;
    }else{
      mSharedGraph->internalTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Depth First Topological sort
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::internalDepthFirstTopologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                                     GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                                     GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                                     GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList) const {
  GenericUniqueArray <uint32_t> sortedNodes ;
  GenericUniqueArray <uint32_t> unsortedNodes ;
  mDirectedGraph.depthFirstTopologicalSort (sortedNodes, unsortedNodes) ;
//--- Add sorted nodes
  outSortedList.removeAll () ;
  outSortedNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {
    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
//--- Add unsorted nodes
  outUnsortedList.removeAll () ;
  outUnsortedNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {
    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;
    const GraphNode_SemanticTypePrecedenceGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::internalDepthFirstTopologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                                         GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                                         GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                                         GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  outSortedNodeKeyList.drop () ;
  outUnsortedNodeKeyList.drop () ;
  if (isValid ()) {
    uint32_t undefinedNodeCount = 0 ;
    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;
    if (0 != undefinedNodeCount) {
      String s ("Cannot apply graph topologicalSort: there ") ;
      if (undefinedNodeCount > 1) {
        s.appendCString ("are ") ;
        s.appendUnsigned (undefinedNodeCount) ;
        s.appendCString (" undefined nodes") ;
      }else{
        s.appendCString ("is 1 undefined node") ;
      }
      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;
    }else{
      mSharedGraph->internalDepthFirstTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_undefinedNodeReferenceList
#endif

//--------------------------------------------------------------------------------------------------

static void buildUndefinedNodeReferenceList (const GraphNode_SemanticTypePrecedenceGraph * inNode,
                                             GGS__5B_LocatedString_5D_ & ioResult) {
  if (nullptr != inNode) {
    buildUndefinedNodeReferenceList (inNode->mInfPtr, ioResult) ;
    if (!inNode->mIsDefined) {
      GGS_LocatedString lkey ;
      lkey.mProperty_string = GGS_String (inNode->mKey) ;
      for (int32_t i=0 ; i < inNode->mReferenceLocationArray.count () ; i++) {
        lkey.mProperty_location = inNode->mReferenceLocationArray (i COMMA_HERE) ;
        ioResult.plusPlusAssignOperation (lkey COMMA_HERE) ;
      }
    }
    buildUndefinedNodeReferenceList (inNode->mSupPtr, ioResult) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_SemanticTypePrecedenceGraph::getter_undefinedNodeReferenceList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    buildUndefinedNodeReferenceList (mSharedGraph->root (), result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Modifier removeEdgesToNode
#endif

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::setter_removeEdgesToNode (const GGS_String & inNodeName,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inNodeName.isValid ()) {
    insulateGraph (HERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    if (nullptr != mSharedGraph) {
      mSharedGraph->removeEdgesToNode (inNodeName.stringValue (), inCompiler COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::removeEdgesToNode (const String & inNodeName,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) {
//--- Find node
  const GraphNode_SemanticTypePrecedenceGraph * node = findNode (inNodeName, mRoot) ;
  if (nullptr == node) {
    String s ("graph removeEdgesToNode: node '") ;
    s.appendString (inNodeName) ;
    s.appendCString ("' does not exist") ;
    inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;
  }else{
    const uint32_t nodeIndex = node->mNodeID ;
    mDirectedGraph.removeEdgesToNode (nodeIndex COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Modifier removeEdgesToDominators
#endif

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::setter_removeEdgesToDominators (LOCATION_ARGS) {
  if (isValid ()) {
    insulateGraph (HERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    if (nullptr != mSharedGraph) {
      mSharedGraph->removeEdgesToDominators (THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_SemanticTypePrecedenceGraph::removeEdgesToDominators (LOCATION_ARGS) {
//--- Find start nodes
  GenericUniqueArray <uint32_t> startNodes ; mDirectedGraph.getNodesWithNoPredecessor (startNodes) ;
//--- Add a dummy start node for handling case where there several start nodes
  const uint32_t dummyNodeIndex = mDirectedGraph.unusedNodeIndex () ;
//--- Add edges from dummy node to start nodes
  for (int32_t i=0 ; i<startNodes.count () ; i++) {
    mDirectedGraph.addEdge (dummyNodeIndex, startNodes (i COMMA_HERE)) ;
  }
//--- Remove edge to dominator
  mDirectedGraph.removeEdgesToDominator (THERE) ;
//--- Remove dummy node
  mDirectedGraph.removeNode (dummyNodeIndex) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticTypePrecedenceGraph GGS_SemanticTypePrecedenceGraph::init (LOCATION_ARGS) {
  GGS_SemanticTypePrecedenceGraph result ;
  result.makeNewEmptyGraph (THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::setter_addNode (GGS_LocatedString inKey,
                                                      GGS_SemanticDeclarationAST inElement,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  const char * kErrorMessage = "the '%K' type is already declared at %L" ;
  internalAddNode (inKey, kErrorMessage, inElement, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::method_topologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                                              GGS__5B_LocatedString_5D_ & outSortedKeyList,
                                                              GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                                              GGS__5B_LocatedString_5D_ & outUnsortedKeyList,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticDeclarationAST_5D_ sortedList ;
  GGS__5B_SemanticDeclarationAST_5D_ unsortedList ;
  internalTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;
  outSortedList = GGS__5B_SemanticDeclarationAST_5D_ (sortedList) ;
  outUnsortedList = GGS__5B_SemanticDeclarationAST_5D_ (unsortedList) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::method_depthFirstTopologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                                                        GGS__5B_LocatedString_5D_ & outSortedKeyList,
                                                                        GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                                                        GGS__5B_LocatedString_5D_ & outUnsortedKeyList,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticDeclarationAST_5D_ sortedList ;
  GGS__5B_SemanticDeclarationAST_5D_ unsortedList ;
  internalDepthFirstTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;
  outSortedList = GGS__5B_SemanticDeclarationAST_5D_ (sortedList) ;
  outUnsortedList = GGS__5B_SemanticDeclarationAST_5D_ (unsortedList) ;
}


//--------------------------------------------------------------------------------------------------

GGS_SemanticTypePrecedenceGraph GGS_SemanticTypePrecedenceGraph::getter_reversedGraph (LOCATION_ARGS) const {
  GGS_SemanticTypePrecedenceGraph result ;
  result.reversedGraphFromGraph (*this COMMA_THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::method_circularities (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                                            GGS__5B_LocatedString_5D_ & outKeyList
                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticDeclarationAST_5D_ infoList ;
  internalFindCircularities (infoList, outKeyList COMMA_THERE) ;
  outInfoList = GGS__5B_SemanticDeclarationAST_5D_ (infoList) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::method_nodesWithNoSuccessor (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                                                   GGS__5B_LocatedString_5D_ & outKeyList
                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticDeclarationAST_5D_ infoList ;
  internalNodesWithNoSuccessor (infoList, outKeyList COMMA_THERE) ;
  outInfoList = GGS__5B_SemanticDeclarationAST_5D_ (infoList) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticTypePrecedenceGraph::method_nodesWithNoPredecessor (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                                                     GGS__5B_LocatedString_5D_ & outKeyList
                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticDeclarationAST_5D_ infoList ;
  internalNodesWithNoPredecessor (infoList, outKeyList COMMA_THERE) ;
  outInfoList = GGS__5B_SemanticDeclarationAST_5D_ (infoList) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticTypePrecedenceGraph GGS_SemanticTypePrecedenceGraph::getter_subgraphFromNodes (const GGS__5B_LocatedString_5D_ & inStartKeyList,
                                                                                           const GGS_StringSet & inKeysToExclude,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS_SemanticTypePrecedenceGraph result ;
  subGraph (result, inStartKeyList, inKeysToExclude, inCompiler COMMA_THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticDeclarationAST_5D_ GGS_SemanticTypePrecedenceGraph::getter_nodeList (UNUSED_LOCATION_ARGS) const {
  GGS__5B_SemanticDeclarationAST_5D_ resultingList ;
  if (isValid ()) {
    resultingList = graph () ;
  }
  return resultingList ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_SemanticTypePrecedenceGraph::getter_accessibleNodesFrom (const GGS__5B_LocatedString_5D_ & inStartKeyList,
                                                                                       const GGS_StringSet & inNodesToExclude,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  GGS_SemanticTypePrecedenceGraph resultingGraph ;
  subGraph (
    resultingGraph,
    inStartKeyList,
    inNodesToExclude,
    inCompiler
    COMMA_THERE
  ) ;
  if (resultingGraph.isValid ()) {
    result = resultingGraph.getter_lkeyList (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticDeclarationAST::method_addAssociatedElement (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                               Compiler * /* inCompiler */
                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_addAssociatedElement (cPtr_SemanticDeclarationAST * inObject,
                                               GGS_GalgasDeclarationAST & io__5F_ioDeclarations,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationAST) ;
    inObject->method_addAssociatedElement (io__5F_ioDeclarations, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_OverrideKind_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_OverrideKind_5D_::GGS__5B_OverrideKind_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OverrideKind_5D_::GGS__5B_OverrideKind_5D_ (const GGS__5B_OverrideKind_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OverrideKind_5D_ & GGS__5B_OverrideKind_5D_::operator = (const GGS__5B_OverrideKind_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OverrideKind_5D_ GGS__5B_OverrideKind_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_OverrideKind_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::plusPlusAssignOperation (const GGS_OverrideKind & inValue
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_OverrideKind_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_OverrideKind_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OverrideKind_5D_ GGS__5B_OverrideKind_5D_::add_operation (const GGS__5B_OverrideKind_5D_ & inOperand,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_OverrideKind_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::plusAssignOperation (const GGS__5B_OverrideKind_5D_ inOperand,
                                                    Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::setter_append (const GGS_OverrideKind inValue,
                                              Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::setter_insert (const GGS_OverrideKind inValue,
                                              const GGS_U_33__32_ inInsertionIndex,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::setter_remove (GGS_OverrideKind & outValue,
                                              const GGS_U_33__32_ inRemoveIndex,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::setter_removeFirst (GGS_OverrideKind & outValue,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::setter_removeLast (GGS_OverrideKind & outValue,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OverrideKind_5D_ GGS__5B_OverrideKind_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_OverrideKind_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_OverrideKind_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_OverrideKind_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OverrideKind_5D_ GGS__5B_OverrideKind_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_OverrideKind_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_OverrideKind_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_OverrideKind_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OverrideKind_5D_ GGS__5B_OverrideKind_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                   const GGS_U_33__32_ & inLength,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_OverrideKind_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_OverrideKind_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_OverrideKind_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind GGS__5B_OverrideKind_5D_::getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_OverrideKind result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind GGS__5B_OverrideKind_5D_::getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_OverrideKind result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind GGS__5B_OverrideKind_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_OverrideKind result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OverrideKind_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                    const GGS_OverrideKind inValue,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_OverrideKind_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_OverrideKind_5D_::DownEnumerator__5B_OverrideKind_5D_ (const GGS__5B_OverrideKind_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind DownEnumerator__5B_OverrideKind_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_OverrideKind_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_OverrideKind_5D_::UpEnumerator__5B_OverrideKind_5D_ (const GGS__5B_OverrideKind_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind UpEnumerator__5B_OverrideKind_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @OverrideKind  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_OverrideKind_selectOverrideFirstBranch final : public SharedObject {

  public: const GGS_OverrideKind_5F_selectOverrideFirstBranch mValue ;

  public: AssociatedValues_OverrideKind_selectOverrideFirstBranch (const GGS_CurrentVarManager & inAssociatedValue0
                                                                   COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_OverrideKind_5F_selectOverrideFirstBranch (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_OverrideKind_selectOverrideNextBranches final : public SharedObject {

  public: const GGS_OverrideKind_5F_selectOverrideNextBranches mValue ;

  public: AssociatedValues_OverrideKind_selectOverrideNextBranches (const GGS_CurrentVarManager & inAssociatedValue0 ,
                                                                    const GGS_CurrentVarManager & inAssociatedValue1
                                                                    COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_OverrideKind_5F_selectOverrideNextBranches (inAssociatedValue0, inAssociatedValue1)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind::GGS_OverrideKind (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_OverrideKind::GGS_OverrideKind (const GGS_OverrideKind & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind& GGS_OverrideKind::operator = (const GGS_OverrideKind & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind:: ~ GGS_OverrideKind (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OverrideKind::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind GGS_OverrideKind::class_func_selectOverrideFirstBranch (const GGS_CurrentVarManager & inAssociatedValue0
                                                                         COMMA_LOCATION_ARGS) {
  GGS_OverrideKind result ;
  result.mEnumerationValue = Enumeration::enum_selectOverrideFirstBranch ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_OverrideKind_selectOverrideFirstBranch (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind GGS_OverrideKind::class_func_selectOverrideNextBranches (const GGS_CurrentVarManager & inAssociatedValue0,
                                                                          const GGS_CurrentVarManager & inAssociatedValue1
                                                                          COMMA_LOCATION_ARGS) {
  GGS_OverrideKind result ;
  result.mEnumerationValue = Enumeration::enum_selectOverrideNextBranches ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_OverrideKind_selectOverrideNextBranches (inAssociatedValue0, inAssociatedValue1 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind GGS_OverrideKind::class_func_repeatOverride (UNUSED_LOCATION_ARGS) {
  GGS_OverrideKind result ;
  result.mEnumerationValue = Enumeration::enum_repeatOverride ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind_5F_selectOverrideFirstBranch_3F_ GGS_OverrideKind::getOptional_selectOverrideFirstBranch (void) const {
  GGS_OverrideKind_5F_selectOverrideFirstBranch_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_selectOverrideFirstBranch) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_OverrideKind_selectOverrideFirstBranch *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_OverrideKind_5F_selectOverrideFirstBranch_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OverrideKind::getAssociatedValuesFor_selectOverrideFirstBranch (GGS_CurrentVarManager & out_savedManager) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_OverrideKind_selectOverrideFirstBranch *) mAssociatedValuesPtr ;
  out_savedManager = ptr->mValue.mProperty_savedManager ;
}

//--------------------------------------------------------------------------------------------------

GGS_OverrideKind_5F_selectOverrideNextBranches_3F_ GGS_OverrideKind::getOptional_selectOverrideNextBranches (void) const {
  GGS_OverrideKind_5F_selectOverrideNextBranches_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_selectOverrideNextBranches) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_OverrideKind_selectOverrideNextBranches *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_OverrideKind_5F_selectOverrideNextBranches_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OverrideKind::getAssociatedValuesFor_selectOverrideNextBranches (GGS_CurrentVarManager & out_savedManager,
                                                                          GGS_CurrentVarManager & out_referenceManager) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_OverrideKind_selectOverrideNextBranches *) mAssociatedValuesPtr ;
  out_savedManager = ptr->mValue.mProperty_savedManager ;
  out_referenceManager = ptr->mValue.mProperty_referenceManager ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_OverrideKind::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_OverrideKind [4] = {
  "<not built>",
  "selectOverrideFirstBranch",
  "selectOverrideNextBranches",
  "repeatOverride"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_OverrideKind::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_OverrideKind [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes::GGS_LocalVariableAttributes (void) :
mFlags (0),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes::GGS_LocalVariableAttributes (const uint64_t inFlags) :
mFlags (inFlags),
mIsValid (true) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::init (UNUSED_LOCATION_ARGS) {
  return GGS_LocalVariableAttributes (0) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::class_func_rejectWriteInInitializedAndReadStates (UNUSED_LOCATION_ARGS) {
  return GGS_LocalVariableAttributes (uint64_t (1) << 0) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::class_func_rejectDeclaredStateAsFinalState (UNUSED_LOCATION_ARGS) {
  return GGS_LocalVariableAttributes (uint64_t (1) << 1) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (UNUSED_LOCATION_ARGS) {
  return GGS_LocalVariableAttributes (uint64_t (1) << 2) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (UNUSED_LOCATION_ARGS) {
  return GGS_LocalVariableAttributes (uint64_t (1) << 3) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::class_func_warnsOnAnyAcces (UNUSED_LOCATION_ARGS) {
  return GGS_LocalVariableAttributes (uint64_t (1) << 4) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::class_func_suggestDeclareUnusedParameterAsUnused (UNUSED_LOCATION_ARGS) {
  return GGS_LocalVariableAttributes (uint64_t (1) << 5) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocalVariableAttributes::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    bool first = true ;
    s = "[" ;
    if ((mFlags & (uint64_t (1) << 0)) != 0) {
      if (first) {
        first = false ;
      }else{
        s.appendCString (", ") ;
      }
      s.appendCString ("rejectWriteInInitializedAndReadStates") ;
    }

    if ((mFlags & (uint64_t (1) << 1)) != 0) {
      if (first) {
        first = false ;
      }else{
        s.appendCString (", ") ;
      }
      s.appendCString ("rejectDeclaredStateAsFinalState") ;
    }

    if ((mFlags & (uint64_t (1) << 2)) != 0) {
      if (first) {
        first = false ;
      }else{
        s.appendCString (", ") ;
      }
      s.appendCString ("acceptInitializedStateAsFinalState") ;
    }

    if ((mFlags & (uint64_t (1) << 3)) != 0) {
      if (first) {
        first = false ;
      }else{
        s.appendCString (", ") ;
      }
      s.appendCString ("acceptReadStateAsFinalState") ;
    }

    if ((mFlags & (uint64_t (1) << 4)) != 0) {
      if (first) {
        first = false ;
      }else{
        s.appendCString (", ") ;
      }
      s.appendCString ("warnsOnAnyAcces") ;
    }

    if ((mFlags & (uint64_t (1) << 5)) != 0) {
      if (first) {
        first = false ;
      }else{
        s.appendCString (", ") ;
      }
      s.appendCString ("suggestDeclareUnusedParameterAsUnused") ;
    }

    s.appendCString ("]") ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_LocalVariableAttributes::getter_contains (const GGS_LocalVariableAttributes & inOperand
                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_Bool ((mFlags & inOperand.mFlags) != 0) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVariableAttributes::andAssignOperation (const GGS_LocalVariableAttributes inOperand,
                                                      Compiler * /* inCompiler */
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mFlags &= inOperand.mFlags ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVariableAttributes::orAssignOperation (const GGS_LocalVariableAttributes inOperand,
                                                     Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mFlags |= inOperand.mFlags ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVariableAttributes::xorAssignOperation (const GGS_LocalVariableAttributes inOperand,
                                                      Compiler * /* inCompiler */
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mFlags ^= inOperand.mFlags ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVariableAttributes::minusAssignOperation (const GGS_LocalVariableAttributes inOperand,
                                                        Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mFlags &= ~ inOperand.mFlags ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::operator_or (const GGS_LocalVariableAttributes & inOperand
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_LocalVariableAttributes result ;
  if (mIsValid && inOperand.mIsValid) {
    result = GGS_LocalVariableAttributes (mFlags | inOperand.mFlags) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::operator_and (const GGS_LocalVariableAttributes & inOperand
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_LocalVariableAttributes result ;
  if (mIsValid && inOperand.mIsValid) {
    result = GGS_LocalVariableAttributes (mFlags & inOperand.mFlags) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::operator_xor (const GGS_LocalVariableAttributes & inOperand
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_LocalVariableAttributes result ;
  if (mIsValid && inOperand.mIsValid) {
    result = GGS_LocalVariableAttributes (mFlags ^ inOperand.mFlags) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::subtract_operation (const GGS_LocalVariableAttributes & inOperand,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_LocalVariableAttributes result ;
  if (mIsValid && inOperand.mIsValid) {
    result = GGS_LocalVariableAttributes (mFlags & ~ inOperand.mFlags) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes GGS_LocalVariableAttributes::operator_tilde (UNUSED_LOCATION_ARGS) const {
  GGS_LocalVariableAttributes result ;
  if (mIsValid) {
    result = GGS_LocalVariableAttributes (uint64_t (0x3F) ^ mFlags) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @LocalVarValuation  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_LocalVarValuation_declared final : public SharedObject {

  public: const GGS_LocalVarValuation_5F_declared mValue ;

  public: AssociatedValues_LocalVarValuation_declared (const GGS_Bool & inAssociatedValue0
                                                       COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_LocalVarValuation_5F_declared (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation::GGS_LocalVarValuation (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation::GGS_LocalVarValuation (const GGS_LocalVarValuation & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation& GGS_LocalVarValuation::operator = (const GGS_LocalVarValuation & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation:: ~ GGS_LocalVarValuation (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVarValuation::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation GGS_LocalVarValuation::class_func_invalid (UNUSED_LOCATION_ARGS) {
  GGS_LocalVarValuation result ;
  result.mEnumerationValue = Enumeration::enum_invalid ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation GGS_LocalVarValuation::class_func_declared (const GGS_Bool & inAssociatedValue0
                                                                  COMMA_LOCATION_ARGS) {
  GGS_LocalVarValuation result ;
  result.mEnumerationValue = Enumeration::enum_declared ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_LocalVarValuation_declared (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation GGS_LocalVarValuation::class_func_initialized (UNUSED_LOCATION_ARGS) {
  GGS_LocalVarValuation result ;
  result.mEnumerationValue = Enumeration::enum_initialized ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation GGS_LocalVarValuation::class_func_read (UNUSED_LOCATION_ARGS) {
  GGS_LocalVarValuation result ;
  result.mEnumerationValue = Enumeration::enum_read ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation GGS_LocalVarValuation::class_func_mutated (UNUSED_LOCATION_ARGS) {
  GGS_LocalVarValuation result ;
  result.mEnumerationValue = Enumeration::enum_mutated ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation_5F_declared_3F_ GGS_LocalVarValuation::getOptional_declared (void) const {
  GGS_LocalVarValuation_5F_declared_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_declared) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_LocalVarValuation_declared *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_LocalVarValuation_5F_declared_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVarValuation::getAssociatedValuesFor_declared (GGS_Bool & out_usedInSubscope) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_LocalVarValuation_declared *) mAssociatedValuesPtr ;
  out_usedInSubscope = ptr->mValue.mProperty_usedInSubscope ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_LocalVarValuation::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_LocalVarValuation [6] = {
  "<not built>",
  "invalid",
  "declared",
  "initialized",
  "read",
  "mutated"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocalVarValuation::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_LocalVarValuation [uint32_t (mEnumerationValue)]) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocalVarValuation::objectCompare (const GGS_LocalVarValuation & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      switch (mEnumerationValue) {
      case Enumeration::enum_declared: {
        const auto leftPtr = (const AssociatedValues_LocalVarValuation_declared *) mAssociatedValuesPtr ;
        const auto rightPtr = (const AssociatedValues_LocalVarValuation_declared *) inOperand.mAssociatedValuesPtr ;
        result = leftPtr->mValue.objectCompare (rightPtr->mValue) ;
        }break ;
      default:
        result = ComparisonResult::operandEqual ;
        break ;
      }
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
//  Map type @ScopeLocalVarMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap::GGS_ScopeLocalVarMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap::~ GGS_ScopeLocalVarMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap::GGS_ScopeLocalVarMap (const GGS_ScopeLocalVarMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap & GGS_ScopeLocalVarMap::operator = (const GGS_ScopeLocalVarMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap GGS_ScopeLocalVarMap::init (LOCATION_ARGS) {
  GGS_ScopeLocalVarMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ScopeLocalVarMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ScopeLocalVarMap::getter_contains (const GGS_String & inKey
                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ScopeLocalVarMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ScopeLocalVarMap::getter_locationForKey (const GGS_String & inKey,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ScopeLocalVarMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ScopeLocalVarMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ScopeLocalVarMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::performInsert (const GGS_ScopeLocalVarMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ScopeLocalVarMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element>
GGS_ScopeLocalVarMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ScopeLocalVarMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element>>
GGS_ScopeLocalVarMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ScopeLocalVarMap::getter_keySet (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element_3F_ GGS_ScopeLocalVarMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ScopeLocalVarMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ScopeLocalVarMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_ScopeLocalVarMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mType = info->mProperty_mType ;
      element.mProperty_mCppName = info->mProperty_mCppName ;
      element.mProperty_mNameForCheckingFormalParameterUsing = info->mProperty_mNameForCheckingFormalParameterUsing ;
      element.mProperty_mAttributes = info->mProperty_mAttributes ;
      element.mProperty_mState = info->mProperty_mState ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::setter_insertKey (GGS_LocatedString inLKey,
                                             GGS_UnifiedTypeMapEntry inArgument0,
                                             GGS_String inArgument1,
                                             GGS_String inArgument2,
                                             GGS_LocalVariableAttributes inArgument3,
                                             GGS_LocalVarValuation inArgument4,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  const GGS_ScopeLocalVarMap_5F_element element (inLKey, inArgument0, inArgument1, inArgument2, inArgument3, inArgument4) ;
  const char * kInsertErrorMessage = "the '%K' local variable is already declared" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::method_searchKey (GGS_LocatedString inLKey,
                                             GGS_UnifiedTypeMapEntry & outArgument0,
                                             GGS_String & outArgument1,
                                             GGS_String & outArgument2,
                                             GGS_LocalVariableAttributes & outArgument3,
                                             GGS_LocalVarValuation & outArgument4,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "there is no '%K' local variable" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
    outArgument3.drop () ;
    outArgument4.drop () ;
  }else{
    outArgument0 = info->mProperty_mType ;
    outArgument1 = info->mProperty_mCppName ;
    outArgument2 = info->mProperty_mNameForCheckingFormalParameterUsing ;
    outArgument3 = info->mProperty_mAttributes ;
    outArgument4 = info->mProperty_mState ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::setter_removeKey (GGS_LocatedString inLKey,
                                             GGS_UnifiedTypeMapEntry & outArgument0,
                                             GGS_String & outArgument1,
                                             GGS_String & outArgument2,
                                             GGS_LocalVariableAttributes & outArgument3,
                                             GGS_LocalVarValuation & outArgument4,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const char * kRemoveErrorMessage = "there is no '%K' local variable" ;
    const String key = inLKey.mProperty_string.stringValue () ;
    mSharedRoot.insulate (THERE) ;
    info = mSharedRoot->removeAndReturnRemovedInfo (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kRemoveErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
    outArgument3.drop () ;
    outArgument4.drop () ;
  }else{
    outArgument0 = info->mProperty_mType ;
    outArgument1 = info->mProperty_mCppName ;
    outArgument2 = info->mProperty_mNameForCheckingFormalParameterUsing ;
    outArgument3 = info->mProperty_mAttributes ;
    outArgument4 = info->mProperty_mState ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::setter_setMTypeForKey (GGS_UnifiedTypeMapEntry inValue,
                                                  GGS_String inKey,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ScopeLocalVarMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mType = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::setter_setMCppNameForKey (GGS_String inValue,
                                                     GGS_String inKey,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ScopeLocalVarMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mCppName = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::setter_setMNameForCheckingFormalParameterUsingForKey (GGS_String inValue,
                                                                                 GGS_String inKey,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ScopeLocalVarMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mNameForCheckingFormalParameterUsing = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::setter_setMAttributesForKey (GGS_LocalVariableAttributes inValue,
                                                        GGS_String inKey,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ScopeLocalVarMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mAttributes = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ScopeLocalVarMap::setter_setMStateForKey (GGS_LocalVarValuation inValue,
                                                   GGS_String inKey,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ScopeLocalVarMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mState = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ScopeLocalVarMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_ScopeLocalVarMap::DownEnumerator_ScopeLocalVarMap (const GGS_ScopeLocalVarMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element DownEnumerator_ScopeLocalVarMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ScopeLocalVarMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry DownEnumerator_ScopeLocalVarMap::current_mType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mType ;
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator_ScopeLocalVarMap::current_mCppName (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCppName ;
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator_ScopeLocalVarMap::current_mNameForCheckingFormalParameterUsing (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNameForCheckingFormalParameterUsing ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes DownEnumerator_ScopeLocalVarMap::current_mAttributes (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mAttributes ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation DownEnumerator_ScopeLocalVarMap::current_mState (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mState ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ScopeLocalVarMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_ScopeLocalVarMap::UpEnumerator_ScopeLocalVarMap (const GGS_ScopeLocalVarMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap_5F_element UpEnumerator_ScopeLocalVarMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ScopeLocalVarMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry UpEnumerator_ScopeLocalVarMap::current_mType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mType ;
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator_ScopeLocalVarMap::current_mCppName (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCppName ;
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator_ScopeLocalVarMap::current_mNameForCheckingFormalParameterUsing (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNameForCheckingFormalParameterUsing ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableAttributes UpEnumerator_ScopeLocalVarMap::current_mAttributes (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mAttributes ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarValuation UpEnumerator_ScopeLocalVarMap::current_mState (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mState ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ScopeLocalVarMap_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ScopeLocalVarMap_5D_::GGS__5B_ScopeLocalVarMap_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ScopeLocalVarMap_5D_::GGS__5B_ScopeLocalVarMap_5D_ (const GGS__5B_ScopeLocalVarMap_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ScopeLocalVarMap_5D_ & GGS__5B_ScopeLocalVarMap_5D_::operator = (const GGS__5B_ScopeLocalVarMap_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ScopeLocalVarMap_5D_ GGS__5B_ScopeLocalVarMap_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ScopeLocalVarMap_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::plusPlusAssignOperation (const GGS_ScopeLocalVarMap & inValue
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ScopeLocalVarMap_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_ScopeLocalVarMap_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ScopeLocalVarMap_5D_ GGS__5B_ScopeLocalVarMap_5D_::add_operation (const GGS__5B_ScopeLocalVarMap_5D_ & inOperand,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ScopeLocalVarMap_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::plusAssignOperation (const GGS__5B_ScopeLocalVarMap_5D_ inOperand,
                                                        Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::setter_append (const GGS_ScopeLocalVarMap inValue,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::setter_insert (const GGS_ScopeLocalVarMap inValue,
                                                  const GGS_U_33__32_ inInsertionIndex,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::setter_remove (GGS_ScopeLocalVarMap & outValue,
                                                  const GGS_U_33__32_ inRemoveIndex,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::setter_removeFirst (GGS_ScopeLocalVarMap & outValue,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::setter_removeLast (GGS_ScopeLocalVarMap & outValue,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ScopeLocalVarMap_5D_ GGS__5B_ScopeLocalVarMap_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_ScopeLocalVarMap_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ScopeLocalVarMap_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ScopeLocalVarMap_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ScopeLocalVarMap_5D_ GGS__5B_ScopeLocalVarMap_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_ScopeLocalVarMap_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ScopeLocalVarMap_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ScopeLocalVarMap_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ScopeLocalVarMap_5D_ GGS__5B_ScopeLocalVarMap_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                           const GGS_U_33__32_ & inLength,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_ScopeLocalVarMap_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ScopeLocalVarMap_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_ScopeLocalVarMap_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap GGS__5B_ScopeLocalVarMap_5D_::getter_first (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_ScopeLocalVarMap result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap GGS__5B_ScopeLocalVarMap_5D_::getter_last (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS_ScopeLocalVarMap result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap GGS__5B_ScopeLocalVarMap_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_ScopeLocalVarMap result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ScopeLocalVarMap_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                        const GGS_ScopeLocalVarMap inValue,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_ScopeLocalVarMap_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ScopeLocalVarMap_5D_::DownEnumerator__5B_ScopeLocalVarMap_5D_ (const GGS__5B_ScopeLocalVarMap_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap DownEnumerator__5B_ScopeLocalVarMap_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ScopeLocalVarMap_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ScopeLocalVarMap_5D_::UpEnumerator__5B_ScopeLocalVarMap_5D_ (const GGS__5B_ScopeLocalVarMap_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ScopeLocalVarMap UpEnumerator__5B_ScopeLocalVarMap_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @[ScopeLocalVarMap].neutralAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_neutralAccess (GGS__5B_ScopeLocalVarMap_5D_ & ioObject,
                                    const GGS_LocatedString constinArgument_inVarName,
                                    const GGS_U_33__32_ constinArgument_inIndex,
                                    GGS_UnifiedTypeMapEntry & outArgument_outType,
                                    GGS_String & outArgument_outCppName,
                                    GGS_String & outArgument_outNameForCheckingFormalParameterUsing,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outType.drop () ; // Release 'out' argument
  outArgument_outCppName.drop () ; // Release 'out' argument
  outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release 'out' argument
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS__5B_ScopeLocalVarMap_5D_ temp_1 = ioObject ;
    test_0 = GGS_Bool (ComparisonKind::greaterOrEqual, constinArgument_inIndex.objectCompare (temp_1.getter_count (SOURCE_FILE ("variable-manager.galgas4", 488)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inVarName.readProperty_location (), GGS_String ("'").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 489)).add_operation (GGS_String ("' variable is not declared"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 489)), fixItArray2  COMMA_SOURCE_FILE ("variable-manager.galgas4", 489)) ;
      outArgument_outType.drop () ; // Release error dropped variable
      outArgument_outCppName.drop () ; // Release error dropped variable
      outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS__5B_ScopeLocalVarMap_5D_ temp_3 = ioObject ;
    GGS_ScopeLocalVarMap var_localMap_21608 = temp_3.readSubscript__3F_ (constinArgument_inIndex, inCompiler COMMA_HERE) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_ScopeLocalVarMap_5F_element var_varDescriptor_21645 = var_localMap_21608.readSubscript__3F_ (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!var_localMap_21608.readSubscript__3F_ (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_4 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_4) {
        outArgument_outType = var_varDescriptor_21645.readProperty_mType () ;
        outArgument_outCppName = var_varDescriptor_21645.readProperty_mCppName () ;
        outArgument_outNameForCheckingFormalParameterUsing = var_varDescriptor_21645.readProperty_mNameForCheckingFormalParameterUsing () ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      {
      extensionSetter_neutralAccess (ioObject, constinArgument_inVarName, constinArgument_inIndex.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 498)), outArgument_outType, outArgument_outCppName, outArgument_outNameForCheckingFormalParameterUsing, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 498)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @[ScopeLocalVarMap].writeAccessInSubMap
//--------------------------------------------------------------------------------------------------

void extensionSetter_writeAccessInSubMap (GGS__5B_ScopeLocalVarMap_5D_ & ioObject,
                                          const GGS_LocatedString constinArgument_inVarName,
                                          const GGS_U_33__32_ constinArgument_inIndex,
                                          GGS_UnifiedTypeMapEntry & outArgument_outType,
                                          GGS_String & outArgument_outCppName,
                                          GGS_String & outArgument_outNameForCheckingFormalParameterUsing,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outType.drop () ; // Release 'out' argument
  outArgument_outCppName.drop () ; // Release 'out' argument
  outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release 'out' argument
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS__5B_ScopeLocalVarMap_5D_ temp_1 = ioObject ;
    test_0 = GGS_Bool (ComparisonKind::greaterOrEqual, constinArgument_inIndex.objectCompare (temp_1.getter_count (SOURCE_FILE ("variable-manager.galgas4", 573)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inVarName.readProperty_location (), GGS_String ("'").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 574)).add_operation (GGS_String ("' variable is not declared"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 574)), fixItArray2  COMMA_SOURCE_FILE ("variable-manager.galgas4", 574)) ;
      outArgument_outType.drop () ; // Release error dropped variable
      outArgument_outCppName.drop () ; // Release error dropped variable
      outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS__5B_ScopeLocalVarMap_5D_ temp_3 = ioObject ;
    GGS_ScopeLocalVarMap var_localMap_25573 = temp_3.readSubscript__3F_ (constinArgument_inIndex, inCompiler COMMA_HERE) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_ScopeLocalVarMap_5F_element var_varDescriptor_25610 = var_localMap_25573.readSubscript__3F_ (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!var_localMap_25573.readSubscript__3F_ (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_4 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_4) {
        GGS_LocalVarValuation var_newValuation_25662 = var_varDescriptor_25610.readProperty_mState () ;
        {
        extensionSetter_writeTransition (var_newValuation_25662, constinArgument_inVarName, GGS_Bool (true), var_varDescriptor_25610.readProperty_mAttributes (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 580)) ;
        }
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = GGS_Bool (ComparisonKind::notEqual, var_newValuation_25662.objectCompare (var_varDescriptor_25610.readProperty_mState ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            {
            var_localMap_25573.setter_setMStateForKey (var_newValuation_25662, constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 582)) ;
            }
            ioObject.writeSubscript__3F_ (constinArgument_inIndex, var_localMap_25573, inCompiler COMMA_HERE) ; 
          }
        }
        outArgument_outType = var_varDescriptor_25610.readProperty_mType () ;
        outArgument_outCppName = var_varDescriptor_25610.readProperty_mCppName () ;
        outArgument_outNameForCheckingFormalParameterUsing = var_varDescriptor_25610.readProperty_mNameForCheckingFormalParameterUsing () ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      {
      extensionSetter_writeAccessInSubMap (ioObject, constinArgument_inVarName, constinArgument_inIndex.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 589)), outArgument_outType, outArgument_outCppName, outArgument_outNameForCheckingFormalParameterUsing, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 589)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarValuation.writeTransition
//--------------------------------------------------------------------------------------------------

void extensionSetter_writeTransition (GGS_LocalVarValuation & ioObject,
                                      const GGS_LocatedString constinArgument_inVarName,
                                      const GGS_Bool constinArgument_inOverridenMap,
                                      const GGS_LocalVariableAttributes constinArgument_inAttributes,
                                      Compiler * inCompiler
                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVarValuation temp_0 = ioObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LocalVarValuation::Enumeration::invalid:
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_invalid:
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_declared:
    {
      GGS_Bool extractedValue_26736__0 ;
      temp_0.getAssociatedValuesFor_declared (extractedValue_26736__0) ;
      ioObject = GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 602)) ;
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_initialized:
    {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_warnsOnAnyAcces (SOURCE_FILE ("variable-manager.galgas4", 604)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 604)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("formal parameter has been declared as unused"), fixItArray2  COMMA_SOURCE_FILE ("variable-manager.galgas4", 605)) ;
        }
      }
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_rejectWriteInInitializedAndReadStates (SOURCE_FILE ("variable-manager.galgas4", 607)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 607)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (constinArgument_inVarName.readProperty_location (), GGS_String ("constant '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 608)).add_operation (GGS_String ("' cannot be mutated"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 608)), fixItArray4  COMMA_SOURCE_FILE ("variable-manager.galgas4", 608)) ;
          ioObject = GGS_LocalVarValuation::class_func_invalid (SOURCE_FILE ("variable-manager.galgas4", 609)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          GGS_Bool test_6 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 610)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 610)).operator_not (SOURCE_FILE ("variable-manager.galgas4", 610)) ;
          if (GalgasBool::boolTrue == test_6.boolEnum ()) {
            test_6 = constinArgument_inOverridenMap.operator_not (SOURCE_FILE ("variable-manager.galgas4", 610)) ;
          }
          test_5 = test_6.boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            GenericArray <FixItDescription> fixItArray7 ;
            inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("variable '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 611)).add_operation (GGS_String ("' was written to, but never read"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 611)), fixItArray7  COMMA_SOURCE_FILE ("variable-manager.galgas4", 611)) ;
          }
        }
        if (GalgasBool::boolFalse == test_5) {
          ioObject = GGS_LocalVarValuation::class_func_mutated (SOURCE_FILE ("variable-manager.galgas4", 613)) ;
        }
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_read:
    {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_rejectWriteInInitializedAndReadStates (SOURCE_FILE ("variable-manager.galgas4", 616)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 616)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (constinArgument_inVarName.readProperty_location (), GGS_String ("constant '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 617)).add_operation (GGS_String ("' cannot be mutated"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 617)), fixItArray9  COMMA_SOURCE_FILE ("variable-manager.galgas4", 617)) ;
          ioObject = GGS_LocalVarValuation::class_func_invalid (SOURCE_FILE ("variable-manager.galgas4", 618)) ;
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        ioObject = GGS_LocalVarValuation::class_func_mutated (SOURCE_FILE ("variable-manager.galgas4", 620)) ;
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_mutated:
    break ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @[ScopeLocalVarMap].readAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_readAccess (GGS__5B_ScopeLocalVarMap_5D_ & ioObject,
                                 const GGS_LocatedString constinArgument_inVarName,
                                 const GGS_U_33__32_ constinArgument_inIndex,
                                 GGS_UnifiedTypeMapEntry & outArgument_outType,
                                 GGS_String & outArgument_outCppName,
                                 GGS_String & outArgument_outNameForCheckingFormalParameterUsing,
                                 Compiler * inCompiler
                                 COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outType.drop () ; // Release 'out' argument
  outArgument_outCppName.drop () ; // Release 'out' argument
  outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release 'out' argument
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS__5B_ScopeLocalVarMap_5D_ temp_1 = ioObject ;
    test_0 = GGS_Bool (ComparisonKind::greaterOrEqual, constinArgument_inIndex.objectCompare (temp_1.getter_count (SOURCE_FILE ("variable-manager.galgas4", 665)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inVarName.readProperty_location (), GGS_String ("'").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 666)).add_operation (GGS_String ("' variable is not declared"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 666)), fixItArray2  COMMA_SOURCE_FILE ("variable-manager.galgas4", 666)) ;
      outArgument_outType.drop () ; // Release error dropped variable
      outArgument_outCppName.drop () ; // Release error dropped variable
      outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS__5B_ScopeLocalVarMap_5D_ temp_3 = ioObject ;
    GGS_ScopeLocalVarMap var_localMap_30070 = temp_3.readSubscript__3F_ (constinArgument_inIndex, inCompiler COMMA_HERE) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_ScopeLocalVarMap_5F_element var_varDescriptor_30107 = var_localMap_30070.readSubscript__3F_ (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!var_localMap_30070.readSubscript__3F_ (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_4 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_4) {
        GGS_LocalVarValuation var_newValuation_30159 = var_varDescriptor_30107.readProperty_mState () ;
        {
        extensionSetter_readTransition (var_newValuation_30159, constinArgument_inVarName, var_varDescriptor_30107.readProperty_mAttributes (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 672)) ;
        }
        outArgument_outType = var_varDescriptor_30107.readProperty_mType () ;
        outArgument_outCppName = var_varDescriptor_30107.readProperty_mCppName () ;
        outArgument_outNameForCheckingFormalParameterUsing = var_varDescriptor_30107.readProperty_mNameForCheckingFormalParameterUsing () ;
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = GGS_Bool (ComparisonKind::notEqual, var_newValuation_30159.objectCompare (var_varDescriptor_30107.readProperty_mState ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            {
            var_localMap_30070.setter_setMStateForKey (var_newValuation_30159, constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 677)) ;
            }
            ioObject.writeSubscript__3F_ (constinArgument_inIndex, var_localMap_30070, inCompiler COMMA_HERE) ; 
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      {
      extensionSetter_readAccess (ioObject, constinArgument_inVarName, constinArgument_inIndex.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 681)), outArgument_outType, outArgument_outCppName, outArgument_outNameForCheckingFormalParameterUsing, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 681)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarValuation.readTransition
//--------------------------------------------------------------------------------------------------

void extensionSetter_readTransition (GGS_LocalVarValuation & ioObject,
                                     const GGS_LocatedString constinArgument_inVarName,
                                     const GGS_LocalVariableAttributes constinArgument_inAttributes,
                                     Compiler * inCompiler
                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVarValuation temp_0 = ioObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LocalVarValuation::Enumeration::invalid:
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_invalid:
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_declared:
    {
      GGS_Bool extractedValue_31057__0 ;
      temp_0.getAssociatedValuesFor_declared (extractedValue_31057__0) ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inVarName.readProperty_location (), GGS_String ("variable '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 693)).add_operation (GGS_String ("' used before being initialized"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 693)), fixItArray1  COMMA_SOURCE_FILE ("variable-manager.galgas4", 693)) ;
      ioObject = GGS_LocalVarValuation::class_func_invalid (SOURCE_FILE ("variable-manager.galgas4", 694)) ;
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_initialized:
    {
      ioObject = GGS_LocalVarValuation::class_func_read (SOURCE_FILE ("variable-manager.galgas4", 696)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_warnsOnAnyAcces (SOURCE_FILE ("variable-manager.galgas4", 697)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 697)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("formal parameter has been declared as unused"), fixItArray3  COMMA_SOURCE_FILE ("variable-manager.galgas4", 698)) ;
        }
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_read:
    {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_warnsOnAnyAcces (SOURCE_FILE ("variable-manager.galgas4", 701)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 701)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("formal parameter has been declared as unused"), fixItArray5  COMMA_SOURCE_FILE ("variable-manager.galgas4", 702)) ;
        }
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_mutated:
    {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_warnsOnAnyAcces (SOURCE_FILE ("variable-manager.galgas4", 705)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 705)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("formal parameter has been declared as unused"), fixItArray7  COMMA_SOURCE_FILE ("variable-manager.galgas4", 706)) ;
        }
      }
    }
    break ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @[ScopeLocalVarMap].readWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_readWriteAccess (GGS__5B_ScopeLocalVarMap_5D_ & ioObject,
                                      const GGS_LocatedString constinArgument_inVarName,
                                      const GGS_U_33__32_ constinArgument_inIndex,
                                      GGS_UnifiedTypeMapEntry & outArgument_outType,
                                      GGS_String & outArgument_outCppName,
                                      GGS_String & outArgument_outNameForCheckingFormalParameterUsing,
                                      Compiler * inCompiler
                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outType.drop () ; // Release 'out' argument
  outArgument_outCppName.drop () ; // Release 'out' argument
  outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release 'out' argument
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS__5B_ScopeLocalVarMap_5D_ temp_1 = ioObject ;
    test_0 = GGS_Bool (ComparisonKind::greaterOrEqual, constinArgument_inIndex.objectCompare (temp_1.getter_count (SOURCE_FILE ("variable-manager.galgas4", 756)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inVarName.readProperty_location (), GGS_String ("'").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 757)).add_operation (GGS_String ("' variable is not declared"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 757)), fixItArray2  COMMA_SOURCE_FILE ("variable-manager.galgas4", 757)) ;
      outArgument_outType.drop () ; // Release error dropped variable
      outArgument_outCppName.drop () ; // Release error dropped variable
      outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS__5B_ScopeLocalVarMap_5D_ temp_3 = ioObject ;
    GGS_ScopeLocalVarMap var_localMap_34479 = temp_3.readSubscript__3F_ (constinArgument_inIndex, inCompiler COMMA_HERE) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_ScopeLocalVarMap_5F_element var_varDescriptor_34516 = var_localMap_34479.readSubscript__3F_ (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!var_localMap_34479.readSubscript__3F_ (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_4 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_4) {
        GGS_LocalVarValuation var_newValuation_34568 = var_varDescriptor_34516.readProperty_mState () ;
        {
        extensionSetter_readWriteTransition (var_newValuation_34568, constinArgument_inVarName, GGS_Bool (true), var_varDescriptor_34516.readProperty_mAttributes (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 763)) ;
        }
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = GGS_Bool (ComparisonKind::notEqual, var_newValuation_34568.objectCompare (var_varDescriptor_34516.readProperty_mState ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            {
            var_localMap_34479.setter_setMStateForKey (var_newValuation_34568, constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 765)) ;
            }
            ioObject.writeSubscript__3F_ (constinArgument_inIndex, var_localMap_34479, inCompiler COMMA_HERE) ; 
          }
        }
        outArgument_outType = var_varDescriptor_34516.readProperty_mType () ;
        outArgument_outCppName = var_varDescriptor_34516.readProperty_mCppName () ;
        outArgument_outNameForCheckingFormalParameterUsing = var_varDescriptor_34516.readProperty_mNameForCheckingFormalParameterUsing () ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      {
      extensionSetter_readWriteAccess (ioObject, constinArgument_inVarName, constinArgument_inIndex.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 772)), outArgument_outType, outArgument_outCppName, outArgument_outNameForCheckingFormalParameterUsing, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 772)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarValuation.readWriteTransition
//--------------------------------------------------------------------------------------------------

void extensionSetter_readWriteTransition (GGS_LocalVarValuation & ioObject,
                                          const GGS_LocatedString constinArgument_inVarName,
                                          const GGS_Bool constinArgument_inOverridenMap,
                                          const GGS_LocalVariableAttributes constinArgument_inAttributes,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_readTransition (ioObject, constinArgument_inVarName, constinArgument_inAttributes, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 782)) ;
  }
  {
  extensionSetter_writeTransition (ioObject, constinArgument_inVarName, constinArgument_inOverridenMap, constinArgument_inAttributes, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 783)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarValuation.checkFinalState
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkFinalState (const GGS_LocalVarValuation inObject,
                                      const GGS_LocatedString constinArgument_inVarName,
                                      const GGS_LocalVariableAttributes constinArgument_inAttributes,
                                      Compiler * inCompiler
                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVarValuation temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LocalVarValuation::Enumeration::invalid:
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_invalid:
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_declared:
    {
      GGS_Bool extractedValue_37656_usedInOtherBlock_0 ;
      temp_0.getAssociatedValuesFor_declared (extractedValue_37656_usedInOtherBlock_0) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_rejectDeclaredStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 835)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 835)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (constinArgument_inVarName.readProperty_location (), GGS_String ("variable '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 836)).add_operation (GGS_String ("' should be initialized"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 836)), fixItArray2  COMMA_SOURCE_FILE ("variable-manager.galgas4", 836)) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = extractedValue_37656_usedInOtherBlock_0.boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GenericArray <FixItDescription> fixItArray4 ;
            inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("variable '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 838)).add_operation (GGS_String ("' is only used  in sub scope; consider moving it"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 838)), fixItArray4  COMMA_SOURCE_FILE ("variable-manager.galgas4", 838)) ;
          }
        }
        if (GalgasBool::boolFalse == test_3) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("variable '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 840)).add_operation (GGS_String ("' was never used; consider removing it"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 840)), fixItArray5  COMMA_SOURCE_FILE ("variable-manager.galgas4", 840)) ;
        }
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_initialized:
    {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_suggestDeclareUnusedParameterAsUnused (SOURCE_FILE ("variable-manager.galgas4", 843)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 843)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("parameter '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 844)).add_operation (GGS_String ("' was never read; consider declaring it as unused"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 844)), fixItArray7  COMMA_SOURCE_FILE ("variable-manager.galgas4", 844)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 845)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 845)).operator_not (SOURCE_FILE ("variable-manager.galgas4", 845)).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GenericArray <FixItDescription> fixItArray9 ;
            inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("variable '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 846)).add_operation (GGS_String ("' was never read; consider removing it"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 846)), fixItArray9  COMMA_SOURCE_FILE ("variable-manager.galgas4", 846)) ;
          }
        }
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_read:
    {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = constinArgument_inAttributes.getter_contains (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 849)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 849)).operator_not (SOURCE_FILE ("variable-manager.galgas4", 849)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticWarning (constinArgument_inVarName.readProperty_location (), GGS_String ("variable '").add_operation (constinArgument_inVarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 850)).add_operation (GGS_String ("' was never mutated; consider declaring it as 'let'"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 850)), fixItArray11  COMMA_SOURCE_FILE ("variable-manager.galgas4", 850)) ;
        }
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_mutated:
    break ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @ScopeLocalVarMap.checkFinalStates
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkFinalStates (const GGS_ScopeLocalVarMap inObject,
                                       const GGS_Location /* constinArgument__5F_inErrorLocation */,
                                       Compiler * inCompiler
                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ScopeLocalVarMap temp_0 = inObject ;
  UpEnumerator_ScopeLocalVarMap enumerator_38945 (temp_0) ;
  while (enumerator_38945.hasCurrentObject ()) {
    extensionMethod_checkFinalState (enumerator_38945.current (HERE).readProperty_mState (), enumerator_38945.current (HERE).readProperty_lkey (), enumerator_38945.current (HERE).readProperty_mAttributes (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 861)) ;
    enumerator_38945.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarValuation.combineValuationWith
//--------------------------------------------------------------------------------------------------

void extensionMethod_combineValuationWith (const GGS_LocalVarValuation inObject,
                                           const GGS_LocalVarValuation constinArgument_inOther,
                                           GGS_LocalVarValuation & outArgument_outResult,
                                           GGS_String & /* ioArgument__5F_ioErrorMessage */,
                                           Compiler * /* inCompiler */
                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outResult.drop () ; // Release 'out' argument
  const GGS_LocalVarValuation temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LocalVarValuation::Enumeration::invalid:
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_invalid:
    {
      const GGS_LocalVarValuation temp_1 = inObject ;
      outArgument_outResult = temp_1 ;
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_declared:
    {
      GGS_Bool extractedValue_40041_usedInSubscope_0 ;
      temp_0.getAssociatedValuesFor_declared (extractedValue_40041_usedInSubscope_0) ;
      switch (constinArgument_inOther.enumValue ()) {
      case GGS_LocalVarValuation::Enumeration::invalid:
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_invalid:
        {
          outArgument_outResult = constinArgument_inOther ;
        }
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_declared:
        {
          GGS_Bool extractedValue_40146_otherUsedInSubscope_0 ;
          constinArgument_inOther.getAssociatedValuesFor_declared (extractedValue_40146_otherUsedInSubscope_0) ;
          outArgument_outResult = GGS_LocalVarValuation::class_func_declared (extractedValue_40041_usedInSubscope_0.operator_or (extractedValue_40146_otherUsedInSubscope_0 COMMA_SOURCE_FILE ("variable-manager.galgas4", 892))  COMMA_SOURCE_FILE ("variable-manager.galgas4", 892)) ;
        }
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_initialized:
      case GGS_LocalVarValuation::Enumeration::enum_read:
      case GGS_LocalVarValuation::Enumeration::enum_mutated:
        {
          outArgument_outResult = GGS_LocalVarValuation::class_func_declared (GGS_Bool (true)  COMMA_SOURCE_FILE ("variable-manager.galgas4", 894)) ;
        }
        break ;
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_initialized:
    {
      switch (constinArgument_inOther.enumValue ()) {
      case GGS_LocalVarValuation::Enumeration::invalid:
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_invalid:
        {
          outArgument_outResult = constinArgument_inOther ;
        }
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_declared:
        {
          GGS_Bool extractedValue_40459_otherUsedInSubscope_0 ;
          constinArgument_inOther.getAssociatedValuesFor_declared (extractedValue_40459_otherUsedInSubscope_0) ;
          outArgument_outResult = GGS_LocalVarValuation::class_func_declared (extractedValue_40459_otherUsedInSubscope_0  COMMA_SOURCE_FILE ("variable-manager.galgas4", 901)) ;
        }
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_initialized:
      case GGS_LocalVarValuation::Enumeration::enum_read:
      case GGS_LocalVarValuation::Enumeration::enum_mutated:
        {
          outArgument_outResult = constinArgument_inOther ;
        }
        break ;
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_read:
    {
      switch (constinArgument_inOther.enumValue ()) {
      case GGS_LocalVarValuation::Enumeration::invalid:
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_invalid:
        {
          outArgument_outResult = constinArgument_inOther ;
        }
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_declared:
        {
          GGS_Bool extractedValue_40761__0 ;
          constinArgument_inOther.getAssociatedValuesFor_declared (extractedValue_40761__0) ;
          outArgument_outResult = GGS_LocalVarValuation::class_func_declared (GGS_Bool (true)  COMMA_SOURCE_FILE ("variable-manager.galgas4", 910)) ;
        }
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_initialized:
        {
          const GGS_LocalVarValuation temp_2 = inObject ;
          outArgument_outResult = temp_2 ;
        }
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_read:
      case GGS_LocalVarValuation::Enumeration::enum_mutated:
        {
          outArgument_outResult = constinArgument_inOther ;
        }
        break ;
      }
    }
    break ;
  case GGS_LocalVarValuation::Enumeration::enum_mutated:
    {
      switch (constinArgument_inOther.enumValue ()) {
      case GGS_LocalVarValuation::Enumeration::invalid:
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_invalid:
        {
          outArgument_outResult = constinArgument_inOther ;
        }
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_declared:
        {
          GGS_Bool extractedValue_41057__0 ;
          constinArgument_inOther.getAssociatedValuesFor_declared (extractedValue_41057__0) ;
          outArgument_outResult = GGS_LocalVarValuation::class_func_declared (GGS_Bool (true)  COMMA_SOURCE_FILE ("variable-manager.galgas4", 921)) ;
        }
        break ;
      case GGS_LocalVarValuation::Enumeration::enum_initialized:
      case GGS_LocalVarValuation::Enumeration::enum_read:
      case GGS_LocalVarValuation::Enumeration::enum_mutated:
        {
          const GGS_LocalVarValuation temp_3 = inObject ;
          outArgument_outResult = temp_3 ;
        }
        break ;
      }
    }
    break ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @ScopeLocalVarMap.combineMapWith
//--------------------------------------------------------------------------------------------------

void extensionSetter_combineMapWith (GGS_ScopeLocalVarMap & ioObject,
                                     const GGS_ScopeLocalVarMap constinArgument_inOtherMap,
                                     GGS_String & ioArgument_ioErrorMessage,
                                     Compiler * inCompiler
                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ScopeLocalVarMap temp_0 = ioObject ;
  UpEnumerator_ScopeLocalVarMap enumerator_41471 (temp_0) ;
  while (enumerator_41471.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ScopeLocalVarMap_5F_element var_otherVar_41538 = constinArgument_inOtherMap.readSubscript__3F_ (enumerator_41471.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!constinArgument_inOtherMap.readSubscript__3F_ (enumerator_41471.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_1 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::notEqual, enumerator_41471.current (HERE).readProperty_mCppName ().objectCompare (var_otherVar_41538.readProperty_mCppName ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            ioArgument_ioErrorMessage.plusAssignOperation(GGS_String ("\n  - 'internal error type 1 for '").add_operation (enumerator_41471.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 935)).add_operation (GGS_String ("' local variable"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 935)), inCompiler  COMMA_SOURCE_FILE ("variable-manager.galgas4", 935)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GGS_LocalVarValuation var_newValuation_41801 ;
          extensionMethod_combineValuationWith (enumerator_41471.current (HERE).readProperty_mState (), var_otherVar_41538.readProperty_mState (), var_newValuation_41801, ioArgument_ioErrorMessage, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 937)) ;
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = GGS_Bool (ComparisonKind::notEqual, var_newValuation_41801.objectCompare (enumerator_41471.current (HERE).readProperty_mState ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              {
              ioObject.setter_setMStateForKey (var_newValuation_41801, enumerator_41471.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 939)) ;
              }
            }
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      ioArgument_ioErrorMessage.plusAssignOperation(GGS_String ("\n  - 'internal error type 2 for '").add_operation (enumerator_41471.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 943)).add_operation (GGS_String ("' local variable"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 943)), inCompiler  COMMA_SOURCE_FILE ("variable-manager.galgas4", 943)) ;
    }
    enumerator_41471.gotoNextObject () ;
  }
  UpEnumerator_ScopeLocalVarMap enumerator_42094 (constinArgument_inOtherMap) ;
  while (enumerator_42094.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_ScopeLocalVarMap temp_5 = ioObject ;
      test_4 = temp_5.getter_contains (enumerator_42094.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("variable-manager.galgas4", 948)).operator_not (SOURCE_FILE ("variable-manager.galgas4", 948)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        ioArgument_ioErrorMessage.plusAssignOperation(GGS_String ("\n  - 'internal error type 3 for '").add_operation (enumerator_42094.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 949)).add_operation (GGS_String ("' local variable"), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 949)), inCompiler  COMMA_SOURCE_FILE ("variable-manager.galgas4", 949)) ;
      }
    }
    enumerator_42094.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
// @LexicalExplicitRuleAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalExplicitRuleAST::objectCompare (const GGS_LexicalExplicitRuleAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitRuleAST::GGS_LexicalExplicitRuleAST (void) :
GGS_AbstractLexicalRuleAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalExplicitRuleAST GGS_LexicalExplicitRuleAST::
init_21__21_ (const GGS_LexicalExpressionAST & in_mLexicalRuleExpression,
              const GGS__5B_LexicalInstructionAST_5D_ & in_mInstructionList,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LexicalExplicitRuleAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalExplicitRuleAST (inCompiler COMMA_THERE)) ;
  object->LexicalExplicitRuleAST_init_21__21_ (in_mLexicalRuleExpression, in_mInstructionList, inCompiler) ;
  const GGS_LexicalExplicitRuleAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalExplicitRuleAST::
LexicalExplicitRuleAST_init_21__21_ (const GGS_LexicalExpressionAST & in_mLexicalRuleExpression,
                                     const GGS__5B_LexicalInstructionAST_5D_ & in_mInstructionList,
                                     Compiler * /* inCompiler */) {
  mProperty_mLexicalRuleExpression = in_mLexicalRuleExpression ;
  mProperty_mInstructionList = in_mInstructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExplicitRuleAST::GGS_LexicalExplicitRuleAST (const cPtr_LexicalExplicitRuleAST * inSourcePtr) :
GGS_AbstractLexicalRuleAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalExplicitRuleAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LexicalExpressionAST GGS_LexicalExplicitRuleAST::readProperty_mLexicalRuleExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LexicalExpressionAST () ;
  }else{
    cPtr_LexicalExplicitRuleAST * p = (cPtr_LexicalExplicitRuleAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalExplicitRuleAST) ;
    return p->mProperty_mLexicalRuleExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalInstructionAST_5D_ GGS_LexicalExplicitRuleAST::readProperty_mInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LexicalInstructionAST_5D_ () ;
  }else{
    cPtr_LexicalExplicitRuleAST * p = (cPtr_LexicalExplicitRuleAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalExplicitRuleAST) ;
    return p->mProperty_mInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalExplicitRuleAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalExplicitRuleAST::cPtr_LexicalExplicitRuleAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractLexicalRuleAST (inCompiler COMMA_THERE),
mProperty_mLexicalRuleExpression (),
mProperty_mInstructionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalExplicitRuleAST::cPtr_LexicalExplicitRuleAST (const GGS_LexicalExpressionAST & in_mLexicalRuleExpression,
                                                          const GGS__5B_LexicalInstructionAST_5D_ & in_mInstructionList,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_AbstractLexicalRuleAST (inCompiler COMMA_THERE),
mProperty_mLexicalRuleExpression (),
mProperty_mInstructionList () {
  mProperty_mLexicalRuleExpression = in_mLexicalRuleExpression ;
  mProperty_mInstructionList = in_mInstructionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalExplicitRuleAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalExplicitRuleAST (mProperty_mLexicalRuleExpression, mProperty_mInstructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @InternalTypeMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMap::GGS_InternalTypeMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMap::~ GGS_InternalTypeMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMap::GGS_InternalTypeMap (const GGS_InternalTypeMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMap & GGS_InternalTypeMap::operator = (const GGS_InternalTypeMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMap GGS_InternalTypeMap::init (LOCATION_ARGS) {
  GGS_InternalTypeMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_InternalTypeMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_InternalTypeMap::getter_contains (const GGS_String & inKey
                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_InternalTypeMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_InternalTypeMap::getter_locationForKey (const GGS_String & inKey,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_InternalTypeMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_InternalTypeMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_InternalTypeMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMap::performInsert (const GGS_InternalTypeMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_InternalTypeMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element>
GGS_InternalTypeMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_InternalTypeMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element>>
GGS_InternalTypeMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_InternalTypeMap::getter_keySet (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMap_5F_element_3F_ GGS_InternalTypeMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_InternalTypeMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_InternalTypeMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_InternalTypeMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mType = info->mProperty_mType ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMap::setter_internalInsertType (GGS_LocatedString inLKey,
                                                     GGS_Type inArgument0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  const GGS_InternalTypeMap_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' key is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMap::setter_setMTypeForKey (GGS_Type inValue,
                                                 GGS_String inKey,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_InternalTypeMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mType = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @InternalTypeMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_InternalTypeMap::DownEnumerator_InternalTypeMap (const GGS_InternalTypeMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMap_5F_element DownEnumerator_InternalTypeMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_InternalTypeMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_Type DownEnumerator_InternalTypeMap::current_mType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mType ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @InternalTypeMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_InternalTypeMap::UpEnumerator_InternalTypeMap (const GGS_InternalTypeMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMap_5F_element UpEnumerator_InternalTypeMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_InternalTypeMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_Type UpEnumerator_InternalTypeMap::current_mType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mType ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @InternalTypeMapEx
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMapEx::GGS_InternalTypeMapEx (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMapEx::~ GGS_InternalTypeMapEx (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMapEx::GGS_InternalTypeMapEx (const GGS_InternalTypeMapEx & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMapEx & GGS_InternalTypeMapEx::operator = (const GGS_InternalTypeMapEx & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMapEx GGS_InternalTypeMapEx::init (LOCATION_ARGS) {
  GGS_InternalTypeMapEx result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_InternalTypeMapEx::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_InternalTypeMapEx::getter_contains (const GGS_String & inKey
                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_InternalTypeMapEx::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_InternalTypeMapEx::getter_locationForKey (const GGS_String & inKey,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_InternalTypeMapEx::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_InternalTypeMapEx::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMapEx::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMapEx::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_InternalTypeMapEx_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMapEx::performInsert (const GGS_InternalTypeMapEx_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_InternalTypeMapEx_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element>
GGS_InternalTypeMapEx::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_InternalTypeMapEx::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element>>
GGS_InternalTypeMapEx::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_InternalTypeMapEx::getter_keySet (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMapEx::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMapEx_5F_element_3F_ GGS_InternalTypeMapEx::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_InternalTypeMapEx_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_InternalTypeMapEx_5F_element_3F_::init_nil () ;
    }else{
      GGS_InternalTypeMapEx_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mElement = info->mProperty_mElement ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMapEx::setter_internalInsertKey (GGS_LocatedString inLKey,
                                                      GGS_UnifiedTypeMapElementClass inArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  const GGS_InternalTypeMapEx_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' key is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalTypeMapEx::setter_setMElementForKey (GGS_UnifiedTypeMapElementClass inValue,
                                                      GGS_String inKey,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_InternalTypeMapEx_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mElement = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @InternalTypeMapEx
//--------------------------------------------------------------------------------------------------

DownEnumerator_InternalTypeMapEx::DownEnumerator_InternalTypeMapEx (const GGS_InternalTypeMapEx & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMapEx_5F_element DownEnumerator_InternalTypeMapEx::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_InternalTypeMapEx::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapElementClass DownEnumerator_InternalTypeMapEx::current_mElement (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mElement ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @InternalTypeMapEx
//--------------------------------------------------------------------------------------------------

UpEnumerator_InternalTypeMapEx::UpEnumerator_InternalTypeMapEx (const GGS_InternalTypeMapEx & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalTypeMapEx_5F_element UpEnumerator_InternalTypeMapEx::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_InternalTypeMapEx::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapElementClass UpEnumerator_InternalTypeMapEx::current_mElement (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mElement ;
}



//--------------------------------------------------------------------------------------------------
//  Enum @TypeDefinition  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_TypeDefinition_solved final : public SharedObject {

  public: const GGS_TypeDefinition_5F_solved mValue ;

  public: AssociatedValues_TypeDefinition_solved (const GGS_UnifiedTypeDefinition & inAssociatedValue0
                                                  COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_TypeDefinition_5F_solved (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition::GGS_TypeDefinition (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition::GGS_TypeDefinition (const GGS_TypeDefinition & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition& GGS_TypeDefinition::operator = (const GGS_TypeDefinition & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition:: ~ GGS_TypeDefinition (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TypeDefinition::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition GGS_TypeDefinition::class_func_unsolved (UNUSED_LOCATION_ARGS) {
  GGS_TypeDefinition result ;
  result.mEnumerationValue = Enumeration::enum_unsolved ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition GGS_TypeDefinition::class_func_solved (const GGS_UnifiedTypeDefinition & inAssociatedValue0
                                                          COMMA_LOCATION_ARGS) {
  GGS_TypeDefinition result ;
  result.mEnumerationValue = Enumeration::enum_solved ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_TypeDefinition_solved (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypeDefinition_5F_solved_3F_ GGS_TypeDefinition::getOptional_solved (void) const {
  GGS_TypeDefinition_5F_solved_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_solved) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_TypeDefinition_solved *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_TypeDefinition_5F_solved_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TypeDefinition::getAssociatedValuesFor_solved (GGS_UnifiedTypeDefinition & out_definition) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_TypeDefinition_solved *) mAssociatedValuesPtr ;
  out_definition = ptr->mValue.mProperty_definition ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_TypeDefinition::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_TypeDefinition [3] = {
  "<not built>",
  "unsolved",
  "solved"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TypeDefinition::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_TypeDefinition [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @UnifiedTypeMapEntry.definition
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeDefinition extensionGetter_definition (const GGS_UnifiedTypeMapEntry & inObject,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeDefinition result ; // Returned variable
  const GGS_UnifiedTypeMapEntry temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_UnifiedTypeMapEntry::Enumeration::invalid:
    break ;
  case GGS_UnifiedTypeMapEntry::Enumeration::enum_null:
    {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("unified-type-map.galgas4", 225)), GGS_String ("null type"), fixItArray1  COMMA_SOURCE_FILE ("unified-type-map.galgas4", 225)) ;
      result.drop () ; // Release error dropped variable
    }
    break ;
  case GGS_UnifiedTypeMapEntry::Enumeration::enum_element:
    {
      GGS_UnifiedTypeMapElementClass extractedValue_9051_element_0 ;
      temp_0.getAssociatedValuesFor_element (extractedValue_9051_element_0) ;
      switch (extractedValue_9051_element_0.readProperty_mDefinition ().enumValue ()) {
      case GGS_TypeDefinition::Enumeration::invalid:
        break ;
      case GGS_TypeDefinition::Enumeration::enum_unsolved:
        {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("unified-type-map.galgas4", 229)), GGS_String ("unsolved type"), fixItArray2  COMMA_SOURCE_FILE ("unified-type-map.galgas4", 229)) ;
          result.drop () ; // Release error dropped variable
        }
        break ;
      case GGS_TypeDefinition::Enumeration::enum_solved:
        {
          GGS_UnifiedTypeDefinition extractedValue_9194_definition_0 ;
          extractedValue_9051_element_0.readProperty_mDefinition ().getAssociatedValuesFor_solved (extractedValue_9194_definition_0) ;
          result = extractedValue_9194_definition_0 ;
        }
        break ;
      }
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @UnifiedTypeMapEntry.identifierRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_identifierRepresentation (const GGS_UnifiedTypeMapEntry & inObject,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_UnifiedTypeMapEntry temp_0 = inObject ;
  result = extensionGetter_definition (temp_0, inCompiler COMMA_SOURCE_FILE ("unified-type-map.galgas4", 239)).readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("unified-type-map.galgas4", 239)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @UnifiedTypeMapEntry.typeName
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_typeName (const GGS_UnifiedTypeMapEntry & inObject,
                                     Compiler * inCompiler
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_UnifiedTypeMapEntry temp_0 = inObject ;
  result = extensionGetter_definition (temp_0, inCompiler COMMA_SOURCE_FILE ("unified-type-map.galgas4", 245)).readProperty_typeName ().readProperty_string () ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @UnifiedTypeMapEntry.baseType
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry extensionGetter_baseType (const GGS_UnifiedTypeMapEntry & inObject,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry result ; // Returned variable
  const GGS_UnifiedTypeMapEntry temp_0 = inObject ;
  result = temp_0 ;
  bool loop_9831 = true ;
  while (loop_9831) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (result, inCompiler COMMA_SOURCE_FILE ("unified-type-map.galgas4", 252)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("unified-type-map.galgas4", 252)))).boolEnum () ;
      loop_9831 = test_1 == GalgasBool::boolTrue ;
      if (loop_9831) {
        result = extensionGetter_definition (result, inCompiler COMMA_SOURCE_FILE ("unified-type-map.galgas4", 253)).readProperty_superType () ;
      }
    }
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc @UnifiedTypeMapEntry.addHeaderFileName
//--------------------------------------------------------------------------------------------------

void extensionMethod_addHeaderFileName (const GGS_UnifiedTypeMapEntry inObject,
                                        GGS_StringSet & ioArgument_ioInclusions,
                                        Compiler * inCompiler
                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_UnifiedTypeMapEntry temp_0 = inObject ;
  GGS_UnifiedTypeDefinition var_typeDefinition_10103 = extensionGetter_definition (temp_0, inCompiler COMMA_SOURCE_FILE ("unified-type-map.galgas4", 260)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_typeDefinition_10103.readProperty_isPredefined ().operator_not (SOURCE_FILE ("unified-type-map.galgas4", 261)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_typeDefinition_10103.readProperty_headerKind ().is (GGS_HeaderKind::Enumeration::enum_noHeader).operator_not (SOURCE_FILE ("unified-type-map.galgas4", 261)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioInclusions.plusPlusAssignOperation (var_typeDefinition_10103.readProperty_headerFileName ()  COMMA_SOURCE_FILE ("unified-type-map.galgas4", 262)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @UnifiedTypeMapEntry.addHeaderFileName1
//--------------------------------------------------------------------------------------------------

void extensionMethod_addHeaderFileName_31_ (const GGS_UnifiedTypeMapEntry inObject,
                                            GGS_StringSet & ioArgument_ioInclusions,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_UnifiedTypeMapEntry temp_0 = inObject ;
  GGS_UnifiedTypeDefinition var_typeDefinition_10457 = extensionGetter_definition (temp_0, inCompiler COMMA_SOURCE_FILE ("unified-type-map.galgas4", 269)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_typeDefinition_10457.readProperty_isPredefined ().operator_not (SOURCE_FILE ("unified-type-map.galgas4", 270)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      switch (var_typeDefinition_10457.readProperty_headerKind ().enumValue ()) {
      case GGS_HeaderKind::Enumeration::invalid:
        break ;
      case GGS_HeaderKind::Enumeration::enum_noHeader:
        break ;
      case GGS_HeaderKind::Enumeration::enum_oneHeader:
        {
          ioArgument_ioInclusions.plusPlusAssignOperation (var_typeDefinition_10457.readProperty_headerFileName ()  COMMA_SOURCE_FILE ("unified-type-map.galgas4", 274)) ;
        }
        break ;
      case GGS_HeaderKind::Enumeration::enum_twoHeaders:
        {
          ioArgument_ioInclusions.plusPlusAssignOperation (var_typeDefinition_10457.readProperty_headerFileName ().add_operation (GGS_String ("-1"), inCompiler COMMA_SOURCE_FILE ("unified-type-map.galgas4", 276))  COMMA_SOURCE_FILE ("unified-type-map.galgas4", 276)) ;
        }
        break ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_AcceptableParameter_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_AcceptableParameter_5D_::GGS__5B_AcceptableParameter_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AcceptableParameter_5D_::GGS__5B_AcceptableParameter_5D_ (const GGS__5B_AcceptableParameter_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AcceptableParameter_5D_ & GGS__5B_AcceptableParameter_5D_::operator = (const GGS__5B_AcceptableParameter_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AcceptableParameter_5D_ GGS__5B_AcceptableParameter_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_AcceptableParameter_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::plusPlusAssignOperation (const GGS_AcceptableParameter & inValue
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_AcceptableParameter_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_AcceptableParameter_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AcceptableParameter_5D_ GGS__5B_AcceptableParameter_5D_::add_operation (const GGS__5B_AcceptableParameter_5D_ & inOperand,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_AcceptableParameter_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::plusAssignOperation (const GGS__5B_AcceptableParameter_5D_ inOperand,
                                                           Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::setter_append (const GGS_AcceptableParameter inValue,
                                                     Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::setter_insert (const GGS_AcceptableParameter inValue,
                                                     const GGS_U_33__32_ inInsertionIndex,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::setter_remove (GGS_AcceptableParameter & outValue,
                                                     const GGS_U_33__32_ inRemoveIndex,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::setter_removeFirst (GGS_AcceptableParameter & outValue,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::setter_removeLast (GGS_AcceptableParameter & outValue,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AcceptableParameter_5D_ GGS__5B_AcceptableParameter_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_AcceptableParameter_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AcceptableParameter_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_AcceptableParameter_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AcceptableParameter_5D_ GGS__5B_AcceptableParameter_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_AcceptableParameter_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AcceptableParameter_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_AcceptableParameter_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AcceptableParameter_5D_ GGS__5B_AcceptableParameter_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                 const GGS_U_33__32_ & inLength,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_AcceptableParameter_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_AcceptableParameter_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_AcceptableParameter_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AcceptableParameter GGS__5B_AcceptableParameter_5D_::getter_first (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_AcceptableParameter result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AcceptableParameter GGS__5B_AcceptableParameter_5D_::getter_last (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const {
  GGS_AcceptableParameter result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AcceptableParameter GGS__5B_AcceptableParameter_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS_AcceptableParameter result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AcceptableParameter_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                           const GGS_AcceptableParameter inValue,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_AcceptableParameter_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_AcceptableParameter_5D_::DownEnumerator__5B_AcceptableParameter_5D_ (const GGS__5B_AcceptableParameter_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_AcceptableParameter DownEnumerator__5B_AcceptableParameter_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_AcceptableParameter_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_AcceptableParameter_5D_::UpEnumerator__5B_AcceptableParameter_5D_ (const GGS__5B_AcceptableParameter_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_AcceptableParameter UpEnumerator__5B_AcceptableParameter_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AcceptableParameter::GGS_AcceptableParameter (void) :
mProperty_mRoutineSignature (),
mProperty_mIsFilePrivate () {
}

//--------------------------------------------------------------------------------------------------

GGS_AcceptableParameter::GGS_AcceptableParameter (const GGS_AcceptableParameter & inSource) :
mProperty_mRoutineSignature (inSource.mProperty_mRoutineSignature),
mProperty_mIsFilePrivate (inSource.mProperty_mIsFilePrivate) {
}

//--------------------------------------------------------------------------------------------------

GGS_AcceptableParameter & GGS_AcceptableParameter::operator = (const GGS_AcceptableParameter & inSource) {
  mProperty_mRoutineSignature = inSource.mProperty_mRoutineSignature ;
  mProperty_mIsFilePrivate = inSource.mProperty_mIsFilePrivate ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AcceptableParameter GGS_AcceptableParameter::init_21__21_ (const GGS__5B_FormalParameterSignatureElement_5D_ & in_mRoutineSignature,
                                                               const GGS_Bool & in_mIsFilePrivate,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AcceptableParameter result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mRoutineSignature = in_mRoutineSignature ;
  result.mProperty_mIsFilePrivate = in_mIsFilePrivate ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AcceptableParameter::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AcceptableParameter::GGS_AcceptableParameter (const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand0,
                                                  const GGS_Bool & inOperand1) :
mProperty_mRoutineSignature (inOperand0),
mProperty_mIsFilePrivate (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AcceptableParameter::isValid (void) const {
  return mProperty_mRoutineSignature.isValid () && mProperty_mIsFilePrivate.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AcceptableParameter::drop (void) {
  mProperty_mRoutineSignature.drop () ;
  mProperty_mIsFilePrivate.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AcceptableParameter::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AcceptableParameter" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @InternalRoutineMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap::GGS_InternalRoutineMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap::~ GGS_InternalRoutineMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap::GGS_InternalRoutineMap (const GGS_InternalRoutineMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap & GGS_InternalRoutineMap::operator = (const GGS_InternalRoutineMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap GGS_InternalRoutineMap::init (LOCATION_ARGS) {
  GGS_InternalRoutineMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_InternalRoutineMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_InternalRoutineMap::getter_contains (const GGS_String & inKey
                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_InternalRoutineMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_InternalRoutineMap::getter_locationForKey (const GGS_String & inKey,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_InternalRoutineMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_InternalRoutineMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_InternalRoutineMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap::performInsert (const GGS_InternalRoutineMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_InternalRoutineMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element>
GGS_InternalRoutineMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_InternalRoutineMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element>>
GGS_InternalRoutineMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_InternalRoutineMap::getter_keySet (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element_3F_ GGS_InternalRoutineMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_InternalRoutineMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_InternalRoutineMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_InternalRoutineMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mArgumentMap = info->mProperty_mArgumentMap ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap::setter_insertKey (GGS_LocatedString inLKey,
                                               GGS_RoutineArgumentMap inArgument0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  const GGS_InternalRoutineMap_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' routine has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap::method_searchKey (GGS_LocatedString inLKey,
                                               GGS_RoutineArgumentMap & outArgument0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' routine is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mArgumentMap ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap::setter_insertOrReplace (GGS_LocatedString inLKey,
                                                     GGS_RoutineArgumentMap inArgument0
                                                     COMMA_LOCATION_ARGS) {
  const GGS_InternalRoutineMap_5F_element element (inLKey, inArgument0) ;
  OptionalSharedRef <GenericMapNode <GGS_InternalRoutineMap_5F_element>> unusedExistingNode ;
  const bool allowReplacing = true ;
  mSharedRoot.insulate (THERE) ;
  mSharedRoot->insertOrReplaceInfo (element, allowReplacing, unusedExistingNode COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InternalRoutineMap::setter_setMArgumentMapForKey (GGS_RoutineArgumentMap inValue,
                                                           GGS_String inKey,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_InternalRoutineMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mArgumentMap = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @InternalRoutineMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_InternalRoutineMap::DownEnumerator_InternalRoutineMap (const GGS_InternalRoutineMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element DownEnumerator_InternalRoutineMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_InternalRoutineMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap DownEnumerator_InternalRoutineMap::current_mArgumentMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mArgumentMap ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @InternalRoutineMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_InternalRoutineMap::UpEnumerator_InternalRoutineMap (const GGS_InternalRoutineMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_InternalRoutineMap_5F_element UpEnumerator_InternalRoutineMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_InternalRoutineMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap UpEnumerator_InternalRoutineMap::current_mArgumentMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mArgumentMap ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @RoutineArgumentMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap::GGS_RoutineArgumentMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap::~ GGS_RoutineArgumentMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap::GGS_RoutineArgumentMap (const GGS_RoutineArgumentMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap & GGS_RoutineArgumentMap::operator = (const GGS_RoutineArgumentMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap GGS_RoutineArgumentMap::init (LOCATION_ARGS) {
  GGS_RoutineArgumentMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineArgumentMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_RoutineArgumentMap::getter_contains (const GGS_String & inKey
                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_RoutineArgumentMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_RoutineArgumentMap::getter_locationForKey (const GGS_String & inKey,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_RoutineArgumentMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineArgumentMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_RoutineArgumentMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap::performInsert (const GGS_RoutineArgumentMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_RoutineArgumentMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element>
GGS_RoutineArgumentMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_RoutineArgumentMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element>>
GGS_RoutineArgumentMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_RoutineArgumentMap::getter_keySet (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element_3F_ GGS_RoutineArgumentMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_RoutineArgumentMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_RoutineArgumentMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_RoutineArgumentMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mRoutineSignature = info->mProperty_mRoutineSignature ;
      element.mProperty_mIsFilePrivate = info->mProperty_mIsFilePrivate ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap::setter_insertKey (GGS_LocatedString inLKey,
                                               GGS__5B_FormalParameterSignatureElement_5D_ inArgument0,
                                               GGS_Bool inArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  const GGS_RoutineArgumentMap_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "-- internal error --" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap::method_searchKey (GGS_LocatedString inLKey,
                                               GGS__5B_FormalParameterSignatureElement_5D_ & outArgument0,
                                               GGS_Bool & outArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "-- internal error --" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
  }else{
    outArgument0 = info->mProperty_mRoutineSignature ;
    outArgument1 = info->mProperty_mIsFilePrivate ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap::setter_setMRoutineSignatureForKey (GGS__5B_FormalParameterSignatureElement_5D_ inValue,
                                                                GGS_String inKey,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_RoutineArgumentMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mRoutineSignature = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_RoutineArgumentMap::setter_setMIsFilePrivateForKey (GGS_Bool inValue,
                                                             GGS_String inKey,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_RoutineArgumentMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIsFilePrivate = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @RoutineArgumentMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_RoutineArgumentMap::DownEnumerator_RoutineArgumentMap (const GGS_RoutineArgumentMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element DownEnumerator_RoutineArgumentMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_RoutineArgumentMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ DownEnumerator_RoutineArgumentMap::current_mRoutineSignature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mRoutineSignature ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_RoutineArgumentMap::current_mIsFilePrivate (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsFilePrivate ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @RoutineArgumentMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_RoutineArgumentMap::UpEnumerator_RoutineArgumentMap (const GGS_RoutineArgumentMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineArgumentMap_5F_element UpEnumerator_RoutineArgumentMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_RoutineArgumentMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ UpEnumerator_RoutineArgumentMap::current_mRoutineSignature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mRoutineSignature ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_RoutineArgumentMap::current_mIsFilePrivate (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsFilePrivate ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_Galgas_33_SyntaxExtensionAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::operator = (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::plusPlusAssignOperation (const GGS_Galgas_33_SyntaxExtensionAST & inValue
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::add_operation (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inOperand,
                                                                                                  Compiler * /* inCompiler */
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::plusAssignOperation (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ inOperand,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::setter_append (const GGS_Galgas_33_SyntaxExtensionAST inValue,
                                                              Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::setter_insert (const GGS_Galgas_33_SyntaxExtensionAST inValue,
                                                              const GGS_U_33__32_ inInsertionIndex,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::setter_remove (GGS_Galgas_33_SyntaxExtensionAST & outValue,
                                                              const GGS_U_33__32_ inRemoveIndex,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::setter_removeFirst (GGS_Galgas_33_SyntaxExtensionAST & outValue,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::setter_removeLast (GGS_Galgas_33_SyntaxExtensionAST & outValue,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                   const GGS_U_33__32_ & inLength,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::getter_first (Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_Galgas_33_SyntaxExtensionAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::getter_last (Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const {
  GGS_Galgas_33_SyntaxExtensionAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_Galgas_33_SyntaxExtensionAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                    const GGS_Galgas_33_SyntaxExtensionAST inValue,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_Galgas_33_SyntaxExtensionAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_::DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_Galgas_33_SyntaxExtensionAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_::UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST::GGS_Galgas_33_SyntaxExtensionAST (void) :
mProperty_mSyntaxComponentName (),
mProperty_mNonterminalDeclarationList (),
mProperty_mRuleList () {
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST::GGS_Galgas_33_SyntaxExtensionAST (const GGS_Galgas_33_SyntaxExtensionAST & inSource) :
mProperty_mSyntaxComponentName (inSource.mProperty_mSyntaxComponentName),
mProperty_mNonterminalDeclarationList (inSource.mProperty_mNonterminalDeclarationList),
mProperty_mRuleList (inSource.mProperty_mRuleList) {
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST & GGS_Galgas_33_SyntaxExtensionAST::operator = (const GGS_Galgas_33_SyntaxExtensionAST & inSource) {
  mProperty_mSyntaxComponentName = inSource.mProperty_mSyntaxComponentName ;
  mProperty_mNonterminalDeclarationList = inSource.mProperty_mNonterminalDeclarationList ;
  mProperty_mRuleList = inSource.mProperty_mRuleList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST GGS_Galgas_33_SyntaxExtensionAST::init_21__21__21_ (const GGS_LocatedString & in_mSyntaxComponentName,
                                                                                     const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                                                                     const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Galgas_33_SyntaxExtensionAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  result.mProperty_mNonterminalDeclarationList = in_mNonterminalDeclarationList ;
  result.mProperty_mRuleList = in_mRuleList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Galgas_33_SyntaxExtensionAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxExtensionAST::GGS_Galgas_33_SyntaxExtensionAST (const GGS_LocatedString & inOperand0,
                                                                    const GGS__5B_NonterminalDeclarationAST_5D_ & inOperand1,
                                                                    const GGS__5B_SyntaxRuleAST_5D_ & inOperand2) :
mProperty_mSyntaxComponentName (inOperand0),
mProperty_mNonterminalDeclarationList (inOperand1),
mProperty_mRuleList (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Galgas_33_SyntaxExtensionAST::isValid (void) const {
  return mProperty_mSyntaxComponentName.isValid () && mProperty_mNonterminalDeclarationList.isValid () && mProperty_mRuleList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Galgas_33_SyntaxExtensionAST::drop (void) {
  mProperty_mSyntaxComponentName.drop () ;
  mProperty_mNonterminalDeclarationList.drop () ;
  mProperty_mRuleList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Galgas_33_SyntaxExtensionAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@Galgas3SyntaxExtensionAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::buildEmptyDictionary (LOCATION_ARGS) {
  GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ result ;
  result.build (THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::init (Compiler * COMMA_LOCATION_ARGS) {
  return GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::buildEmptyDictionary (THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::readSubscript__3F_ (const GGS_String & inKey,
                                                                                                                             Compiler * /* inCompiler */
                                                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNotNil ()) {
      result = GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ (object->mProperty_value) ;
    }else{
      result = GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_::init_nil () ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::readSubscript__3F__3F_default (const GGS_String & inKey,
                                                                                                                                    const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inDefaultValue,
                                                                                                                                    Compiler * /* inCompiler */
                                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNotNil ()) {
      result = GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ (object->mProperty_value) ;
    }else{
      result = inDefaultValue ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::readSubscript__3F_unwrap (const GGS_String & inKey,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNil ()) {
    //--- Build error message
     const String message = "unknown dictionary key" ;
//      String message = "dictionary does not contains the '" ;
//      message.appendString (inKey.stringValue ()) ;
//      message.appendString ("' key") ;
    //--- Emit error message
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      result = object->mProperty_value ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::writeSubscript__3F_ (const GGS_String inKey,
                                                                                      const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ inValue,
                                                                                      Compiler *
                                                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ object (inKey, inValue) ;
    insertOrReplace (inKey, object COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::writeSubscript__3F_unique (const GGS_String inKey,
                                                                                            const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ inValue,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ object (inKey, inValue) ;
    const bool overwrite = insertOrReplace (inKey, object COMMA_THERE) ;
    if (overwrite) {
    //--- Build error message
     const String message = "dictionary key overwrite" ;
//     String message = "dictionary '" ;
//     message.appendString (inKey.stringValue ()) ;
//     message.appendString ("' key overwrite") ;
    //--- Emit error message
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::getter_contains (const GGS_String & inKey
                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (hasKey (inKey)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::setter_remove (GGS_String inKey,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_> removedObject
                    = removeAndReturnRemovedInfo (inKey COMMA_THERE) ;
    if (removedObject.isNil ()) { // Not found
    //--- Build error message
      const String message = "cannot remove in dict: the key does not exist" ;
    //--- Emit error message
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (const GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & inOperand) :
mArray (inOperand.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::current_key (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_key ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::current_value (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_value ;
}

//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (const GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & inOperand) :
mArray (inOperand.sortedInfoArray ()),
mIndex () {
  mIndex = mArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::current_key (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_key ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::current_value (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_value ;
}



//--------------------------------------------------------------------------------------------------

GGS_SyntaxExtensions::GGS_SyntaxExtensions (void) :
mProperty_dictionary () {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxExtensions::GGS_SyntaxExtensions (const GGS_SyntaxExtensions & inSource) :
mProperty_dictionary (inSource.mProperty_dictionary) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxExtensions & GGS_SyntaxExtensions::operator = (const GGS_SyntaxExtensions & inSource) {
  mProperty_dictionary = inSource.mProperty_dictionary ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SyntaxExtensions GGS_SyntaxExtensions::init (Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SyntaxExtensions result ;
  result.setInitializedProperties (inCompiler) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxExtensions::setInitializedProperties (Compiler * inCompiler) {
  mProperty_dictionary = GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_::init (inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxExtensions::GGS_SyntaxExtensions (const GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & inOperand0) :
mProperty_dictionary (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SyntaxExtensions::isValid (void) const {
  return mProperty_dictionary.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxExtensions::drop (void) {
  mProperty_dictionary.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxExtensions::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SyntaxExtensions" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @SyntaxExtensions.listForKey
//--------------------------------------------------------------------------------------------------

GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ extensionGetter_listForKey (const GGS_SyntaxExtensions & inObject,
                                                                     const GGS_String & constinArgument_inKey,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ result ; // Returned variable
  const GGS_SyntaxExtensions temp_0 = inObject ;
  GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ temp_1 = GGS__5B_Galgas_33_SyntaxExtensionAST_5D_::init (SOURCE_FILE ("semanticsTypesForAST.galgas4", 42)) ;
  result = temp_0.readProperty_dictionary ().readSubscript__3F__3F_default (constinArgument_inKey, temp_1, inCompiler COMMA_HERE) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @SemanticExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterExpressionInSemanticContext (cPtr_SemanticExpressionAST * inObject,
                                                           GGS_UnifiedTypeMap & io_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticExpressionAST) ;
    inObject->method_enterExpressionInSemanticContext (io_ioTypeMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @SemanticExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeSemanticExpression (cPtr_SemanticExpressionAST * inObject,
                                                    const GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                                    GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                    const GGS_UnifiedTypeMapEntry constin_inType,
                                                    const GGS_AnalysisContext constin_inAnalysisContext,
                                                    GGS_UnifiedTypeMap & io_ioTypeMap,
                                                    GGS_LocalVarManager & io_ioVariableMap,
                                                    GGS_SemanticExpressionForGeneration & out_outExpression,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outExpression.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticExpressionAST) ;
    inObject->method_analyzeSemanticExpression (constin_inUsefulnessCallerEntityName, io_ioUsefulEntitiesGraph, constin_inType, constin_inAnalysisContext, io_ioTypeMap, io_ioVariableMap, out_outExpression, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @FormalArgumentPassingModeAST.string
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_string (const GGS_FormalArgumentPassingModeAST & inObject,
                                   Compiler * /* inCompiler */
                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_FormalArgumentPassingModeAST temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    {
      result = GGS_String ("\?let") ;
    }
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
    {
      result = GGS_String ("\?") ;
    }
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
    {
      result = GGS_String ("!") ;
    }
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
    {
      result = GGS_String ("\?!") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @FormalArgumentPassingModeAST.formalArgumentMessage
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_formalArgumentMessage (const GGS_FormalArgumentPassingModeAST & inObject,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_FormalArgumentPassingModeAST temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    {
      result = GGS_String ("a constant input (\?let) formal argument") ;
    }
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
    {
      result = GGS_String ("an input (\?) formal argument") ;
    }
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
    {
      result = GGS_String ("an output (!) formal argument") ;
    }
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
    {
      result = GGS_String ("an input/output (\?!) formal argument") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @[FormalParameterAST].keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_keyRepresentation (const GGS__5B_FormalParameterAST_5D_ & inObject,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("(") ;
  const GGS__5B_FormalParameterAST_5D_ temp_0 = inObject ;
  UpEnumerator__5B_FormalParameterAST_5D_ enumerator_5059 (temp_0) ;
  while (enumerator_5059.hasCurrentObject ()) {
    switch (enumerator_5059.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        result.plusAssignOperation(GGS_String ("\?"), inCompiler  COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 121)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        result.plusAssignOperation(GGS_String ("\?!"), inCompiler  COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 123)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        result.plusAssignOperation(GGS_String ("!"), inCompiler  COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 125)) ;
      }
      break ;
    }
    result.plusAssignOperation(enumerator_5059.current (HERE).readProperty_mFormalSelector ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 127)) ;
    enumerator_5059.gotoNextObject () ;
    if (enumerator_5059.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 129)) ;
    }
  }
  result.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 131)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @[FormalInputParameterAST].initializerSignature
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_initializerSignature (const GGS__5B_FormalInputParameterAST_5D_ & inObject,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("init") ;
  const GGS__5B_FormalInputParameterAST_5D_ temp_0 = inObject ;
  UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_5989 (temp_0) ;
  while (enumerator_5989.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("!").add_operation (enumerator_5989.current (HERE).readProperty_mFormalSelector ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 151)), inCompiler  COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 151)) ;
    enumerator_5989.gotoNextObject () ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
// @AbstractInputParameter reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AbstractInputParameter::objectCompare (const GGS_AbstractInputParameter & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractInputParameter::GGS_AbstractInputParameter (void) :
AC_GALGAS_reference_class () {
}


void cPtr_AbstractInputParameter::
AbstractInputParameter_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractInputParameter::GGS_AbstractInputParameter (const cPtr_AbstractInputParameter * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AbstractInputParameter) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @AbstractInputParameter class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_AbstractInputParameter::cPtr_AbstractInputParameter (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
// @InputParameterAnonymousVariable reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_InputParameterAnonymousVariable::objectCompare (const GGS_InputParameterAnonymousVariable & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_InputParameterAnonymousVariable::GGS_InputParameterAnonymousVariable (void) :
GGS_AbstractInputParameter () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_InputParameterAnonymousVariable GGS_InputParameterAnonymousVariable::
init (Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_InputParameterAnonymousVariable * object = nullptr ;
  macroMyNew (object, cPtr_InputParameterAnonymousVariable (inCompiler COMMA_THERE)) ;
  object->InputParameterAnonymousVariable_init (inCompiler) ;
  const GGS_InputParameterAnonymousVariable result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_InputParameterAnonymousVariable::
InputParameterAnonymousVariable_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_InputParameterAnonymousVariable::GGS_InputParameterAnonymousVariable (const cPtr_InputParameterAnonymousVariable * inSourcePtr) :
GGS_AbstractInputParameter (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_InputParameterAnonymousVariable) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @InputParameterAnonymousVariable class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_InputParameterAnonymousVariable::cPtr_InputParameterAnonymousVariable (Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_AbstractInputParameter (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_InputParameterAnonymousVariable::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_InputParameterAnonymousVariable (inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @InputParameterVariable reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_InputParameterVariable::objectCompare (const GGS_InputParameterVariable & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_InputParameterVariable::GGS_InputParameterVariable (void) :
GGS_AbstractInputParameter () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_InputParameterVariable GGS_InputParameterVariable::
init_21_ (const GGS_LocatedString & in_mActualParameterName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_InputParameterVariable * object = nullptr ;
  macroMyNew (object, cPtr_InputParameterVariable (inCompiler COMMA_THERE)) ;
  object->InputParameterVariable_init_21_ (in_mActualParameterName, inCompiler) ;
  const GGS_InputParameterVariable result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_InputParameterVariable::
InputParameterVariable_init_21_ (const GGS_LocatedString & in_mActualParameterName,
                                 Compiler * /* inCompiler */) {
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

GGS_InputParameterVariable::GGS_InputParameterVariable (const cPtr_InputParameterVariable * inSourcePtr) :
GGS_AbstractInputParameter (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_InputParameterVariable) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_InputParameterVariable::readProperty_mActualParameterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_InputParameterVariable * p = (cPtr_InputParameterVariable *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_InputParameterVariable) ;
    return p->mProperty_mActualParameterName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @InputParameterVariable class
//--------------------------------------------------------------------------------------------------

cPtr_InputParameterVariable::cPtr_InputParameterVariable (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractInputParameter (inCompiler COMMA_THERE),
mProperty_mActualParameterName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_InputParameterVariable::cPtr_InputParameterVariable (const GGS_LocatedString & in_mActualParameterName,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_AbstractInputParameter (inCompiler COMMA_THERE),
mProperty_mActualParameterName () {
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_InputParameterVariable::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_InputParameterVariable (mProperty_mActualParameterName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @InputParameterDeclaredVariable reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_InputParameterDeclaredVariable::objectCompare (const GGS_InputParameterDeclaredVariable & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_InputParameterDeclaredVariable::GGS_InputParameterDeclaredVariable (void) :
GGS_AbstractInputParameter () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_InputParameterDeclaredVariable GGS_InputParameterDeclaredVariable::
init_21__21_ (const GGS_LocatedString & in_mActualParameterTypeName,
              const GGS_LocatedString & in_mActualParameterName,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_InputParameterDeclaredVariable * object = nullptr ;
  macroMyNew (object, cPtr_InputParameterDeclaredVariable (inCompiler COMMA_THERE)) ;
  object->InputParameterDeclaredVariable_init_21__21_ (in_mActualParameterTypeName, in_mActualParameterName, inCompiler) ;
  const GGS_InputParameterDeclaredVariable result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_InputParameterDeclaredVariable::
InputParameterDeclaredVariable_init_21__21_ (const GGS_LocatedString & in_mActualParameterTypeName,
                                             const GGS_LocatedString & in_mActualParameterName,
                                             Compiler * /* inCompiler */) {
  mProperty_mActualParameterTypeName = in_mActualParameterTypeName ;
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

GGS_InputParameterDeclaredVariable::GGS_InputParameterDeclaredVariable (const cPtr_InputParameterDeclaredVariable * inSourcePtr) :
GGS_AbstractInputParameter (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_InputParameterDeclaredVariable) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_InputParameterDeclaredVariable::readProperty_mActualParameterTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_InputParameterDeclaredVariable * p = (cPtr_InputParameterDeclaredVariable *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_InputParameterDeclaredVariable) ;
    return p->mProperty_mActualParameterTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_InputParameterDeclaredVariable::readProperty_mActualParameterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_InputParameterDeclaredVariable * p = (cPtr_InputParameterDeclaredVariable *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_InputParameterDeclaredVariable) ;
    return p->mProperty_mActualParameterName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @InputParameterDeclaredVariable class
//--------------------------------------------------------------------------------------------------

cPtr_InputParameterDeclaredVariable::cPtr_InputParameterDeclaredVariable (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractInputParameter (inCompiler COMMA_THERE),
mProperty_mActualParameterTypeName (),
mProperty_mActualParameterName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_InputParameterDeclaredVariable::cPtr_InputParameterDeclaredVariable (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                          const GGS_LocatedString & in_mActualParameterName,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_AbstractInputParameter (inCompiler COMMA_THERE),
mProperty_mActualParameterTypeName (),
mProperty_mActualParameterName () {
  mProperty_mActualParameterTypeName = in_mActualParameterTypeName ;
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_InputParameterDeclaredVariable::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_InputParameterDeclaredVariable (mProperty_mActualParameterTypeName, mProperty_mActualParameterName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @InputParameterDeclaredConstant reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_InputParameterDeclaredConstant::objectCompare (const GGS_InputParameterDeclaredConstant & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_InputParameterDeclaredConstant::GGS_InputParameterDeclaredConstant (void) :
GGS_AbstractInputParameter () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_InputParameterDeclaredConstant GGS_InputParameterDeclaredConstant::
init_21__21_ (const GGS_LocatedString & in_mActualParameterTypeName,
              const GGS_LocatedString & in_mActualParameterName,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_InputParameterDeclaredConstant * object = nullptr ;
  macroMyNew (object, cPtr_InputParameterDeclaredConstant (inCompiler COMMA_THERE)) ;
  object->InputParameterDeclaredConstant_init_21__21_ (in_mActualParameterTypeName, in_mActualParameterName, inCompiler) ;
  const GGS_InputParameterDeclaredConstant result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_InputParameterDeclaredConstant::
InputParameterDeclaredConstant_init_21__21_ (const GGS_LocatedString & in_mActualParameterTypeName,
                                             const GGS_LocatedString & in_mActualParameterName,
                                             Compiler * /* inCompiler */) {
  mProperty_mActualParameterTypeName = in_mActualParameterTypeName ;
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

GGS_InputParameterDeclaredConstant::GGS_InputParameterDeclaredConstant (const cPtr_InputParameterDeclaredConstant * inSourcePtr) :
GGS_AbstractInputParameter (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_InputParameterDeclaredConstant) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_InputParameterDeclaredConstant::readProperty_mActualParameterTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_InputParameterDeclaredConstant * p = (cPtr_InputParameterDeclaredConstant *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_InputParameterDeclaredConstant) ;
    return p->mProperty_mActualParameterTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_InputParameterDeclaredConstant::readProperty_mActualParameterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_InputParameterDeclaredConstant * p = (cPtr_InputParameterDeclaredConstant *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_InputParameterDeclaredConstant) ;
    return p->mProperty_mActualParameterName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @InputParameterDeclaredConstant class
//--------------------------------------------------------------------------------------------------

cPtr_InputParameterDeclaredConstant::cPtr_InputParameterDeclaredConstant (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractInputParameter (inCompiler COMMA_THERE),
mProperty_mActualParameterTypeName (),
mProperty_mActualParameterName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_InputParameterDeclaredConstant::cPtr_InputParameterDeclaredConstant (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                          const GGS_LocatedString & in_mActualParameterName,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_AbstractInputParameter (inCompiler COMMA_THERE),
mProperty_mActualParameterTypeName (),
mProperty_mActualParameterName () {
  mProperty_mActualParameterTypeName = in_mActualParameterTypeName ;
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_InputParameterDeclaredConstant::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_InputParameterDeclaredConstant (mProperty_mActualParameterTypeName, mProperty_mActualParameterName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @SyntaxInstructionAST.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeSyntaxInstruction (cPtr_SyntaxInstructionAST * inObject,
                                                   const GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                                   GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                   const GGS_AnalysisContext constin_inAnalysisContext,
                                                   GGS_UnifiedTypeMap & io_ioTypeMap,
                                                   const GGS_Bool constin_inHasTranslateFeature,
                                                   const GGS_TerminalMap constin_inTerminalMap,
                                                   const GGS_String constin_inLexiqueName,
                                                   const GGS_NonterminalMap constin_inNonterminalMap,
                                                   const GGS_String constin_inComponentName,
                                                   const GGS_StringSet constin_inIndexNameSet,
                                                   GGS__5B_SemanticInstructionForGeneration_5D_ & io_ioInstructionListForGeneration,
                                                   GGS_LocalVarManager & io_ioVariableMap,
                                                   GGS_U_33__32_ & io_ioSelectMethodCount,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SyntaxInstructionAST) ;
    inObject->method_analyzeSyntaxInstruction (constin_inUsefulnessCallerEntityName, io_ioUsefulEntitiesGraph, constin_inAnalysisContext, io_ioTypeMap, constin_inHasTranslateFeature, constin_inTerminalMap, constin_inLexiqueName, constin_inNonterminalMap, constin_inComponentName, constin_inIndexNameSet, io_ioInstructionListForGeneration, io_ioVariableMap, io_ioSelectMethodCount, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @SyntaxInstructionAST.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_transformInstructionForGrammarAnalysis (cPtr_SyntaxInstructionAST * inObject,
                                                                 GGS_TerminalSymbolsMapForGrammarAnalysis & io_ioActuallyUsedTerminalSymbolMap,
                                                                 const GGS_NonTerminalSymbolMapForGrammarAnalysis constin_inNonTerminalSymbolMap,
                                                                 GGS_U_33__32_ & io_ioAddedNonTerminalIndex,
                                                                 GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & io_ioSyntaxInstructionList,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SyntaxInstructionAST) ;
    inObject->method_transformInstructionForGrammarAnalysis (io_ioActuallyUsedTerminalSymbolMap, constin_inNonTerminalSymbolMap, io_ioAddedNonTerminalIndex, io_ioSyntaxInstructionList, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleLabelAST::GGS_SyntaxRuleLabelAST (void) :
mProperty_mLabelName (),
mProperty_mFormalArguments (),
mProperty_mEndOfArgumentLocation (),
mProperty_mSyntaxInstructionList (),
mProperty_mEndOfInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleLabelAST::GGS_SyntaxRuleLabelAST (const GGS_SyntaxRuleLabelAST & inSource) :
mProperty_mLabelName (inSource.mProperty_mLabelName),
mProperty_mFormalArguments (inSource.mProperty_mFormalArguments),
mProperty_mEndOfArgumentLocation (inSource.mProperty_mEndOfArgumentLocation),
mProperty_mSyntaxInstructionList (inSource.mProperty_mSyntaxInstructionList),
mProperty_mEndOfInstructionList (inSource.mProperty_mEndOfInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleLabelAST & GGS_SyntaxRuleLabelAST::operator = (const GGS_SyntaxRuleLabelAST & inSource) {
  mProperty_mLabelName = inSource.mProperty_mLabelName ;
  mProperty_mFormalArguments = inSource.mProperty_mFormalArguments ;
  mProperty_mEndOfArgumentLocation = inSource.mProperty_mEndOfArgumentLocation ;
  mProperty_mSyntaxInstructionList = inSource.mProperty_mSyntaxInstructionList ;
  mProperty_mEndOfInstructionList = inSource.mProperty_mEndOfInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SyntaxRuleLabelAST GGS_SyntaxRuleLabelAST::init_21__21__21__21__21_ (const GGS_LocatedString & in_mLabelName,
                                                                         const GGS__5B_FormalParameterAST_5D_ & in_mFormalArguments,
                                                                         const GGS_Location & in_mEndOfArgumentLocation,
                                                                         const GGS__5B_SyntaxInstructionAST_5D_ & in_mSyntaxInstructionList,
                                                                         const GGS_Location & in_mEndOfInstructionList,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SyntaxRuleLabelAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLabelName = in_mLabelName ;
  result.mProperty_mFormalArguments = in_mFormalArguments ;
  result.mProperty_mEndOfArgumentLocation = in_mEndOfArgumentLocation ;
  result.mProperty_mSyntaxInstructionList = in_mSyntaxInstructionList ;
  result.mProperty_mEndOfInstructionList = in_mEndOfInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxRuleLabelAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleLabelAST::GGS_SyntaxRuleLabelAST (const GGS_LocatedString & inOperand0,
                                                const GGS__5B_FormalParameterAST_5D_ & inOperand1,
                                                const GGS_Location & inOperand2,
                                                const GGS__5B_SyntaxInstructionAST_5D_ & inOperand3,
                                                const GGS_Location & inOperand4) :
mProperty_mLabelName (inOperand0),
mProperty_mFormalArguments (inOperand1),
mProperty_mEndOfArgumentLocation (inOperand2),
mProperty_mSyntaxInstructionList (inOperand3),
mProperty_mEndOfInstructionList (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SyntaxRuleLabelAST::isValid (void) const {
  return mProperty_mLabelName.isValid () && mProperty_mFormalArguments.isValid () && mProperty_mEndOfArgumentLocation.isValid () && mProperty_mSyntaxInstructionList.isValid () && mProperty_mEndOfInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxRuleLabelAST::drop (void) {
  mProperty_mLabelName.drop () ;
  mProperty_mFormalArguments.drop () ;
  mProperty_mEndOfArgumentLocation.drop () ;
  mProperty_mSyntaxInstructionList.drop () ;
  mProperty_mEndOfInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxRuleLabelAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SyntaxRuleLabelAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SyntaxRuleLabelAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleLabelAST_5D_::GGS__5B_SyntaxRuleLabelAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleLabelAST_5D_::GGS__5B_SyntaxRuleLabelAST_5D_ (const GGS__5B_SyntaxRuleLabelAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleLabelAST_5D_ & GGS__5B_SyntaxRuleLabelAST_5D_::operator = (const GGS__5B_SyntaxRuleLabelAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleLabelAST_5D_ GGS__5B_SyntaxRuleLabelAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SyntaxRuleLabelAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::plusPlusAssignOperation (const GGS_SyntaxRuleLabelAST & inValue
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SyntaxRuleLabelAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_SyntaxRuleLabelAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleLabelAST_5D_ GGS__5B_SyntaxRuleLabelAST_5D_::add_operation (const GGS__5B_SyntaxRuleLabelAST_5D_ & inOperand,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SyntaxRuleLabelAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::plusAssignOperation (const GGS__5B_SyntaxRuleLabelAST_5D_ inOperand,
                                                          Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::setter_append (const GGS_SyntaxRuleLabelAST inValue,
                                                    Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::setter_insert (const GGS_SyntaxRuleLabelAST inValue,
                                                    const GGS_U_33__32_ inInsertionIndex,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::setter_remove (GGS_SyntaxRuleLabelAST & outValue,
                                                    const GGS_U_33__32_ inRemoveIndex,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::setter_removeFirst (GGS_SyntaxRuleLabelAST & outValue,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::setter_removeLast (GGS_SyntaxRuleLabelAST & outValue,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleLabelAST_5D_ GGS__5B_SyntaxRuleLabelAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxRuleLabelAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SyntaxRuleLabelAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SyntaxRuleLabelAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleLabelAST_5D_ GGS__5B_SyntaxRuleLabelAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxRuleLabelAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SyntaxRuleLabelAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SyntaxRuleLabelAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleLabelAST_5D_ GGS__5B_SyntaxRuleLabelAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                               const GGS_U_33__32_ & inLength,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxRuleLabelAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SyntaxRuleLabelAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_SyntaxRuleLabelAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleLabelAST GGS__5B_SyntaxRuleLabelAST_5D_::getter_first (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_SyntaxRuleLabelAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleLabelAST GGS__5B_SyntaxRuleLabelAST_5D_::getter_last (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const {
  GGS_SyntaxRuleLabelAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleLabelAST GGS__5B_SyntaxRuleLabelAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS_SyntaxRuleLabelAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleLabelAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                          const GGS_SyntaxRuleLabelAST inValue,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_SyntaxRuleLabelAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SyntaxRuleLabelAST_5D_::DownEnumerator__5B_SyntaxRuleLabelAST_5D_ (const GGS__5B_SyntaxRuleLabelAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleLabelAST DownEnumerator__5B_SyntaxRuleLabelAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SyntaxRuleLabelAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SyntaxRuleLabelAST_5D_::UpEnumerator__5B_SyntaxRuleLabelAST_5D_ (const GGS__5B_SyntaxRuleLabelAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleLabelAST UpEnumerator__5B_SyntaxRuleLabelAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @Galgas_33_SyntaxComponentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Galgas_33_SyntaxComponentAST::objectCompare (const GGS_Galgas_33_SyntaxComponentAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxComponentAST::GGS_Galgas_33_SyntaxComponentAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Galgas_33_SyntaxComponentAST GGS_Galgas_33_SyntaxComponentAST::
init_21_isPredefined_21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                          const GGS_LocatedString & in_mSyntaxComponentName,
                                          const GGS_LocatedString & in_mLexiqueName,
                                          const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                          const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList,
                                          const GGS_Bool & in_mHasTranslateFeature,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
  cPtr_Galgas_33_SyntaxComponentAST * object = nullptr ;
  macroMyNew (object, cPtr_Galgas_33_SyntaxComponentAST (inCompiler COMMA_THERE)) ;
  object->Galgas_33_SyntaxComponentAST_init_21_isPredefined_21__21__21__21__21_ (in_isPredefined, in_mSyntaxComponentName, in_mLexiqueName, in_mNonterminalDeclarationList, in_mRuleList, in_mHasTranslateFeature, inCompiler) ;
  const GGS_Galgas_33_SyntaxComponentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Galgas_33_SyntaxComponentAST::
Galgas_33_SyntaxComponentAST_init_21_isPredefined_21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                                                       const GGS_LocatedString & in_mSyntaxComponentName,
                                                                       const GGS_LocatedString & in_mLexiqueName,
                                                                       const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                                                       const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList,
                                                                       const GGS_Bool & in_mHasTranslateFeature,
                                                                       Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  mProperty_mLexiqueName = in_mLexiqueName ;
  mProperty_mNonterminalDeclarationList = in_mNonterminalDeclarationList ;
  mProperty_mRuleList = in_mRuleList ;
  mProperty_mHasTranslateFeature = in_mHasTranslateFeature ;
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_SyntaxComponentAST::GGS_Galgas_33_SyntaxComponentAST (const cPtr_Galgas_33_SyntaxComponentAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Galgas_33_SyntaxComponentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Galgas_33_SyntaxComponentAST::readProperty_mSyntaxComponentName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Galgas_33_SyntaxComponentAST * p = (cPtr_Galgas_33_SyntaxComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_SyntaxComponentAST) ;
    return p->mProperty_mSyntaxComponentName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Galgas_33_SyntaxComponentAST::readProperty_mLexiqueName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Galgas_33_SyntaxComponentAST * p = (cPtr_Galgas_33_SyntaxComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_SyntaxComponentAST) ;
    return p->mProperty_mLexiqueName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonterminalDeclarationAST_5D_ GGS_Galgas_33_SyntaxComponentAST::readProperty_mNonterminalDeclarationList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_NonterminalDeclarationAST_5D_ () ;
  }else{
    cPtr_Galgas_33_SyntaxComponentAST * p = (cPtr_Galgas_33_SyntaxComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_SyntaxComponentAST) ;
    return p->mProperty_mNonterminalDeclarationList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleAST_5D_ GGS_Galgas_33_SyntaxComponentAST::readProperty_mRuleList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SyntaxRuleAST_5D_ () ;
  }else{
    cPtr_Galgas_33_SyntaxComponentAST * p = (cPtr_Galgas_33_SyntaxComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_SyntaxComponentAST) ;
    return p->mProperty_mRuleList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Galgas_33_SyntaxComponentAST::readProperty_mHasTranslateFeature (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Galgas_33_SyntaxComponentAST * p = (cPtr_Galgas_33_SyntaxComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_SyntaxComponentAST) ;
    return p->mProperty_mHasTranslateFeature ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @Galgas3SyntaxComponentAST class
//--------------------------------------------------------------------------------------------------

cPtr_Galgas_33_SyntaxComponentAST::cPtr_Galgas_33_SyntaxComponentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_mSyntaxComponentName (),
mProperty_mLexiqueName (),
mProperty_mNonterminalDeclarationList (),
mProperty_mRuleList (),
mProperty_mHasTranslateFeature () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Galgas_33_SyntaxComponentAST::cPtr_Galgas_33_SyntaxComponentAST (const GGS_Bool & in_isPredefined,
                                                                      const GGS_LocatedString & in_mSyntaxComponentName,
                                                                      const GGS_LocatedString & in_mLexiqueName,
                                                                      const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                                                      const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList,
                                                                      const GGS_Bool & in_mHasTranslateFeature,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_mSyntaxComponentName (),
mProperty_mLexiqueName (),
mProperty_mNonterminalDeclarationList (),
mProperty_mRuleList (),
mProperty_mHasTranslateFeature () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  mProperty_mLexiqueName = in_mLexiqueName ;
  mProperty_mNonterminalDeclarationList = in_mNonterminalDeclarationList ;
  mProperty_mRuleList = in_mRuleList ;
  mProperty_mHasTranslateFeature = in_mHasTranslateFeature ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Galgas_33_SyntaxComponentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Galgas_33_SyntaxComponentAST (mProperty_isPredefined, mProperty_mSyntaxComponentName, mProperty_mLexiqueName, mProperty_mNonterminalDeclarationList, mProperty_mRuleList, mProperty_mHasTranslateFeature, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasDeclarationAST::GGS_GalgasDeclarationAST (void) :
mProperty_mDeclarationList (),
mProperty_implicitTypeDeclarationSet (),
mProperty_mSyntaxComponentList (),
mProperty_mSyntaxExtensions (),
mProperty_mGUIComponentList (),
mProperty_mPrologueDeclarationList () {
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasDeclarationAST::GGS_GalgasDeclarationAST (const GGS_GalgasDeclarationAST & inSource) :
mProperty_mDeclarationList (inSource.mProperty_mDeclarationList),
mProperty_implicitTypeDeclarationSet (inSource.mProperty_implicitTypeDeclarationSet),
mProperty_mSyntaxComponentList (inSource.mProperty_mSyntaxComponentList),
mProperty_mSyntaxExtensions (inSource.mProperty_mSyntaxExtensions),
mProperty_mGUIComponentList (inSource.mProperty_mGUIComponentList),
mProperty_mPrologueDeclarationList (inSource.mProperty_mPrologueDeclarationList) {
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasDeclarationAST & GGS_GalgasDeclarationAST::operator = (const GGS_GalgasDeclarationAST & inSource) {
  mProperty_mDeclarationList = inSource.mProperty_mDeclarationList ;
  mProperty_implicitTypeDeclarationSet = inSource.mProperty_implicitTypeDeclarationSet ;
  mProperty_mSyntaxComponentList = inSource.mProperty_mSyntaxComponentList ;
  mProperty_mSyntaxExtensions = inSource.mProperty_mSyntaxExtensions ;
  mProperty_mGUIComponentList = inSource.mProperty_mGUIComponentList ;
  mProperty_mPrologueDeclarationList = inSource.mProperty_mPrologueDeclarationList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GalgasDeclarationAST GGS_GalgasDeclarationAST::init (Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GalgasDeclarationAST result ;
  result.setInitializedProperties (inCompiler) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GalgasDeclarationAST::setInitializedProperties (Compiler * inCompiler) {
  mProperty_mDeclarationList = GGS__5B_SemanticDeclarationAST_5D_::init (HERE) ;
  mProperty_implicitTypeDeclarationSet = GGS_StringSet::init (HERE) ;
  mProperty_mSyntaxComponentList = GGS__5B_SyntaxComponentAST_5D_::init (HERE) ;
  mProperty_mSyntaxExtensions = GGS_SyntaxExtensions::init (inCompiler COMMA_HERE) ;
  mProperty_mGUIComponentList = GGS__5B_GalgasGUIComponentAST_5D_::init (HERE) ;
  mProperty_mPrologueDeclarationList = GGS__5B_PrologueEpilogueAST_5D_::init (HERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasDeclarationAST::GGS_GalgasDeclarationAST (const GGS__5B_SemanticDeclarationAST_5D_ & inOperand0,
                                                    const GGS_StringSet & inOperand1,
                                                    const GGS__5B_SyntaxComponentAST_5D_ & inOperand2,
                                                    const GGS_SyntaxExtensions & inOperand3,
                                                    const GGS__5B_GalgasGUIComponentAST_5D_ & inOperand4,
                                                    const GGS__5B_PrologueEpilogueAST_5D_ & inOperand5) :
mProperty_mDeclarationList (inOperand0),
mProperty_implicitTypeDeclarationSet (inOperand1),
mProperty_mSyntaxComponentList (inOperand2),
mProperty_mSyntaxExtensions (inOperand3),
mProperty_mGUIComponentList (inOperand4),
mProperty_mPrologueDeclarationList (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GalgasDeclarationAST::isValid (void) const {
  return mProperty_mDeclarationList.isValid () && mProperty_implicitTypeDeclarationSet.isValid () && mProperty_mSyntaxComponentList.isValid () && mProperty_mSyntaxExtensions.isValid () && mProperty_mGUIComponentList.isValid () && mProperty_mPrologueDeclarationList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GalgasDeclarationAST::drop (void) {
  mProperty_mDeclarationList.drop () ;
  mProperty_implicitTypeDeclarationSet.drop () ;
  mProperty_mSyntaxComponentList.drop () ;
  mProperty_mSyntaxExtensions.drop () ;
  mProperty_mGUIComponentList.drop () ;
  mProperty_mPrologueDeclarationList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GalgasDeclarationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GalgasDeclarationAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_LexicalRoutineFormalArgumentAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalRoutineFormalArgumentAST_5D_::GGS__5B_LexicalRoutineFormalArgumentAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalRoutineFormalArgumentAST_5D_::GGS__5B_LexicalRoutineFormalArgumentAST_5D_ (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & GGS__5B_LexicalRoutineFormalArgumentAST_5D_::operator = (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalRoutineFormalArgumentAST_5D_ GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_LexicalRoutineFormalArgumentAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::plusPlusAssignOperation (const GGS_LexicalRoutineFormalArgumentAST & inValue
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_LexicalRoutineFormalArgumentAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_LexicalRoutineFormalArgumentAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalRoutineFormalArgumentAST_5D_ GGS__5B_LexicalRoutineFormalArgumentAST_5D_::add_operation (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inOperand,
                                                                                                        Compiler * /* inCompiler */
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LexicalRoutineFormalArgumentAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::plusAssignOperation (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ inOperand,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::setter_append (const GGS_LexicalRoutineFormalArgumentAST inValue,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::setter_insert (const GGS_LexicalRoutineFormalArgumentAST inValue,
                                                                 const GGS_U_33__32_ inInsertionIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::setter_remove (GGS_LexicalRoutineFormalArgumentAST & outValue,
                                                                 const GGS_U_33__32_ inRemoveIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::setter_removeFirst (GGS_LexicalRoutineFormalArgumentAST & outValue,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::setter_removeLast (GGS_LexicalRoutineFormalArgumentAST & outValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalRoutineFormalArgumentAST_5D_ GGS__5B_LexicalRoutineFormalArgumentAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalRoutineFormalArgumentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalRoutineFormalArgumentAST_5D_ GGS__5B_LexicalRoutineFormalArgumentAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalRoutineFormalArgumentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalRoutineFormalArgumentAST_5D_ GGS__5B_LexicalRoutineFormalArgumentAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                         const GGS_U_33__32_ & inLength,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalRoutineFormalArgumentAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineFormalArgumentAST GGS__5B_LexicalRoutineFormalArgumentAST_5D_::getter_first (Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_LexicalRoutineFormalArgumentAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineFormalArgumentAST GGS__5B_LexicalRoutineFormalArgumentAST_5D_::getter_last (Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const {
  GGS_LexicalRoutineFormalArgumentAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineFormalArgumentAST GGS__5B_LexicalRoutineFormalArgumentAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_LexicalRoutineFormalArgumentAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalRoutineFormalArgumentAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                       const GGS_LexicalRoutineFormalArgumentAST inValue,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_LexicalRoutineFormalArgumentAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_::DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineFormalArgumentAST DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_LexicalRoutineFormalArgumentAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_::UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineFormalArgumentAST UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @NonTerminalSymbolMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis::GGS_NonTerminalSymbolMapForGrammarAnalysis (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis::~ GGS_NonTerminalSymbolMapForGrammarAnalysis (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis::GGS_NonTerminalSymbolMapForGrammarAnalysis (const GGS_NonTerminalSymbolMapForGrammarAnalysis & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis & GGS_NonTerminalSymbolMapForGrammarAnalysis::operator = (const GGS_NonTerminalSymbolMapForGrammarAnalysis & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis GGS_NonTerminalSymbolMapForGrammarAnalysis::init (LOCATION_ARGS) {
  GGS_NonTerminalSymbolMapForGrammarAnalysis result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonTerminalSymbolMapForGrammarAnalysis::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_NonTerminalSymbolMapForGrammarAnalysis::getter_contains (const GGS_String & inKey
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_NonTerminalSymbolMapForGrammarAnalysis::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_NonTerminalSymbolMapForGrammarAnalysis::getter_locationForKey (const GGS_String & inKey,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_NonTerminalSymbolMapForGrammarAnalysis::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonTerminalSymbolMapForGrammarAnalysis::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis::performInsert (const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>
GGS_NonTerminalSymbolMapForGrammarAnalysis::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_NonTerminalSymbolMapForGrammarAnalysis::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>>
GGS_NonTerminalSymbolMapForGrammarAnalysis::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_NonTerminalSymbolMapForGrammarAnalysis::getter_keySet (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ GGS_NonTerminalSymbolMapForGrammarAnalysis::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::init_nil () ;
    }else{
      GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mNonTerminalIndex = info->mProperty_mNonTerminalIndex ;
      element.mProperty_mNonterminalSymbolParametersMap = info->mProperty_mNonterminalSymbolParametersMap ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis::setter_insertKey (GGS_LocatedString inLKey,
                                                                   GGS_U_33__32_ inArgument0,
                                                                   GGS_NonterminalSymbolLabelMapForGrammarAnalysis inArgument1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '<%K>' non terminal symbol has already been declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis::method_searchKey (GGS_LocatedString inLKey,
                                                                   GGS_U_33__32_ & outArgument0,
                                                                   GGS_NonterminalSymbolLabelMapForGrammarAnalysis & outArgument1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '<%K>' non terminal symbol is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
  }else{
    outArgument0 = info->mProperty_mNonTerminalIndex ;
    outArgument1 = info->mProperty_mNonterminalSymbolParametersMap ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis::setter_setMNonTerminalIndexForKey (GGS_U_33__32_ inValue,
                                                                                    GGS_String inKey,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mNonTerminalIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalSymbolMapForGrammarAnalysis::setter_setMNonterminalSymbolParametersMapForKey (GGS_NonterminalSymbolLabelMapForGrammarAnalysis inValue,
                                                                                                  GGS_String inKey,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mNonterminalSymbolParametersMap = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @NonTerminalSymbolMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis::DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis (const GGS_NonTerminalSymbolMapForGrammarAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis::current_mNonTerminalIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNonTerminalIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis::current_mNonterminalSymbolParametersMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNonterminalSymbolParametersMap ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @NonTerminalSymbolMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis::UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis (const GGS_NonTerminalSymbolMapForGrammarAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis::current_mNonTerminalIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNonTerminalIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis::current_mNonterminalSymbolParametersMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNonterminalSymbolParametersMap ;
}



//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @LexicalRoutineOrFunctionFormalInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalRoutineFormalArgument (cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST * inObject,
                                                            GGS_LexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                                            const GGS_LexicalTypeEnum constin_inLexicalRoutineFormalArgumentType,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST) ;
    inObject->method_checkLexicalRoutineFormalArgument (io_ioLexiqueAnalysisContext, constin_inLexicalRoutineFormalArgumentType, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @LexicalRoutineOrFunctionFormalInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalFunctionFormalArgument (cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST * inObject,
                                                             GGS_LexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                                             const GGS_LexicalTypeEnum constin_inLexicalRoutineFormalArgumentType,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST) ;
    inObject->method_checkLexicalFunctionFormalArgument (io_ioLexiqueAnalysisContext, constin_inLexicalRoutineFormalArgumentType, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @LexicalAttributeInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalAttributeInputArgumentAST::objectCompare (const GGS_LexicalAttributeInputArgumentAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeInputArgumentAST::GGS_LexicalAttributeInputArgumentAST (void) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalAttributeInputArgumentAST GGS_LexicalAttributeInputArgumentAST::
init_21_ (const GGS_LocatedString & in_mAttributeName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalAttributeInputArgumentAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalAttributeInputArgumentAST (inCompiler COMMA_THERE)) ;
  object->LexicalAttributeInputArgumentAST_init_21_ (in_mAttributeName, inCompiler) ;
  const GGS_LexicalAttributeInputArgumentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalAttributeInputArgumentAST::
LexicalAttributeInputArgumentAST_init_21_ (const GGS_LocatedString & in_mAttributeName,
                                           Compiler * /* inCompiler */) {
  mProperty_mAttributeName = in_mAttributeName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeInputArgumentAST::GGS_LexicalAttributeInputArgumentAST (const cPtr_LexicalAttributeInputArgumentAST * inSourcePtr) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalAttributeInputArgumentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalAttributeInputArgumentAST::readProperty_mAttributeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalAttributeInputArgumentAST * p = (cPtr_LexicalAttributeInputArgumentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalAttributeInputArgumentAST) ;
    return p->mProperty_mAttributeName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalAttributeInputArgumentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalAttributeInputArgumentAST::cPtr_LexicalAttributeInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mAttributeName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalAttributeInputArgumentAST::cPtr_LexicalAttributeInputArgumentAST (const GGS_LocatedString & in_mAttributeName,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mAttributeName () {
  mProperty_mAttributeName = in_mAttributeName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalAttributeInputArgumentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalAttributeInputArgumentAST (mProperty_mAttributeName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalCharacterInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalCharacterInputArgumentAST::objectCompare (const GGS_LexicalCharacterInputArgumentAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalCharacterInputArgumentAST::GGS_LexicalCharacterInputArgumentAST (void) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalCharacterInputArgumentAST GGS_LexicalCharacterInputArgumentAST::
init_21_ (const GGS_LocatedChar & in_mCharacter,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalCharacterInputArgumentAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalCharacterInputArgumentAST (inCompiler COMMA_THERE)) ;
  object->LexicalCharacterInputArgumentAST_init_21_ (in_mCharacter, inCompiler) ;
  const GGS_LexicalCharacterInputArgumentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCharacterInputArgumentAST::
LexicalCharacterInputArgumentAST_init_21_ (const GGS_LocatedChar & in_mCharacter,
                                           Compiler * /* inCompiler */) {
  mProperty_mCharacter = in_mCharacter ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalCharacterInputArgumentAST::GGS_LexicalCharacterInputArgumentAST (const cPtr_LexicalCharacterInputArgumentAST * inSourcePtr) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalCharacterInputArgumentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedChar GGS_LexicalCharacterInputArgumentAST::readProperty_mCharacter (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedChar () ;
  }else{
    cPtr_LexicalCharacterInputArgumentAST * p = (cPtr_LexicalCharacterInputArgumentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalCharacterInputArgumentAST) ;
    return p->mProperty_mCharacter ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalCharacterInputArgumentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalCharacterInputArgumentAST::cPtr_LexicalCharacterInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mCharacter () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalCharacterInputArgumentAST::cPtr_LexicalCharacterInputArgumentAST (const GGS_LocatedChar & in_mCharacter,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mCharacter () {
  mProperty_mCharacter = in_mCharacter ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalCharacterInputArgumentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalCharacterInputArgumentAST (mProperty_mCharacter, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalUnsignedInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalUnsignedInputArgumentAST::objectCompare (const GGS_LexicalUnsignedInputArgumentAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalUnsignedInputArgumentAST::GGS_LexicalUnsignedInputArgumentAST (void) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalUnsignedInputArgumentAST GGS_LexicalUnsignedInputArgumentAST::
init_21_ (const GGS_LocatedBigInt & in_mUnsigned,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalUnsignedInputArgumentAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalUnsignedInputArgumentAST (inCompiler COMMA_THERE)) ;
  object->LexicalUnsignedInputArgumentAST_init_21_ (in_mUnsigned, inCompiler) ;
  const GGS_LexicalUnsignedInputArgumentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalUnsignedInputArgumentAST::
LexicalUnsignedInputArgumentAST_init_21_ (const GGS_LocatedBigInt & in_mUnsigned,
                                          Compiler * /* inCompiler */) {
  mProperty_mUnsigned = in_mUnsigned ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalUnsignedInputArgumentAST::GGS_LexicalUnsignedInputArgumentAST (const cPtr_LexicalUnsignedInputArgumentAST * inSourcePtr) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalUnsignedInputArgumentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedBigInt GGS_LexicalUnsignedInputArgumentAST::readProperty_mUnsigned (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedBigInt () ;
  }else{
    cPtr_LexicalUnsignedInputArgumentAST * p = (cPtr_LexicalUnsignedInputArgumentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalUnsignedInputArgumentAST) ;
    return p->mProperty_mUnsigned ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalUnsignedInputArgumentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalUnsignedInputArgumentAST::cPtr_LexicalUnsignedInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mUnsigned () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalUnsignedInputArgumentAST::cPtr_LexicalUnsignedInputArgumentAST (const GGS_LocatedBigInt & in_mUnsigned,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mUnsigned () {
  mProperty_mUnsigned = in_mUnsigned ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalUnsignedInputArgumentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalUnsignedInputArgumentAST (mProperty_mUnsigned, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalCurrentCharacterInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalCurrentCharacterInputArgumentAST::objectCompare (const GGS_LexicalCurrentCharacterInputArgumentAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalCurrentCharacterInputArgumentAST::GGS_LexicalCurrentCharacterInputArgumentAST (void) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalCurrentCharacterInputArgumentAST GGS_LexicalCurrentCharacterInputArgumentAST::
init_21_ (const GGS_Location & in_mLocation,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalCurrentCharacterInputArgumentAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalCurrentCharacterInputArgumentAST (inCompiler COMMA_THERE)) ;
  object->LexicalCurrentCharacterInputArgumentAST_init_21_ (in_mLocation, inCompiler) ;
  const GGS_LexicalCurrentCharacterInputArgumentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCurrentCharacterInputArgumentAST::
LexicalCurrentCharacterInputArgumentAST_init_21_ (const GGS_Location & in_mLocation,
                                                  Compiler * /* inCompiler */) {
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalCurrentCharacterInputArgumentAST::GGS_LexicalCurrentCharacterInputArgumentAST (const cPtr_LexicalCurrentCharacterInputArgumentAST * inSourcePtr) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalCurrentCharacterInputArgumentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LexicalCurrentCharacterInputArgumentAST::readProperty_mLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_LexicalCurrentCharacterInputArgumentAST * p = (cPtr_LexicalCurrentCharacterInputArgumentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalCurrentCharacterInputArgumentAST) ;
    return p->mProperty_mLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalCurrentCharacterInputArgumentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalCurrentCharacterInputArgumentAST::cPtr_LexicalCurrentCharacterInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalCurrentCharacterInputArgumentAST::cPtr_LexicalCurrentCharacterInputArgumentAST (const GGS_Location & in_mLocation,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mLocation () {
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalCurrentCharacterInputArgumentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalCurrentCharacterInputArgumentAST (mProperty_mLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalFunctionInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalFunctionInputArgumentAST::objectCompare (const GGS_LexicalFunctionInputArgumentAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalFunctionInputArgumentAST::GGS_LexicalFunctionInputArgumentAST (void) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalFunctionInputArgumentAST GGS_LexicalFunctionInputArgumentAST::
init_21__21_ (const GGS_LocatedString & in_mFunctionName,
              const GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & in_mFunctionActualArgumentList,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LexicalFunctionInputArgumentAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalFunctionInputArgumentAST (inCompiler COMMA_THERE)) ;
  object->LexicalFunctionInputArgumentAST_init_21__21_ (in_mFunctionName, in_mFunctionActualArgumentList, inCompiler) ;
  const GGS_LexicalFunctionInputArgumentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalFunctionInputArgumentAST::
LexicalFunctionInputArgumentAST_init_21__21_ (const GGS_LocatedString & in_mFunctionName,
                                              const GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & in_mFunctionActualArgumentList,
                                              Compiler * /* inCompiler */) {
  mProperty_mFunctionName = in_mFunctionName ;
  mProperty_mFunctionActualArgumentList = in_mFunctionActualArgumentList ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalFunctionInputArgumentAST::GGS_LexicalFunctionInputArgumentAST (const cPtr_LexicalFunctionInputArgumentAST * inSourcePtr) :
GGS_LexicalRoutineOrFunctionFormalInputArgumentAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalFunctionInputArgumentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalFunctionInputArgumentAST::readProperty_mFunctionName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalFunctionInputArgumentAST * p = (cPtr_LexicalFunctionInputArgumentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalFunctionInputArgumentAST) ;
    return p->mProperty_mFunctionName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ GGS_LexicalFunctionInputArgumentAST::readProperty_mFunctionActualArgumentList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ () ;
  }else{
    cPtr_LexicalFunctionInputArgumentAST * p = (cPtr_LexicalFunctionInputArgumentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalFunctionInputArgumentAST) ;
    return p->mProperty_mFunctionActualArgumentList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalFunctionInputArgumentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalFunctionInputArgumentAST::cPtr_LexicalFunctionInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mFunctionName (),
mProperty_mFunctionActualArgumentList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalFunctionInputArgumentAST::cPtr_LexicalFunctionInputArgumentAST (const GGS_LocatedString & in_mFunctionName,
                                                                            const GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & in_mFunctionActualArgumentList,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (inCompiler COMMA_THERE),
mProperty_mFunctionName (),
mProperty_mFunctionActualArgumentList () {
  mProperty_mFunctionName = in_mFunctionName ;
  mProperty_mFunctionActualArgumentList = in_mFunctionActualArgumentList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalFunctionInputArgumentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalFunctionInputArgumentAST (mProperty_mFunctionName, mProperty_mFunctionActualArgumentList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"LexicalRoutineOrFunctionFormalInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_generateSwiftCocoaRoutineOrFunctionArgument (const cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST * inObject,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_generateSwiftCocoaRoutineOrFunctionArgument (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"LexicalSendDefaultActionAST.generateSwiftCocoaDefaultSendCode
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_generateSwiftCocoaDefaultSendCode (const cPtr_LexicalSendDefaultActionAST * inObject,
                                                                  const GGS_String in_inScannerClassName,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_generateSwiftCocoaDefaultSendCode (in_inScannerClassName, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @AbstractSyntaxInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_tikzNodeForSyntaxInstruction (cPtr_AbstractSyntaxInstructionForGrammarAnalysis * inObject,
                                                       GGS__5B_Row_5D_ & io_ioRowList,
                                                       const GGS_U_33__32_ constin_inRow,
                                                       GGS_U_33__32_ & io_ioColumn,
                                                       GGS_String & io_ioCurrentNode,
                                                       GGS_String & io_ioArrowShape,
                                                       GGS_String & io_ioArrows,
                                                       GGS_U_33__32_ & io_ioMaxUsedRowIndex,
                                                       const GGS_Bool constin_inDebug,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_AbstractSyntaxInstructionForGrammarAnalysis) ;
    inObject->method_tikzNodeForSyntaxInstruction (io_ioRowList, constin_inRow, io_ioColumn, io_ioCurrentNode, io_ioArrowShape, io_ioArrows, io_ioMaxUsedRowIndex, constin_inDebug, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Map type @UnusedNonTerminalSymbolMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::~ GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::operator = (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::init (LOCATION_ARGS) {
  GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::getter_contains (const GGS_String & inKey
                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::getter_locationForKey (const GGS_String & inKey,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::performInsert (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>
GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>>
GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::getter_keySet (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_::init_nil () ;
    }else{
      GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mNonTerminalIndex = info->mProperty_mNonTerminalIndex ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::setter_insertKey (GGS_LocatedString inLKey,
                                                                         GGS_U_33__32_ inArgument0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) {
  const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '<%K>' non terminal symbol has already been declared as unused in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::setter_setMNonTerminalIndexForKey (GGS_U_33__32_ inValue,
                                                                                          GGS_String inKey,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mNonTerminalIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @UnusedNonTerminalSymbolMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis::DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis::current_mNonTerminalIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNonTerminalIndex ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @UnusedNonTerminalSymbolMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis::UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis::current_mNonTerminalIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNonTerminalIndex ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @NonterminalSymbolLabelMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis::GGS_NonterminalSymbolLabelMapForGrammarAnalysis (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis::~ GGS_NonterminalSymbolLabelMapForGrammarAnalysis (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis::GGS_NonterminalSymbolLabelMapForGrammarAnalysis (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis & GGS_NonterminalSymbolLabelMapForGrammarAnalysis::operator = (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis GGS_NonterminalSymbolLabelMapForGrammarAnalysis::init (LOCATION_ARGS) {
  GGS_NonterminalSymbolLabelMapForGrammarAnalysis result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalSymbolLabelMapForGrammarAnalysis::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_NonterminalSymbolLabelMapForGrammarAnalysis::getter_contains (const GGS_String & inKey
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_NonterminalSymbolLabelMapForGrammarAnalysis::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_NonterminalSymbolLabelMapForGrammarAnalysis::getter_locationForKey (const GGS_String & inKey,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_NonterminalSymbolLabelMapForGrammarAnalysis::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonterminalSymbolLabelMapForGrammarAnalysis::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis::performInsert (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>
GGS_NonterminalSymbolLabelMapForGrammarAnalysis::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_NonterminalSymbolLabelMapForGrammarAnalysis::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>>
GGS_NonterminalSymbolLabelMapForGrammarAnalysis::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_NonterminalSymbolLabelMapForGrammarAnalysis::getter_keySet (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ GGS_NonterminalSymbolLabelMapForGrammarAnalysis::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_::init_nil () ;
    }else{
      GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mFormalParametersList = info->mProperty_mFormalParametersList ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis::setter_insertKey (GGS_LocatedString inLKey,
                                                                        GGS__5B_SignatureElementForGrammarAnalysis_5D_ inArgument0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) {
  const GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the rule label '%K' has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis::method_searchKey (GGS_LocatedString inLKey,
                                                                        GGS__5B_SignatureElementForGrammarAnalysis_5D_ & outArgument0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the rule label '%K' is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mFormalParametersList ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_NonterminalSymbolLabelMapForGrammarAnalysis::setter_setMFormalParametersListForKey (GGS__5B_SignatureElementForGrammarAnalysis_5D_ inValue,
                                                                                             GGS_String inKey,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mFormalParametersList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @NonterminalSymbolLabelMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis::DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SignatureElementForGrammarAnalysis_5D_ DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis::current_mFormalParametersList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFormalParametersList ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @NonterminalSymbolLabelMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis::UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SignatureElementForGrammarAnalysis_5D_ UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis::current_mFormalParametersList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFormalParametersList ;
}



//--------------------------------------------------------------------------------------------------
// @NonTerminalInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_NonTerminalInstructionForGrammarAnalysis::objectCompare (const GGS_NonTerminalInstructionForGrammarAnalysis & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalInstructionForGrammarAnalysis::GGS_NonTerminalInstructionForGrammarAnalysis (void) :
GGS_AbstractSyntaxInstructionForGrammarAnalysis () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_NonTerminalInstructionForGrammarAnalysis GGS_NonTerminalInstructionForGrammarAnalysis::
init_21__21__21_ (const GGS_Location & in_mStartLocation,
                  const GGS_LocatedString & in_mNonterminalSymbolName,
                  const GGS_U_33__32_ & in_mNonterminalSymbolIndex,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_NonTerminalInstructionForGrammarAnalysis * object = nullptr ;
  macroMyNew (object, cPtr_NonTerminalInstructionForGrammarAnalysis (inCompiler COMMA_THERE)) ;
  object->NonTerminalInstructionForGrammarAnalysis_init_21__21__21_ (in_mStartLocation, in_mNonterminalSymbolName, in_mNonterminalSymbolIndex, inCompiler) ;
  const GGS_NonTerminalInstructionForGrammarAnalysis result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_NonTerminalInstructionForGrammarAnalysis::
NonTerminalInstructionForGrammarAnalysis_init_21__21__21_ (const GGS_Location & in_mStartLocation,
                                                           const GGS_LocatedString & in_mNonterminalSymbolName,
                                                           const GGS_U_33__32_ & in_mNonterminalSymbolIndex,
                                                           Compiler * /* inCompiler */) {
  mProperty_mStartLocation = in_mStartLocation ;
  mProperty_mNonterminalSymbolName = in_mNonterminalSymbolName ;
  mProperty_mNonterminalSymbolIndex = in_mNonterminalSymbolIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalInstructionForGrammarAnalysis::GGS_NonTerminalInstructionForGrammarAnalysis (const cPtr_NonTerminalInstructionForGrammarAnalysis * inSourcePtr) :
GGS_AbstractSyntaxInstructionForGrammarAnalysis (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_NonTerminalInstructionForGrammarAnalysis) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_NonTerminalInstructionForGrammarAnalysis::readProperty_mNonterminalSymbolName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_NonTerminalInstructionForGrammarAnalysis * p = (cPtr_NonTerminalInstructionForGrammarAnalysis *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NonTerminalInstructionForGrammarAnalysis) ;
    return p->mProperty_mNonterminalSymbolName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_NonTerminalInstructionForGrammarAnalysis::readProperty_mNonterminalSymbolIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_NonTerminalInstructionForGrammarAnalysis * p = (cPtr_NonTerminalInstructionForGrammarAnalysis *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NonTerminalInstructionForGrammarAnalysis) ;
    return p->mProperty_mNonterminalSymbolIndex ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @NonTerminalInstructionForGrammarAnalysis class
//--------------------------------------------------------------------------------------------------

cPtr_NonTerminalInstructionForGrammarAnalysis::cPtr_NonTerminalInstructionForGrammarAnalysis (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractSyntaxInstructionForGrammarAnalysis (inCompiler COMMA_THERE),
mProperty_mNonterminalSymbolName (),
mProperty_mNonterminalSymbolIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_NonTerminalInstructionForGrammarAnalysis::cPtr_NonTerminalInstructionForGrammarAnalysis (const GGS_Location & in_mStartLocation,
                                                                                              const GGS_LocatedString & in_mNonterminalSymbolName,
                                                                                              const GGS_U_33__32_ & in_mNonterminalSymbolIndex,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) :
cPtr_AbstractSyntaxInstructionForGrammarAnalysis (in_mStartLocation, inCompiler COMMA_THERE),
mProperty_mNonterminalSymbolName (),
mProperty_mNonterminalSymbolIndex () {
  mProperty_mStartLocation = in_mStartLocation ;
  mProperty_mNonterminalSymbolName = in_mNonterminalSymbolName ;
  mProperty_mNonterminalSymbolIndex = in_mNonterminalSymbolIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_NonTerminalInstructionForGrammarAnalysis::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_NonTerminalInstructionForGrammarAnalysis (mProperty_mStartLocation, mProperty_mNonterminalSymbolName, mProperty_mNonterminalSymbolIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelectInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelectInstructionForGrammarAnalysis::objectCompare (const GGS_SelectInstructionForGrammarAnalysis & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelectInstructionForGrammarAnalysis::GGS_SelectInstructionForGrammarAnalysis (void) :
GGS_AbstractSyntaxInstructionForGrammarAnalysis () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelectInstructionForGrammarAnalysis GGS_SelectInstructionForGrammarAnalysis::
init_21__21__21_ (const GGS_Location & in_mStartLocation,
                  const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & in_mSelectBranchList,
                  const GGS_U_33__32_ & in_mAddedNonTerminalSymbolIndex,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_SelectInstructionForGrammarAnalysis * object = nullptr ;
  macroMyNew (object, cPtr_SelectInstructionForGrammarAnalysis (inCompiler COMMA_THERE)) ;
  object->SelectInstructionForGrammarAnalysis_init_21__21__21_ (in_mStartLocation, in_mSelectBranchList, in_mAddedNonTerminalSymbolIndex, inCompiler) ;
  const GGS_SelectInstructionForGrammarAnalysis result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelectInstructionForGrammarAnalysis::
SelectInstructionForGrammarAnalysis_init_21__21__21_ (const GGS_Location & in_mStartLocation,
                                                      const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & in_mSelectBranchList,
                                                      const GGS_U_33__32_ & in_mAddedNonTerminalSymbolIndex,
                                                      Compiler * /* inCompiler */) {
  mProperty_mStartLocation = in_mStartLocation ;
  mProperty_mSelectBranchList = in_mSelectBranchList ;
  mProperty_mAddedNonTerminalSymbolIndex = in_mAddedNonTerminalSymbolIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelectInstructionForGrammarAnalysis::GGS_SelectInstructionForGrammarAnalysis (const cPtr_SelectInstructionForGrammarAnalysis * inSourcePtr) :
GGS_AbstractSyntaxInstructionForGrammarAnalysis (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelectInstructionForGrammarAnalysis) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ GGS_SelectInstructionForGrammarAnalysis::readProperty_mSelectBranchList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ () ;
  }else{
    cPtr_SelectInstructionForGrammarAnalysis * p = (cPtr_SelectInstructionForGrammarAnalysis *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelectInstructionForGrammarAnalysis) ;
    return p->mProperty_mSelectBranchList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SelectInstructionForGrammarAnalysis::readProperty_mAddedNonTerminalSymbolIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_SelectInstructionForGrammarAnalysis * p = (cPtr_SelectInstructionForGrammarAnalysis *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelectInstructionForGrammarAnalysis) ;
    return p->mProperty_mAddedNonTerminalSymbolIndex ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelectInstructionForGrammarAnalysis class
//--------------------------------------------------------------------------------------------------

cPtr_SelectInstructionForGrammarAnalysis::cPtr_SelectInstructionForGrammarAnalysis (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractSyntaxInstructionForGrammarAnalysis (inCompiler COMMA_THERE),
mProperty_mSelectBranchList (),
mProperty_mAddedNonTerminalSymbolIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelectInstructionForGrammarAnalysis::cPtr_SelectInstructionForGrammarAnalysis (const GGS_Location & in_mStartLocation,
                                                                                    const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & in_mSelectBranchList,
                                                                                    const GGS_U_33__32_ & in_mAddedNonTerminalSymbolIndex,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_AbstractSyntaxInstructionForGrammarAnalysis (in_mStartLocation, inCompiler COMMA_THERE),
mProperty_mSelectBranchList (),
mProperty_mAddedNonTerminalSymbolIndex () {
  mProperty_mStartLocation = in_mStartLocation ;
  mProperty_mSelectBranchList = in_mSelectBranchList ;
  mProperty_mAddedNonTerminalSymbolIndex = in_mAddedNonTerminalSymbolIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelectInstructionForGrammarAnalysis::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelectInstructionForGrammarAnalysis (mProperty_mStartLocation, mProperty_mSelectBranchList, mProperty_mAddedNonTerminalSymbolIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @RepeatInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_RepeatInstructionForGrammarAnalysis::objectCompare (const GGS_RepeatInstructionForGrammarAnalysis & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_RepeatInstructionForGrammarAnalysis::GGS_RepeatInstructionForGrammarAnalysis (void) :
GGS_AbstractSyntaxInstructionForGrammarAnalysis () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_RepeatInstructionForGrammarAnalysis GGS_RepeatInstructionForGrammarAnalysis::
init_21__21__21_ (const GGS_Location & in_mStartLocation,
                  const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & in_mRepeatBranchList,
                  const GGS_U_33__32_ & in_mAddedNonTerminalSymbolIndex,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_RepeatInstructionForGrammarAnalysis * object = nullptr ;
  macroMyNew (object, cPtr_RepeatInstructionForGrammarAnalysis (inCompiler COMMA_THERE)) ;
  object->RepeatInstructionForGrammarAnalysis_init_21__21__21_ (in_mStartLocation, in_mRepeatBranchList, in_mAddedNonTerminalSymbolIndex, inCompiler) ;
  const GGS_RepeatInstructionForGrammarAnalysis result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_RepeatInstructionForGrammarAnalysis::
RepeatInstructionForGrammarAnalysis_init_21__21__21_ (const GGS_Location & in_mStartLocation,
                                                      const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & in_mRepeatBranchList,
                                                      const GGS_U_33__32_ & in_mAddedNonTerminalSymbolIndex,
                                                      Compiler * /* inCompiler */) {
  mProperty_mStartLocation = in_mStartLocation ;
  mProperty_mRepeatBranchList = in_mRepeatBranchList ;
  mProperty_mAddedNonTerminalSymbolIndex = in_mAddedNonTerminalSymbolIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_RepeatInstructionForGrammarAnalysis::GGS_RepeatInstructionForGrammarAnalysis (const cPtr_RepeatInstructionForGrammarAnalysis * inSourcePtr) :
GGS_AbstractSyntaxInstructionForGrammarAnalysis (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_RepeatInstructionForGrammarAnalysis) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ GGS_RepeatInstructionForGrammarAnalysis::readProperty_mRepeatBranchList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ () ;
  }else{
    cPtr_RepeatInstructionForGrammarAnalysis * p = (cPtr_RepeatInstructionForGrammarAnalysis *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstructionForGrammarAnalysis) ;
    return p->mProperty_mRepeatBranchList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_RepeatInstructionForGrammarAnalysis::readProperty_mAddedNonTerminalSymbolIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_RepeatInstructionForGrammarAnalysis * p = (cPtr_RepeatInstructionForGrammarAnalysis *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstructionForGrammarAnalysis) ;
    return p->mProperty_mAddedNonTerminalSymbolIndex ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @RepeatInstructionForGrammarAnalysis class
//--------------------------------------------------------------------------------------------------

cPtr_RepeatInstructionForGrammarAnalysis::cPtr_RepeatInstructionForGrammarAnalysis (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractSyntaxInstructionForGrammarAnalysis (inCompiler COMMA_THERE),
mProperty_mRepeatBranchList (),
mProperty_mAddedNonTerminalSymbolIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_RepeatInstructionForGrammarAnalysis::cPtr_RepeatInstructionForGrammarAnalysis (const GGS_Location & in_mStartLocation,
                                                                                    const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & in_mRepeatBranchList,
                                                                                    const GGS_U_33__32_ & in_mAddedNonTerminalSymbolIndex,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_AbstractSyntaxInstructionForGrammarAnalysis (in_mStartLocation, inCompiler COMMA_THERE),
mProperty_mRepeatBranchList (),
mProperty_mAddedNonTerminalSymbolIndex () {
  mProperty_mStartLocation = in_mStartLocation ;
  mProperty_mRepeatBranchList = in_mRepeatBranchList ;
  mProperty_mAddedNonTerminalSymbolIndex = in_mAddedNonTerminalSymbolIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_RepeatInstructionForGrammarAnalysis::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_RepeatInstructionForGrammarAnalysis (mProperty_mStartLocation, mProperty_mRepeatBranchList, mProperty_mAddedNonTerminalSymbolIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @TerminalSymbolsMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis::GGS_TerminalSymbolsMapForGrammarAnalysis (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis::~ GGS_TerminalSymbolsMapForGrammarAnalysis (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis::GGS_TerminalSymbolsMapForGrammarAnalysis (const GGS_TerminalSymbolsMapForGrammarAnalysis & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis & GGS_TerminalSymbolsMapForGrammarAnalysis::operator = (const GGS_TerminalSymbolsMapForGrammarAnalysis & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis GGS_TerminalSymbolsMapForGrammarAnalysis::init (LOCATION_ARGS) {
  GGS_TerminalSymbolsMapForGrammarAnalysis result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_TerminalSymbolsMapForGrammarAnalysis::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_TerminalSymbolsMapForGrammarAnalysis::getter_contains (const GGS_String & inKey
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_TerminalSymbolsMapForGrammarAnalysis::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TerminalSymbolsMapForGrammarAnalysis::getter_locationForKey (const GGS_String & inKey,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_TerminalSymbolsMapForGrammarAnalysis::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_TerminalSymbolsMapForGrammarAnalysis::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis::performInsert (const GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>
GGS_TerminalSymbolsMapForGrammarAnalysis::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_TerminalSymbolsMapForGrammarAnalysis::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>>
GGS_TerminalSymbolsMapForGrammarAnalysis::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_TerminalSymbolsMapForGrammarAnalysis::getter_keySet (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ GGS_TerminalSymbolsMapForGrammarAnalysis::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_::init_nil () ;
    }else{
      GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mTerminalIndex = info->mProperty_mTerminalIndex ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis::setter_insertKey (GGS_LocatedString inLKey,
                                                                 GGS_U_33__32_ inArgument0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  const GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the terminal symbol '$%K$' is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis::method_searchKey (GGS_LocatedString inLKey,
                                                                 GGS_U_33__32_ & outArgument0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the terminal symbol '$%K$' is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mTerminalIndex ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_TerminalSymbolsMapForGrammarAnalysis::setter_setMTerminalIndexForKey (GGS_U_33__32_ inValue,
                                                                               GGS_String inKey,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mTerminalIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @TerminalSymbolsMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

DownEnumerator_TerminalSymbolsMapForGrammarAnalysis::DownEnumerator_TerminalSymbolsMapForGrammarAnalysis (const GGS_TerminalSymbolsMapForGrammarAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element DownEnumerator_TerminalSymbolsMapForGrammarAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_TerminalSymbolsMapForGrammarAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_TerminalSymbolsMapForGrammarAnalysis::current_mTerminalIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTerminalIndex ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @TerminalSymbolsMapForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

UpEnumerator_TerminalSymbolsMapForGrammarAnalysis::UpEnumerator_TerminalSymbolsMapForGrammarAnalysis (const GGS_TerminalSymbolsMapForGrammarAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element UpEnumerator_TerminalSymbolsMapForGrammarAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_TerminalSymbolsMapForGrammarAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_TerminalSymbolsMapForGrammarAnalysis::current_mTerminalIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTerminalIndex ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.lexicalTypeBaseName
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_lexicalTypeBaseName (const GGS_LexicalTypeEnum & inObject,
                                                Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String ("String") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String ("Char") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String ("U32") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String ("U64") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String ("S32") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String ("S64") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String ("F64") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String ("BigInt") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.cppTypeName
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_cppTypeName (const GGS_LexicalTypeEnum & inObject,
                                        Compiler * /* inCompiler */
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String ("String") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String ("utf32") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String ("uint32_t") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String ("uint64_t") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String ("int32_t") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String ("int64_t") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String ("double") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String ("BigSigned") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.appendMethodName
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_appendMethodName (const GGS_LexicalTypeEnum & inObject,
                                             Compiler * /* inCompiler */
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String ("appendStringAsCLiteralStringConstant") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String ("appendChar") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String ("appendUnsigned") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String ("appendUnsigned") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String ("appendSigned") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String ("appendSigned") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String ("appendDouble") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String ("appendStringAsCLiteralStringConstant") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.appendArgumentOfMethod
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_appendArgumentOfMethod (const GGS_LexicalTypeEnum & inObject,
                                                   Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String (".decimalString ()") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.initialization
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_initialization (const GGS_LexicalTypeEnum & inObject,
                                           Compiler * /* inCompiler */
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String (".removeAllKeepingCapacity ()") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String (" = utf32 (0)") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String (" = 0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String (" = 0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String (" = 0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String (" = 0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String (" = 0.0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String (" = BigSigned ()") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.cocoaTypeName
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_cocoaTypeName (const GGS_LexicalTypeEnum & inObject,
                                          Compiler * /* inCompiler */
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String ("NSMutableString *") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String ("UInt32") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String ("UInt32") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String ("UInt64") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String ("SInt32") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String ("SInt64") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String ("double") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String ("NSMutableString *") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.swiftTypeName
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_swiftTypeName (const GGS_LexicalTypeEnum & inObject,
                                          Compiler * /* inCompiler */
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String ("String") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String ("UInt32") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String ("UInt32") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String ("UInt64") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String ("Int32") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String ("Int64") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String ("Double") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String ("String") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.needsReferenceInInputOutputInCocoa
//--------------------------------------------------------------------------------------------------

GGS_Bool extensionGetter_needsReferenceInInputOutputInCocoa (const GGS_LexicalTypeEnum & inObject,
                                                             Compiler * /* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_Bool (false) ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_Bool (true) ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_Bool (true) ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_Bool (true) ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_Bool (true) ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_Bool (true) ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_Bool (true) ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_Bool (false) ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.cocoaInitializationCode
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_cocoaInitializationCode (const GGS_LexicalTypeEnum & inObject,
                                                    Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String ("[[NSMutableString alloc] init]") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String ("0.0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String ("[[NSMutableString alloc] init]") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.swiftInitializationCode
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_swiftInitializationCode (const GGS_LexicalTypeEnum & inObject,
                                                    Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String ("\"\"") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String ("0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String ("0.0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String ("\"\"") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.cocoaResetPrefix
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_cocoaResetPrefix (const GGS_LexicalTypeEnum & inObject,
                                             Compiler * /* inCompiler */
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String ("[") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String ("[") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalTypeEnum.cocoaReset
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_cocoaReset (const GGS_LexicalTypeEnum & inObject,
                                       Compiler * /* inCompiler */
                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalTypeEnum temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      result = GGS_String (" setString:@\"\"]") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      result = GGS_String (" = 0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      result = GGS_String (" = 0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      result = GGS_String (" = 0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      result = GGS_String (" = 0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      result = GGS_String (" = 0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      result = GGS_String (" = 0.0") ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      result = GGS_String (" setString:@\"\"]") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc @[CommaSeparatedExpressionElement].enterExpressionListInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterExpressionListInSemanticContext (const GGS__5B_CommaSeparatedExpressionElement_5D_ inObject,
                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS__5B_CommaSeparatedExpressionElement_5D_ temp_0 = inObject ;
  UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ enumerator_4605 (temp_0) ;
  while (enumerator_4605.hasCurrentObject ()) {
    switch (enumerator_4605.current (HERE).enumValue ()) {
    case GGS_CommaSeparatedExpressionElement::Enumeration::invalid:
      break ;
    case GGS_CommaSeparatedExpressionElement::Enumeration::enum_regularExpression:
      {
        GGS_SemanticExpressionAST extractedValue_4662_expression_0 ;
        GGS_Location extractedValue_4674__1 ;
        enumerator_4605.current (HERE).getAssociatedValuesFor_regularExpression (extractedValue_4662_expression_0, extractedValue_4674__1) ;
        callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) extractedValue_4662_expression_0.ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 121)) ;
      }
      break ;
    case GGS_CommaSeparatedExpressionElement::Enumeration::enum_letVarExpClassCast:
      {
        GGS_LocatedString extractedValue_4773__0 ;
        GGS_Bool extractedValue_4773__1 ;
        GGS_SemanticExpressionAST extractedValue_4780_expression_2 ;
        GGS_Location extractedValue_4792__3 ;
        GGS_LocatedString extractedValue_4799_typeName_4 ;
        enumerator_4605.current (HERE).getAssociatedValuesFor_letVarExpClassCast (extractedValue_4773__0, extractedValue_4773__1, extractedValue_4780_expression_2, extractedValue_4792__3, extractedValue_4799_typeName_4) ;
        callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) extractedValue_4780_expression_2.ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 123)) ;
        {
        GGS_UnifiedTypeMapEntry joker_4930 ; // Joker input parameter
        extensionSetter_makeEntry (ioArgument_ioTypeMap, extractedValue_4799_typeName_4, joker_4930, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 124)) ;
        }
      }
      break ;
    case GGS_CommaSeparatedExpressionElement::Enumeration::enum_letVarExpEnumCast:
      {
        GGS_LocatedString extractedValue_4963__0 ;
        GGS_Bool extractedValue_4963__1 ;
        GGS_SemanticExpressionAST extractedValue_4970_expression_2 ;
        GGS_Location extractedValue_4983__3 ;
        GGS_LocatedString extractedValue_4983__4 ;
        enumerator_4605.current (HERE).getAssociatedValuesFor_letVarExpEnumCast (extractedValue_4963__0, extractedValue_4963__1, extractedValue_4970_expression_2, extractedValue_4983__3, extractedValue_4983__4) ;
        callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) extractedValue_4970_expression_2.ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 126)) ;
      }
      break ;
    }
    enumerator_4605.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @[CommaSeparatedExpressionElement].analyzeSemanticExpressionList
//--------------------------------------------------------------------------------------------------

void extensionMethod_analyzeSemanticExpressionList (const GGS__5B_CommaSeparatedExpressionElement_5D_ inObject,
                                                    const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                    GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                    const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                    GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                    GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & outArgument_outTestListForGeneration,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outTestListForGeneration.drop () ; // Release 'out' argument
  outArgument_outTestListForGeneration = GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::init (HERE) ;
  const GGS__5B_CommaSeparatedExpressionElement_5D_ temp_0 = inObject ;
  UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ enumerator_5755 (temp_0) ;
  while (enumerator_5755.hasCurrentObject ()) {
    switch (enumerator_5755.current (HERE).enumValue ()) {
    case GGS_CommaSeparatedExpressionElement::Enumeration::invalid:
      break ;
    case GGS_CommaSeparatedExpressionElement::Enumeration::enum_regularExpression:
      {
        GGS_SemanticExpressionAST extractedValue_5812_exp_0 ;
        GGS_Location extractedValue_5821_endOfExpression_1 ;
        enumerator_5755.current (HERE).getAssociatedValuesFor_regularExpression (extractedValue_5812_exp_0, extractedValue_5821_endOfExpression_1) ;
        GGS_SemanticExpressionForGeneration var_analyzed_5F_if_5F_expression_6095 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) extractedValue_5812_exp_0.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 146)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_analyzed_5F_if_5F_expression_6095, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 143)) ;
        GGS_SemanticExpressionForGeneration var_if_5F_expression_6256 ;
        {
        routine_checkExpressionIsBoolean_3F__3F__3F__21_ (constinArgument_inAnalysisContext, extractedValue_5821_endOfExpression_1, var_analyzed_5F_if_5F_expression_6095, var_if_5F_expression_6256, inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 152)) ;
        }
        outArgument_outTestListForGeneration.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElementForGeneration::class_func_regular (var_if_5F_expression_6256  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 158))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 158)) ;
        {
        extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 159)) ;
        }
        {
        extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 160)) ;
        }
      }
      break ;
    case GGS_CommaSeparatedExpressionElement::Enumeration::enum_letVarExpEnumCast:
      {
        GGS_LocatedString extractedValue_6464_varName_0 ;
        GGS_Bool extractedValue_6477_isConstant_1 ;
        GGS_SemanticExpressionAST extractedValue_6493_expression_2 ;
        GGS_Location extractedValue_6509_endOfExpression_3 ;
        GGS_LocatedString extractedValue_6530_enumConstantName_4 ;
        enumerator_5755.current (HERE).getAssociatedValuesFor_letVarExpEnumCast (extractedValue_6464_varName_0, extractedValue_6477_isConstant_1, extractedValue_6493_expression_2, extractedValue_6509_endOfExpression_3, extractedValue_6530_enumConstantName_4) ;
        GGS_SemanticExpressionForGeneration var_analyzedExpression_6812 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) extractedValue_6493_expression_2.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 165)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_analyzedExpression_6812, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 162)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = extensionGetter_definition (var_analyzedExpression_6812.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 172)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_enumType).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS_ConstantIndexMap var_enumConstantMap_7034 = extensionGetter_definition (var_analyzedExpression_6812.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 174)).readProperty_enumConstantMap () ;
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              const GGS_ConstantIndexMap_5F_element var_entry_7125 = var_enumConstantMap_7034.readSubscript__3F_ (extractedValue_6530_enumConstantName_4.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
              if (!var_enumConstantMap_7034.readSubscript__3F_ (extractedValue_6530_enumConstantName_4.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
                test_2 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_2) {
                GalgasBool test_3 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_3) {
                  test_3 = GGS_Bool (ComparisonKind::equal, var_entry_7125.readProperty_mAssociatedTypeList ().getter_count (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 176)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_3) {
                    GenericArray <FixItDescription> fixItArray4 ;
                    inCompiler->emitSemanticError (extractedValue_6530_enumConstantName_4.readProperty_location (), GGS_String ("the ").add_operation (extractedValue_6530_enumConstantName_4.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 177)).add_operation (GGS_String (" has no associated value, not available for 'as', use 'is'"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 177)), fixItArray4  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 177)) ;
                  }
                }
                GGS_String var_associatedTypeName_7424 = function_makeEmbeddedTypeName (extensionGetter_typeName (var_analyzedExpression_6812.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 180)), extractedValue_6530_enumConstantName_4.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 180)) ;
                GGS_UnifiedTypeMapEntry var_unwrappedResultType_7556 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_LocatedString::init_21__21_ (var_associatedTypeName_7424, extractedValue_6530_enumConstantName_4.readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 181)) ;
                GGS_String var_optionalTypeName_7673 = function_makeOptionalTypeName (var_associatedTypeName_7424, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 182)) ;
                GGS_UnifiedTypeMapEntry var_wrappedResultType_7763 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_LocatedString::init_21__21_ (var_optionalTypeName_7673, extractedValue_6530_enumConstantName_4.readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 183)) ;
                GGS_String var_wrappedTargetVariableCppName_7867 = GGS_String ("wrapped_").add_operation (extractedValue_6464_varName_0.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 184)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 184)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 184)).add_operation (extractedValue_6464_varName_0.readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 185)).getter_string (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 185)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 185)) ;
                GGS_String var_unwrappedTargetVariableCppName_8025 = GGS_String ("un").add_operation (var_wrappedTargetVariableCppName_7867, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 186)) ;
                GalgasBool test_5 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_5) {
                  test_5 = GGS_Bool (ComparisonKind::notEqual, extractedValue_6464_varName_0.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_5) {
                    GalgasBool test_6 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_6) {
                      test_6 = extractedValue_6477_isConstant_1.boolEnum () ;
                      if (GalgasBool::boolTrue == test_6) {
                        {
                        extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, extractedValue_6464_varName_0, var_unwrappedResultType_7556, var_unwrappedTargetVariableCppName_8025, var_unwrappedTargetVariableCppName_8025, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 189)) ;
                        }
                      }
                    }
                    if (GalgasBool::boolFalse == test_6) {
                      {
                      extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, extractedValue_6464_varName_0, GGS_Bool (true), var_unwrappedResultType_7556, var_unwrappedTargetVariableCppName_8025, var_unwrappedTargetVariableCppName_8025, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 196)) ;
                      }
                    }
                  }
                }
                outArgument_outTestListForGeneration.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElementForGeneration::class_func_letVarExpEnumCast (var_unwrappedTargetVariableCppName_8025, extractedValue_6477_isConstant_1, var_wrappedTargetVariableCppName_7867, var_wrappedResultType_7763, var_unwrappedResultType_7556, var_analyzedExpression_6812, extractedValue_6530_enumConstantName_4.readProperty_string ()  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 205))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 205)) ;
                {
                extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 214)) ;
                }
                {
                extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 215)) ;
                }
              }
            }
            if (GalgasBool::boolFalse == test_2) {
              GGS_String var_s_9301 = GGS_String ("the @").add_operation (extensionGetter_typeName (var_analyzedExpression_6812.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 217)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 217)).add_operation (GGS_String (" enumeration type does not define the '"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 217)).add_operation (extractedValue_6530_enumConstantName_4.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 217)).add_operation (GGS_String ("' constant ; defined constants:"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 218)) ;
              UpEnumerator_ConstantIndexMap enumerator_9488 (var_enumConstantMap_7034) ;
              while (enumerator_9488.hasCurrentObject ()) {
                var_s_9301.plusAssignOperation(GGS_String ("\n  - ").add_operation (enumerator_9488.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 220)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 220)) ;
                GalgasBool test_7 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_7) {
                  test_7 = GGS_Bool (ComparisonKind::equal, enumerator_9488.current_mAssociatedTypeList (HERE).getter_count (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 221)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_7) {
                    var_s_9301.plusAssignOperation(GGS_String (" (no associated value, not available for 'as': use 'is'"), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 222)) ;
                  }
                }
                enumerator_9488.gotoNextObject () ;
              }
              GenericArray <FixItDescription> fixItArray8 ;
              inCompiler->emitSemanticError (extractedValue_6530_enumConstantName_4.readProperty_location (), var_s_9301, fixItArray8  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 225)) ;
              outArgument_outTestListForGeneration.drop () ; // Release error dropped variable
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (extractedValue_6509_endOfExpression_3, GGS_String ("expression should be an instance of an enum type"), fixItArray9  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 228)) ;
          outArgument_outTestListForGeneration.drop () ; // Release error dropped variable
        }
      }
      break ;
    case GGS_CommaSeparatedExpressionElement::Enumeration::enum_letVarExpClassCast:
      {
        GGS_LocatedString extractedValue_9977_varName_0 ;
        GGS_Bool extractedValue_9990_isConstant_1 ;
        GGS_SemanticExpressionAST extractedValue_10006_exp_2 ;
        GGS_Location extractedValue_10011__3 ;
        GGS_LocatedString extractedValue_10018_typeName_4 ;
        enumerator_5755.current (HERE).getAssociatedValuesFor_letVarExpClassCast (extractedValue_9977_varName_0, extractedValue_9990_isConstant_1, extractedValue_10006_exp_2, extractedValue_10011__3, extractedValue_10018_typeName_4) ;
        GGS_SemanticExpressionForGeneration var_analyzedExpression_10301 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) extractedValue_10006_exp_2.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 234)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_analyzedExpression_10301, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 231)) ;
        GGS_UnifiedTypeMapEntry var_castType_10338 = GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 240)) ;
        GGS_UnifiedTypeMapEntry var_testType_10384 = GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 241)) ;
        GGS_UnifiedTypeMapEntry var_unwrappedType_10473 = extensionGetter_definition (var_analyzedExpression_10301.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 243)).readProperty_unwrappedType () ;
        GalgasBool test_10 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_10) {
          test_10 = GGS_Bool (ComparisonKind::notEqual, var_unwrappedType_10473.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 244)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_10) {
            {
            extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 245)) ;
            }
            {
            extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 246)) ;
            }
            GGS_String var_targetVariableCppName_10686 = GGS_String ("var_").add_operation (extractedValue_9977_varName_0.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 247)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 247)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 247)).add_operation (extractedValue_9977_varName_0.readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 248)).getter_string (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 248)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 248)) ;
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_Bool (ComparisonKind::notEqual, extractedValue_9977_varName_0.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                GalgasBool test_12 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_12) {
                  test_12 = extractedValue_9990_isConstant_1.boolEnum () ;
                  if (GalgasBool::boolTrue == test_12) {
                    {
                    extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, extractedValue_9977_varName_0, var_unwrappedType_10473, var_targetVariableCppName_10686, var_targetVariableCppName_10686, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 251)) ;
                    }
                  }
                }
                if (GalgasBool::boolFalse == test_12) {
                  {
                  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, extractedValue_9977_varName_0, GGS_Bool (true), var_unwrappedType_10473, var_targetVariableCppName_10686, var_targetVariableCppName_10686, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 258)) ;
                  }
                }
              }
            }
            var_castType_10338 = var_unwrappedType_10473 ;
            var_testType_10384 = var_analyzedExpression_10301.readProperty_mResultType () ;
            outArgument_outTestListForGeneration.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElementForGeneration::class_func_optionalExp (var_targetVariableCppName_10686, extractedValue_9990_isConstant_1, var_analyzedExpression_10301, var_unwrappedType_10473  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 269))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 269)) ;
          }
        }
        if (GalgasBool::boolFalse == test_10) {
          GalgasBool test_13 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_13) {
            test_13 = extensionGetter_definition (var_analyzedExpression_10301.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 276)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
            if (GalgasBool::boolTrue == test_13) {
              GalgasBool test_14 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_14) {
                test_14 = GGS_Bool (ComparisonKind::equal, extractedValue_10018_typeName_4.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                if (GalgasBool::boolTrue == test_14) {
                  GenericArray <FixItDescription> fixItArray15 ;
                  inCompiler->emitSemanticError (extractedValue_10018_typeName_4.readProperty_location (), GGS_String ("on a class object, the 'as' clause is required"), fixItArray15  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 278)) ;
                  var_castType_10338.drop () ; // Release error dropped variable
                  var_testType_10384.drop () ; // Release error dropped variable
                }
              }
              if (GalgasBool::boolFalse == test_14) {
                var_castType_10338 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, extractedValue_10018_typeName_4, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 280)) ;
                var_testType_10384 = var_castType_10338 ;
                GGS_UnifiedTypeMapEntry var_t_12115 = var_castType_10338 ;
                GGS_Bool var_found_12164 = GGS_Bool (ComparisonKind::equal, var_t_12115.objectCompare (var_analyzedExpression_10301.readProperty_mResultType ())) ;
                bool loop_12225 = true ;
                while (loop_12225) {
                  GalgasBool test_16 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_16) {
                    test_16 = var_found_12164.operator_not (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 286)).operator_and (GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_t_12115, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 286)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 286)))) COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 286)).boolEnum () ;
                    loop_12225 = test_16 == GalgasBool::boolTrue ;
                    if (loop_12225) {
                      var_t_12115 = extensionGetter_definition (var_t_12115, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 287)).readProperty_superType () ;
                      var_found_12164 = GGS_Bool (ComparisonKind::equal, var_t_12115.objectCompare (var_analyzedExpression_10301.readProperty_mResultType ())) ;
                    }
                  }
                }
                GalgasBool test_17 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_17) {
                  test_17 = var_found_12164.operator_not (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 290)).boolEnum () ;
                  if (GalgasBool::boolTrue == test_17) {
                    GenericArray <FixItDescription> fixItArray18 ;
                    inCompiler->emitSemanticError (extractedValue_10018_typeName_4.readProperty_location (), GGS_String ("the '@").add_operation (extractedValue_10018_typeName_4.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 292)).add_operation (GGS_String ("' type is not a descendant of the '@"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 292)).add_operation (extensionGetter_definition (var_analyzedExpression_10301.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 293)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 292)).add_operation (GGS_String ("' type of the cast expression"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 293)), fixItArray18  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 291)) ;
                  }
                }
              }
              {
              extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 298)) ;
              }
              {
              extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 299)) ;
              }
              GGS_String var_targetVariableCppName_12795 = GGS_String ("var_").add_operation (extractedValue_9977_varName_0.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 300)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 300)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 300)).add_operation (extractedValue_9977_varName_0.readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 301)).getter_string (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 301)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 301)) ;
              GalgasBool test_19 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_19) {
                test_19 = GGS_Bool (ComparisonKind::notEqual, extractedValue_9977_varName_0.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                if (GalgasBool::boolTrue == test_19) {
                  GalgasBool test_20 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_20) {
                    test_20 = extractedValue_9990_isConstant_1.boolEnum () ;
                    if (GalgasBool::boolTrue == test_20) {
                      {
                      extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, extractedValue_9977_varName_0, var_castType_10338, var_targetVariableCppName_12795, var_targetVariableCppName_12795, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 304)) ;
                      }
                    }
                  }
                  if (GalgasBool::boolFalse == test_20) {
                    {
                    extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, extractedValue_9977_varName_0, GGS_Bool (true), var_castType_10338, var_targetVariableCppName_12795, var_targetVariableCppName_12795, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 311)) ;
                    }
                  }
                }
              }
              outArgument_outTestListForGeneration.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElementForGeneration::class_func_letVarExpClassCast (var_targetVariableCppName_12795, var_analyzedExpression_10301, var_castType_10338, var_testType_10384  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 320))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 320)) ;
            }
          }
          if (GalgasBool::boolFalse == test_13) {
            GenericArray <FixItDescription> fixItArray21 ;
            inCompiler->emitSemanticError (var_analyzedExpression_10301.readProperty_mLocation (), GGS_String ("expression should be a class instance, or a weak reference: it is an @").add_operation (extensionGetter_definition (var_analyzedExpression_10301.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 329)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 328)).add_operation (GGS_String (" instance"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 329)), fixItArray21  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 327)) ;
          }
        }
      }
      break ;
    }
    enumerator_5755.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @[CommaSeparatedExpressionElementForGeneration].generateInstruction
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateInstruction (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ inObject,
                                          GGS_StringSet & ioArgument_ioInclusionSet,
                                          GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                          GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                          GGS_String & ioArgument_ioGeneratedCode,
                                          GGS_String & outArgument_outTestVar,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outTestVar.drop () ; // Release 'out' argument
  outArgument_outTestVar = GGS_String ("test_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 367)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 367)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 368)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GalgasBool ").add_operation (outArgument_outTestVar, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 369)).add_operation (GGS_String (" = GalgasBool::boolTrue ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 369)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 369)) ;
  const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ temp_0 = inObject ;
  UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ enumerator_15740 (temp_0) ;
  while (enumerator_15740.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (GalgasBool::boolTrue == ").add_operation (outArgument_outTestVar, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 371)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 371)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 371)) ;
    {
    ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 372)) ;
    }
    switch (enumerator_15740.current (HERE).enumValue ()) {
    case GGS_CommaSeparatedExpressionElementForGeneration::Enumeration::invalid:
      break ;
    case GGS_CommaSeparatedExpressionElementForGeneration::Enumeration::enum_regular:
      {
        GGS_SemanticExpressionForGeneration extractedValue_15910_exp_0 ;
        enumerator_15740.current (HERE).getAssociatedValuesFor_regular (extractedValue_15910_exp_0) ;
        GGS_String var_cppVarName_16088 ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) extractedValue_15910_exp_0.ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_cppVarName_16088, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 375)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(outArgument_outTestVar.add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 382)).add_operation (var_cppVarName_16088, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 382)).add_operation (GGS_String (".boolEnum () ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 382)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 382)) ;
      }
      break ;
    case GGS_CommaSeparatedExpressionElementForGeneration::Enumeration::enum_letVarExpClassCast:
      {
        GGS_String extractedValue_16218_targetVarCppName_0 ;
        GGS_SemanticExpressionForGeneration extractedValue_16240_exp_1 ;
        GGS_UnifiedTypeMapEntry extractedValue_16249_targetType_2 ;
        GGS_UnifiedTypeMapEntry extractedValue_16265_testType_3 ;
        enumerator_15740.current (HERE).getAssociatedValuesFor_letVarExpClassCast (extractedValue_16218_targetVarCppName_0, extractedValue_16240_exp_1, extractedValue_16249_targetType_2, extractedValue_16265_testType_3) ;
        extensionMethod_addHeaderFileName (extractedValue_16249_targetType_2, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 384)) ;
        extensionMethod_addHeaderFileName (extractedValue_16265_testType_3, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 385)) ;
        GGS_String var_targetTypeName_16393 = extensionGetter_identifierRepresentation (extractedValue_16249_targetType_2, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 386)) ;
        GGS_String var_testTypeName_16456 = extensionGetter_identifierRepresentation (extractedValue_16265_testType_3, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 387)) ;
        GGS_String var_cppVarName_16676 ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) extractedValue_16240_exp_1.ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_cppVarName_16676, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 388)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (var_targetTypeName_16393, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 395)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 395)).add_operation (extractedValue_16218_targetVarCppName_0, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 395)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 395)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" (dynamic_cast <const cPtr_").add_operation (var_testTypeName_16456, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 396)).add_operation (GGS_String (" *> ("), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 396)).add_operation (var_cppVarName_16676, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 396)).add_operation (GGS_String (".ptr ())) ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 396)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 396)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (nullptr == ").add_operation (extractedValue_16218_targetVarCppName_0, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 397)).add_operation (GGS_String (".ptr ()) {\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 397)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 397)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (outArgument_outTestVar, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 398)).add_operation (GGS_String (" = GalgasBool::boolFalse ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 398)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 398)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 399)) ;
      }
      break ;
    case GGS_CommaSeparatedExpressionElementForGeneration::Enumeration::enum_optionalExp:
      {
        GGS_String extractedValue_17092_targetVarCppName_0 ;
        GGS_Bool extractedValue_17114_isConstant_1 ;
        GGS_SemanticExpressionForGeneration extractedValue_17130_exp_2 ;
        GGS_UnifiedTypeMapEntry extractedValue_17139_targetType_3 ;
        enumerator_15740.current (HERE).getAssociatedValuesFor_optionalExp (extractedValue_17092_targetVarCppName_0, extractedValue_17114_isConstant_1, extractedValue_17130_exp_2, extractedValue_17139_targetType_3) ;
        GGS_String var_targetTypeName_17163 = extensionGetter_identifierRepresentation (extractedValue_17139_targetType_3, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 401)) ;
        GGS_String var_cppVarName_17387 ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) extractedValue_17130_exp_2.ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_cppVarName_17387, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 402)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = extractedValue_17114_isConstant_1.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("const "), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 410)) ;
          }
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (var_targetTypeName_17163, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 412)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 412)).add_operation (extractedValue_17092_targetVarCppName_0, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 412)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 412)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" = ").add_operation (var_cppVarName_17387, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 413)).add_operation (GGS_String (".unwrappedValue () ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 413)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 413)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (!").add_operation (var_cppVarName_17387, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 414)).add_operation (GGS_String (".isValuated ()) {\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 414)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 414)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (outArgument_outTestVar, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 415)).add_operation (GGS_String (" = GalgasBool::boolFalse ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 415)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 415)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 416)) ;
      }
      break ;
    case GGS_CommaSeparatedExpressionElementForGeneration::Enumeration::enum_letVarExpEnumCast:
      {
        GGS_String extractedValue_17831_unwrappedTargetVariableCppName_0 ;
        GGS_Bool extractedValue_17867_isConstant_1 ;
        GGS_String extractedValue_17883_wrappedTargetVariableCppName_2 ;
        GGS_UnifiedTypeMapEntry extractedValue_17917_wrappedType_3 ;
        GGS_UnifiedTypeMapEntry extractedValue_17934_unwrappedType_4 ;
        GGS_SemanticExpressionForGeneration extractedValue_17953_expression_5 ;
        GGS_String extractedValue_17969_enumConstantName_6 ;
        enumerator_15740.current (HERE).getAssociatedValuesFor_letVarExpEnumCast (extractedValue_17831_unwrappedTargetVariableCppName_0, extractedValue_17867_isConstant_1, extractedValue_17883_wrappedTargetVariableCppName_2, extractedValue_17917_wrappedType_3, extractedValue_17934_unwrappedType_4, extractedValue_17953_expression_5, extractedValue_17969_enumConstantName_6) ;
        extensionMethod_addHeaderFileName (extractedValue_17917_wrappedType_3, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 418)) ;
        extensionMethod_addHeaderFileName (extractedValue_17934_unwrappedType_4, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 419)) ;
        GGS_String var_cppExpression_18279 ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) extractedValue_17953_expression_5.ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_cppExpression_18279, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 420)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("const GGS_").add_operation (extensionGetter_identifierRepresentation (extractedValue_17917_wrappedType_3, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 427)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 427)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 427)).add_operation (extractedValue_17883_wrappedTargetVariableCppName_2, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 427)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 427)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" = ").add_operation (var_cppExpression_18279, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 428)).add_operation (GGS_String (".getOptional_"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 428)).add_operation (extractedValue_17969_enumConstantName_6.getter_identifierRepresentation (SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 429)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 429)).add_operation (GGS_String (" () ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 429)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 428)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = extractedValue_17867_isConstant_1.boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("const "), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 431)) ;
          }
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (extractedValue_17934_unwrappedType_4, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 433)), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 433)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 433)).add_operation (extractedValue_17831_unwrappedTargetVariableCppName_0, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 433)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 433)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" = ").add_operation (extractedValue_17883_wrappedTargetVariableCppName_2, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 434)).add_operation (GGS_String (".unwrappedValue () ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 434)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 434)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (!").add_operation (extractedValue_17883_wrappedTargetVariableCppName_2, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 435)).add_operation (GGS_String (".isValuated ()) {\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 435)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 435)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (outArgument_outTestVar, inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 436)).add_operation (GGS_String (" = GalgasBool::boolFalse ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 436)), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 436)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 437)) ;
      }
      break ;
    }
    enumerator_15740.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
// @ClassFuncExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ClassFuncExpressionAST::objectCompare (const GGS_ClassFuncExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFuncExpressionAST::GGS_ClassFuncExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ClassFuncExpressionAST GGS_ClassFuncExpressionAST::
init_21__21__21_ (const GGS_LocatedString & in_typeName,
                  const GGS_LocatedString & in_classFuncName,
                  const GGS__5B_ActualOutputArgumentAST_5D_ & in_expressions,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_ClassFuncExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_ClassFuncExpressionAST (inCompiler COMMA_THERE)) ;
  object->ClassFuncExpressionAST_init_21__21__21_ (in_typeName, in_classFuncName, in_expressions, inCompiler) ;
  const GGS_ClassFuncExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ClassFuncExpressionAST::
ClassFuncExpressionAST_init_21__21__21_ (const GGS_LocatedString & in_typeName,
                                         const GGS_LocatedString & in_classFuncName,
                                         const GGS__5B_ActualOutputArgumentAST_5D_ & in_expressions,
                                         Compiler * /* inCompiler */) {
  mProperty_typeName = in_typeName ;
  mProperty_classFuncName = in_classFuncName ;
  mProperty_expressions = in_expressions ;
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFuncExpressionAST::GGS_ClassFuncExpressionAST (const cPtr_ClassFuncExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ClassFuncExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ClassFuncExpressionAST::readProperty_typeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ClassFuncExpressionAST * p = (cPtr_ClassFuncExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassFuncExpressionAST) ;
    return p->mProperty_typeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ClassFuncExpressionAST::readProperty_classFuncName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ClassFuncExpressionAST * p = (cPtr_ClassFuncExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassFuncExpressionAST) ;
    return p->mProperty_classFuncName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_ GGS_ClassFuncExpressionAST::readProperty_expressions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualOutputArgumentAST_5D_ () ;
  }else{
    cPtr_ClassFuncExpressionAST * p = (cPtr_ClassFuncExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassFuncExpressionAST) ;
    return p->mProperty_expressions ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ClassFuncExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_ClassFuncExpressionAST::cPtr_ClassFuncExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_typeName (),
mProperty_classFuncName (),
mProperty_expressions () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ClassFuncExpressionAST::cPtr_ClassFuncExpressionAST (const GGS_LocatedString & in_typeName,
                                                          const GGS_LocatedString & in_classFuncName,
                                                          const GGS__5B_ActualOutputArgumentAST_5D_ & in_expressions,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_typeName (),
mProperty_classFuncName (),
mProperty_expressions () {
  mProperty_typeName = in_typeName ;
  mProperty_classFuncName = in_classFuncName ;
  mProperty_expressions = in_expressions ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ClassFuncExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ClassFuncExpressionAST (mProperty_typeName, mProperty_classFuncName, mProperty_expressions, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @ClassFuncExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ClassFuncExpressionForGeneration::objectCompare (const GGS_ClassFuncExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFuncExpressionForGeneration::GGS_ClassFuncExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ClassFuncExpressionForGeneration GGS_ClassFuncExpressionForGeneration::
init_21__21__21__21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                  const GGS_Location & in_mLocation,
                                  const GGS_UnifiedTypeMapEntry & in_classFuncType,
                                  const GGS_String & in_classFuncName,
                                  const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mEffectiveParameterList,
                                  const GGS_Bool & in_mHasCompilerArgument,
                                  const GGS__5B_UnifiedTypeMapEntry_5D_ & in_requiredTypes,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) {
  cPtr_ClassFuncExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_ClassFuncExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->ClassFuncExpressionForGeneration_init_21__21__21__21__21__21__21_ (in_mResultType, in_mLocation, in_classFuncType, in_classFuncName, in_mEffectiveParameterList, in_mHasCompilerArgument, in_requiredTypes, inCompiler) ;
  const GGS_ClassFuncExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ClassFuncExpressionForGeneration::
ClassFuncExpressionForGeneration_init_21__21__21__21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                   const GGS_Location & in_mLocation,
                                                                   const GGS_UnifiedTypeMapEntry & in_classFuncType,
                                                                   const GGS_String & in_classFuncName,
                                                                   const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mEffectiveParameterList,
                                                                   const GGS_Bool & in_mHasCompilerArgument,
                                                                   const GGS__5B_UnifiedTypeMapEntry_5D_ & in_requiredTypes,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_classFuncType = in_classFuncType ;
  mProperty_classFuncName = in_classFuncName ;
  mProperty_mEffectiveParameterList = in_mEffectiveParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  mProperty_requiredTypes = in_requiredTypes ;
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFuncExpressionForGeneration::GGS_ClassFuncExpressionForGeneration (const cPtr_ClassFuncExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ClassFuncExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_ClassFuncExpressionForGeneration::readProperty_classFuncType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_ClassFuncExpressionForGeneration * p = (cPtr_ClassFuncExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassFuncExpressionForGeneration) ;
    return p->mProperty_classFuncType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ClassFuncExpressionForGeneration::readProperty_classFuncName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_ClassFuncExpressionForGeneration * p = (cPtr_ClassFuncExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassFuncExpressionForGeneration) ;
    return p->mProperty_classFuncName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_ GGS_ClassFuncExpressionForGeneration::readProperty_mEffectiveParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticExpressionForGeneration_5D_ () ;
  }else{
    cPtr_ClassFuncExpressionForGeneration * p = (cPtr_ClassFuncExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassFuncExpressionForGeneration) ;
    return p->mProperty_mEffectiveParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ClassFuncExpressionForGeneration::readProperty_mHasCompilerArgument (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ClassFuncExpressionForGeneration * p = (cPtr_ClassFuncExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassFuncExpressionForGeneration) ;
    return p->mProperty_mHasCompilerArgument ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D_ GGS_ClassFuncExpressionForGeneration::readProperty_requiredTypes (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_UnifiedTypeMapEntry_5D_ () ;
  }else{
    cPtr_ClassFuncExpressionForGeneration * p = (cPtr_ClassFuncExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassFuncExpressionForGeneration) ;
    return p->mProperty_requiredTypes ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ClassFuncExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ClassFuncExpressionForGeneration::cPtr_ClassFuncExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_classFuncType (),
mProperty_classFuncName (),
mProperty_mEffectiveParameterList (),
mProperty_mHasCompilerArgument (),
mProperty_requiredTypes () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ClassFuncExpressionForGeneration::cPtr_ClassFuncExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                              const GGS_Location & in_mLocation,
                                                                              const GGS_UnifiedTypeMapEntry & in_classFuncType,
                                                                              const GGS_String & in_classFuncName,
                                                                              const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mEffectiveParameterList,
                                                                              const GGS_Bool & in_mHasCompilerArgument,
                                                                              const GGS__5B_UnifiedTypeMapEntry_5D_ & in_requiredTypes,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_classFuncType (),
mProperty_classFuncName (),
mProperty_mEffectiveParameterList (),
mProperty_mHasCompilerArgument (),
mProperty_requiredTypes () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_classFuncType = in_classFuncType ;
  mProperty_classFuncName = in_classFuncName ;
  mProperty_mEffectiveParameterList = in_mEffectiveParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  mProperty_requiredTypes = in_requiredTypes ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ClassFuncExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ClassFuncExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_classFuncType, mProperty_classFuncName, mProperty_mEffectiveParameterList, mProperty_mHasCompilerArgument, mProperty_requiredTypes, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_CollectionValueElementAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementAST_5D_::GGS__5B_CollectionValueElementAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementAST_5D_::GGS__5B_CollectionValueElementAST_5D_ (const GGS__5B_CollectionValueElementAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementAST_5D_ & GGS__5B_CollectionValueElementAST_5D_::operator = (const GGS__5B_CollectionValueElementAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementAST_5D_ GGS__5B_CollectionValueElementAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_CollectionValueElementAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::plusPlusAssignOperation (const GGS_CollectionValueElementAST & inValue
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_CollectionValueElementAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_CollectionValueElementAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementAST_5D_ GGS__5B_CollectionValueElementAST_5D_::add_operation (const GGS__5B_CollectionValueElementAST_5D_ & inOperand,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_CollectionValueElementAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::plusAssignOperation (const GGS__5B_CollectionValueElementAST_5D_ inOperand,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::setter_append (const GGS_CollectionValueElementAST inValue,
                                                           Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::setter_insert (const GGS_CollectionValueElementAST inValue,
                                                           const GGS_U_33__32_ inInsertionIndex,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::setter_remove (GGS_CollectionValueElementAST & outValue,
                                                           const GGS_U_33__32_ inRemoveIndex,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::setter_removeFirst (GGS_CollectionValueElementAST & outValue,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::setter_removeLast (GGS_CollectionValueElementAST & outValue,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementAST_5D_ GGS__5B_CollectionValueElementAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_CollectionValueElementAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_CollectionValueElementAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_CollectionValueElementAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementAST_5D_ GGS__5B_CollectionValueElementAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_CollectionValueElementAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_CollectionValueElementAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_CollectionValueElementAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementAST_5D_ GGS__5B_CollectionValueElementAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                             const GGS_U_33__32_ & inLength,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_CollectionValueElementAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_CollectionValueElementAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_CollectionValueElementAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementAST GGS__5B_CollectionValueElementAST_5D_::getter_first (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_CollectionValueElementAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementAST GGS__5B_CollectionValueElementAST_5D_::getter_last (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const {
  GGS_CollectionValueElementAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementAST GGS__5B_CollectionValueElementAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_CollectionValueElementAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                 const GGS_CollectionValueElementAST inValue,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_CollectionValueElementAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_CollectionValueElementAST_5D_::DownEnumerator__5B_CollectionValueElementAST_5D_ (const GGS__5B_CollectionValueElementAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementAST DownEnumerator__5B_CollectionValueElementAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_CollectionValueElementAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_CollectionValueElementAST_5D_::UpEnumerator__5B_CollectionValueElementAST_5D_ (const GGS__5B_CollectionValueElementAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementAST UpEnumerator__5B_CollectionValueElementAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementAST::GGS_CollectionValueElementAST (void) :
mProperty_mExpression (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementAST::GGS_CollectionValueElementAST (const GGS_CollectionValueElementAST & inSource) :
mProperty_mExpression (inSource.mProperty_mExpression),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementAST & GGS_CollectionValueElementAST::operator = (const GGS_CollectionValueElementAST & inSource) {
  mProperty_mExpression = inSource.mProperty_mExpression ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CollectionValueElementAST GGS_CollectionValueElementAST::init_21__21_ (const GGS_SemanticExpressionAST & in_mExpression,
                                                                           const GGS_Location & in_location,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CollectionValueElementAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mExpression = in_mExpression ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CollectionValueElementAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementAST::GGS_CollectionValueElementAST (const GGS_SemanticExpressionAST & inOperand0,
                                                              const GGS_Location & inOperand1) :
mProperty_mExpression (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CollectionValueElementAST::isValid (void) const {
  return mProperty_mExpression.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CollectionValueElementAST::drop (void) {
  mProperty_mExpression.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CollectionValueElementAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@CollectionValueElementAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @CollectionValueAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_CollectionValueAST::objectCompare (const GGS_CollectionValueAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueAST::GGS_CollectionValueAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_CollectionValueAST GGS_CollectionValueAST::
init_21__21__21_ (const GGS_LocatedString & in_mTypeName,
                  const GGS__5B_CollectionValueElementAST_5D_ & in_mExpressionList,
                  const GGS_Location & in_mEndOfCollectionValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_CollectionValueAST * object = nullptr ;
  macroMyNew (object, cPtr_CollectionValueAST (inCompiler COMMA_THERE)) ;
  object->CollectionValueAST_init_21__21__21_ (in_mTypeName, in_mExpressionList, in_mEndOfCollectionValue, inCompiler) ;
  const GGS_CollectionValueAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_CollectionValueAST::
CollectionValueAST_init_21__21__21_ (const GGS_LocatedString & in_mTypeName,
                                     const GGS__5B_CollectionValueElementAST_5D_ & in_mExpressionList,
                                     const GGS_Location & in_mEndOfCollectionValue,
                                     Compiler * /* inCompiler */) {
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mExpressionList = in_mExpressionList ;
  mProperty_mEndOfCollectionValue = in_mEndOfCollectionValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueAST::GGS_CollectionValueAST (const cPtr_CollectionValueAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_CollectionValueAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_CollectionValueAST::readProperty_mTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_CollectionValueAST * p = (cPtr_CollectionValueAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_CollectionValueAST) ;
    return p->mProperty_mTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementAST_5D_ GGS_CollectionValueAST::readProperty_mExpressionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_CollectionValueElementAST_5D_ () ;
  }else{
    cPtr_CollectionValueAST * p = (cPtr_CollectionValueAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_CollectionValueAST) ;
    return p->mProperty_mExpressionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_CollectionValueAST::readProperty_mEndOfCollectionValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_CollectionValueAST * p = (cPtr_CollectionValueAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_CollectionValueAST) ;
    return p->mProperty_mEndOfCollectionValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @CollectionValueAST class
//--------------------------------------------------------------------------------------------------

cPtr_CollectionValueAST::cPtr_CollectionValueAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mExpressionList (),
mProperty_mEndOfCollectionValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_CollectionValueAST::cPtr_CollectionValueAST (const GGS_LocatedString & in_mTypeName,
                                                  const GGS__5B_CollectionValueElementAST_5D_ & in_mExpressionList,
                                                  const GGS_Location & in_mEndOfCollectionValue,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mExpressionList (),
mProperty_mEndOfCollectionValue () {
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mExpressionList = in_mExpressionList ;
  mProperty_mEndOfCollectionValue = in_mEndOfCollectionValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_CollectionValueAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_CollectionValueAST (mProperty_mTypeName, mProperty_mExpressionList, mProperty_mEndOfCollectionValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @ExpressionCollectionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ExpressionCollectionForGeneration::objectCompare (const GGS_ExpressionCollectionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExpressionCollectionForGeneration::GGS_ExpressionCollectionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ExpressionCollectionForGeneration GGS_ExpressionCollectionForGeneration::
init_21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                      const GGS_Location & in_mLocation,
                      const GGS__5B_CollectionValueElementForGeneration_5D_ & in_expressionList,
                      const GGS_Bool & in_hasCompilerArgument,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_ExpressionCollectionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_ExpressionCollectionForGeneration (inCompiler COMMA_THERE)) ;
  object->ExpressionCollectionForGeneration_init_21__21__21__21_ (in_mResultType, in_mLocation, in_expressionList, in_hasCompilerArgument, inCompiler) ;
  const GGS_ExpressionCollectionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ExpressionCollectionForGeneration::
ExpressionCollectionForGeneration_init_21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                        const GGS_Location & in_mLocation,
                                                        const GGS__5B_CollectionValueElementForGeneration_5D_ & in_expressionList,
                                                        const GGS_Bool & in_hasCompilerArgument,
                                                        Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_expressionList = in_expressionList ;
  mProperty_hasCompilerArgument = in_hasCompilerArgument ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExpressionCollectionForGeneration::GGS_ExpressionCollectionForGeneration (const cPtr_ExpressionCollectionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ExpressionCollectionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementForGeneration_5D_ GGS_ExpressionCollectionForGeneration::readProperty_expressionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_CollectionValueElementForGeneration_5D_ () ;
  }else{
    cPtr_ExpressionCollectionForGeneration * p = (cPtr_ExpressionCollectionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExpressionCollectionForGeneration) ;
    return p->mProperty_expressionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ExpressionCollectionForGeneration::readProperty_hasCompilerArgument (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ExpressionCollectionForGeneration * p = (cPtr_ExpressionCollectionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExpressionCollectionForGeneration) ;
    return p->mProperty_hasCompilerArgument ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ExpressionCollectionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ExpressionCollectionForGeneration::cPtr_ExpressionCollectionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_expressionList (),
mProperty_hasCompilerArgument () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ExpressionCollectionForGeneration::cPtr_ExpressionCollectionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                const GGS_Location & in_mLocation,
                                                                                const GGS__5B_CollectionValueElementForGeneration_5D_ & in_expressionList,
                                                                                const GGS_Bool & in_hasCompilerArgument,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_expressionList (),
mProperty_hasCompilerArgument () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_expressionList = in_expressionList ;
  mProperty_hasCompilerArgument = in_hasCompilerArgument ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ExpressionCollectionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ExpressionCollectionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_expressionList, mProperty_hasCompilerArgument, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @VarInExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_VarInExpressionAST::objectCompare (const GGS_VarInExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_VarInExpressionAST::GGS_VarInExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_VarInExpressionAST GGS_VarInExpressionAST::
init_21_ (const GGS_LocatedString & in_mVarName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_VarInExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_VarInExpressionAST (inCompiler COMMA_THERE)) ;
  object->VarInExpressionAST_init_21_ (in_mVarName, inCompiler) ;
  const GGS_VarInExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_VarInExpressionAST::
VarInExpressionAST_init_21_ (const GGS_LocatedString & in_mVarName,
                             Compiler * /* inCompiler */) {
  mProperty_mVarName = in_mVarName ;
}

//--------------------------------------------------------------------------------------------------

GGS_VarInExpressionAST::GGS_VarInExpressionAST (const cPtr_VarInExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_VarInExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_VarInExpressionAST::readProperty_mVarName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_VarInExpressionAST * p = (cPtr_VarInExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_VarInExpressionAST) ;
    return p->mProperty_mVarName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @VarInExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_VarInExpressionAST::cPtr_VarInExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mVarName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_VarInExpressionAST::cPtr_VarInExpressionAST (const GGS_LocatedString & in_mVarName,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mVarName () {
  mProperty_mVarName = in_mVarName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_VarInExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_VarInExpressionAST (mProperty_mVarName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @VarInExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_VarInExpressionForGeneration::objectCompare (const GGS_VarInExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_VarInExpressionForGeneration::GGS_VarInExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_VarInExpressionForGeneration GGS_VarInExpressionForGeneration::
init_21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                      const GGS_Location & in_mLocation,
                      const GGS_String & in_mCppVarName,
                      const GGS_String & in_mNameForCheckingFormalParameterUsing,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_VarInExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_VarInExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->VarInExpressionForGeneration_init_21__21__21__21_ (in_mResultType, in_mLocation, in_mCppVarName, in_mNameForCheckingFormalParameterUsing, inCompiler) ;
  const GGS_VarInExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_VarInExpressionForGeneration::
VarInExpressionForGeneration_init_21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                   const GGS_Location & in_mLocation,
                                                   const GGS_String & in_mCppVarName,
                                                   const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                   Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mCppVarName = in_mCppVarName ;
  mProperty_mNameForCheckingFormalParameterUsing = in_mNameForCheckingFormalParameterUsing ;
}

//--------------------------------------------------------------------------------------------------

GGS_VarInExpressionForGeneration::GGS_VarInExpressionForGeneration (const cPtr_VarInExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_VarInExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_VarInExpressionForGeneration::readProperty_mCppVarName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_VarInExpressionForGeneration * p = (cPtr_VarInExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_VarInExpressionForGeneration) ;
    return p->mProperty_mCppVarName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_VarInExpressionForGeneration::readProperty_mNameForCheckingFormalParameterUsing (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_VarInExpressionForGeneration * p = (cPtr_VarInExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_VarInExpressionForGeneration) ;
    return p->mProperty_mNameForCheckingFormalParameterUsing ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @VarInExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_VarInExpressionForGeneration::cPtr_VarInExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mCppVarName (),
mProperty_mNameForCheckingFormalParameterUsing () {
}

//--------------------------------------------------------------------------------------------------

cPtr_VarInExpressionForGeneration::cPtr_VarInExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                      const GGS_Location & in_mLocation,
                                                                      const GGS_String & in_mCppVarName,
                                                                      const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mCppVarName (),
mProperty_mNameForCheckingFormalParameterUsing () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mCppVarName = in_mCppVarName ;
  mProperty_mNameForCheckingFormalParameterUsing = in_mNameForCheckingFormalParameterUsing ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_VarInExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_VarInExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mCppVarName, mProperty_mNameForCheckingFormalParameterUsing, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @[ActualOutputArgumentAST].initializerSignature
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_initializerSignature (const GGS__5B_ActualOutputArgumentAST_5D_ & inObject,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("init") ;
  const GGS__5B_ActualOutputArgumentAST_5D_ temp_0 = inObject ;
  UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_1692 (temp_0) ;
  while (enumerator_1692.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("!").add_operation (enumerator_1692.current (HERE).readProperty_mActualSelector ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 33)), inCompiler  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 33)) ;
    enumerator_1692.gotoNextObject () ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @[ActualOutputArgumentAST].subcriptSignature
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_subcriptSignature (const GGS__5B_ActualOutputArgumentAST_5D_ & inObject,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  const GGS__5B_ActualOutputArgumentAST_5D_ temp_0 = inObject ;
  UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_1972 (temp_0) ;
  while (enumerator_1972.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("\?").add_operation (enumerator_1972.current (HERE).readProperty_mActualSelector ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 42)), inCompiler  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 42)) ;
    enumerator_1972.gotoNextObject () ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc @[ActualOutputArgumentAST].enterInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterInSemanticContext (const GGS__5B_ActualOutputArgumentAST_5D_ inObject,
                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS__5B_ActualOutputArgumentAST_5D_ temp_0 = inObject ;
  UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_2247 (temp_0) ;
  while (enumerator_2247.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) enumerator_2247.current (HERE).readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 50)) ;
    enumerator_2247.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
// @MultiLineLiteralStringExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_MultiLineLiteralStringExpressionAST::objectCompare (const GGS_MultiLineLiteralStringExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MultiLineLiteralStringExpressionAST::GGS_MultiLineLiteralStringExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_MultiLineLiteralStringExpressionAST GGS_MultiLineLiteralStringExpressionAST::
init_21_ (const GGS_LocatedString & in_mString,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_MultiLineLiteralStringExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_MultiLineLiteralStringExpressionAST (inCompiler COMMA_THERE)) ;
  object->MultiLineLiteralStringExpressionAST_init_21_ (in_mString, inCompiler) ;
  const GGS_MultiLineLiteralStringExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_MultiLineLiteralStringExpressionAST::
MultiLineLiteralStringExpressionAST_init_21_ (const GGS_LocatedString & in_mString,
                                              Compiler * /* inCompiler */) {
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

GGS_MultiLineLiteralStringExpressionAST::GGS_MultiLineLiteralStringExpressionAST (const cPtr_MultiLineLiteralStringExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_MultiLineLiteralStringExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_MultiLineLiteralStringExpressionAST::readProperty_mString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_MultiLineLiteralStringExpressionAST * p = (cPtr_MultiLineLiteralStringExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MultiLineLiteralStringExpressionAST) ;
    return p->mProperty_mString ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @MultiLineLiteralStringExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_MultiLineLiteralStringExpressionAST::cPtr_MultiLineLiteralStringExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mString () {
}

//--------------------------------------------------------------------------------------------------

cPtr_MultiLineLiteralStringExpressionAST::cPtr_MultiLineLiteralStringExpressionAST (const GGS_LocatedString & in_mString,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mString () {
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_MultiLineLiteralStringExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_MultiLineLiteralStringExpressionAST (mProperty_mString, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @MultiLineLiteralStringExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_MultiLineLiteralStringExpressionForGeneration::objectCompare (const GGS_MultiLineLiteralStringExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MultiLineLiteralStringExpressionForGeneration::GGS_MultiLineLiteralStringExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_MultiLineLiteralStringExpressionForGeneration GGS_MultiLineLiteralStringExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS__5B_String_5D_ & in_mStringArray,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_MultiLineLiteralStringExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_MultiLineLiteralStringExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->MultiLineLiteralStringExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mStringArray, inCompiler) ;
  const GGS_MultiLineLiteralStringExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_MultiLineLiteralStringExpressionForGeneration::
MultiLineLiteralStringExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                const GGS_Location & in_mLocation,
                                                                const GGS__5B_String_5D_ & in_mStringArray,
                                                                Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mStringArray = in_mStringArray ;
}

//--------------------------------------------------------------------------------------------------

GGS_MultiLineLiteralStringExpressionForGeneration::GGS_MultiLineLiteralStringExpressionForGeneration (const cPtr_MultiLineLiteralStringExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_MultiLineLiteralStringExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_MultiLineLiteralStringExpressionForGeneration::readProperty_mStringArray (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_String_5D_ () ;
  }else{
    cPtr_MultiLineLiteralStringExpressionForGeneration * p = (cPtr_MultiLineLiteralStringExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MultiLineLiteralStringExpressionForGeneration) ;
    return p->mProperty_mStringArray ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @MultiLineLiteralStringExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_MultiLineLiteralStringExpressionForGeneration::cPtr_MultiLineLiteralStringExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mStringArray () {
}

//--------------------------------------------------------------------------------------------------

cPtr_MultiLineLiteralStringExpressionForGeneration::cPtr_MultiLineLiteralStringExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                                        const GGS_Location & in_mLocation,
                                                                                                        const GGS__5B_String_5D_ & in_mStringArray,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mStringArray () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mStringArray = in_mStringArray ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_MultiLineLiteralStringExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_MultiLineLiteralStringExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mStringArray, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralCharExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralCharExpressionAST::objectCompare (const GGS_LiteralCharExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralCharExpressionAST::GGS_LiteralCharExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralCharExpressionAST GGS_LiteralCharExpressionAST::
init_21_ (const GGS_LocatedChar & in_mCharacter,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LiteralCharExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_LiteralCharExpressionAST (inCompiler COMMA_THERE)) ;
  object->LiteralCharExpressionAST_init_21_ (in_mCharacter, inCompiler) ;
  const GGS_LiteralCharExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralCharExpressionAST::
LiteralCharExpressionAST_init_21_ (const GGS_LocatedChar & in_mCharacter,
                                   Compiler * /* inCompiler */) {
  mProperty_mCharacter = in_mCharacter ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralCharExpressionAST::GGS_LiteralCharExpressionAST (const cPtr_LiteralCharExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralCharExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedChar GGS_LiteralCharExpressionAST::readProperty_mCharacter (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedChar () ;
  }else{
    cPtr_LiteralCharExpressionAST * p = (cPtr_LiteralCharExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralCharExpressionAST) ;
    return p->mProperty_mCharacter ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralCharExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralCharExpressionAST::cPtr_LiteralCharExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mCharacter () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralCharExpressionAST::cPtr_LiteralCharExpressionAST (const GGS_LocatedChar & in_mCharacter,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mCharacter () {
  mProperty_mCharacter = in_mCharacter ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralCharExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralCharExpressionAST (mProperty_mCharacter, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralCharExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralCharExpressionForGeneration::objectCompare (const GGS_LiteralCharExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralCharExpressionForGeneration::GGS_LiteralCharExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralCharExpressionForGeneration GGS_LiteralCharExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_Char & in_mCharacter,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LiteralCharExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LiteralCharExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LiteralCharExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mCharacter, inCompiler) ;
  const GGS_LiteralCharExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralCharExpressionForGeneration::
LiteralCharExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                     const GGS_Location & in_mLocation,
                                                     const GGS_Char & in_mCharacter,
                                                     Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mCharacter = in_mCharacter ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralCharExpressionForGeneration::GGS_LiteralCharExpressionForGeneration (const cPtr_LiteralCharExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralCharExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Char GGS_LiteralCharExpressionForGeneration::readProperty_mCharacter (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Char () ;
  }else{
    cPtr_LiteralCharExpressionForGeneration * p = (cPtr_LiteralCharExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralCharExpressionForGeneration) ;
    return p->mProperty_mCharacter ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralCharExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralCharExpressionForGeneration::cPtr_LiteralCharExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mCharacter () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralCharExpressionForGeneration::cPtr_LiteralCharExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                  const GGS_Location & in_mLocation,
                                                                                  const GGS_Char & in_mCharacter,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mCharacter () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mCharacter = in_mCharacter ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralCharExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralCharExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mCharacter, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralBigIntExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralBigIntExpressionAST::objectCompare (const GGS_LiteralBigIntExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralBigIntExpressionAST::GGS_LiteralBigIntExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralBigIntExpressionAST GGS_LiteralBigIntExpressionAST::
init_21_ (const GGS_LocatedBigInt & in_mValue,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LiteralBigIntExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_LiteralBigIntExpressionAST (inCompiler COMMA_THERE)) ;
  object->LiteralBigIntExpressionAST_init_21_ (in_mValue, inCompiler) ;
  const GGS_LiteralBigIntExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralBigIntExpressionAST::
LiteralBigIntExpressionAST_init_21_ (const GGS_LocatedBigInt & in_mValue,
                                     Compiler * /* inCompiler */) {
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralBigIntExpressionAST::GGS_LiteralBigIntExpressionAST (const cPtr_LiteralBigIntExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralBigIntExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedBigInt GGS_LiteralBigIntExpressionAST::readProperty_mValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedBigInt () ;
  }else{
    cPtr_LiteralBigIntExpressionAST * p = (cPtr_LiteralBigIntExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralBigIntExpressionAST) ;
    return p->mProperty_mValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralBigIntExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralBigIntExpressionAST::cPtr_LiteralBigIntExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralBigIntExpressionAST::cPtr_LiteralBigIntExpressionAST (const GGS_LocatedBigInt & in_mValue,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mValue () {
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralBigIntExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralBigIntExpressionAST (mProperty_mValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralU_33__32_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralU_33__32_ExpressionForGeneration::objectCompare (const GGS_LiteralU_33__32_ExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralU_33__32_ExpressionForGeneration::GGS_LiteralU_33__32_ExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralU_33__32_ExpressionForGeneration GGS_LiteralU_33__32_ExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_U_33__32_ & in_mValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LiteralU_33__32_ExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LiteralU_33__32_ExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LiteralU_33__32_ExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mValue, inCompiler) ;
  const GGS_LiteralU_33__32_ExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralU_33__32_ExpressionForGeneration::
LiteralU_33__32_ExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                          const GGS_Location & in_mLocation,
                                                          const GGS_U_33__32_ & in_mValue,
                                                          Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralU_33__32_ExpressionForGeneration::GGS_LiteralU_33__32_ExpressionForGeneration (const cPtr_LiteralU_33__32_ExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralU_33__32_ExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_LiteralU_33__32_ExpressionForGeneration::readProperty_mValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_LiteralU_33__32_ExpressionForGeneration * p = (cPtr_LiteralU_33__32_ExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralU_33__32_ExpressionForGeneration) ;
    return p->mProperty_mValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralU32ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralU_33__32_ExpressionForGeneration::cPtr_LiteralU_33__32_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralU_33__32_ExpressionForGeneration::cPtr_LiteralU_33__32_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                            const GGS_Location & in_mLocation,
                                                                                            const GGS_U_33__32_ & in_mValue,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mValue () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralU_33__32_ExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralU_33__32_ExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralU_36__34_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralU_36__34_ExpressionForGeneration::objectCompare (const GGS_LiteralU_36__34_ExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralU_36__34_ExpressionForGeneration::GGS_LiteralU_36__34_ExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralU_36__34_ExpressionForGeneration GGS_LiteralU_36__34_ExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_U_36__34_ & in_mValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LiteralU_36__34_ExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LiteralU_36__34_ExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LiteralU_36__34_ExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mValue, inCompiler) ;
  const GGS_LiteralU_36__34_ExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralU_36__34_ExpressionForGeneration::
LiteralU_36__34_ExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                          const GGS_Location & in_mLocation,
                                                          const GGS_U_36__34_ & in_mValue,
                                                          Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralU_36__34_ExpressionForGeneration::GGS_LiteralU_36__34_ExpressionForGeneration (const cPtr_LiteralU_36__34_ExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralU_36__34_ExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ GGS_LiteralU_36__34_ExpressionForGeneration::readProperty_mValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_36__34_ () ;
  }else{
    cPtr_LiteralU_36__34_ExpressionForGeneration * p = (cPtr_LiteralU_36__34_ExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralU_36__34_ExpressionForGeneration) ;
    return p->mProperty_mValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralU64ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralU_36__34_ExpressionForGeneration::cPtr_LiteralU_36__34_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralU_36__34_ExpressionForGeneration::cPtr_LiteralU_36__34_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                            const GGS_Location & in_mLocation,
                                                                                            const GGS_U_36__34_ & in_mValue,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mValue () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralU_36__34_ExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralU_36__34_ExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralU_38_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralU_38_ExpressionForGeneration::objectCompare (const GGS_LiteralU_38_ExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralU_38_ExpressionForGeneration::GGS_LiteralU_38_ExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralU_38_ExpressionForGeneration GGS_LiteralU_38_ExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_U_38_ & in_mValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LiteralU_38_ExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LiteralU_38_ExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LiteralU_38_ExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mValue, inCompiler) ;
  const GGS_LiteralU_38_ExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralU_38_ExpressionForGeneration::
LiteralU_38_ExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                      const GGS_Location & in_mLocation,
                                                      const GGS_U_38_ & in_mValue,
                                                      Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralU_38_ExpressionForGeneration::GGS_LiteralU_38_ExpressionForGeneration (const cPtr_LiteralU_38_ExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralU_38_ExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_38_ GGS_LiteralU_38_ExpressionForGeneration::readProperty_mValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_38_ () ;
  }else{
    cPtr_LiteralU_38_ExpressionForGeneration * p = (cPtr_LiteralU_38_ExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralU_38_ExpressionForGeneration) ;
    return p->mProperty_mValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralU8ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralU_38_ExpressionForGeneration::cPtr_LiteralU_38_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralU_38_ExpressionForGeneration::cPtr_LiteralU_38_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                    const GGS_Location & in_mLocation,
                                                                                    const GGS_U_38_ & in_mValue,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mValue () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralU_38_ExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralU_38_ExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralU_31__36_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralU_31__36_ExpressionForGeneration::objectCompare (const GGS_LiteralU_31__36_ExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralU_31__36_ExpressionForGeneration::GGS_LiteralU_31__36_ExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralU_31__36_ExpressionForGeneration GGS_LiteralU_31__36_ExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_U_31__36_ & in_mValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LiteralU_31__36_ExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LiteralU_31__36_ExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LiteralU_31__36_ExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mValue, inCompiler) ;
  const GGS_LiteralU_31__36_ExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralU_31__36_ExpressionForGeneration::
LiteralU_31__36_ExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                          const GGS_Location & in_mLocation,
                                                          const GGS_U_31__36_ & in_mValue,
                                                          Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralU_31__36_ExpressionForGeneration::GGS_LiteralU_31__36_ExpressionForGeneration (const cPtr_LiteralU_31__36_ExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralU_31__36_ExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_31__36_ GGS_LiteralU_31__36_ExpressionForGeneration::readProperty_mValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_31__36_ () ;
  }else{
    cPtr_LiteralU_31__36_ExpressionForGeneration * p = (cPtr_LiteralU_31__36_ExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralU_31__36_ExpressionForGeneration) ;
    return p->mProperty_mValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralU16ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralU_31__36_ExpressionForGeneration::cPtr_LiteralU_31__36_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralU_31__36_ExpressionForGeneration::cPtr_LiteralU_31__36_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                            const GGS_Location & in_mLocation,
                                                                                            const GGS_U_31__36_ & in_mValue,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mValue () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralU_31__36_ExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralU_31__36_ExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralS_33__32_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralS_33__32_ExpressionForGeneration::objectCompare (const GGS_LiteralS_33__32_ExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralS_33__32_ExpressionForGeneration::GGS_LiteralS_33__32_ExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralS_33__32_ExpressionForGeneration GGS_LiteralS_33__32_ExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_S_33__32_ & in_mValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LiteralS_33__32_ExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LiteralS_33__32_ExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LiteralS_33__32_ExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mValue, inCompiler) ;
  const GGS_LiteralS_33__32_ExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralS_33__32_ExpressionForGeneration::
LiteralS_33__32_ExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                          const GGS_Location & in_mLocation,
                                                          const GGS_S_33__32_ & in_mValue,
                                                          Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralS_33__32_ExpressionForGeneration::GGS_LiteralS_33__32_ExpressionForGeneration (const cPtr_LiteralS_33__32_ExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralS_33__32_ExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_S_33__32_ GGS_LiteralS_33__32_ExpressionForGeneration::readProperty_mValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_S_33__32_ () ;
  }else{
    cPtr_LiteralS_33__32_ExpressionForGeneration * p = (cPtr_LiteralS_33__32_ExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralS_33__32_ExpressionForGeneration) ;
    return p->mProperty_mValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralS32ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralS_33__32_ExpressionForGeneration::cPtr_LiteralS_33__32_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralS_33__32_ExpressionForGeneration::cPtr_LiteralS_33__32_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                            const GGS_Location & in_mLocation,
                                                                                            const GGS_S_33__32_ & in_mValue,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mValue () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralS_33__32_ExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralS_33__32_ExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralS_36__34_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralS_36__34_ExpressionForGeneration::objectCompare (const GGS_LiteralS_36__34_ExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralS_36__34_ExpressionForGeneration::GGS_LiteralS_36__34_ExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralS_36__34_ExpressionForGeneration GGS_LiteralS_36__34_ExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_S_36__34_ & in_mValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LiteralS_36__34_ExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LiteralS_36__34_ExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LiteralS_36__34_ExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mValue, inCompiler) ;
  const GGS_LiteralS_36__34_ExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralS_36__34_ExpressionForGeneration::
LiteralS_36__34_ExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                          const GGS_Location & in_mLocation,
                                                          const GGS_S_36__34_ & in_mValue,
                                                          Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralS_36__34_ExpressionForGeneration::GGS_LiteralS_36__34_ExpressionForGeneration (const cPtr_LiteralS_36__34_ExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralS_36__34_ExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_S_36__34_ GGS_LiteralS_36__34_ExpressionForGeneration::readProperty_mValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_S_36__34_ () ;
  }else{
    cPtr_LiteralS_36__34_ExpressionForGeneration * p = (cPtr_LiteralS_36__34_ExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralS_36__34_ExpressionForGeneration) ;
    return p->mProperty_mValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralS64ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralS_36__34_ExpressionForGeneration::cPtr_LiteralS_36__34_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralS_36__34_ExpressionForGeneration::cPtr_LiteralS_36__34_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                            const GGS_Location & in_mLocation,
                                                                                            const GGS_S_36__34_ & in_mValue,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mValue () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralS_36__34_ExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralS_36__34_ExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralBigIntExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralBigIntExpressionForGeneration::objectCompare (const GGS_LiteralBigIntExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralBigIntExpressionForGeneration::GGS_LiteralBigIntExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralBigIntExpressionForGeneration GGS_LiteralBigIntExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_BigInt & in_mValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LiteralBigIntExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LiteralBigIntExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LiteralBigIntExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mValue, inCompiler) ;
  const GGS_LiteralBigIntExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralBigIntExpressionForGeneration::
LiteralBigIntExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                       const GGS_Location & in_mLocation,
                                                       const GGS_BigInt & in_mValue,
                                                       Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralBigIntExpressionForGeneration::GGS_LiteralBigIntExpressionForGeneration (const cPtr_LiteralBigIntExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralBigIntExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_LiteralBigIntExpressionForGeneration::readProperty_mValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_BigInt () ;
  }else{
    cPtr_LiteralBigIntExpressionForGeneration * p = (cPtr_LiteralBigIntExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralBigIntExpressionForGeneration) ;
    return p->mProperty_mValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralBigIntExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralBigIntExpressionForGeneration::cPtr_LiteralBigIntExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralBigIntExpressionForGeneration::cPtr_LiteralBigIntExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                      const GGS_Location & in_mLocation,
                                                                                      const GGS_BigInt & in_mValue,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mValue () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralBigIntExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralBigIntExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralStringExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralStringExpressionAST::objectCompare (const GGS_LiteralStringExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralStringExpressionAST::GGS_LiteralStringExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralStringExpressionAST GGS_LiteralStringExpressionAST::
init_21__21_ (const GGS_Location & in_mLocation,
              const GGS__5B_String_5D_ & in_mStringSequence,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LiteralStringExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_LiteralStringExpressionAST (inCompiler COMMA_THERE)) ;
  object->LiteralStringExpressionAST_init_21__21_ (in_mLocation, in_mStringSequence, inCompiler) ;
  const GGS_LiteralStringExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralStringExpressionAST::
LiteralStringExpressionAST_init_21__21_ (const GGS_Location & in_mLocation,
                                         const GGS__5B_String_5D_ & in_mStringSequence,
                                         Compiler * /* inCompiler */) {
  mProperty_mLocation = in_mLocation ;
  mProperty_mStringSequence = in_mStringSequence ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralStringExpressionAST::GGS_LiteralStringExpressionAST (const cPtr_LiteralStringExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralStringExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LiteralStringExpressionAST::readProperty_mLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_LiteralStringExpressionAST * p = (cPtr_LiteralStringExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralStringExpressionAST) ;
    return p->mProperty_mLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_LiteralStringExpressionAST::readProperty_mStringSequence (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_String_5D_ () ;
  }else{
    cPtr_LiteralStringExpressionAST * p = (cPtr_LiteralStringExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralStringExpressionAST) ;
    return p->mProperty_mStringSequence ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralStringExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralStringExpressionAST::cPtr_LiteralStringExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mLocation (),
mProperty_mStringSequence () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralStringExpressionAST::cPtr_LiteralStringExpressionAST (const GGS_Location & in_mLocation,
                                                                  const GGS__5B_String_5D_ & in_mStringSequence,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mLocation (),
mProperty_mStringSequence () {
  mProperty_mLocation = in_mLocation ;
  mProperty_mStringSequence = in_mStringSequence ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralStringExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralStringExpressionAST (mProperty_mLocation, mProperty_mStringSequence, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LiteralStringExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LiteralStringExpressionForGeneration::objectCompare (const GGS_LiteralStringExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralStringExpressionForGeneration::GGS_LiteralStringExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LiteralStringExpressionForGeneration GGS_LiteralStringExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_String & in_mString,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LiteralStringExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LiteralStringExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LiteralStringExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mString, inCompiler) ;
  const GGS_LiteralStringExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LiteralStringExpressionForGeneration::
LiteralStringExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                       const GGS_Location & in_mLocation,
                                                       const GGS_String & in_mString,
                                                       Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

GGS_LiteralStringExpressionForGeneration::GGS_LiteralStringExpressionForGeneration (const cPtr_LiteralStringExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LiteralStringExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_LiteralStringExpressionForGeneration::readProperty_mString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_LiteralStringExpressionForGeneration * p = (cPtr_LiteralStringExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LiteralStringExpressionForGeneration) ;
    return p->mProperty_mString ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LiteralStringExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LiteralStringExpressionForGeneration::cPtr_LiteralStringExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mString () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LiteralStringExpressionForGeneration::cPtr_LiteralStringExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                      const GGS_Location & in_mLocation,
                                                                                      const GGS_String & in_mString,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mString () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LiteralStringExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LiteralStringExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mString, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @UnaryMinusExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_UnaryMinusExpressionAST::objectCompare (const GGS_UnaryMinusExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnaryMinusExpressionAST::GGS_UnaryMinusExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_UnaryMinusExpressionAST GGS_UnaryMinusExpressionAST::
init_21__21_ (const GGS_Location & in_mOperatorLocation,
              const GGS_SemanticExpressionAST & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_UnaryMinusExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_UnaryMinusExpressionAST (inCompiler COMMA_THERE)) ;
  object->UnaryMinusExpressionAST_init_21__21_ (in_mOperatorLocation, in_mExpression, inCompiler) ;
  const GGS_UnaryMinusExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_UnaryMinusExpressionAST::
UnaryMinusExpressionAST_init_21__21_ (const GGS_Location & in_mOperatorLocation,
                                      const GGS_SemanticExpressionAST & in_mExpression,
                                      Compiler * /* inCompiler */) {
  mProperty_mOperatorLocation = in_mOperatorLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnaryMinusExpressionAST::GGS_UnaryMinusExpressionAST (const cPtr_UnaryMinusExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_UnaryMinusExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_UnaryMinusExpressionAST::readProperty_mOperatorLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_UnaryMinusExpressionAST * p = (cPtr_UnaryMinusExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UnaryMinusExpressionAST) ;
    return p->mProperty_mOperatorLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_UnaryMinusExpressionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_UnaryMinusExpressionAST * p = (cPtr_UnaryMinusExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UnaryMinusExpressionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @UnaryMinusExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_UnaryMinusExpressionAST::cPtr_UnaryMinusExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mOperatorLocation (),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_UnaryMinusExpressionAST::cPtr_UnaryMinusExpressionAST (const GGS_Location & in_mOperatorLocation,
                                                            const GGS_SemanticExpressionAST & in_mExpression,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mOperatorLocation (),
mProperty_mExpression () {
  mProperty_mOperatorLocation = in_mOperatorLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_UnaryMinusExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_UnaryMinusExpressionAST (mProperty_mOperatorLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @UnaryMinusExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_UnaryMinusExpressionForGeneration::objectCompare (const GGS_UnaryMinusExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnaryMinusExpressionForGeneration::GGS_UnaryMinusExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_UnaryMinusExpressionForGeneration GGS_UnaryMinusExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_SemanticExpressionForGeneration & in_mExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_UnaryMinusExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_UnaryMinusExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->UnaryMinusExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mExpression, inCompiler) ;
  const GGS_UnaryMinusExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_UnaryMinusExpressionForGeneration::
UnaryMinusExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                    const GGS_Location & in_mLocation,
                                                    const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                    Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnaryMinusExpressionForGeneration::GGS_UnaryMinusExpressionForGeneration (const cPtr_UnaryMinusExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_UnaryMinusExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_UnaryMinusExpressionForGeneration::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_UnaryMinusExpressionForGeneration * p = (cPtr_UnaryMinusExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UnaryMinusExpressionForGeneration) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @UnaryMinusExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_UnaryMinusExpressionForGeneration::cPtr_UnaryMinusExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_UnaryMinusExpressionForGeneration::cPtr_UnaryMinusExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                const GGS_Location & in_mLocation,
                                                                                const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_UnaryMinusExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_UnaryMinusExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @NotExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_NotExpressionAST::objectCompare (const GGS_NotExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_NotExpressionAST::GGS_NotExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_NotExpressionAST GGS_NotExpressionAST::
init_21__21_ (const GGS_Location & in_mOperatorLocation,
              const GGS_SemanticExpressionAST & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_NotExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_NotExpressionAST (inCompiler COMMA_THERE)) ;
  object->NotExpressionAST_init_21__21_ (in_mOperatorLocation, in_mExpression, inCompiler) ;
  const GGS_NotExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_NotExpressionAST::
NotExpressionAST_init_21__21_ (const GGS_Location & in_mOperatorLocation,
                               const GGS_SemanticExpressionAST & in_mExpression,
                               Compiler * /* inCompiler */) {
  mProperty_mOperatorLocation = in_mOperatorLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_NotExpressionAST::GGS_NotExpressionAST (const cPtr_NotExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_NotExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_NotExpressionAST::readProperty_mOperatorLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_NotExpressionAST * p = (cPtr_NotExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NotExpressionAST) ;
    return p->mProperty_mOperatorLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_NotExpressionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_NotExpressionAST * p = (cPtr_NotExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NotExpressionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @NotExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_NotExpressionAST::cPtr_NotExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mOperatorLocation (),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_NotExpressionAST::cPtr_NotExpressionAST (const GGS_Location & in_mOperatorLocation,
                                              const GGS_SemanticExpressionAST & in_mExpression,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mOperatorLocation (),
mProperty_mExpression () {
  mProperty_mOperatorLocation = in_mOperatorLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_NotExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_NotExpressionAST (mProperty_mOperatorLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @NotExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_NotExpressionForGeneration::objectCompare (const GGS_NotExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_NotExpressionForGeneration::GGS_NotExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_NotExpressionForGeneration GGS_NotExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_SemanticExpressionForGeneration & in_mExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_NotExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_NotExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->NotExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mExpression, inCompiler) ;
  const GGS_NotExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_NotExpressionForGeneration::
NotExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                             const GGS_Location & in_mLocation,
                                             const GGS_SemanticExpressionForGeneration & in_mExpression,
                                             Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_NotExpressionForGeneration::GGS_NotExpressionForGeneration (const cPtr_NotExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_NotExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_NotExpressionForGeneration::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_NotExpressionForGeneration * p = (cPtr_NotExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NotExpressionForGeneration) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @NotExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_NotExpressionForGeneration::cPtr_NotExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_NotExpressionForGeneration::cPtr_NotExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                  const GGS_Location & in_mLocation,
                                                                  const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_NotExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_NotExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @UnaryWrappingMinusExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_UnaryWrappingMinusExpressionAST::objectCompare (const GGS_UnaryWrappingMinusExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnaryWrappingMinusExpressionAST::GGS_UnaryWrappingMinusExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_UnaryWrappingMinusExpressionAST GGS_UnaryWrappingMinusExpressionAST::
init_21__21_ (const GGS_Location & in_mOperatorLocation,
              const GGS_SemanticExpressionAST & in_mExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_UnaryWrappingMinusExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_UnaryWrappingMinusExpressionAST (inCompiler COMMA_THERE)) ;
  object->UnaryWrappingMinusExpressionAST_init_21__21_ (in_mOperatorLocation, in_mExpression, inCompiler) ;
  const GGS_UnaryWrappingMinusExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_UnaryWrappingMinusExpressionAST::
UnaryWrappingMinusExpressionAST_init_21__21_ (const GGS_Location & in_mOperatorLocation,
                                              const GGS_SemanticExpressionAST & in_mExpression,
                                              Compiler * /* inCompiler */) {
  mProperty_mOperatorLocation = in_mOperatorLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnaryWrappingMinusExpressionAST::GGS_UnaryWrappingMinusExpressionAST (const cPtr_UnaryWrappingMinusExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_UnaryWrappingMinusExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_UnaryWrappingMinusExpressionAST::readProperty_mOperatorLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_UnaryWrappingMinusExpressionAST * p = (cPtr_UnaryWrappingMinusExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UnaryWrappingMinusExpressionAST) ;
    return p->mProperty_mOperatorLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_UnaryWrappingMinusExpressionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_UnaryWrappingMinusExpressionAST * p = (cPtr_UnaryWrappingMinusExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UnaryWrappingMinusExpressionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @UnaryWrappingMinusExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_UnaryWrappingMinusExpressionAST::cPtr_UnaryWrappingMinusExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mOperatorLocation (),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_UnaryWrappingMinusExpressionAST::cPtr_UnaryWrappingMinusExpressionAST (const GGS_Location & in_mOperatorLocation,
                                                                            const GGS_SemanticExpressionAST & in_mExpression,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mOperatorLocation (),
mProperty_mExpression () {
  mProperty_mOperatorLocation = in_mOperatorLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_UnaryWrappingMinusExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_UnaryWrappingMinusExpressionAST (mProperty_mOperatorLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @UnaryWrappingMinusExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_UnaryWrappingMinusExpressionForGeneration::objectCompare (const GGS_UnaryWrappingMinusExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnaryWrappingMinusExpressionForGeneration::GGS_UnaryWrappingMinusExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_UnaryWrappingMinusExpressionForGeneration GGS_UnaryWrappingMinusExpressionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                  const GGS_Location & in_mLocation,
                  const GGS_SemanticExpressionForGeneration & in_mExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_UnaryWrappingMinusExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_UnaryWrappingMinusExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->UnaryWrappingMinusExpressionForGeneration_init_21__21__21_ (in_mResultType, in_mLocation, in_mExpression, inCompiler) ;
  const GGS_UnaryWrappingMinusExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_UnaryWrappingMinusExpressionForGeneration::
UnaryWrappingMinusExpressionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                            const GGS_Location & in_mLocation,
                                                            const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                            Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnaryWrappingMinusExpressionForGeneration::GGS_UnaryWrappingMinusExpressionForGeneration (const cPtr_UnaryWrappingMinusExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_UnaryWrappingMinusExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_UnaryWrappingMinusExpressionForGeneration::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_UnaryWrappingMinusExpressionForGeneration * p = (cPtr_UnaryWrappingMinusExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UnaryWrappingMinusExpressionForGeneration) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @UnaryWrappingMinusExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_UnaryWrappingMinusExpressionForGeneration::cPtr_UnaryWrappingMinusExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_UnaryWrappingMinusExpressionForGeneration::cPtr_UnaryWrappingMinusExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                                const GGS_Location & in_mLocation,
                                                                                                const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_UnaryWrappingMinusExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_UnaryWrappingMinusExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @FilewrapperInExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_FilewrapperInExpressionAST::objectCompare (const GGS_FilewrapperInExpressionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperInExpressionAST::GGS_FilewrapperInExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_FilewrapperInExpressionAST GGS_FilewrapperInExpressionAST::
init_21__21_ (const GGS_LocatedString & in_mFilewrapperName,
              const GGS_LocatedString & in_mFilewrapperPath,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_FilewrapperInExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_FilewrapperInExpressionAST (inCompiler COMMA_THERE)) ;
  object->FilewrapperInExpressionAST_init_21__21_ (in_mFilewrapperName, in_mFilewrapperPath, inCompiler) ;
  const GGS_FilewrapperInExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperInExpressionAST::
FilewrapperInExpressionAST_init_21__21_ (const GGS_LocatedString & in_mFilewrapperName,
                                         const GGS_LocatedString & in_mFilewrapperPath,
                                         Compiler * /* inCompiler */) {
  mProperty_mFilewrapperName = in_mFilewrapperName ;
  mProperty_mFilewrapperPath = in_mFilewrapperPath ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperInExpressionAST::GGS_FilewrapperInExpressionAST (const cPtr_FilewrapperInExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_FilewrapperInExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_FilewrapperInExpressionAST::readProperty_mFilewrapperName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_FilewrapperInExpressionAST * p = (cPtr_FilewrapperInExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperInExpressionAST) ;
    return p->mProperty_mFilewrapperName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_FilewrapperInExpressionAST::readProperty_mFilewrapperPath (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_FilewrapperInExpressionAST * p = (cPtr_FilewrapperInExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperInExpressionAST) ;
    return p->mProperty_mFilewrapperPath ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @FilewrapperInExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperInExpressionAST::cPtr_FilewrapperInExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mFilewrapperName (),
mProperty_mFilewrapperPath () {
}

//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperInExpressionAST::cPtr_FilewrapperInExpressionAST (const GGS_LocatedString & in_mFilewrapperName,
                                                                  const GGS_LocatedString & in_mFilewrapperPath,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mFilewrapperName (),
mProperty_mFilewrapperPath () {
  mProperty_mFilewrapperName = in_mFilewrapperName ;
  mProperty_mFilewrapperPath = in_mFilewrapperPath ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_FilewrapperInExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_FilewrapperInExpressionAST (mProperty_mFilewrapperName, mProperty_mFilewrapperPath, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @FilewrapperStaticPathInExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_FilewrapperStaticPathInExpressionForGeneration::objectCompare (const GGS_FilewrapperStaticPathInExpressionForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperStaticPathInExpressionForGeneration::GGS_FilewrapperStaticPathInExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_FilewrapperStaticPathInExpressionForGeneration GGS_FilewrapperStaticPathInExpressionForGeneration::
init_21__21__21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                              const GGS_Location & in_mLocation,
                              const GGS_UnifiedTypeMapEntry & in_filewrapperType,
                              const GGS_String & in_mFilewrapperName,
                              const GGS_U_33__32_ & in_mFilewrapperFileIndex,
                              const GGS_Bool & in_mIsTextFile,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_FilewrapperStaticPathInExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_FilewrapperStaticPathInExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->FilewrapperStaticPathInExpressionForGeneration_init_21__21__21__21__21__21_ (in_mResultType, in_mLocation, in_filewrapperType, in_mFilewrapperName, in_mFilewrapperFileIndex, in_mIsTextFile, inCompiler) ;
  const GGS_FilewrapperStaticPathInExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperStaticPathInExpressionForGeneration::
FilewrapperStaticPathInExpressionForGeneration_init_21__21__21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                             const GGS_Location & in_mLocation,
                                                                             const GGS_UnifiedTypeMapEntry & in_filewrapperType,
                                                                             const GGS_String & in_mFilewrapperName,
                                                                             const GGS_U_33__32_ & in_mFilewrapperFileIndex,
                                                                             const GGS_Bool & in_mIsTextFile,
                                                                             Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_filewrapperType = in_filewrapperType ;
  mProperty_mFilewrapperName = in_mFilewrapperName ;
  mProperty_mFilewrapperFileIndex = in_mFilewrapperFileIndex ;
  mProperty_mIsTextFile = in_mIsTextFile ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperStaticPathInExpressionForGeneration::GGS_FilewrapperStaticPathInExpressionForGeneration (const cPtr_FilewrapperStaticPathInExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_FilewrapperStaticPathInExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_FilewrapperStaticPathInExpressionForGeneration::readProperty_filewrapperType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_FilewrapperStaticPathInExpressionForGeneration * p = (cPtr_FilewrapperStaticPathInExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperStaticPathInExpressionForGeneration) ;
    return p->mProperty_filewrapperType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FilewrapperStaticPathInExpressionForGeneration::readProperty_mFilewrapperName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_FilewrapperStaticPathInExpressionForGeneration * p = (cPtr_FilewrapperStaticPathInExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperStaticPathInExpressionForGeneration) ;
    return p->mProperty_mFilewrapperName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_FilewrapperStaticPathInExpressionForGeneration::readProperty_mFilewrapperFileIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_FilewrapperStaticPathInExpressionForGeneration * p = (cPtr_FilewrapperStaticPathInExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperStaticPathInExpressionForGeneration) ;
    return p->mProperty_mFilewrapperFileIndex ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_FilewrapperStaticPathInExpressionForGeneration::readProperty_mIsTextFile (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_FilewrapperStaticPathInExpressionForGeneration * p = (cPtr_FilewrapperStaticPathInExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperStaticPathInExpressionForGeneration) ;
    return p->mProperty_mIsTextFile ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @FilewrapperStaticPathInExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperStaticPathInExpressionForGeneration::cPtr_FilewrapperStaticPathInExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_filewrapperType (),
mProperty_mFilewrapperName (),
mProperty_mFilewrapperFileIndex (),
mProperty_mIsTextFile () {
}

//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperStaticPathInExpressionForGeneration::cPtr_FilewrapperStaticPathInExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                                          const GGS_Location & in_mLocation,
                                                                                                          const GGS_UnifiedTypeMapEntry & in_filewrapperType,
                                                                                                          const GGS_String & in_mFilewrapperName,
                                                                                                          const GGS_U_33__32_ & in_mFilewrapperFileIndex,
                                                                                                          const GGS_Bool & in_mIsTextFile,
                                                                                                          Compiler * inCompiler
                                                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_filewrapperType (),
mProperty_mFilewrapperName (),
mProperty_mFilewrapperFileIndex (),
mProperty_mIsTextFile () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_filewrapperType = in_filewrapperType ;
  mProperty_mFilewrapperName = in_mFilewrapperName ;
  mProperty_mFilewrapperFileIndex = in_mFilewrapperFileIndex ;
  mProperty_mIsTextFile = in_mIsTextFile ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_FilewrapperStaticPathInExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_FilewrapperStaticPathInExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_filewrapperType, mProperty_mFilewrapperName, mProperty_mFilewrapperFileIndex, mProperty_mIsTextFile, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @InitializerCallAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_InitializerCallAST::objectCompare (const GGS_InitializerCallAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_InitializerCallAST::GGS_InitializerCallAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_InitializerCallAST GGS_InitializerCallAST::
init_21__21__21_ (const GGS_LocatedString & in_mTypeName,
                  const GGS__5B_ActualOutputArgumentAST_5D_ & in_mExpressions,
                  const GGS_Location & in_mEndOfExpressions,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_InitializerCallAST * object = nullptr ;
  macroMyNew (object, cPtr_InitializerCallAST (inCompiler COMMA_THERE)) ;
  object->InitializerCallAST_init_21__21__21_ (in_mTypeName, in_mExpressions, in_mEndOfExpressions, inCompiler) ;
  const GGS_InitializerCallAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_InitializerCallAST::
InitializerCallAST_init_21__21__21_ (const GGS_LocatedString & in_mTypeName,
                                     const GGS__5B_ActualOutputArgumentAST_5D_ & in_mExpressions,
                                     const GGS_Location & in_mEndOfExpressions,
                                     Compiler * /* inCompiler */) {
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mExpressions = in_mExpressions ;
  mProperty_mEndOfExpressions = in_mEndOfExpressions ;
}

//--------------------------------------------------------------------------------------------------

GGS_InitializerCallAST::GGS_InitializerCallAST (const cPtr_InitializerCallAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_InitializerCallAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_InitializerCallAST::readProperty_mTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_InitializerCallAST * p = (cPtr_InitializerCallAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_InitializerCallAST) ;
    return p->mProperty_mTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_ GGS_InitializerCallAST::readProperty_mExpressions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualOutputArgumentAST_5D_ () ;
  }else{
    cPtr_InitializerCallAST * p = (cPtr_InitializerCallAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_InitializerCallAST) ;
    return p->mProperty_mExpressions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_InitializerCallAST::readProperty_mEndOfExpressions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_InitializerCallAST * p = (cPtr_InitializerCallAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_InitializerCallAST) ;
    return p->mProperty_mEndOfExpressions ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @InitializerCallAST class
//--------------------------------------------------------------------------------------------------

cPtr_InitializerCallAST::cPtr_InitializerCallAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mExpressions (),
mProperty_mEndOfExpressions () {
}

//--------------------------------------------------------------------------------------------------

cPtr_InitializerCallAST::cPtr_InitializerCallAST (const GGS_LocatedString & in_mTypeName,
                                                  const GGS__5B_ActualOutputArgumentAST_5D_ & in_mExpressions,
                                                  const GGS_Location & in_mEndOfExpressions,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mExpressions (),
mProperty_mEndOfExpressions () {
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mExpressions = in_mExpressions ;
  mProperty_mEndOfExpressions = in_mEndOfExpressions ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_InitializerCallAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_InitializerCallAST (mProperty_mTypeName, mProperty_mExpressions, mProperty_mEndOfExpressions, inCompiler COMMA_THERE)) ;
  return ptr ;
}

