//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 2015, ..., 2023 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Native constructors
#endif

//--------------------------------------------------------------------------------------------------

GGS_BigInt::GGS_BigInt (void) :
mIsValid (false),
mValue (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt::GGS_BigInt (const BigSigned & inValue) :
mIsValid (true),
mValue (inValue) {
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::bigintFromU64 (const uint64_t inValue) {
  const BigSigned v (true, inValue) ;
  return GGS_BigInt (v) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::bigintFromS64 (const int64_t inValue) {
  const BigSigned v (inValue) ;
  return GGS_BigInt (v) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::bigintS64Min (void) {
  const BigSigned v (INT64_MIN) ;
  return GGS_BigInt (v) ;
}

//--------------------------------------------------------------------------------------------------

static bool gOk ;

GGS_BigInt::GGS_BigInt (const char * inDecimalString, Compiler * inCompiler COMMA_LOCATION_ARGS) :
mIsValid (true),
mValue (inDecimalString, BigUnsignedBase::ten, gOk) {
  if (! gOk) {
    inCompiler->onTheFlyRunTimeError ("@bigint internal construction error" COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt::~GGS_BigInt (void) {
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark GALGAS internals
#endif

//--------------------------------------------------------------------------------------------------

void GGS_BigInt::drop (void) {
  mIsValid = false ;
  mValue = BigSigned () ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BigInt::objectCompare (const GGS_BigInt & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const int32_t cmp = mValue.compare (inOperand.mValue) ;
    if (cmp < 0) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (cmp > 0) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark GALGAS constructors
#endif

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::init (UNUSED_LOCATION_ARGS) {
  GGS_BigInt result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::class_func_zero (UNUSED_LOCATION_ARGS) {
  GGS_BigInt result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Testing value representation
#endif

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BigInt::getter_bitCountForSignedRepresentation (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (mValue.requiredBitCountForSignedRepresentation ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BigInt::getter_bitCountForUnsignedRepresentation (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (mValue.requiredBitCountForUnsignedRepresentation ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BigInt::getter_fitsInUInt (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mValue.fitsInUInt32 ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BigInt::getter_fitsInSInt (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mValue.fitsInSInt32 ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BigInt::getter_fitsInUInt_36__34_ (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mValue.fitsInUInt64 ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BigInt::getter_fitsInSInt_36__34_ (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mValue.fitsInSInt64 ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BigInt::getter_isZero (UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid ()) {
    result = GGS_Bool (mValue.isZero ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_33__32_ GGS_BigInt::getter_sign (UNUSED_LOCATION_ARGS) const {
  GGS_S_33__32_ result ;
  if (isValid ()) {
    result = GGS_S_33__32_ (mValue.sign ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ GGS_BigInt::getter_extract_38_ForUnsignedRepresentation (LOCATION_ARGS) const {
  GGS__5B_U_33__32__5D_ result ;
  if (isValid ()) {
    GenericUniqueArray <uint8_t> valueArray ;
    mValue.extractBytesForUnsignedRepresentation (valueArray) ;
    result = GGS__5B_U_33__32__5D_::init (THERE) ;
    for (int32_t i=0 ; i<valueArray.count () ; i++) {
      result.plusPlusAssignOperation (GGS_U_33__32_ (valueArray (i COMMA_HERE)) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ GGS_BigInt::getter_extract_38_ForSignedRepresentation (LOCATION_ARGS) const {
  GGS__5B_U_33__32__5D_ result ;
  if (isValid ()) {
    GenericUniqueArray <uint8_t> valueArray ;
    mValue.extractBytesForSignedRepresentation (valueArray) ;
    result = GGS__5B_U_33__32__5D_::init (THERE) ;
    for (int32_t i=0 ; i<valueArray.count () ; i++) {
      result.plusPlusAssignOperation (GGS_U_33__32_ (valueArray (i COMMA_HERE)) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ GGS_BigInt::getter_extract_33__32_ForUnsignedRepresentation (LOCATION_ARGS) const {
  GGS__5B_U_33__32__5D_ result ;
  if (isValid ()) {
    GenericUniqueArray <uint8_t> valueArray ;
    mValue.extractBytesForUnsignedRepresentation (valueArray) ;
    const int32_t paddingCount = (4 - (valueArray.count () % 4)) % 4 ;
    valueArray.appendObjects (paddingCount, 0) ;
    result = GGS__5B_U_33__32__5D_::init (THERE) ;
    for (int32_t i=0 ; i<valueArray.count () ; i+=4) {
      uint32_t v = valueArray (i+3 COMMA_HERE) ;
      v <<= 8 ;
      v |= valueArray (i+2 COMMA_HERE) ;
      v <<= 8 ;
      v |= valueArray (i+1 COMMA_HERE) ;
      v <<= 8 ;
      v |= valueArray (i COMMA_HERE) ;
      result.plusPlusAssignOperation (GGS_U_33__32_ (v) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ GGS_BigInt::getter_extract_33__32_ForSignedRepresentation (LOCATION_ARGS) const {
  GGS__5B_U_33__32__5D_ result ;
  if (isValid ()) {
    GenericUniqueArray <uint8_t> valueArray ;
    mValue.extractBytesForSignedRepresentation (valueArray) ;
    const int32_t paddingCount = (4 - (valueArray.count () % 4)) % 4 ;
    valueArray.appendObjects (paddingCount, ((valueArray.lastObject (HERE) & 0x80) != 0) ? 0xFF : 0) ;
    result = GGS__5B_U_33__32__5D_::init (THERE) ;
    for (int32_t i=0 ; i<valueArray.count () ; i+=4) {
      uint32_t v = valueArray (i+3 COMMA_HERE) ;
      v <<= 8 ;
      v |= valueArray (i+2 COMMA_HERE) ;
      v <<= 8 ;
      v |= valueArray (i+1 COMMA_HERE) ;
      v <<= 8 ;
      v |= valueArray (i COMMA_HERE) ;
      result.plusPlusAssignOperation (GGS_U_33__32_ (v) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_36__34__5D_ GGS_BigInt::getter_extract_36__34_ForUnsignedRepresentation (LOCATION_ARGS) const {
  GGS__5B_U_36__34__5D_ result ;
  if (isValid ()) {
    GenericUniqueArray <uint8_t> valueArray ;
    mValue.extractBytesForUnsignedRepresentation (valueArray) ;
    const int32_t paddingCount = (8 - (valueArray.count () % 8)) % 8 ;
    valueArray.appendObjects (paddingCount, 0) ;
    result = GGS__5B_U_36__34__5D_::init (THERE) ;
    for (int32_t i=0 ; i<valueArray.count () ; i+=8) {
      uint64_t v = 0 ;
      for (int32_t j=7 ; j>=0 ; j--) {
        v <<= 8 ;
        v |= valueArray (i+j COMMA_HERE) ;
      }
      result.plusPlusAssignOperation (GGS_U_36__34_ (v) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_36__34__5D_ GGS_BigInt::getter_extract_36__34_ForSignedRepresentation (LOCATION_ARGS) const {
  GGS__5B_U_36__34__5D_ result ;
  if (isValid ()) {
    GenericUniqueArray <uint8_t> valueArray ;
    mValue.extractBytesForSignedRepresentation (valueArray) ;
    const int32_t paddingCount = (8 - (valueArray.count () % 8)) % 8 ;
    valueArray.appendObjects (paddingCount, ((valueArray.lastObject (HERE) & 0x80) != 0) ? 0xFF : 0) ;
    result = GGS__5B_U_36__34__5D_::init (THERE) ;
    for (int32_t i=0 ; i<valueArray.count () ; i+=8) {
      uint64_t v = 0 ;
      for (int32_t j=7 ; j>=0 ; j--) {
        v <<= 8 ;
        v |= valueArray (i+j COMMA_HERE) ;
      }
      result.plusPlusAssignOperation (GGS_U_36__34_ (v) COMMA_HERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Convert to string
#endif

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BigInt::getter_string (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mValue.decimalString ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BigInt::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (isValid ()) {
    s = mValue.decimalString () ;
  }else{
    s.appendCString ("<not built>") ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BigInt::getter_spacedString (const GGS_U_33__32_ & inSeparation COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid () && inSeparation.isValid ()) {
    result = GGS_String (mValue.spacedDecimalString (inSeparation.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BigInt::getter_hexString (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mValue.hexString ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BigInt::getter_hexStringSeparatedBy (const GGS_Char & inSeparator,
                                                          const GGS_U_33__32_ & inGroup,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid () && inSeparator.isValid () && inGroup.isValid ()) {
    const int group = (int) inGroup.u32 () ;
    if (group <= 0) {
      inCompiler->onTheFlyRunTimeError ("last argument should be > 0" COMMA_THERE) ;
    }else{
      String s = mValue.xString () ;
      const utf32 separator = inSeparator.charValue() ;
      for (int i = (int) (s.length () - group) ; i > 0 ; i -= group) {
        s.insertCharacterAtIndex (separator, i COMMA_HERE) ;
      }
      result = GGS_String (String ("0x") + s) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BigInt::getter_xString (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mValue.xString ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Bit manipulation
#endif

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BigInt::getter_bitAtIndex (const GGS_U_33__32_ & inBitIndex
                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inBitIndex.isValid ()) {
    result = GGS_Bool (mValue.bitAtIndex (inBitIndex.u32 ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BigInt::setter_complementBitAtIndex (const GGS_U_33__32_ inBitIndex
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inBitIndex.isValid ()) {
    mValue.complementBitAtIndex (inBitIndex.u32 ()) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BigInt::setter_setBitAtIndex (const GGS_Bool inBitValue,
                                            const GGS_U_33__32_ inBitIndex
                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inBitValue.isValid () && inBitIndex.isValid ()) {
    mValue.setBitAtIndex (inBitValue.boolValue(), inBitIndex.u32 ()) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Value access
#endif

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::getter_abs (UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid ()) {
    result = GGS_BigInt (mValue.abs ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_38_ GGS_BigInt::getter_u_38_ (Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) const {
  GGS_U_38_ result ;
  if (isValid ()) {
    if (mValue.fitsInU8 ()) {
      result = GGS_U_38_ (mValue.u8 ()) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("@bigint to @U8 conversion overflow" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_31__36_ GGS_BigInt::getter_u_31__36_ (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const {
  GGS_U_31__36_ result ;
  if (isValid ()) {
    if (mValue.fitsInU8 ()) {
      result = GGS_U_31__36_ (mValue.u16 ()) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("@bigint to @U16 conversion overflow" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BigInt::getter_u_33__32_ (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    if (mValue.fitsInUInt32 ()) {
      result = GGS_U_33__32_ (mValue.u32 ()) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("@bigint to @32 conversion overflow" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_33__32_ GGS_BigInt::getter_s_33__32_ (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const {
  GGS_S_33__32_ result ;
  if (isValid ()) {
    if (mValue.fitsInSInt32 ()) {
      result = GGS_S_33__32_ (mValue.s32 ()) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("@bigint to @sint conversion overflow" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ GGS_BigInt::getter_u_36__34_ (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const {
  GGS_U_36__34_ result ;
  if (isValid ()) {
    if (mValue.fitsInUInt64 ()) {
      result = GGS_U_36__34_ (mValue.u64 ()) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("@bigint to @uint64 conversion overflow" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_36__34_ GGS_BigInt::getter_s_36__34_ (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const {
  GGS_S_36__34_ result ;
  if (isValid ()) {
    if (mValue.fitsInSInt64 ()) {
      result = GGS_S_36__34_ (mValue.s64 ()) ;
    }else{
      inCompiler->onTheFlyRunTimeError ("@bigint to @sint64 conversion overflow" COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Arithmetics
#endif

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::operator_unary_minus (Compiler * /* inCompiler */ COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid ()) {
    result = GGS_BigInt (- mValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::add_operation (const GGS_BigInt & inOperand,
                                            Compiler * /* inCompiler */
                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid() && inOperand.isValid ()) {
    result = GGS_BigInt (mValue + inOperand.mValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::subtract_operation (const GGS_BigInt & inOperand,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid() && inOperand.isValid ()) {
    result = GGS_BigInt (mValue - inOperand.mValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::multiply_operation (const GGS_BigInt & inOperand,
                                                 Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid() && inOperand.isValid ()) {
    result = GGS_BigInt (mValue * inOperand.mValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::divide_operation (const GGS_BigInt & inOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid() && inOperand.isValid ()) {
    if (inOperand.mValue.isZero ()) {
      inCompiler->onTheFlyRunTimeError ("@bigint divide by zero" COMMA_THERE) ;
    }else{
      result = GGS_BigInt (mValue / inOperand.mValue) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::modulo_operation (const GGS_BigInt & inOperand2,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid () && inOperand2.isValid ()) {
    if (inOperand2.mValue.isZero ()) {
      inCompiler->onTheFlyRunTimeError ("@sint64 divide by zero in modulo operation" COMMA_THERE) ;
    }else{
      result = GGS_BigInt (mValue % inOperand2.mValue) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BigInt::method_divideBy (GGS_BigInt inDivisor,
                                     GGS_BigInt & outQuotient,
                                     GGS_BigInt & outRemainder,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) const {
  outQuotient.drop () ;
  outRemainder.drop () ;
  if (isValid () && inDivisor.isValid ()) {
    if (inDivisor.mValue.isZero ()) {
      inCompiler->onTheFlyRunTimeError ("@sint64 divide by zero in modulo operation" COMMA_THERE) ;
    }else{
      const BigSignedQuotientRemainder r = mValue.divideByBigSigned (inDivisor.mValue) ;
      outQuotient = GGS_BigInt (r.quotient ()) ;
      outRemainder = GGS_BigInt (r.remainder ()) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Logical
#endif

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::operator_and (const GGS_BigInt & inOperand
                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BigInt (mValue & inOperand.mValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::operator_or (const GGS_BigInt & inOperand
                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BigInt (mValue | inOperand.mValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::operator_xor (const GGS_BigInt & inOperand
                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid () && inOperand.isValid ()) {
    result = GGS_BigInt (mValue ^ inOperand.mValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::operator_tilde (UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid ()) {
    result = GGS_BigInt (~ mValue) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Shift
#endif

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::left_shift_operation (const GGS_U_33__32_ inShiftOperand,
                                                   class Compiler * /* inCompiler*/
                                                   COMMA_UNUSED_LOCATION_ARGS) const {

  GGS_BigInt result ;
  if (isValid () && inShiftOperand.isValid ()) {
    result = GGS_BigInt (mValue << inShiftOperand.u32 ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::left_shift_operation (const GGS_BigInt inShiftOperand,
                                                   class Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {

  GGS_BigInt result ;
  if (isValid () && inShiftOperand.isValid ()) {
    if (inShiftOperand.mValue.isStrictlyNegative ()) {
      inCompiler->onTheFlyRunTimeError ("@bigint left shift by a negative amount" COMMA_THERE) ;
    }else if (!inShiftOperand.mValue.fitsInUInt32 ()) {
      inCompiler->onTheFlyRunTimeError ("@bigint left shift too large amount" COMMA_THERE) ;
    }else{
      result = GGS_BigInt (mValue << inShiftOperand.mValue.u32 ()) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::right_shift_operation (const GGS_U_33__32_ inShiftOperand,
                                                    class Compiler * /* inCompiler*/
                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BigInt result ;
  if (isValid () && inShiftOperand.isValid ()) {
    result = GGS_BigInt (mValue >> inShiftOperand.u32 ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt GGS_BigInt::right_shift_operation (const GGS_BigInt inShiftOperand,
                                                    class Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const {

  GGS_BigInt result ;
  if (isValid () && inShiftOperand.isValid ()) {
    if (inShiftOperand.mValue.isStrictlyNegative ()) {
      inCompiler->onTheFlyRunTimeError ("@bigint right shift by a negative amount" COMMA_THERE) ;
    }else if (!inShiftOperand.mValue.fitsInUInt32 ()) {
      inCompiler->onTheFlyRunTimeError ("@bigint right shift too large amount" COMMA_THERE) ;
    }else{
      result = GGS_BigInt (mValue >> inShiftOperand.mValue.u32 ()) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BigInt::plusAssignOperation (const GGS_BigInt inOperand,
                                      Compiler * /* inCompiler */
                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mValue += inOperand.mValue ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BigInt::minusAssignOperation (const GGS_BigInt inOperand,
                                           Compiler * /* inCompiler */
                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mValue -= inOperand.mValue ;
  }
}


//--------------------------------------------------------------------------------------------------

void GGS_BigInt::mulAssignOperation (const GGS_BigInt inOperand,
                                         Compiler * /* inCompiler */
                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mValue *= inOperand.mValue ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BigInt::divAssignOperation (const GGS_BigInt inOperand,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    if (inOperand.mValue.isZero ()) {
      inCompiler->onTheFlyRunTimeError ("@bigint /= divide by zero" COMMA_THERE) ;
      mIsValid = false ;
    }else{
      mValue /= inOperand.mValue ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
