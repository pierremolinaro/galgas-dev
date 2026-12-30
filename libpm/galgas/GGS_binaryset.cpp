//--------------------------------------------------------------------------------------------------
//
//  Created january 22, 2007.
//
//  Copyright (C) 2007, ..., 2024 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

GGS_BinarySet::GGS_BinarySet (void) :
mIsValid (false),
mBDD () {
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet::GGS_BinarySet (const BinaryDecisionDiagram & inOperand_mBDD) :
mIsValid (true),
mBDD (inOperand_mBDD) {
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::init (UNUSED_LOCATION_ARGS) {
  return GGS_BinarySet (BinaryDecisionDiagram ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_empty (UNUSED_LOCATION_ARGS) {
  return GGS_BinarySet (BinaryDecisionDiagram ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_full (UNUSED_LOCATION_ARGS) {
  BinaryDecisionDiagram bdd ;
  bdd.setToTrue () ;
  return GGS_BinarySet (bdd) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::init_21_bit (const GGS_u_33__32_ & inBitIndex
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BinarySet result ;
  if (inBitIndex.isValid ()) {
    const uint32_t bitIndex = inBitIndex.u32 () ;
    const BinaryDecisionDiagram bdd (bitIndex, true) ;
    result = GGS_BinarySet (bdd) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::init_21_predicateString (const GGS_string & inBitString,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  GGS_BinarySet result ;
  if (inBitString.isValid ()) {
    const String bitString = inBitString.stringValue () ;
    const int32_t stringLength = bitString.length () ;
    int32_t stringIndex = 0 ;
    bool ok = true ;
    BinaryDecisionDiagram resultBDD ;
    while ((stringIndex < stringLength) && ok) {
      utf32 cc = bitString.charAtIndex (stringIndex COMMA_HERE) ;
      String s ;
      while ((stringIndex < stringLength) && ((cc.u32 () == '0') || (cc.u32 () == '1') || (cc.u32 () == 'X') || (cc.u32 () == ' '))) {
        s.appendChar (cc) ;
        stringIndex += 1 ;
        if (stringIndex < stringLength) {
          cc = bitString.charAtIndex (stringIndex COMMA_HERE) ;
        }
      }
      if (s.length () > 0) {
        BinaryDecisionDiagram v ; v.setToTrue () ;
        uint32_t bitIndex = 0 ;
        for (int32_t i=s.length () - 1 ; i>=0 ; i--) {
          const utf32 c = s.charAtIndex (i COMMA_HERE) ;
          if (c.u32 () == '0') {
            v &= BinaryDecisionDiagram (bitIndex, false) ;
            bitIndex += 1 ;
          }else if (c.u32 () == '1') {
            v &= BinaryDecisionDiagram (bitIndex, true) ;
            bitIndex += 1 ;
          }else if (c.u32 () == 'X') {
            bitIndex += 1 ;
          }
        }
        resultBDD |= v ;
      }
      if (stringIndex < stringLength) {
        ok = cc.u32 () == '|' ;
        stringIndex += 1 ;
      }
    }
    if (ok) {
      result = GGS_BinarySet (resultBDD) ;
    }else{
      String message ("invalid query string near index ") ;
      message.appendSigned (stringIndex) ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static GGS_BinarySet binarySetWithComparison (Compiler * inCompiler,
                                              const GGS_u_33__32_ & inLeftFirstIndex,
                                              const GGS_u_33__32_ & inBitCount,
                                              const BinaryDecisionDiagram::compareEnum inComparison,
                                              const GGS_u_33__32_ & inRightFirstIndex
                                              COMMA_LOCATION_ARGS) {
  GGS_BinarySet result ;
  if ((inLeftFirstIndex.isValid ()) && inBitCount.isValid () && (inRightFirstIndex.isValid ())) {
    const uint64_t maxLeft = ((uint64_t) inLeftFirstIndex.u32 ()) + inBitCount.u32 () ;
    const uint64_t maxRight = ((uint64_t) inRightFirstIndex.u32 ()) + inBitCount.u32 () ;
    if (maxLeft > UINT32_MAX) {
      inCompiler->onTheFlyRunTimeError ("left operand upper bit is greater than 2**31-1" COMMA_THERE) ;
    }else if (maxRight > UINT32_MAX) {
      inCompiler->onTheFlyRunTimeError ("right operand upper bit is greater than 2**31-1" COMMA_THERE) ;
    }else {
      result = GGS_BinarySet (BinaryDecisionDiagram::varCompareVar (inLeftFirstIndex.u32 (),
                                 inBitCount.u32 (),
                                 inComparison,
                                 inRightFirstIndex.u32 ())) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromEqualComparison (const GGS_u_33__32_ & inLeftFirstIndex,
                                                                const GGS_u_33__32_ & inBitCount,
                                                                const GGS_u_33__32_ & inRightFirstIndex,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  return binarySetWithComparison (inCompiler,
                                  inLeftFirstIndex,
                                  inBitCount,
                                  BinaryDecisionDiagram::kEqual,
                                  inRightFirstIndex
                                  COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromNotEqualComparison (const GGS_u_33__32_ & inLeftFirstIndex,
                                                                   const GGS_u_33__32_ & inBitCount,
                                                                   const GGS_u_33__32_ & inRightFirstIndex,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  return binarySetWithComparison (inCompiler,
                                  inLeftFirstIndex,
                                  inBitCount,
                                  BinaryDecisionDiagram::kNotEqual,
                                  inRightFirstIndex
                                  COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromLowerOrEqualComparison (const GGS_u_33__32_ & inLeftFirstIndex,
                                                                       const GGS_u_33__32_ & inBitCount,
                                                                       const GGS_u_33__32_ & inRightFirstIndex,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  return binarySetWithComparison (inCompiler,
                                  inLeftFirstIndex,
                                  inBitCount,
                                  BinaryDecisionDiagram::kLowerOrEqual,
                                  inRightFirstIndex
                                  COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromGreaterOrEqualComparison (const GGS_u_33__32_ & inLeftFirstIndex,
                                                                         const GGS_u_33__32_ & inBitCount,
                                                                         const GGS_u_33__32_ & inRightFirstIndex,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) {
  return binarySetWithComparison (inCompiler,
                                  inLeftFirstIndex,
                                  inBitCount,
                                  BinaryDecisionDiagram::kGreaterOrEqual,
                                  inRightFirstIndex
                                  COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromStrictLowerComparison (const GGS_u_33__32_ & inLeftFirstIndex,
                                                                      const GGS_u_33__32_ & inBitCount,
                                                                      const GGS_u_33__32_ & inRightFirstIndex,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  return binarySetWithComparison (inCompiler,
                                  inLeftFirstIndex,
                                  inBitCount,
                                  BinaryDecisionDiagram::kStrictLower,
                                  inRightFirstIndex
                                  COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromStrictGreaterComparison (const GGS_u_33__32_ & inLeftFirstIndex,
                                                                        const GGS_u_33__32_ & inBitCount,
                                                                        const GGS_u_33__32_ & inRightFirstIndex,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) {
  return binarySetWithComparison (inCompiler,
                                  inLeftFirstIndex,
                                  inBitCount,
                                  BinaryDecisionDiagram::kStrictGreater,
                                  inRightFirstIndex
                                  COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

static GGS_BinarySet binarySetWithComparisonWithConstant (Compiler * inCompiler,
                                                          const GGS_u_33__32_ & inBitIndex,
                                                          const GGS_u_33__32_ & inBitCount,
                                                          const BinaryDecisionDiagram::compareEnum inComparison,
                                                          const GGS_U_36__34_ & inConstant
                                                          COMMA_LOCATION_ARGS) {
  GGS_BinarySet result ;
  if ((inBitIndex.isValid ()) && inBitCount.isValid () && (inConstant.isValid ())) {
    const uint64_t maxLeft = ((uint64_t) inBitIndex.u32 ()) + inBitCount.u32 () ;
    if (maxLeft > UINT32_MAX) {
      inCompiler->onTheFlyRunTimeError ("left operand upper bit is greater than 2**31-1" COMMA_THERE) ;
    }else {
      result = GGS_BinarySet (BinaryDecisionDiagram::varCompareConst (inBitIndex.u32 (),
                                 inBitCount.u32 (),
                                 inComparison,
                                 inConstant.u64 ())) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromEqualToConstant (const GGS_u_33__32_ & inBitIndex,
                                                                const GGS_u_33__32_ & inBitCount,
                                                                const GGS_U_36__34_ & inConstant,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  return binarySetWithComparisonWithConstant (inCompiler,
                                              inBitIndex,
                                              inBitCount,
                                              BinaryDecisionDiagram::kEqual,
                                              inConstant
                                              COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromNotEqualToConstant (const GGS_u_33__32_ & inBitIndex,
                                                                   const GGS_u_33__32_ & inBitCount,
                                                                   const GGS_U_36__34_ & inConstant,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  return binarySetWithComparisonWithConstant (inCompiler,
                                              inBitIndex,
                                              inBitCount,
                                              BinaryDecisionDiagram::kNotEqual,
                                              inConstant
                                              COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromLowerOrEqualToConstant (const GGS_u_33__32_ & inBitIndex,
                                                                       const GGS_u_33__32_ & inBitCount,
                                                                       const GGS_U_36__34_ & inConstant,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  return binarySetWithComparisonWithConstant (inCompiler,
                                              inBitIndex,
                                              inBitCount,
                                              BinaryDecisionDiagram::kLowerOrEqual,
                                              inConstant
                                              COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromStrictLowerThanConstant (const GGS_u_33__32_ & inBitIndex,
                                                                        const GGS_u_33__32_ & inBitCount,
                                                                        const GGS_U_36__34_ & inConstant,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) {
  return binarySetWithComparisonWithConstant (inCompiler,
                                              inBitIndex,
                                              inBitCount,
                                              BinaryDecisionDiagram::kStrictLower,
                                              inConstant
                                              COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromGreaterOrEqualToConstant (const GGS_u_33__32_ & inBitIndex,
                                                                         const GGS_u_33__32_ & inBitCount,
                                                                         const GGS_U_36__34_ & inConstant,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) {
  return binarySetWithComparisonWithConstant (inCompiler,
                                              inBitIndex,
                                              inBitCount,
                                              BinaryDecisionDiagram::kGreaterOrEqual,
                                              inConstant
                                              COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::class_func_setFromStrictGreaterThanConstant (const GGS_u_33__32_ & inBitIndex,
                                                                          const GGS_u_33__32_ & inBitCount,
                                                                          const GGS_U_36__34_ & inConstant,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) {
  return binarySetWithComparisonWithConstant (inCompiler,
                                              inBitIndex,
                                              inBitCount,
                                              BinaryDecisionDiagram::kStrictGreater,
                                              inConstant
                                              COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Operators
#endif

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::operator_xor (const GGS_BinarySet & inOperand2
                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand2.isValid ()) {
    result = GGS_BinarySet (mBDD.notEqualTo (inOperand2.mBDD)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::operator_and (const GGS_BinarySet & inOperand2
                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand2.isValid ()) {
    result = GGS_BinarySet (mBDD & inOperand2.mBDD) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::operator_or (const GGS_BinarySet & inOperand2
                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand2.isValid ()) {
    result = GGS_BinarySet (mBDD | inOperand2.mBDD) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::operator_tilde (UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid ()) {
    result = GGS_BinarySet (~ mBDD) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_BinarySet::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s.appendCString ("<not built>") ;
  }else if (mBDD.isFalse ()) {
    s = "false" ;
  }else if (mBDD.isTrue ()) {
    s = "true" ;
  }else{
    const uint32_t nodeCount = mBDD.getBDDnodesCount () ;
    s.appendUnsigned (nodeCount) ;
    s.appendCString (" node") ;
    if (nodeCount > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_string (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BinarySet::getter_containsValue (const GGS_U_36__34_ & inValue,
                                              const GGS_u_33__32_ & inFirstBit,
                                              const GGS_u_33__32_ & inBitCount
                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inValue.isValid () && inFirstBit.isValid () && inBitCount.isValid ()) {
     const uint64_t value = inValue.u64 () ;
     const uint32_t firstBit = inFirstBit.u32 () ;
     const uint32_t bitCount = inBitCount.u32 () ;
     result = GGS_Bool (mBDD.containsValue64 (value, firstBit, bitCount)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_ITE (const GGS_BinarySet & inTHENoperand,
                                         const GGS_BinarySet & inELSEoperand
                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inTHENoperand.isValid () && inELSEoperand.isValid ()) {
    result = GGS_BinarySet (BinaryDecisionDiagram::ite (mBDD, inTHENoperand.mBDD, inELSEoperand.mBDD)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_implies (const GGS_BinarySet & inOperand
                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BinarySet ((~ mBDD) | inOperand.mBDD) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_equalTo (const GGS_BinarySet & inOperand
                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BinarySet (mBDD.equalTo (inOperand.mBDD)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_notEqualTo (const GGS_BinarySet & inOperand
                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BinarySet (mBDD.notEqualTo (inOperand.mBDD)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_lowerOrEqualTo (const GGS_BinarySet & inOperand
                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BinarySet (mBDD.lowerOrEqual (inOperand.mBDD)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_greaterOrEqualTo (const GGS_BinarySet & inOperand
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BinarySet (mBDD.greaterOrEqual (inOperand.mBDD)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_strictLowerThan (const GGS_BinarySet & inOperand
                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BinarySet (mBDD.lowerThan (inOperand.mBDD)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_strictGreaterThan (const GGS_BinarySet & inOperand
                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BinarySet (mBDD.greaterThan (inOperand.mBDD)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BinarySet::getter_isFull (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mBDD.isTrue ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BinarySet::getter_isEmpty (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mBDD.isFalse ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ GGS_BinarySet::getter_significantVariableCount (UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ;
  if (isValid ()) {
    result = GGS_u_33__32_ (mBDD.significantVariableCount ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ GGS_BinarySet::getter_valueCount (const GGS_u_33__32_ & inVariableCount,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_U_36__34_ result ;
  if (isValid () && inVariableCount.isValid ()) {
    if (mBDD.significantVariableCount () > inVariableCount.u32 ()) {
      inCompiler->onTheFlyRunTimeError ("needed variable count is greater than variable count argument" COMMA_THERE) ;
    }else{
      result = GGS_U_36__34_ (mBDD.valueCount64 (inVariableCount.u32 ())) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BinarySet::getter_bigValueCount (const GGS_u_33__32_ & inVariableCount,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid () && inVariableCount.isValid ()) {
    if (mBDD.significantVariableCount () > inVariableCount.u32 ()) {
      inCompiler->onTheFlyRunTimeError ("needed variable count is greater than variable count argument" COMMA_THERE) ;
    }else{
      const UInt128 r = mBDD.valueCount128 (inVariableCount.u32 ()) ;
      const uint64_t u64Array [2] = {r.high (), r.low ()} ;
      result = GGS_BigInt (BigSigned (true, 2, u64Array)) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ GGS_BinarySet::getter_compressedValueCount (UNUSED_LOCATION_ARGS) const {
  GenericUniqueArray <String> valuesArray ;
  mBDD.buildCompressedLittleEndianStringValueArray (valuesArray COMMA_HERE) ;
  return GGS_U_36__34_ ((uint32_t) valuesArray.count ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_36__34__5D_ GGS_BinarySet::getter_uint_36__34_ValueList (const GGS_u_33__32_ & inVariableCount
                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_U_36__34__5D_ result ;
  if (isValid () && inVariableCount.isValid ()) {
    GenericUniqueArray <uint64_t> valuesArray ;
    mBDD.buildValue64Array (valuesArray, inVariableCount.u32 ()) ;
    result = GGS__5B_U_36__34__5D_::init (THERE) ;
    for (int32_t i=0 ; i<valuesArray.count () ; i++) {
      const uint64_t v = valuesArray (i COMMA_HERE) ;
      result.plusPlusAssignOperation (GGS_U_36__34_ (v) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ GGS_BinarySet::getter_stringValueListWithNameList (const GGS_u_33__32_ & inVariableCount,
                                                                      const GGS__5B_string_5D_ & inStringList,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ;
  if (isValid () && inVariableCount.isValid () && inStringList.isValid ()) {
    GenericUniqueArray <uint64_t> valuesArray ;
    mBDD.buildValue64Array (valuesArray, inVariableCount.u32 ()) ;
    result = GGS__5B_string_5D_::init (THERE) ;
    for (int32_t i=0 ; i<valuesArray.count () ; i++) {
      const uint32_t v = (uint32_t) (valuesArray (i COMMA_HERE) & UINT32_MAX) ;
      GGS_u_33__32_ object = GGS_u_33__32_ (v) ;
      result.plusPlusAssignOperation (inStringList.readSubscript__3F_ (object, inCompiler COMMA_HERE) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ GGS_BinarySet::getter_compressedStringValueList (const GGS_u_33__32_ & inVariableCount,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ;
  if (isValid () && inVariableCount.isValid ()) {
    const uint32_t variableCount = inVariableCount.u32 () ;
    const uint32_t actualVariableCount = mBDD.significantVariableCount () ;
    if (actualVariableCount > variableCount) {
      String message ;
      message.appendCString ("variable count argument (") ;
      message.appendSigned (variableCount) ;
      message.appendCString (") is lower than actual variable count (") ;
      message.appendSigned (actualVariableCount) ;
      message.appendCString ("); it should be greater or equal") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      GenericUniqueArray <String> valuesArray ;
      mBDD.buildCompressedBigEndianStringValueArray (valuesArray, variableCount COMMA_THERE) ;
      result = GGS__5B_string_5D_::init (THERE) ;
      for (int32_t i=0 ; i<valuesArray.count () ; i++) {
        const String v = valuesArray (i COMMA_HERE) ;
        result.plusPlusAssignOperation (GGS_string (v) COMMA_HERE) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ GGS_BinarySet::getter_stringValueList (const GGS_u_33__32_ & inVariableCount
                                                          COMMA_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ;
  if (isValid () && inVariableCount.isValid ()) {
    GenericUniqueArray <String> valuesArray ;
    mBDD.buildBigEndianStringValueArray (valuesArray, inVariableCount.u32 ()) ;
    result = GGS__5B_string_5D_::init (THERE) ;
    for (int32_t i=0 ; i<valuesArray.count () ; i++) {
      const String v = valuesArray (i COMMA_HERE) ;
      result.plusPlusAssignOperation (GGS_string (v) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_BinarySet::getter_predicateStringValue (LOCATION_ARGS) const {
  return GGS_string (mBDD.queryStringValue (THERE)) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_forAllOnBitIndex (const GGS_u_33__32_ & inVariableIndex
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid()) {
    result = GGS_BinarySet (mBDD.forallOnBitNumber (inVariableIndex.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_forAllOnBitIndexAndBeyond (const GGS_u_33__32_ & inVariableIndex
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid ()) {
    result = GGS_BinarySet (mBDD.forallOnBitsAfterNumber (inVariableIndex.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_existOnBitIndex (const GGS_u_33__32_ & inVariableIndex
                                                     COMMA_UNUSED_LOCATION_ARGS)const  {
  GGS_BinarySet result ;
  if (isValid ()) {
    result = GGS_BinarySet (mBDD.existsOnBitNumber (inVariableIndex.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_existOnBitIndexAndBeyond (const GGS_u_33__32_ & inVariableIndex
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inVariableIndex.isValid ()) {
    result = GGS_BinarySet (mBDD.existsOnBitsAfterNumber (inVariableIndex.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_BinarySet::getter_print (const GGS__5B_string_5D_ & inVariableList,
                                        const GGS__5B_u_33__32__5D_ & inBDDCount
                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ;
  if (isValid () && inVariableList.isValid () && inBDDCount.isValid ()) {
    GenericUniqueArray <String> variablesNames ;
    GenericUniqueArray <int32_t> bitCounts ;
    UpEnumerator__5B_string_5D_ variableEnumerator (inVariableList) ;
    UpEnumerator__5B_u_33__32__5D_ bddCountEnumerator (inBDDCount) ;
    while (variableEnumerator.hasCurrentObject () && bddCountEnumerator.hasCurrentObject ()) {
      const String name = variableEnumerator.current (HERE).stringValue () ;
      variablesNames.appendObject (name) ;
      const uint32_t bddCount = bddCountEnumerator.current (HERE).u32 () ;
      bitCounts.appendObject ((int32_t) bddCount) ;
      variableEnumerator.gotoNextObject () ;
      bddCountEnumerator.gotoNextObject () ;
    }
    String s ;
    mBDD.print (s, variablesNames, bitCounts) ;
    result = GGS_string (s) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_transformedBy (const GGS__5B_u_33__32__5D_ & inTransformationArray
                                                   COMMA_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inTransformationArray.isValid ()) {
    uint32_t * substitutionArray = nullptr ;
    macroMyNewPODArray (substitutionArray, uint32_t, inTransformationArray.count ()) ;
    UpEnumerator__5B_u_33__32__5D_ enumerator (inTransformationArray) ;
    uint32_t idx = 0 ;
    while (enumerator.hasCurrentObject ()) {
      const uint32_t value = enumerator.current (HERE).u32 () ;
      substitutionArray [idx] = value ;
      idx += 1 ;
      enumerator.gotoNextObject () ;
    }
    result = GGS_BinarySet (mBDD.substitution (substitutionArray, idx COMMA_THERE)) ;
    macroMyDeletePODArray (substitutionArray) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ GGS_BinarySet::getter_nodeCount (UNUSED_LOCATION_ARGS) const {
  GGS_U_36__34_ result ;
  if (isValid ()) {
    result = GGS_U_36__34_ (mBDD.getBDDnodesCount ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_BinarySet::getter_graphviz (const GGS__5B_string_5D_ & inBitNameList
                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ;
  if (isValid () && inBitNameList.isValid ()) {
    GenericUniqueArray <String> bitNameArray ;
    UpEnumerator__5B_string_5D_ variableEnumerator (inBitNameList) ;
    while (variableEnumerator.hasCurrentObject ()) {
      const String name = variableEnumerator.current (HERE).stringValue () ;
      bitNameArray.appendObject (name) ;
      variableEnumerator.gotoNextObject () ;
    }
    result = GGS_string (mBDD.graphvizRepresentationWithNames (bitNameArray)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_string GGS_BinarySet::getter_graphvizDump (UNUSED_LOCATION_ARGS) const {
  GGS_string result ;
  if (isValid ()) {
    result = GGS_string (mBDD.graphvizRepresentation ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_swap_31__30_ (const GGS_u_33__32_ & inBitCount1,
                                                  const GGS_u_33__32_ & inBitCount2
                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inBitCount1.isValid () && inBitCount2.isValid ()) {
    const uint32_t bitSize1 = inBitCount1.u32 () ;
    const uint32_t bitSize2 = inBitCount2.u32 () ;
    result = GGS_BinarySet (mBDD.swap10 (bitSize1, bitSize2)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_swap_30__32__31_ (const GGS_u_33__32_ & inBitCount1,
                                                      const GGS_u_33__32_ & inBitCount2,
                                                      const GGS_u_33__32_ & inBitCount3
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inBitCount1.isValid () && inBitCount2.isValid () && inBitCount3.isValid ()) {
    const uint32_t bitSize1 = inBitCount1.u32 () ;
    const uint32_t bitSize2 = inBitCount2.u32 () ;
    const uint32_t bitSize3 = inBitCount3.u32 () ;
    result = GGS_BinarySet (mBDD.swap021  (bitSize1, bitSize2, bitSize3)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_swap_31__30__32_ (const GGS_u_33__32_ & inBitCount1,
                                                      const GGS_u_33__32_ & inBitCount2,
                                                      const GGS_u_33__32_ & inBitCount3
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inBitCount1.isValid () && inBitCount2.isValid () && inBitCount3.isValid ()) {
    const uint32_t bitSize1 = inBitCount1.u32 () ;
    const uint32_t bitSize2 = inBitCount2.u32 () ;
    const uint32_t bitSize3 = inBitCount3.u32 () ;
    result = GGS_BinarySet (mBDD.swap102 (bitSize1, bitSize2, bitSize3)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_swap_31__32__30_ (const GGS_u_33__32_ & inBitCount1,
                                                      const GGS_u_33__32_ & inBitCount2,
                                                      const GGS_u_33__32_ & inBitCount3
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inBitCount1.isValid () && inBitCount2.isValid () && inBitCount3.isValid ()) {
    const uint32_t bitSize1 = inBitCount1.u32 () ;
    const uint32_t bitSize2 = inBitCount2.u32 () ;
    const uint32_t bitSize3 = inBitCount3.u32 () ;
    result = GGS_BinarySet (mBDD.swap120 (bitSize1, bitSize2, bitSize3)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_swap_32__30__31_ (const GGS_u_33__32_ & inBitCount1,
                                                      const GGS_u_33__32_ & inBitCount2,
                                                      const GGS_u_33__32_ & inBitCount3
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inBitCount1.isValid () && inBitCount2.isValid () && inBitCount3.isValid ()) {
    const uint32_t bitSize1 = inBitCount1.u32 () ;
    const uint32_t bitSize2 = inBitCount2.u32 () ;
    const uint32_t bitSize3 = inBitCount3.u32 () ;
    result = GGS_BinarySet (mBDD.swap210 (bitSize1, bitSize2, bitSize3)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_swap_32__31__30_ (const GGS_u_33__32_ & inBitCount1,
                                                      const GGS_u_33__32_ & inBitCount2,
                                                      const GGS_u_33__32_ & inBitCount3
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inBitCount1.isValid () && inBitCount2.isValid () && inBitCount3.isValid ()) {
    const uint32_t bitSize1 = inBitCount1.u32 () ;
    const uint32_t bitSize2 = inBitCount2.u32 () ;
    const uint32_t bitSize3 = inBitCount3.u32 () ;
    result = GGS_BinarySet (mBDD.swap210 (bitSize1, bitSize2, bitSize3)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_transitiveClosure (const GGS_u_33__32_ & inBitCount
                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inBitCount.isValid ()) {
    const uint32_t bitCount = inBitCount.u32 () ;
    result = GGS_BinarySet (mBDD.transitiveClosure (bitCount, nullptr)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_accessibleStates (const GGS_BinarySet & inInitialStateSet,
                                                      const GGS_u_33__32_ & inBitCount
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
//--- Current object is edge [x, y].
//    Accessible states set is computed by:
// accessible [x] += initial [x] | exists y (accessible [y] & edge [y, x]) ;
  GGS_BinarySet result ;
  if (isValid () && inInitialStateSet.isValid () && inBitCount.isValid ()) {
    result = GGS_BinarySet (mBDD.accessibleStates (inInitialStateSet.mBDD,
                               inBitCount.u32 (),
                               nullptr)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_binarySetByTranslatingFromIndex (const GGS_u_33__32_ & inFirstIndexToTranslate,
                                                                     const GGS_u_33__32_ & inTranslation
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inFirstIndexToTranslate.isValid () && (inTranslation.isValid ())) {
    const uint32_t varCount = mBDD.significantVariableCount () ;
    const uint32_t translation = inTranslation.u32 () ;
    if ((varCount == 0) || (translation == 0)) {
      result = *this ;
    }else{
      const uint32_t firstIndex = inFirstIndexToTranslate.u32 () ;
      uint32_t * substitionArray = nullptr ;
      macroMyNewArray (substitionArray, uint32_t, varCount) ;
      for (uint32_t i=0 ; i<varCount ; i++) {
        substitionArray [i] = i ;
      }
      for (uint32_t i=firstIndex ; i<varCount ; i++) {
        substitionArray [i] = (uint32_t) (substitionArray [i] + translation) ;
      }
      result = GGS_BinarySet (mBDD.substitution (substitionArray, varCount COMMA_THERE)) ;
      macroMyDeleteArray (substitionArray) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_existsOnBitRange (const GGS_u_33__32_ & inFirstIndex,
                                                      const GGS_u_33__32_ & inCount
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inFirstIndex.isValid () && inCount.isValid ()) {
    const uint32_t varCount = mBDD.significantVariableCount () ;
    const uint32_t count = inCount.u32 () ;
    if ((varCount == 0) || (count == 0)) {
      result = *this ;
    }else{
      const uint32_t firstIndex = inFirstIndex.u32 () ;
      result = GGS_BinarySet (mBDD.existsOnBitRange (firstIndex, count)) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::getter_transposedBy (const GGS__5B_u_33__32__5D_ & inVector,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inVector.isValid ()) {
    const uint32_t varCount = inVector.count () ;
    uint32_t * substitionArray = nullptr ;
    macroMyNewArray (substitionArray, uint32_t, varCount) ;
    for (uint32_t i=0 ; i<varCount ; i++) {
      const GGS_u_33__32_ v = inVector.readSubscript__3F_ (GGS_u_33__32_ (i), inCompiler COMMA_THERE) ;
      substitionArray [i] = v.u32 () ;
    }
    result = GGS_BinarySet (mBDD.substitution (substitionArray, varCount COMMA_THERE)) ;
    macroMyDeleteArray (substitionArray) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::left_shift_operation (const GGS_u_33__32_ inLeftShiftCount,
                                                   class Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inLeftShiftCount.isValid ()) {
    result = GGS_BinarySet (mBDD.bddByLeftShifting (inLeftShiftCount.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::left_shift_operation (const GGS_BigInt inLeftShiftCount,
                                                   class Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inLeftShiftCount.isValid ()) {
    if (inLeftShiftCount.bigintValue().isStrictlyNegative ()) {
      inCompiler->onTheFlyRunTimeError ("@binaryset left shift by a negative amount" COMMA_THERE) ;
    }else{
      result = GGS_BinarySet (mBDD.bddByLeftShifting (inLeftShiftCount.bigintValue().u32 ())) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::right_shift_operation (const GGS_u_33__32_ inRightShiftCount,
                                                    class Compiler * /* inCompiler*/
                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inRightShiftCount.isValid ()) {
    result = GGS_BinarySet (mBDD.bddByRightShifting (inRightShiftCount.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySet GGS_BinarySet::right_shift_operation (const GGS_BigInt inRightShiftCount,
                                                    class Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const {
  GGS_BinarySet result ;
  if (isValid () && inRightShiftCount.isValid ()) {
    if (inRightShiftCount.bigintValue().isStrictlyNegative ()) {
      inCompiler->onTheFlyRunTimeError ("@binaryset right shift by a negative amount" COMMA_THERE) ;
    }else{
      result = GGS_BinarySet (mBDD.bddByRightShifting (inRightShiftCount.bigintValue ().u32 ())) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BinarySet::objectCompare (const GGS_BinarySet & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mBDD.integerValue () < inOperand.mBDD.integerValue ()) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mBDD.integerValue () > inOperand.mBDD.integerValue ()) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BinarySet::class_method_setNodeTableSize (class GGS_u_33__32_ inTableSize
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (inTableSize.isValid ()) {
    BinaryDecisionDiagram::setHashMapMaxSize (inTableSize.u32 ()) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BinarySet::class_method_setAndTableSize (class GGS_u_33__32_ inTableSize
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (inTableSize.isValid ()) {
    BinaryDecisionDiagram::setANDOperationCacheMaxSize (inTableSize.u32 ()) ;
  }
}

//--------------------------------------------------------------------------------------------------
