#include "all-declarations-7.h"
//--------------------------------------------------------------------------------------------------
//  Enum @AccessControlAST  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_AccessControlAST_fileprivateAccess final : public SharedObject {

  public: const GGS_AccessControlAST_2D_FILEPRIVATEACCESS mValue ;

  public: AssociatedValues_AccessControlAST_fileprivateAccess (const GGS_Location & inAssociatedValue0
                                                               COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AccessControlAST_2D_FILEPRIVATEACCESS (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_AccessControlAST_fileprivateSetAccess final : public SharedObject {

  public: const GGS_AccessControlAST_2D_FILEPRIVATESETACCESS mValue ;

  public: AssociatedValues_AccessControlAST_fileprivateSetAccess (const GGS_Location & inAssociatedValue0
                                                                  COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AccessControlAST_2D_FILEPRIVATESETACCESS (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST::GGS_AccessControlAST (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST::GGS_AccessControlAST (const GGS_AccessControlAST & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST& GGS_AccessControlAST::operator = (const GGS_AccessControlAST & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST:: ~ GGS_AccessControlAST (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControlAST::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST GGS_AccessControlAST::class_func_publicAccess (UNUSED_LOCATION_ARGS) {
  GGS_AccessControlAST result ;
  result.mEnumerationValue = Enumeration::enum_publicAccess ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST GGS_AccessControlAST::class_func_protectedAccess (UNUSED_LOCATION_ARGS) {
  GGS_AccessControlAST result ;
  result.mEnumerationValue = Enumeration::enum_protectedAccess ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST GGS_AccessControlAST::class_func_protectedSetAccess (UNUSED_LOCATION_ARGS) {
  GGS_AccessControlAST result ;
  result.mEnumerationValue = Enumeration::enum_protectedSetAccess ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST GGS_AccessControlAST::class_func_privateAccess (UNUSED_LOCATION_ARGS) {
  GGS_AccessControlAST result ;
  result.mEnumerationValue = Enumeration::enum_privateAccess ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST GGS_AccessControlAST::class_func_privateSetAccess (UNUSED_LOCATION_ARGS) {
  GGS_AccessControlAST result ;
  result.mEnumerationValue = Enumeration::enum_privateSetAccess ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST GGS_AccessControlAST::class_func_fileprivateAccess (const GGS_Location & inAssociatedValue0
                                                                         COMMA_LOCATION_ARGS) {
  GGS_AccessControlAST result ;
  result.mEnumerationValue = Enumeration::enum_fileprivateAccess ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AccessControlAST_fileprivateAccess (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST GGS_AccessControlAST::class_func_fileprivateSetAccess (const GGS_Location & inAssociatedValue0
                                                                            COMMA_LOCATION_ARGS) {
  GGS_AccessControlAST result ;
  result.mEnumerationValue = Enumeration::enum_fileprivateSetAccess ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AccessControlAST_fileprivateSetAccess (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_2D_FILEPRIVATEACCESS_3F_ GGS_AccessControlAST::getOptional_fileprivateAccess (void) const {
  GGS_AccessControlAST_2D_FILEPRIVATEACCESS_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fileprivateAccess) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AccessControlAST_fileprivateAccess *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AccessControlAST_2D_FILEPRIVATEACCESS_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControlAST::getAssociatedValuesFor_fileprivateAccess (GGS_Location & out_declarationLocation) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AccessControlAST_fileprivateAccess *) mAssociatedValuesPtr ;
  out_declarationLocation = ptr->mValue.mProperty_declarationLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControlAST_2D_FILEPRIVATESETACCESS_3F_ GGS_AccessControlAST::getOptional_fileprivateSetAccess (void) const {
  GGS_AccessControlAST_2D_FILEPRIVATESETACCESS_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fileprivateSetAccess) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AccessControlAST_fileprivateSetAccess *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AccessControlAST_2D_FILEPRIVATESETACCESS_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControlAST::getAssociatedValuesFor_fileprivateSetAccess (GGS_Location & out_declarationLocation) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AccessControlAST_fileprivateSetAccess *) mAssociatedValuesPtr ;
  out_declarationLocation = ptr->mValue.mProperty_declarationLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_AccessControlAST::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_AccessControlAST [8] = {
  "<not built>",
  "publicAccess",
  "protectedAccess",
  "protectedSetAccess",
  "privateAccess",
  "privateSetAccess",
  "fileprivateAccess",
  "fileprivateSetAccess"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControlAST::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_AccessControlAST [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @AccessControlAST.accessControl
//--------------------------------------------------------------------------------------------------

GGS_AccessControl extensionGetter_accessControl (const GGS_AccessControlAST & inObject,
                                                 const GGS_UnifiedTypeMapEntry & constinArgument_inDeclaringType,
                                                 Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AccessControl result ; // Returned variable
  const GGS_AccessControlAST temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_AccessControlAST::Enumeration::invalid:
    break ;
  case GGS_AccessControlAST::Enumeration::enum_publicAccess:
    {
      result = GGS_AccessControl::class_func_publicAccess (SOURCE_FILE ("accessControl.galgas4", 112)) ;
    }
    break ;
  case GGS_AccessControlAST::Enumeration::enum_protectedAccess:
    {
      result = GGS_AccessControl::class_func_protectedAccess (constinArgument_inDeclaringType  COMMA_SOURCE_FILE ("accessControl.galgas4", 114)) ;
    }
    break ;
  case GGS_AccessControlAST::Enumeration::enum_protectedSetAccess:
    {
      result = GGS_AccessControl::class_func_protectedSetAccess (constinArgument_inDeclaringType  COMMA_SOURCE_FILE ("accessControl.galgas4", 116)) ;
    }
    break ;
  case GGS_AccessControlAST::Enumeration::enum_privateAccess:
    {
      result = GGS_AccessControl::class_func_privateAccess (constinArgument_inDeclaringType  COMMA_SOURCE_FILE ("accessControl.galgas4", 118)) ;
    }
    break ;
  case GGS_AccessControlAST::Enumeration::enum_privateSetAccess:
    {
      result = GGS_AccessControl::class_func_privateSetAccess (constinArgument_inDeclaringType  COMMA_SOURCE_FILE ("accessControl.galgas4", 120)) ;
    }
    break ;
  case GGS_AccessControlAST::Enumeration::enum_fileprivateAccess:
    {
      GGS_Location extractedValue_4429_declarationLocation_0 ;
      temp_0.getAssociatedValuesFor_fileprivateAccess (extractedValue_4429_declarationLocation_0) ;
      result = GGS_AccessControl::class_func_fileprivateAccess (extractedValue_4429_declarationLocation_0  COMMA_SOURCE_FILE ("accessControl.galgas4", 122)) ;
    }
    break ;
  case GGS_AccessControlAST::Enumeration::enum_fileprivateSetAccess:
    {
      GGS_Location extractedValue_4561_declarationLocation_0 ;
      temp_0.getAssociatedValuesFor_fileprivateSetAccess (extractedValue_4561_declarationLocation_0) ;
      result = GGS_AccessControl::class_func_fileprivateSetAccess (extractedValue_4561_declarationLocation_0  COMMA_SOURCE_FILE ("accessControl.galgas4", 124)) ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc @AccessControl.checkSetAccess
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkSetAccess (const GGS_AccessControl inObject,
                                     const GGS_SelfAvailability constinArgument_inOptionalCurrentType,
                                     const GGS_Location constinArgument_inErrorLocation,
                                     Compiler * inCompiler
                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AccessControl temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_AccessControl::Enumeration::invalid:
    break ;
  case GGS_AccessControl::Enumeration::enum_publicAccess:
    break ;
  case GGS_AccessControl::Enumeration::enum_protectedAccess:
    {
      GGS_UnifiedTypeMapEntry extractedValue_5579_declaringType_0 ;
      temp_0.getAssociatedValuesFor_protectedAccess (extractedValue_5579_declaringType_0) ;
      switch (constinArgument_inOptionalCurrentType.enumValue ()) {
      case GGS_SelfAvailability::Enumeration::invalid:
        break ;
      case GGS_SelfAvailability::Enumeration::enum_none:
        {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'protected' qualifier)"), fixItArray1  COMMA_SOURCE_FILE ("accessControl.galgas4", 152)) ;
        }
        break ;
      case GGS_SelfAvailability::Enumeration::enum_available:
        {
          GGS_UnifiedTypeMapEntry extractedValue_5758_t_0 ;
          GGS_SelfMutability extractedValue_5761__1 ;
          constinArgument_inOptionalCurrentType.getAssociatedValuesFor_available (extractedValue_5758_t_0, extractedValue_5761__1) ;
          GGS_UnifiedTypeMapEntry var_currentType_5778 = extractedValue_5758_t_0 ;
          GGS_Bool var_ok_5806 = GGS_Bool (ComparisonKind::equal, extensionGetter_typeName (extractedValue_5579_declaringType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 155)).objectCompare (extensionGetter_typeName (var_currentType_5778, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 155)))) ;
          bool loop_5866 = true ;
          while (loop_5866) {
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              GGS_Bool test_3 = var_ok_5806.operator_not (SOURCE_FILE ("accessControl.galgas4", 156)) ;
              if (GalgasBool::boolTrue == test_3.boolEnum ()) {
                test_3 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_currentType_5778, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 156)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("accessControl.galgas4", 156)))) ;
              }
              test_2 = test_3.boolEnum () ;
              loop_5866 = test_2 == GalgasBool::boolTrue ;
              if (loop_5866) {
                var_currentType_5778 = extensionGetter_definition (var_currentType_5778, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 157)).readProperty_superType () ;
                var_ok_5806 = GGS_Bool (ComparisonKind::equal, extensionGetter_typeName (extractedValue_5579_declaringType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 158)).objectCompare (extensionGetter_typeName (var_currentType_5778, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 158)))) ;
              }
            }
          }
          GalgasBool test_4 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_4) {
            test_4 = var_ok_5806.operator_not (SOURCE_FILE ("accessControl.galgas4", 160)).boolEnum () ;
            if (GalgasBool::boolTrue == test_4) {
              GenericArray <FixItDescription> fixItArray5 ;
              inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'protected' qualifier)"), fixItArray5  COMMA_SOURCE_FILE ("accessControl.galgas4", 161)) ;
            }
          }
        }
        break ;
      }
    }
    break ;
  case GGS_AccessControl::Enumeration::enum_protectedSetAccess:
    {
      GGS_UnifiedTypeMapEntry extractedValue_6230_declaringType_0 ;
      temp_0.getAssociatedValuesFor_protectedSetAccess (extractedValue_6230_declaringType_0) ;
      switch (constinArgument_inOptionalCurrentType.enumValue ()) {
      case GGS_SelfAvailability::Enumeration::invalid:
        break ;
      case GGS_SelfAvailability::Enumeration::enum_none:
        {
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticWarning (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'protected(set)' qualifier)"), fixItArray6  COMMA_SOURCE_FILE ("accessControl.galgas4", 167)) ;
        }
        break ;
      case GGS_SelfAvailability::Enumeration::enum_available:
        {
          GGS_UnifiedTypeMapEntry extractedValue_6417_t_0 ;
          GGS_SelfMutability extractedValue_6420__1 ;
          constinArgument_inOptionalCurrentType.getAssociatedValuesFor_available (extractedValue_6417_t_0, extractedValue_6420__1) ;
          GGS_UnifiedTypeMapEntry var_currentType_6437 = extractedValue_6417_t_0 ;
          GGS_Bool var_ok_6465 = GGS_Bool (ComparisonKind::equal, extensionGetter_typeName (extractedValue_6230_declaringType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 170)).objectCompare (extensionGetter_typeName (var_currentType_6437, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 170)))) ;
          bool loop_6525 = true ;
          while (loop_6525) {
            GalgasBool test_7 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_7) {
              GGS_Bool test_8 = var_ok_6465.operator_not (SOURCE_FILE ("accessControl.galgas4", 171)) ;
              if (GalgasBool::boolTrue == test_8.boolEnum ()) {
                test_8 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_currentType_6437, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 171)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("accessControl.galgas4", 171)))) ;
              }
              test_7 = test_8.boolEnum () ;
              loop_6525 = test_7 == GalgasBool::boolTrue ;
              if (loop_6525) {
                var_currentType_6437 = extensionGetter_definition (var_currentType_6437, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 172)).readProperty_superType () ;
                var_ok_6465 = GGS_Bool (ComparisonKind::equal, extensionGetter_typeName (extractedValue_6230_declaringType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 173)).objectCompare (extensionGetter_typeName (var_currentType_6437, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 173)))) ;
              }
            }
          }
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = var_ok_6465.operator_not (SOURCE_FILE ("accessControl.galgas4", 175)).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticWarning (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'protected(set)' qualifier)"), fixItArray10  COMMA_SOURCE_FILE ("accessControl.galgas4", 176)) ;
            }
          }
        }
        break ;
      }
    }
    break ;
  case GGS_AccessControl::Enumeration::enum_privateAccess:
    {
      GGS_UnifiedTypeMapEntry extractedValue_6891_declaringType_0 ;
      temp_0.getAssociatedValuesFor_privateAccess (extractedValue_6891_declaringType_0) ;
      switch (constinArgument_inOptionalCurrentType.enumValue ()) {
      case GGS_SelfAvailability::Enumeration::invalid:
        break ;
      case GGS_SelfAvailability::Enumeration::enum_none:
        {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'private' qualifier)"), fixItArray11  COMMA_SOURCE_FILE ("accessControl.galgas4", 182)) ;
        }
        break ;
      case GGS_SelfAvailability::Enumeration::enum_available:
        {
          GGS_UnifiedTypeMapEntry extractedValue_7068_currentType_0 ;
          GGS_SelfMutability extractedValue_7081__1 ;
          constinArgument_inOptionalCurrentType.getAssociatedValuesFor_available (extractedValue_7068_currentType_0, extractedValue_7081__1) ;
          GalgasBool test_12 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_12) {
            test_12 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_typeName (extractedValue_6891_declaringType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 184)).objectCompare (extensionGetter_typeName (extractedValue_7068_currentType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 184)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              GenericArray <FixItDescription> fixItArray13 ;
              inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'private' qualifier)"), fixItArray13  COMMA_SOURCE_FILE ("accessControl.galgas4", 185)) ;
            }
          }
        }
        break ;
      }
    }
    break ;
  case GGS_AccessControl::Enumeration::enum_privateSetAccess:
    {
      GGS_UnifiedTypeMapEntry extractedValue_7285_declaringType_0 ;
      temp_0.getAssociatedValuesFor_privateSetAccess (extractedValue_7285_declaringType_0) ;
      switch (constinArgument_inOptionalCurrentType.enumValue ()) {
      case GGS_SelfAvailability::Enumeration::invalid:
        break ;
      case GGS_SelfAvailability::Enumeration::enum_none:
        {
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticWarning (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'private(set)' qualifier)"), fixItArray14  COMMA_SOURCE_FILE ("accessControl.galgas4", 191)) ;
        }
        break ;
      case GGS_SelfAvailability::Enumeration::enum_available:
        {
          GGS_UnifiedTypeMapEntry extractedValue_7470_currentType_0 ;
          GGS_SelfMutability extractedValue_7483__1 ;
          constinArgument_inOptionalCurrentType.getAssociatedValuesFor_available (extractedValue_7470_currentType_0, extractedValue_7483__1) ;
          GalgasBool test_15 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_15) {
            test_15 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_typeName (extractedValue_7285_declaringType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 193)).objectCompare (extensionGetter_typeName (extractedValue_7470_currentType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 193)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_15) {
              GenericArray <FixItDescription> fixItArray16 ;
              inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'private(set)' qualifier)"), fixItArray16  COMMA_SOURCE_FILE ("accessControl.galgas4", 194)) ;
            }
          }
        }
        break ;
      }
    }
    break ;
  case GGS_AccessControl::Enumeration::enum_fileprivateAccess:
    {
      GGS_Location extractedValue_7693_declaringLocation_0 ;
      temp_0.getAssociatedValuesFor_fileprivateAccess (extractedValue_7693_declaringLocation_0) ;
      GalgasBool test_17 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_17) {
        test_17 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_sourceFile (extractedValue_7693_declaringLocation_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 198)).objectCompare (extensionGetter_sourceFile (constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 198)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_17) {
          GenericArray <FixItDescription> fixItArray18 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'fileprivate' qualifier)"), fixItArray18  COMMA_SOURCE_FILE ("accessControl.galgas4", 199)) ;
        }
      }
    }
    break ;
  case GGS_AccessControl::Enumeration::enum_fileprivateSetAccess:
    {
      GGS_Location extractedValue_7917_declaringLocation_0 ;
      temp_0.getAssociatedValuesFor_fileprivateSetAccess (extractedValue_7917_declaringLocation_0) ;
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        test_19 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_sourceFile (extractedValue_7917_declaringLocation_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 202)).objectCompare (extensionGetter_sourceFile (constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 202)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          GenericArray <FixItDescription> fixItArray20 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'fileprivate(set)' qualifier)"), fixItArray20  COMMA_SOURCE_FILE ("accessControl.galgas4", 203)) ;
        }
      }
    }
    break ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @AccessControl.checkGetAccess
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkGetAccess (const GGS_AccessControl inObject,
                                     const GGS_SelfAvailability constinArgument_inOptionalCurrentType,
                                     const GGS_Location constinArgument_inErrorLocation,
                                     Compiler * inCompiler
                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AccessControl temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_AccessControl::Enumeration::invalid:
    break ;
  case GGS_AccessControl::Enumeration::enum_publicAccess:
    break ;
  case GGS_AccessControl::Enumeration::enum_protectedSetAccess:
    break ;
  case GGS_AccessControl::Enumeration::enum_privateSetAccess:
    break ;
  case GGS_AccessControl::Enumeration::enum_protectedAccess:
    {
      GGS_UnifiedTypeMapEntry extractedValue_8486_declaringType_0 ;
      temp_0.getAssociatedValuesFor_protectedAccess (extractedValue_8486_declaringType_0) ;
      switch (constinArgument_inOptionalCurrentType.enumValue ()) {
      case GGS_SelfAvailability::Enumeration::invalid:
        break ;
      case GGS_SelfAvailability::Enumeration::enum_none:
        {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'private' qualifier)"), fixItArray1  COMMA_SOURCE_FILE ("accessControl.galgas4", 219)) ;
        }
        break ;
      case GGS_SelfAvailability::Enumeration::enum_available:
        {
          GGS_UnifiedTypeMapEntry extractedValue_8663_t_0 ;
          GGS_SelfMutability extractedValue_8666__1 ;
          constinArgument_inOptionalCurrentType.getAssociatedValuesFor_available (extractedValue_8663_t_0, extractedValue_8666__1) ;
          GGS_UnifiedTypeMapEntry var_currentType_8683 = extractedValue_8663_t_0 ;
          GGS_Bool var_ok_8711 = GGS_Bool (ComparisonKind::equal, extensionGetter_typeName (extractedValue_8486_declaringType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 222)).objectCompare (extensionGetter_typeName (var_currentType_8683, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 222)))) ;
          bool loop_8771 = true ;
          while (loop_8771) {
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              GGS_Bool test_3 = var_ok_8711.operator_not (SOURCE_FILE ("accessControl.galgas4", 223)) ;
              if (GalgasBool::boolTrue == test_3.boolEnum ()) {
                test_3 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_currentType_8683, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 223)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("accessControl.galgas4", 223)))) ;
              }
              test_2 = test_3.boolEnum () ;
              loop_8771 = test_2 == GalgasBool::boolTrue ;
              if (loop_8771) {
                var_currentType_8683 = extensionGetter_definition (var_currentType_8683, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 224)).readProperty_superType () ;
                var_ok_8711 = GGS_Bool (ComparisonKind::equal, extensionGetter_typeName (extractedValue_8486_declaringType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 225)).objectCompare (extensionGetter_typeName (var_currentType_8683, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 225)))) ;
              }
            }
          }
          GalgasBool test_4 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_4) {
            test_4 = var_ok_8711.operator_not (SOURCE_FILE ("accessControl.galgas4", 227)).boolEnum () ;
            if (GalgasBool::boolTrue == test_4) {
              GenericArray <FixItDescription> fixItArray5 ;
              inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'protected' qualifier)"), fixItArray5  COMMA_SOURCE_FILE ("accessControl.galgas4", 228)) ;
            }
          }
        }
        break ;
      }
    }
    break ;
  case GGS_AccessControl::Enumeration::enum_privateAccess:
    {
      GGS_UnifiedTypeMapEntry extractedValue_9130_declaringType_0 ;
      temp_0.getAssociatedValuesFor_privateAccess (extractedValue_9130_declaringType_0) ;
      switch (constinArgument_inOptionalCurrentType.enumValue ()) {
      case GGS_SelfAvailability::Enumeration::invalid:
        break ;
      case GGS_SelfAvailability::Enumeration::enum_none:
        {
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'private' qualifier)"), fixItArray6  COMMA_SOURCE_FILE ("accessControl.galgas4", 234)) ;
        }
        break ;
      case GGS_SelfAvailability::Enumeration::enum_available:
        {
          GGS_UnifiedTypeMapEntry extractedValue_9307_currentType_0 ;
          GGS_SelfMutability extractedValue_9320__1 ;
          constinArgument_inOptionalCurrentType.getAssociatedValuesFor_available (extractedValue_9307_currentType_0, extractedValue_9320__1) ;
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_typeName (extractedValue_9130_declaringType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 236)).objectCompare (extensionGetter_typeName (extractedValue_9307_currentType_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 236)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              GenericArray <FixItDescription> fixItArray8 ;
              inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'private' qualifier)"), fixItArray8  COMMA_SOURCE_FILE ("accessControl.galgas4", 237)) ;
            }
          }
        }
        break ;
      }
    }
    break ;
  case GGS_AccessControl::Enumeration::enum_fileprivateAccess:
    {
      GGS_Location extractedValue_9525_declaringLocation_0 ;
      temp_0.getAssociatedValuesFor_fileprivateAccess (extractedValue_9525_declaringLocation_0) ;
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_sourceFile (extractedValue_9525_declaringLocation_0, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 241)).objectCompare (extensionGetter_sourceFile (constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("accessControl.galgas4", 241)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          GenericArray <FixItDescription> fixItArray10 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("inaccessible property (due to 'fileprivate' qualifier)"), fixItArray10  COMMA_SOURCE_FILE ("accessControl.galgas4", 242)) ;
        }
      }
    }
    break ;
  case GGS_AccessControl::Enumeration::enum_fileprivateSetAccess:
    break ;
  }
}


//--------------------------------------------------------------------------------------------------
//  Map type @PropertyIndexMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap::GGS_PropertyIndexMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap::~ GGS_PropertyIndexMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap::GGS_PropertyIndexMap (const GGS_PropertyIndexMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap & GGS_PropertyIndexMap::operator = (const GGS_PropertyIndexMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap GGS_PropertyIndexMap::init (LOCATION_ARGS) {
  GGS_PropertyIndexMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_PropertyIndexMap::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_PropertyIndexMap::getter_contains (const GGS_String & inKey
                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_PropertyIndexMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_PropertyIndexMap::getter_locationForKey (const GGS_String & inKey,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_PropertyIndexMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_PropertyIndexMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_PropertyIndexMap_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap::performInsert (const GGS_PropertyIndexMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_PropertyIndexMap_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_2D_ELEMENT>
GGS_PropertyIndexMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_PropertyIndexMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_2D_ELEMENT>>
GGS_PropertyIndexMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_PropertyIndexMap::getter_keySet (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap_2D_ELEMENT_3F_ GGS_PropertyIndexMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_PropertyIndexMap_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_PropertyIndexMap_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_PropertyIndexMap_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mPropertyTypeIndex = info->mProperty_mPropertyTypeIndex ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap::setter_insertKey (GGS_LocatedString inLKey,
                                             GGS_UnifiedTypeMapEntry inArgument0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  const GGS_PropertyIndexMap_2D_ELEMENT element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' attribute is already declared" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap::method_searchKey (GGS_LocatedString inLKey,
                                             GGS_UnifiedTypeMapEntry & outArgument0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_2D_ELEMENT> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' attribute is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mPropertyTypeIndex ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_PropertyIndexMap::setter_setMPropertyTypeIndexForKey (GGS_UnifiedTypeMapEntry inValue,
                                                               GGS_String inKey,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_PropertyIndexMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mPropertyTypeIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @PropertyIndexMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_PropertyIndexMap::DownEnumerator_PropertyIndexMap (const GGS_PropertyIndexMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap_2D_ELEMENT DownEnumerator_PropertyIndexMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_PropertyIndexMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry DownEnumerator_PropertyIndexMap::current_mPropertyTypeIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPropertyTypeIndex ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @PropertyIndexMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_PropertyIndexMap::UpEnumerator_PropertyIndexMap (const GGS_PropertyIndexMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyIndexMap_2D_ELEMENT UpEnumerator_PropertyIndexMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_PropertyIndexMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry UpEnumerator_PropertyIndexMap::current_mPropertyTypeIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPropertyTypeIndex ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @NonterminalLabelMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap::GGS_NonterminalLabelMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap::~ GGS_NonterminalLabelMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap::GGS_NonterminalLabelMap (const GGS_NonterminalLabelMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap & GGS_NonterminalLabelMap::operator = (const GGS_NonterminalLabelMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap GGS_NonterminalLabelMap::init (LOCATION_ARGS) {
  GGS_NonterminalLabelMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalLabelMap::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_NonterminalLabelMap::getter_contains (const GGS_String & inKey
                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_NonterminalLabelMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_NonterminalLabelMap::getter_locationForKey (const GGS_String & inKey,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_NonterminalLabelMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonterminalLabelMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_NonterminalLabelMap_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap::performInsert (const GGS_NonterminalLabelMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_NonterminalLabelMap_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT>
GGS_NonterminalLabelMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_NonterminalLabelMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT>>
GGS_NonterminalLabelMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_NonterminalLabelMap::getter_keySet (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap_2D_ELEMENT_3F_ GGS_NonterminalLabelMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_NonterminalLabelMap_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_NonterminalLabelMap_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_NonterminalLabelMap_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mSignatureForGeneration = info->mProperty_mSignatureForGeneration ;
      element.mProperty_mSignature = info->mProperty_mSignature ;
      element.mProperty_mEndOfArgumentLocation = info->mProperty_mEndOfArgumentLocation ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap::setter_insertKey (GGS_LocatedString inLKey,
                                                GGS__5B_FormalParameterForGeneration_5D_ inArgument0,
                                                GGS__5B_FormalParameterSignatureElement_5D_ inArgument1,
                                                GGS_Location inArgument2,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  const GGS_NonterminalLabelMap_2D_ELEMENT element (inLKey, inArgument0, inArgument1, inArgument2) ;
  const char * kInsertErrorMessage = "the '%K' nonterminal label has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap::method_searchKey (GGS_LocatedString inLKey,
                                                GGS__5B_FormalParameterForGeneration_5D_ & outArgument0,
                                                GGS__5B_FormalParameterSignatureElement_5D_ & outArgument1,
                                                GGS_Location & outArgument2,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' nonterminal label is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
  }else{
    outArgument0 = info->mProperty_mSignatureForGeneration ;
    outArgument1 = info->mProperty_mSignature ;
    outArgument2 = info->mProperty_mEndOfArgumentLocation ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap::setter_setMSignatureForGenerationForKey (GGS__5B_FormalParameterForGeneration_5D_ inValue,
                                                                       GGS_String inKey,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_NonterminalLabelMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mSignatureForGeneration = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap::setter_setMSignatureForKey (GGS__5B_FormalParameterSignatureElement_5D_ inValue,
                                                          GGS_String inKey,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_NonterminalLabelMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mSignature = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_NonterminalLabelMap::setter_setMEndOfArgumentLocationForKey (GGS_Location inValue,
                                                                      GGS_String inKey,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_NonterminalLabelMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mEndOfArgumentLocation = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @NonterminalLabelMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_NonterminalLabelMap::DownEnumerator_NonterminalLabelMap (const GGS_NonterminalLabelMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap_2D_ELEMENT DownEnumerator_NonterminalLabelMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_NonterminalLabelMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterForGeneration_5D_ DownEnumerator_NonterminalLabelMap::current_mSignatureForGeneration (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mSignatureForGeneration ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ DownEnumerator_NonterminalLabelMap::current_mSignature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mSignature ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location DownEnumerator_NonterminalLabelMap::current_mEndOfArgumentLocation (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mEndOfArgumentLocation ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @NonterminalLabelMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_NonterminalLabelMap::UpEnumerator_NonterminalLabelMap (const GGS_NonterminalLabelMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalLabelMap_2D_ELEMENT UpEnumerator_NonterminalLabelMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_NonterminalLabelMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterForGeneration_5D_ UpEnumerator_NonterminalLabelMap::current_mSignatureForGeneration (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mSignatureForGeneration ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ UpEnumerator_NonterminalLabelMap::current_mSignature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mSignature ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location UpEnumerator_NonterminalLabelMap::current_mEndOfArgumentLocation (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mEndOfArgumentLocation ;
}



//--------------------------------------------------------------------------------------------------

GGS_RuleLabelImplementationAST::GGS_RuleLabelImplementationAST (void) :
mProperty_mLabelName (),
mProperty_mSignatureForGeneration (),
mProperty_mSignature (),
mProperty_mEndOfArgumentLocation (),
mProperty_mInstructionListForGeneration () {
}

//--------------------------------------------------------------------------------------------------

GGS_RuleLabelImplementationAST::GGS_RuleLabelImplementationAST (const GGS_RuleLabelImplementationAST & inSource) :
mProperty_mLabelName (inSource.mProperty_mLabelName),
mProperty_mSignatureForGeneration (inSource.mProperty_mSignatureForGeneration),
mProperty_mSignature (inSource.mProperty_mSignature),
mProperty_mEndOfArgumentLocation (inSource.mProperty_mEndOfArgumentLocation),
mProperty_mInstructionListForGeneration (inSource.mProperty_mInstructionListForGeneration) {
}

//--------------------------------------------------------------------------------------------------

GGS_RuleLabelImplementationAST & GGS_RuleLabelImplementationAST::operator = (const GGS_RuleLabelImplementationAST & inSource) {
  mProperty_mLabelName = inSource.mProperty_mLabelName ;
  mProperty_mSignatureForGeneration = inSource.mProperty_mSignatureForGeneration ;
  mProperty_mSignature = inSource.mProperty_mSignature ;
  mProperty_mEndOfArgumentLocation = inSource.mProperty_mEndOfArgumentLocation ;
  mProperty_mInstructionListForGeneration = inSource.mProperty_mInstructionListForGeneration ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_RuleLabelImplementationAST GGS_RuleLabelImplementationAST::init_21__21__21__21__21_ (const GGS_LocatedString & in_mLabelName,
                                                                                         const GGS__5B_FormalParameterForGeneration_5D_ & in_mSignatureForGeneration,
                                                                                         const GGS__5B_FormalParameterSignatureElement_5D_ & in_mSignature,
                                                                                         const GGS_Location & in_mEndOfArgumentLocation,
                                                                                         const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructionListForGeneration,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RuleLabelImplementationAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLabelName = in_mLabelName ;
  result.mProperty_mSignatureForGeneration = in_mSignatureForGeneration ;
  result.mProperty_mSignature = in_mSignature ;
  result.mProperty_mEndOfArgumentLocation = in_mEndOfArgumentLocation ;
  result.mProperty_mInstructionListForGeneration = in_mInstructionListForGeneration ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RuleLabelImplementationAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_RuleLabelImplementationAST::GGS_RuleLabelImplementationAST (const GGS_LocatedString & inOperand0,
                                                                const GGS__5B_FormalParameterForGeneration_5D_ & inOperand1,
                                                                const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand2,
                                                                const GGS_Location & inOperand3,
                                                                const GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand4) :
mProperty_mLabelName (inOperand0),
mProperty_mSignatureForGeneration (inOperand1),
mProperty_mSignature (inOperand2),
mProperty_mEndOfArgumentLocation (inOperand3),
mProperty_mInstructionListForGeneration (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_RuleLabelImplementationAST::isValid (void) const {
  return mProperty_mLabelName.isValid () && mProperty_mSignatureForGeneration.isValid () && mProperty_mSignature.isValid () && mProperty_mEndOfArgumentLocation.isValid () && mProperty_mInstructionListForGeneration.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RuleLabelImplementationAST::drop (void) {
  mProperty_mLabelName.drop () ;
  mProperty_mSignatureForGeneration.drop () ;
  mProperty_mSignature.drop () ;
  mProperty_mEndOfArgumentLocation.drop () ;
  mProperty_mInstructionListForGeneration.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RuleLabelImplementationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@RuleLabelImplementationAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_RuleLabelImplementationAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_RuleLabelImplementationAST_5D_::GGS__5B_RuleLabelImplementationAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_RuleLabelImplementationAST_5D_::GGS__5B_RuleLabelImplementationAST_5D_ (const GGS__5B_RuleLabelImplementationAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_RuleLabelImplementationAST_5D_ & GGS__5B_RuleLabelImplementationAST_5D_::operator = (const GGS__5B_RuleLabelImplementationAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_RuleLabelImplementationAST_5D_ GGS__5B_RuleLabelImplementationAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_RuleLabelImplementationAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_RuleLabelImplementationAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_RuleLabelImplementationAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_RuleLabelImplementationAST_5D_::plusPlusAssignOperation (const GGS_RuleLabelImplementationAST & inValue
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_RuleLabelImplementationAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_RuleLabelImplementationAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_RuleLabelImplementationAST_5D_ GGS__5B_RuleLabelImplementationAST_5D_::add_operation (const GGS__5B_RuleLabelImplementationAST_5D_ & inOperand,
                                                                                              Compiler * /* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_RuleLabelImplementationAST_5D_ result ;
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

void GGS__5B_RuleLabelImplementationAST_5D_::plusAssignOperation (const GGS__5B_RuleLabelImplementationAST_5D_ inOperand,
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

void GGS__5B_RuleLabelImplementationAST_5D_::setter_append (const GGS_RuleLabelImplementationAST inValue,
                                                            Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_RuleLabelImplementationAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_RuleLabelImplementationAST_5D_::setter_insert (const GGS_RuleLabelImplementationAST inValue,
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

void GGS__5B_RuleLabelImplementationAST_5D_::setter_remove (GGS_RuleLabelImplementationAST & outValue,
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

void GGS__5B_RuleLabelImplementationAST_5D_::setter_removeFirst (GGS_RuleLabelImplementationAST & outValue,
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

void GGS__5B_RuleLabelImplementationAST_5D_::setter_removeLast (GGS_RuleLabelImplementationAST & outValue,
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

GGS__5B_RuleLabelImplementationAST_5D_ GGS__5B_RuleLabelImplementationAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_RuleLabelImplementationAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_RuleLabelImplementationAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_RuleLabelImplementationAST_5D_::init (THERE) ;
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

GGS__5B_RuleLabelImplementationAST_5D_ GGS__5B_RuleLabelImplementationAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) const {
  GGS__5B_RuleLabelImplementationAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_RuleLabelImplementationAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_RuleLabelImplementationAST_5D_::init (THERE) ;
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

GGS__5B_RuleLabelImplementationAST_5D_ GGS__5B_RuleLabelImplementationAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                               const GGS_U_33__32_ & inLength,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_RuleLabelImplementationAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_RuleLabelImplementationAST_5D_::init (THERE) ;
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
        result = GGS__5B_RuleLabelImplementationAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_RuleLabelImplementationAST GGS__5B_RuleLabelImplementationAST_5D_::getter_first (Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_RuleLabelImplementationAST result ;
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

GGS_RuleLabelImplementationAST GGS__5B_RuleLabelImplementationAST_5D_::getter_last (Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const {
  GGS_RuleLabelImplementationAST result ;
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

GGS_RuleLabelImplementationAST GGS__5B_RuleLabelImplementationAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS_RuleLabelImplementationAST result ;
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

void GGS__5B_RuleLabelImplementationAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                  const GGS_RuleLabelImplementationAST inValue,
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
// Down Enumerator for @_5B_RuleLabelImplementationAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_RuleLabelImplementationAST_5D_::DownEnumerator__5B_RuleLabelImplementationAST_5D_ (const GGS__5B_RuleLabelImplementationAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_RuleLabelImplementationAST DownEnumerator__5B_RuleLabelImplementationAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_RuleLabelImplementationAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_RuleLabelImplementationAST_5D_::UpEnumerator__5B_RuleLabelImplementationAST_5D_ (const GGS__5B_RuleLabelImplementationAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_RuleLabelImplementationAST UpEnumerator__5B_RuleLabelImplementationAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @ArrayTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ArrayTypeDeclarationAST::objectCompare (const GGS_ArrayTypeDeclarationAST & inOperand) const {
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

GGS_ArrayTypeDeclarationAST::GGS_ArrayTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ArrayTypeDeclarationAST GGS_ArrayTypeDeclarationAST::
init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (const GGS_Bool & in_isPredefined,
                                                                       const GGS_LocatedString & in_arrayTypeName,
                                                                       const GGS_LocatedString & in_elementTypeName,
                                                                       const GGS_Bool & in_isUsefull,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  cPtr_ArrayTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_ArrayTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->ArrayTypeDeclarationAST_init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (in_isPredefined, in_arrayTypeName, in_elementTypeName, in_isUsefull, inCompiler) ;
  const GGS_ArrayTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ArrayTypeDeclarationAST::
ArrayTypeDeclarationAST_init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (const GGS_Bool & in_isPredefined,
                                                                                               const GGS_LocatedString & in_arrayTypeName,
                                                                                               const GGS_LocatedString & in_elementTypeName,
                                                                                               const GGS_Bool & in_isUsefull,
                                                                                               Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_arrayTypeName = in_arrayTypeName ;
  mProperty_elementTypeName = in_elementTypeName ;
  mProperty_isUsefull = in_isUsefull ;
}

//--------------------------------------------------------------------------------------------------

GGS_ArrayTypeDeclarationAST::GGS_ArrayTypeDeclarationAST (const cPtr_ArrayTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ArrayTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ArrayTypeDeclarationAST::readProperty_arrayTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ArrayTypeDeclarationAST * p = (cPtr_ArrayTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ArrayTypeDeclarationAST) ;
    return p->mProperty_arrayTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ArrayTypeDeclarationAST::readProperty_elementTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ArrayTypeDeclarationAST * p = (cPtr_ArrayTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ArrayTypeDeclarationAST) ;
    return p->mProperty_elementTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ArrayTypeDeclarationAST::readProperty_isUsefull (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ArrayTypeDeclarationAST * p = (cPtr_ArrayTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ArrayTypeDeclarationAST) ;
    return p->mProperty_isUsefull ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ArrayTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_ArrayTypeDeclarationAST::cPtr_ArrayTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_arrayTypeName (),
mProperty_elementTypeName (),
mProperty_isUsefull () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ArrayTypeDeclarationAST::cPtr_ArrayTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                            const GGS_LocatedString & in_arrayTypeName,
                                                            const GGS_LocatedString & in_elementTypeName,
                                                            const GGS_Bool & in_isUsefull,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_arrayTypeName (),
mProperty_elementTypeName (),
mProperty_isUsefull () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_arrayTypeName = in_arrayTypeName ;
  mProperty_elementTypeName = in_elementTypeName ;
  mProperty_isUsefull = in_isUsefull ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ArrayTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ArrayTypeDeclarationAST (mProperty_isPredefined, mProperty_arrayTypeName, mProperty_elementTypeName, mProperty_isUsefull, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @ArrayTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ArrayTypeForGeneration::objectCompare (const GGS_ArrayTypeForGeneration & inOperand) const {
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

GGS_ArrayTypeForGeneration::GGS_ArrayTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ArrayTypeForGeneration GGS_ArrayTypeForGeneration::
init_21_infoMessage_21__21_ (const GGS_String & in_infoMessage,
                             const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                             const GGS_UnifiedTypeMapEntry & in_elementType,
                             Compiler * inCompiler
                             COMMA_LOCATION_ARGS) {
  cPtr_ArrayTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_ArrayTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->ArrayTypeForGeneration_init_21_infoMessage_21__21_ (in_infoMessage, in_mSelfTypeEntry, in_elementType, inCompiler) ;
  const GGS_ArrayTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ArrayTypeForGeneration::
ArrayTypeForGeneration_init_21_infoMessage_21__21_ (const GGS_String & in_infoMessage,
                                                    const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                    const GGS_UnifiedTypeMapEntry & in_elementType,
                                                    Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_elementType = in_elementType ;
}

//--------------------------------------------------------------------------------------------------

GGS_ArrayTypeForGeneration::GGS_ArrayTypeForGeneration (const cPtr_ArrayTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ArrayTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_ArrayTypeForGeneration::readProperty_elementType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_ArrayTypeForGeneration * p = (cPtr_ArrayTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ArrayTypeForGeneration) ;
    return p->mProperty_elementType ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ArrayTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ArrayTypeForGeneration::cPtr_ArrayTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_elementType () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ArrayTypeForGeneration::cPtr_ArrayTypeForGeneration (const GGS_String & in_infoMessage,
                                                          const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                          const GGS_UnifiedTypeMapEntry & in_elementType,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_elementType () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_elementType = in_elementType ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ArrayTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ArrayTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_elementType, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @DictionaryDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_DictionaryDeclarationAST::objectCompare (const GGS_DictionaryDeclarationAST & inOperand) const {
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

GGS_DictionaryDeclarationAST::GGS_DictionaryDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_DictionaryDeclarationAST GGS_DictionaryDeclarationAST::
init_21_isPredefined_21_dictionaryTypeName_21_keyTypeName_21_valueTypeName_21_equatable (const GGS_Bool & in_isPredefined,
                                                                                         const GGS_LocatedString & in_dictionaryTypeName,
                                                                                         const GGS_LocatedString & in_keyTypeName,
                                                                                         const GGS_LocatedString & in_valueTypeName,
                                                                                         const GGS_Bool & in_equatable,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) {
  cPtr_DictionaryDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_DictionaryDeclarationAST (inCompiler COMMA_THERE)) ;
  object->DictionaryDeclarationAST_init_21_isPredefined_21_dictionaryTypeName_21_keyTypeName_21_valueTypeName_21_equatable (in_isPredefined, in_dictionaryTypeName, in_keyTypeName, in_valueTypeName, in_equatable, inCompiler) ;
  const GGS_DictionaryDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_DictionaryDeclarationAST::
DictionaryDeclarationAST_init_21_isPredefined_21_dictionaryTypeName_21_keyTypeName_21_valueTypeName_21_equatable (const GGS_Bool & in_isPredefined,
                                                                                                                  const GGS_LocatedString & in_dictionaryTypeName,
                                                                                                                  const GGS_LocatedString & in_keyTypeName,
                                                                                                                  const GGS_LocatedString & in_valueTypeName,
                                                                                                                  const GGS_Bool & in_equatable,
                                                                                                                  Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_dictionaryTypeName = in_dictionaryTypeName ;
  mProperty_keyTypeName = in_keyTypeName ;
  mProperty_valueTypeName = in_valueTypeName ;
  mProperty_equatable = in_equatable ;
}

//--------------------------------------------------------------------------------------------------

GGS_DictionaryDeclarationAST::GGS_DictionaryDeclarationAST (const cPtr_DictionaryDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_DictionaryDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_DictionaryDeclarationAST::readProperty_dictionaryTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_DictionaryDeclarationAST * p = (cPtr_DictionaryDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_DictionaryDeclarationAST) ;
    return p->mProperty_dictionaryTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_DictionaryDeclarationAST::readProperty_keyTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_DictionaryDeclarationAST * p = (cPtr_DictionaryDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_DictionaryDeclarationAST) ;
    return p->mProperty_keyTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_DictionaryDeclarationAST::readProperty_valueTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_DictionaryDeclarationAST * p = (cPtr_DictionaryDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_DictionaryDeclarationAST) ;
    return p->mProperty_valueTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_DictionaryDeclarationAST::readProperty_equatable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_DictionaryDeclarationAST * p = (cPtr_DictionaryDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_DictionaryDeclarationAST) ;
    return p->mProperty_equatable ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @DictionaryDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_DictionaryDeclarationAST::cPtr_DictionaryDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_dictionaryTypeName (),
mProperty_keyTypeName (),
mProperty_valueTypeName (),
mProperty_equatable () {
}

//--------------------------------------------------------------------------------------------------

cPtr_DictionaryDeclarationAST::cPtr_DictionaryDeclarationAST (const GGS_Bool & in_isPredefined,
                                                              const GGS_LocatedString & in_dictionaryTypeName,
                                                              const GGS_LocatedString & in_keyTypeName,
                                                              const GGS_LocatedString & in_valueTypeName,
                                                              const GGS_Bool & in_equatable,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_dictionaryTypeName (),
mProperty_keyTypeName (),
mProperty_valueTypeName (),
mProperty_equatable () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_dictionaryTypeName = in_dictionaryTypeName ;
  mProperty_keyTypeName = in_keyTypeName ;
  mProperty_valueTypeName = in_valueTypeName ;
  mProperty_equatable = in_equatable ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_DictionaryDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_DictionaryDeclarationAST (mProperty_isPredefined, mProperty_dictionaryTypeName, mProperty_keyTypeName, mProperty_valueTypeName, mProperty_equatable, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @DictionaryTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_DictionaryTypeForGeneration::objectCompare (const GGS_DictionaryTypeForGeneration & inOperand) const {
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

GGS_DictionaryTypeForGeneration::GGS_DictionaryTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_DictionaryTypeForGeneration GGS_DictionaryTypeForGeneration::
init_21_infoMessage_21__21_valueType_21_keyType_21_optionalValueType (const GGS_String & in_infoMessage,
                                                                      const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                      const GGS_UnifiedTypeMapEntry & in_valueType,
                                                                      const GGS_UnifiedTypeMapEntry & in_keyType,
                                                                      const GGS_UnifiedTypeMapEntry & in_optionalValueType,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  cPtr_DictionaryTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_DictionaryTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->DictionaryTypeForGeneration_init_21_infoMessage_21__21_valueType_21_keyType_21_optionalValueType (in_infoMessage, in_mSelfTypeEntry, in_valueType, in_keyType, in_optionalValueType, inCompiler) ;
  const GGS_DictionaryTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_DictionaryTypeForGeneration::
DictionaryTypeForGeneration_init_21_infoMessage_21__21_valueType_21_keyType_21_optionalValueType (const GGS_String & in_infoMessage,
                                                                                                  const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                                                  const GGS_UnifiedTypeMapEntry & in_valueType,
                                                                                                  const GGS_UnifiedTypeMapEntry & in_keyType,
                                                                                                  const GGS_UnifiedTypeMapEntry & in_optionalValueType,
                                                                                                  Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_valueType = in_valueType ;
  mProperty_keyType = in_keyType ;
  mProperty_optionalValueType = in_optionalValueType ;
}

//--------------------------------------------------------------------------------------------------

GGS_DictionaryTypeForGeneration::GGS_DictionaryTypeForGeneration (const cPtr_DictionaryTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_DictionaryTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_DictionaryTypeForGeneration::readProperty_valueType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_DictionaryTypeForGeneration * p = (cPtr_DictionaryTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_DictionaryTypeForGeneration) ;
    return p->mProperty_valueType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_DictionaryTypeForGeneration::readProperty_keyType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_DictionaryTypeForGeneration * p = (cPtr_DictionaryTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_DictionaryTypeForGeneration) ;
    return p->mProperty_keyType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_DictionaryTypeForGeneration::readProperty_optionalValueType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_DictionaryTypeForGeneration * p = (cPtr_DictionaryTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_DictionaryTypeForGeneration) ;
    return p->mProperty_optionalValueType ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @DictionaryTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_DictionaryTypeForGeneration::cPtr_DictionaryTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_valueType (),
mProperty_keyType (),
mProperty_optionalValueType () {
}

//--------------------------------------------------------------------------------------------------

cPtr_DictionaryTypeForGeneration::cPtr_DictionaryTypeForGeneration (const GGS_String & in_infoMessage,
                                                                    const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                    const GGS_UnifiedTypeMapEntry & in_valueType,
                                                                    const GGS_UnifiedTypeMapEntry & in_keyType,
                                                                    const GGS_UnifiedTypeMapEntry & in_optionalValueType,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_valueType (),
mProperty_keyType (),
mProperty_optionalValueType () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_valueType = in_valueType ;
  mProperty_keyType = in_keyType ;
  mProperty_optionalValueType = in_optionalValueType ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_DictionaryTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_DictionaryTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_valueType, mProperty_keyType, mProperty_optionalValueType, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @StructComparison (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_StructComparison::GGS_StructComparison (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_StructComparison GGS_StructComparison::class_func_none (UNUSED_LOCATION_ARGS) {
  GGS_StructComparison result ;
  result.mEnumerationValue = Enumeration::enum_none ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_StructComparison GGS_StructComparison::class_func_equatable (UNUSED_LOCATION_ARGS) {
  GGS_StructComparison result ;
  result.mEnumerationValue = Enumeration::enum_equatable ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_StructComparison GGS_StructComparison::class_func_comparable (UNUSED_LOCATION_ARGS) {
  GGS_StructComparison result ;
  result.mEnumerationValue = Enumeration::enum_comparable ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_StructComparison [4] = {
  "(not built)",
  "none",
  "equatable",
  "comparable"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_StructComparison::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_StructComparison::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_StructComparison [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
// @StructDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_StructDeclarationAST::objectCompare (const GGS_StructDeclarationAST & inOperand) const {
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

GGS_StructDeclarationAST::GGS_StructDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_StructDeclarationAST GGS_StructDeclarationAST::
init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (const GGS_Bool & in_isPredefined,
                                                                                            const GGS_LocatedString & in_structTypeName,
                                                                                            const GGS__5B_PropertyInCollectionAST_5D_ & in_mStructurePropertyListAST,
                                                                                            const GGS_String & in_enumeratedElementTypeName,
                                                                                            const GGS_StructComparison & in_comparison,
                                                                                            const GGS_Bool & in_isUsefullStruct,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) {
  cPtr_StructDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_StructDeclarationAST (inCompiler COMMA_THERE)) ;
  object->StructDeclarationAST_init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (in_isPredefined, in_structTypeName, in_mStructurePropertyListAST, in_enumeratedElementTypeName, in_comparison, in_isUsefullStruct, inCompiler) ;
  const GGS_StructDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_StructDeclarationAST::
StructDeclarationAST_init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (const GGS_Bool & in_isPredefined,
                                                                                                                 const GGS_LocatedString & in_structTypeName,
                                                                                                                 const GGS__5B_PropertyInCollectionAST_5D_ & in_mStructurePropertyListAST,
                                                                                                                 const GGS_String & in_enumeratedElementTypeName,
                                                                                                                 const GGS_StructComparison & in_comparison,
                                                                                                                 const GGS_Bool & in_isUsefullStruct,
                                                                                                                 Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_structTypeName = in_structTypeName ;
  mProperty_mStructurePropertyListAST = in_mStructurePropertyListAST ;
  mProperty_enumeratedElementTypeName = in_enumeratedElementTypeName ;
  mProperty_comparison = in_comparison ;
  mProperty_isUsefullStruct = in_isUsefullStruct ;
}

//--------------------------------------------------------------------------------------------------

GGS_StructDeclarationAST::GGS_StructDeclarationAST (const cPtr_StructDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_StructDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_StructDeclarationAST::readProperty_structTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_StructDeclarationAST * p = (cPtr_StructDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructDeclarationAST) ;
    return p->mProperty_structTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PropertyInCollectionAST_5D_ GGS_StructDeclarationAST::readProperty_mStructurePropertyListAST (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_PropertyInCollectionAST_5D_ () ;
  }else{
    cPtr_StructDeclarationAST * p = (cPtr_StructDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructDeclarationAST) ;
    return p->mProperty_mStructurePropertyListAST ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_StructDeclarationAST::readProperty_enumeratedElementTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_StructDeclarationAST * p = (cPtr_StructDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructDeclarationAST) ;
    return p->mProperty_enumeratedElementTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StructComparison GGS_StructDeclarationAST::readProperty_comparison (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_StructComparison () ;
  }else{
    cPtr_StructDeclarationAST * p = (cPtr_StructDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructDeclarationAST) ;
    return p->mProperty_comparison ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_StructDeclarationAST::readProperty_isUsefullStruct (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_StructDeclarationAST * p = (cPtr_StructDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructDeclarationAST) ;
    return p->mProperty_isUsefullStruct ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @StructDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_StructDeclarationAST::cPtr_StructDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_structTypeName (),
mProperty_mStructurePropertyListAST (),
mProperty_enumeratedElementTypeName (),
mProperty_comparison (),
mProperty_isUsefullStruct () {
}

//--------------------------------------------------------------------------------------------------

cPtr_StructDeclarationAST::cPtr_StructDeclarationAST (const GGS_Bool & in_isPredefined,
                                                      const GGS_LocatedString & in_structTypeName,
                                                      const GGS__5B_PropertyInCollectionAST_5D_ & in_mStructurePropertyListAST,
                                                      const GGS_String & in_enumeratedElementTypeName,
                                                      const GGS_StructComparison & in_comparison,
                                                      const GGS_Bool & in_isUsefullStruct,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_structTypeName (),
mProperty_mStructurePropertyListAST (),
mProperty_enumeratedElementTypeName (),
mProperty_comparison (),
mProperty_isUsefullStruct () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_structTypeName = in_structTypeName ;
  mProperty_mStructurePropertyListAST = in_mStructurePropertyListAST ;
  mProperty_enumeratedElementTypeName = in_enumeratedElementTypeName ;
  mProperty_comparison = in_comparison ;
  mProperty_isUsefullStruct = in_isUsefullStruct ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_StructDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_StructDeclarationAST (mProperty_isPredefined, mProperty_structTypeName, mProperty_mStructurePropertyListAST, mProperty_enumeratedElementTypeName, mProperty_comparison, mProperty_isUsefullStruct, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @StructTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_StructTypeForGeneration::objectCompare (const GGS_StructTypeForGeneration & inOperand) const {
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

GGS_StructTypeForGeneration::GGS_StructTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_StructTypeForGeneration GGS_StructTypeForGeneration::
init_21_infoMessage_21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                             const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                             const GGS__5B_TypedProperty_5D_ & in_mTypedPropertyList,
                                             const GGS__5B_TypedProperty_5D_ & in_mConstructorArgumentList,
                                             const GGS_String & in_mConstructorInitializationCode,
                                             const GGS_Bool & in_mConstructorNeedsCompilerVar,
                                             const GGS_Bool & in_synthetizeAnInitializer,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  cPtr_StructTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_StructTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->StructTypeForGeneration_init_21_infoMessage_21__21__21__21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_mTypedPropertyList, in_mConstructorArgumentList, in_mConstructorInitializationCode, in_mConstructorNeedsCompilerVar, in_synthetizeAnInitializer, inCompiler) ;
  const GGS_StructTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_StructTypeForGeneration::
StructTypeForGeneration_init_21_infoMessage_21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                     const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                     const GGS__5B_TypedProperty_5D_ & in_mTypedPropertyList,
                                                                     const GGS__5B_TypedProperty_5D_ & in_mConstructorArgumentList,
                                                                     const GGS_String & in_mConstructorInitializationCode,
                                                                     const GGS_Bool & in_mConstructorNeedsCompilerVar,
                                                                     const GGS_Bool & in_synthetizeAnInitializer,
                                                                     Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mTypedPropertyList = in_mTypedPropertyList ;
  mProperty_mConstructorArgumentList = in_mConstructorArgumentList ;
  mProperty_mConstructorInitializationCode = in_mConstructorInitializationCode ;
  mProperty_mConstructorNeedsCompilerVar = in_mConstructorNeedsCompilerVar ;
  mProperty_synthetizeAnInitializer = in_synthetizeAnInitializer ;
}

//--------------------------------------------------------------------------------------------------

GGS_StructTypeForGeneration::GGS_StructTypeForGeneration (const cPtr_StructTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_StructTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_TypedProperty_5D_ GGS_StructTypeForGeneration::readProperty_mTypedPropertyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TypedProperty_5D_ () ;
  }else{
    cPtr_StructTypeForGeneration * p = (cPtr_StructTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructTypeForGeneration) ;
    return p->mProperty_mTypedPropertyList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypedProperty_5D_ GGS_StructTypeForGeneration::readProperty_mConstructorArgumentList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TypedProperty_5D_ () ;
  }else{
    cPtr_StructTypeForGeneration * p = (cPtr_StructTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructTypeForGeneration) ;
    return p->mProperty_mConstructorArgumentList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_StructTypeForGeneration::readProperty_mConstructorInitializationCode (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_StructTypeForGeneration * p = (cPtr_StructTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructTypeForGeneration) ;
    return p->mProperty_mConstructorInitializationCode ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_StructTypeForGeneration::readProperty_mConstructorNeedsCompilerVar (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_StructTypeForGeneration * p = (cPtr_StructTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructTypeForGeneration) ;
    return p->mProperty_mConstructorNeedsCompilerVar ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_StructTypeForGeneration::readProperty_synthetizeAnInitializer (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_StructTypeForGeneration * p = (cPtr_StructTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_StructTypeForGeneration) ;
    return p->mProperty_synthetizeAnInitializer ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @StructTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_StructTypeForGeneration::cPtr_StructTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_mTypedPropertyList (),
mProperty_mConstructorArgumentList (),
mProperty_mConstructorInitializationCode (),
mProperty_mConstructorNeedsCompilerVar (),
mProperty_synthetizeAnInitializer () {
}

//--------------------------------------------------------------------------------------------------

cPtr_StructTypeForGeneration::cPtr_StructTypeForGeneration (const GGS_String & in_infoMessage,
                                                            const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                            const GGS__5B_TypedProperty_5D_ & in_mTypedPropertyList,
                                                            const GGS__5B_TypedProperty_5D_ & in_mConstructorArgumentList,
                                                            const GGS_String & in_mConstructorInitializationCode,
                                                            const GGS_Bool & in_mConstructorNeedsCompilerVar,
                                                            const GGS_Bool & in_synthetizeAnInitializer,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_mTypedPropertyList (),
mProperty_mConstructorArgumentList (),
mProperty_mConstructorInitializationCode (),
mProperty_mConstructorNeedsCompilerVar (),
mProperty_synthetizeAnInitializer () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mTypedPropertyList = in_mTypedPropertyList ;
  mProperty_mConstructorArgumentList = in_mConstructorArgumentList ;
  mProperty_mConstructorInitializationCode = in_mConstructorInitializationCode ;
  mProperty_mConstructorNeedsCompilerVar = in_mConstructorNeedsCompilerVar ;
  mProperty_synthetizeAnInitializer = in_synthetizeAnInitializer ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_StructTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_StructTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_mTypedPropertyList, mProperty_mConstructorArgumentList, mProperty_mConstructorInitializationCode, mProperty_mConstructorNeedsCompilerVar, mProperty_synthetizeAnInitializer, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @PropertyMutability (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_PropertyMutability::GGS_PropertyMutability (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyMutability GGS_PropertyMutability::class_func_constantProperty (UNUSED_LOCATION_ARGS) {
  GGS_PropertyMutability result ;
  result.mEnumerationValue = Enumeration::enum_constantProperty ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyMutability GGS_PropertyMutability::class_func_mutableProperty (UNUSED_LOCATION_ARGS) {
  GGS_PropertyMutability result ;
  result.mEnumerationValue = Enumeration::enum_mutableProperty ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_PropertyMutability [3] = {
  "(not built)",
  "constantProperty",
  "mutableProperty"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_PropertyMutability::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PropertyMutability::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_PropertyMutability [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc @[PropertyInCollectionAST].buildPropertyInitializationCode
//--------------------------------------------------------------------------------------------------

void extensionMethod_buildPropertyInitializationCode (const GGS__5B_PropertyInCollectionAST_5D_ inObject,
                                                      const GGS_LocatedString constinArgument_inTypeNameForUsefulness,
                                                      const GGS_SemanticContext constinArgument_inSemanticContext,
                                                      const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                      GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                      GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                      GGS_StringSet & outArgument_outUnusedVariableCppNameSet,
                                                      GGS_String & outArgument_outInitializationCode,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outUnusedVariableCppNameSet.drop () ; // Release 'out' argument
  outArgument_outInitializationCode.drop () ; // Release 'out' argument
  outArgument_outInitializationCode = GGS_String::makeEmptyString () ;
  GGS_StringSet var_inclusionSet_4308 = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_temporaryVariableIndex_4348 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_StringSet temp_0 = GGS_StringSet::init (SOURCE_FILE ("declaration-property.galgas4", 106)) ;
  temp_0.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-property.galgas4", 106)) ;
  outArgument_outUnusedVariableCppNameSet = temp_0 ;
  const GGS__5B_PropertyInCollectionAST_5D_ temp_1 = inObject ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_4455 (temp_1) ;
  while (enumerator_4455.hasCurrentObject ()) {
    switch (enumerator_4455.current (HERE).readProperty_initialization ().enumValue ()) {
    case GGS_PropertyInCollectionInitializationAST::Enumeration::invalid:
      break ;
    case GGS_PropertyInCollectionInitializationAST::Enumeration::enum_none:
      break ;
    case GGS_PropertyInCollectionInitializationAST::Enumeration::enum_some:
      {
        GGS_SemanticExpressionAST extractedValue_4528_expressionAST_0 ;
        enumerator_4455.current (HERE).readProperty_initialization ().getAssociatedValuesFor_some (extractedValue_4528_expressionAST_0) ;
        GGS_LocalVarManager var_variableMap_4555 = GGS_LocalVarManager::init_21_ (constinArgument_inSemanticContext.readProperty_mGlobalConstantMap (), inCompiler COMMA_HERE) ;
        GGS_AnalysisContext var_analysisContext_4652 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, GGS_String::makeEmptyString (), GGS_SelfAvailability::class_func_none (SOURCE_FILE ("declaration-property.galgas4", 116)), GGS_String::makeEmptyString (), inCompiler COMMA_HERE) ;
        GGS_UnifiedTypeMapEntry var_propertyType_4864 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_4455.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-property.galgas4", 119)) ;
        GGS_SemanticExpressionForGeneration var_expression_5225 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) extractedValue_4528_expressionAST_0.ptr (), constinArgument_inTypeNameForUsefulness, ioArgument_ioUsefulEntitiesGraph, var_propertyType_4864, var_analysisContext_4652, ioArgument_ioTypeMap, var_variableMap_4555, var_expression_5225, inCompiler COMMA_SOURCE_FILE ("declaration-property.galgas4", 120)) ;
        {
        routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (var_propertyType_4864, var_expression_5225.readProperty_mResultType (), enumerator_4455.current (HERE).readProperty_name ().readProperty_location (), var_expression_5225, inCompiler  COMMA_SOURCE_FILE ("declaration-property.galgas4", 130)) ;
        }
        GGS_String var_sourceVar_5661 ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) var_expression_5225.ptr (), outArgument_outInitializationCode, var_inclusionSet_4308, var_temporaryVariableIndex_4348, outArgument_outUnusedVariableCppNameSet, var_sourceVar_5661, inCompiler COMMA_SOURCE_FILE ("declaration-property.galgas4", 136)) ;
        outArgument_outInitializationCode.plusAssignOperation(GGS_String ("  mProperty_").add_operation (enumerator_4455.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-property.galgas4", 143)), inCompiler COMMA_SOURCE_FILE ("declaration-property.galgas4", 143)), inCompiler  COMMA_SOURCE_FILE ("declaration-property.galgas4", 143)) ;
        outArgument_outInitializationCode.plusAssignOperation(GGS_String (" = ").add_operation (var_sourceVar_5661, inCompiler COMMA_SOURCE_FILE ("declaration-property.galgas4", 144)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("declaration-property.galgas4", 144)), inCompiler  COMMA_SOURCE_FILE ("declaration-property.galgas4", 144)) ;
      }
      break ;
    }
    enumerator_4455.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_EnumConstant_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstant_5D_::GGS__5B_EnumConstant_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstant_5D_::GGS__5B_EnumConstant_5D_ (const GGS__5B_EnumConstant_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstant_5D_ & GGS__5B_EnumConstant_5D_::operator = (const GGS__5B_EnumConstant_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstant_5D_ GGS__5B_EnumConstant_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_EnumConstant_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstant_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstant_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstant_5D_::plusPlusAssignOperation (const GGS_EnumConstant & inValue
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_EnumConstant_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_EnumConstant_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstant_5D_ GGS__5B_EnumConstant_5D_::add_operation (const GGS__5B_EnumConstant_5D_ & inOperand,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_EnumConstant_5D_ result ;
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

void GGS__5B_EnumConstant_5D_::plusAssignOperation (const GGS__5B_EnumConstant_5D_ inOperand,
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

void GGS__5B_EnumConstant_5D_::setter_append (const GGS_EnumConstant inValue,
                                              Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstant_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstant_5D_::setter_insert (const GGS_EnumConstant inValue,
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

void GGS__5B_EnumConstant_5D_::setter_remove (GGS_EnumConstant & outValue,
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

void GGS__5B_EnumConstant_5D_::setter_removeFirst (GGS_EnumConstant & outValue,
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

void GGS__5B_EnumConstant_5D_::setter_removeLast (GGS_EnumConstant & outValue,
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

GGS__5B_EnumConstant_5D_ GGS__5B_EnumConstant_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_EnumConstant_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_EnumConstant_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_EnumConstant_5D_::init (THERE) ;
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

GGS__5B_EnumConstant_5D_ GGS__5B_EnumConstant_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_EnumConstant_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_EnumConstant_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_EnumConstant_5D_::init (THERE) ;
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

GGS__5B_EnumConstant_5D_ GGS__5B_EnumConstant_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                   const GGS_U_33__32_ & inLength,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_EnumConstant_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_EnumConstant_5D_::init (THERE) ;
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
        result = GGS__5B_EnumConstant_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstant GGS__5B_EnumConstant_5D_::getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_EnumConstant result ;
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

GGS_EnumConstant GGS__5B_EnumConstant_5D_::getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_EnumConstant result ;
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

GGS_EnumConstant GGS__5B_EnumConstant_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_EnumConstant result ;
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

void GGS__5B_EnumConstant_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                    const GGS_EnumConstant inValue,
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
// Down Enumerator for @_5B_EnumConstant_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_EnumConstant_5D_::DownEnumerator__5B_EnumConstant_5D_ (const GGS__5B_EnumConstant_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstant DownEnumerator__5B_EnumConstant_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_EnumConstant_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_EnumConstant_5D_::UpEnumerator__5B_EnumConstant_5D_ (const GGS__5B_EnumConstant_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstant UpEnumerator__5B_EnumConstant_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_AssociatedValue_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValue_5D_::GGS__5B_AssociatedValue_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValue_5D_::GGS__5B_AssociatedValue_5D_ (const GGS__5B_AssociatedValue_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValue_5D_ & GGS__5B_AssociatedValue_5D_::operator = (const GGS__5B_AssociatedValue_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValue_5D_ GGS__5B_AssociatedValue_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_AssociatedValue_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValue_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValue_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValue_5D_::plusPlusAssignOperation (const GGS_AssociatedValue & inValue
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_AssociatedValue_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_AssociatedValue_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValue_5D_ GGS__5B_AssociatedValue_5D_::add_operation (const GGS__5B_AssociatedValue_5D_ & inOperand,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_AssociatedValue_5D_ result ;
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

void GGS__5B_AssociatedValue_5D_::plusAssignOperation (const GGS__5B_AssociatedValue_5D_ inOperand,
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

void GGS__5B_AssociatedValue_5D_::setter_append (const GGS_AssociatedValue inValue,
                                                 Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValue_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValue_5D_::setter_insert (const GGS_AssociatedValue inValue,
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

void GGS__5B_AssociatedValue_5D_::setter_remove (GGS_AssociatedValue & outValue,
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

void GGS__5B_AssociatedValue_5D_::setter_removeFirst (GGS_AssociatedValue & outValue,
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

void GGS__5B_AssociatedValue_5D_::setter_removeLast (GGS_AssociatedValue & outValue,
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

GGS__5B_AssociatedValue_5D_ GGS__5B_AssociatedValue_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_AssociatedValue_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AssociatedValue_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_AssociatedValue_5D_::init (THERE) ;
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

GGS__5B_AssociatedValue_5D_ GGS__5B_AssociatedValue_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_AssociatedValue_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AssociatedValue_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_AssociatedValue_5D_::init (THERE) ;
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

GGS__5B_AssociatedValue_5D_ GGS__5B_AssociatedValue_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                         const GGS_U_33__32_ & inLength,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_AssociatedValue_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_AssociatedValue_5D_::init (THERE) ;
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
        result = GGS__5B_AssociatedValue_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValue GGS__5B_AssociatedValue_5D_::getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_AssociatedValue result ;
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

GGS_AssociatedValue GGS__5B_AssociatedValue_5D_::getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  GGS_AssociatedValue result ;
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

GGS_AssociatedValue GGS__5B_AssociatedValue_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_AssociatedValue result ;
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

void GGS__5B_AssociatedValue_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                       const GGS_AssociatedValue inValue,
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
// Down Enumerator for @_5B_AssociatedValue_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_AssociatedValue_5D_::DownEnumerator__5B_AssociatedValue_5D_ (const GGS__5B_AssociatedValue_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValue DownEnumerator__5B_AssociatedValue_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_AssociatedValue_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_AssociatedValue_5D_::UpEnumerator__5B_AssociatedValue_5D_ (const GGS__5B_AssociatedValue_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValue UpEnumerator__5B_AssociatedValue_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValue::GGS_AssociatedValue (void) :
mProperty_typeName (),
mProperty_valueName () {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValue::GGS_AssociatedValue (const GGS_AssociatedValue & inSource) :
mProperty_typeName (inSource.mProperty_typeName),
mProperty_valueName (inSource.mProperty_valueName) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValue & GGS_AssociatedValue::operator = (const GGS_AssociatedValue & inSource) {
  mProperty_typeName = inSource.mProperty_typeName ;
  mProperty_valueName = inSource.mProperty_valueName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AssociatedValue GGS_AssociatedValue::init_21__21_ (const GGS_LocatedString & in_typeName,
                                                       const GGS_LocatedString & in_valueName,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AssociatedValue result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_typeName = in_typeName ;
  result.mProperty_valueName = in_valueName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssociatedValue::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValue::GGS_AssociatedValue (const GGS_LocatedString & inOperand0,
                                          const GGS_LocatedString & inOperand1) :
mProperty_typeName (inOperand0),
mProperty_valueName (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssociatedValue::isValid (void) const {
  return mProperty_typeName.isValid () && mProperty_valueName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssociatedValue::drop (void) {
  mProperty_typeName.drop () ;
  mProperty_valueName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssociatedValue::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AssociatedValue" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_EnumConstantForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstantForGeneration_5D_::GGS__5B_EnumConstantForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstantForGeneration_5D_::GGS__5B_EnumConstantForGeneration_5D_ (const GGS__5B_EnumConstantForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstantForGeneration_5D_ & GGS__5B_EnumConstantForGeneration_5D_::operator = (const GGS__5B_EnumConstantForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstantForGeneration_5D_ GGS__5B_EnumConstantForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_EnumConstantForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstantForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstantForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstantForGeneration_5D_::plusPlusAssignOperation (const GGS_EnumConstantForGeneration & inValue
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_EnumConstantForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_EnumConstantForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstantForGeneration_5D_ GGS__5B_EnumConstantForGeneration_5D_::add_operation (const GGS__5B_EnumConstantForGeneration_5D_ & inOperand,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_EnumConstantForGeneration_5D_ result ;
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

void GGS__5B_EnumConstantForGeneration_5D_::plusAssignOperation (const GGS__5B_EnumConstantForGeneration_5D_ inOperand,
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

void GGS__5B_EnumConstantForGeneration_5D_::setter_append (const GGS_EnumConstantForGeneration inValue,
                                                           Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstantForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_EnumConstantForGeneration_5D_::setter_insert (const GGS_EnumConstantForGeneration inValue,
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

void GGS__5B_EnumConstantForGeneration_5D_::setter_remove (GGS_EnumConstantForGeneration & outValue,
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

void GGS__5B_EnumConstantForGeneration_5D_::setter_removeFirst (GGS_EnumConstantForGeneration & outValue,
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

void GGS__5B_EnumConstantForGeneration_5D_::setter_removeLast (GGS_EnumConstantForGeneration & outValue,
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

GGS__5B_EnumConstantForGeneration_5D_ GGS__5B_EnumConstantForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_EnumConstantForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_EnumConstantForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_EnumConstantForGeneration_5D_::init (THERE) ;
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

GGS__5B_EnumConstantForGeneration_5D_ GGS__5B_EnumConstantForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_EnumConstantForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_EnumConstantForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_EnumConstantForGeneration_5D_::init (THERE) ;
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

GGS__5B_EnumConstantForGeneration_5D_ GGS__5B_EnumConstantForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                             const GGS_U_33__32_ & inLength,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_EnumConstantForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_EnumConstantForGeneration_5D_::init (THERE) ;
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
        result = GGS__5B_EnumConstantForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstantForGeneration GGS__5B_EnumConstantForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_EnumConstantForGeneration result ;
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

GGS_EnumConstantForGeneration GGS__5B_EnumConstantForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const {
  GGS_EnumConstantForGeneration result ;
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

GGS_EnumConstantForGeneration GGS__5B_EnumConstantForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_EnumConstantForGeneration result ;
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

void GGS__5B_EnumConstantForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                 const GGS_EnumConstantForGeneration inValue,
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
// Down Enumerator for @_5B_EnumConstantForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_EnumConstantForGeneration_5D_::DownEnumerator__5B_EnumConstantForGeneration_5D_ (const GGS__5B_EnumConstantForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstantForGeneration DownEnumerator__5B_EnumConstantForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_EnumConstantForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_EnumConstantForGeneration_5D_::UpEnumerator__5B_EnumConstantForGeneration_5D_ (const GGS__5B_EnumConstantForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstantForGeneration UpEnumerator__5B_EnumConstantForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstantForGeneration::GGS_EnumConstantForGeneration (void) :
mProperty_name (),
mProperty_associatedValueTypeList () {
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstantForGeneration::GGS_EnumConstantForGeneration (const GGS_EnumConstantForGeneration & inSource) :
mProperty_name (inSource.mProperty_name),
mProperty_associatedValueTypeList (inSource.mProperty_associatedValueTypeList) {
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstantForGeneration & GGS_EnumConstantForGeneration::operator = (const GGS_EnumConstantForGeneration & inSource) {
  mProperty_name = inSource.mProperty_name ;
  mProperty_associatedValueTypeList = inSource.mProperty_associatedValueTypeList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_EnumConstantForGeneration GGS_EnumConstantForGeneration::init_21__21_ (const GGS_String & in_name,
                                                                           const GGS__5B_AssociatedValueDescriptor_5D_ & in_associatedValueTypeList,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_EnumConstantForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_name = in_name ;
  result.mProperty_associatedValueTypeList = in_associatedValueTypeList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_EnumConstantForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_EnumConstantForGeneration::GGS_EnumConstantForGeneration (const GGS_String & inOperand0,
                                                              const GGS__5B_AssociatedValueDescriptor_5D_ & inOperand1) :
mProperty_name (inOperand0),
mProperty_associatedValueTypeList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_EnumConstantForGeneration::isValid (void) const {
  return mProperty_name.isValid () && mProperty_associatedValueTypeList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_EnumConstantForGeneration::drop (void) {
  mProperty_name.drop () ;
  mProperty_associatedValueTypeList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_EnumConstantForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@EnumConstantForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @EnumDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_EnumDeclarationAST::objectCompare (const GGS_EnumDeclarationAST & inOperand) const {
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

GGS_EnumDeclarationAST::GGS_EnumDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_EnumDeclarationAST GGS_EnumDeclarationAST::
init_21_isPredefined_21__21__21_comparison (const GGS_Bool & in_isPredefined,
                                            const GGS_LocatedString & in_enumTypeName,
                                            const GGS__5B_EnumConstant_5D_ & in_mConstantList,
                                            const GGS_StructComparison & in_comparison,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) {
  cPtr_EnumDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_EnumDeclarationAST (inCompiler COMMA_THERE)) ;
  object->EnumDeclarationAST_init_21_isPredefined_21__21__21_comparison (in_isPredefined, in_enumTypeName, in_mConstantList, in_comparison, inCompiler) ;
  const GGS_EnumDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_EnumDeclarationAST::
EnumDeclarationAST_init_21_isPredefined_21__21__21_comparison (const GGS_Bool & in_isPredefined,
                                                               const GGS_LocatedString & in_enumTypeName,
                                                               const GGS__5B_EnumConstant_5D_ & in_mConstantList,
                                                               const GGS_StructComparison & in_comparison,
                                                               Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_enumTypeName = in_enumTypeName ;
  mProperty_mConstantList = in_mConstantList ;
  mProperty_comparison = in_comparison ;
}

//--------------------------------------------------------------------------------------------------

GGS_EnumDeclarationAST::GGS_EnumDeclarationAST (const cPtr_EnumDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_EnumDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_EnumDeclarationAST::readProperty_enumTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_EnumDeclarationAST * p = (cPtr_EnumDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumDeclarationAST) ;
    return p->mProperty_enumTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstant_5D_ GGS_EnumDeclarationAST::readProperty_mConstantList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_EnumConstant_5D_ () ;
  }else{
    cPtr_EnumDeclarationAST * p = (cPtr_EnumDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumDeclarationAST) ;
    return p->mProperty_mConstantList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StructComparison GGS_EnumDeclarationAST::readProperty_comparison (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_StructComparison () ;
  }else{
    cPtr_EnumDeclarationAST * p = (cPtr_EnumDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumDeclarationAST) ;
    return p->mProperty_comparison ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @EnumDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_EnumDeclarationAST::cPtr_EnumDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_enumTypeName (),
mProperty_mConstantList (),
mProperty_comparison () {
}

//--------------------------------------------------------------------------------------------------

cPtr_EnumDeclarationAST::cPtr_EnumDeclarationAST (const GGS_Bool & in_isPredefined,
                                                  const GGS_LocatedString & in_enumTypeName,
                                                  const GGS__5B_EnumConstant_5D_ & in_mConstantList,
                                                  const GGS_StructComparison & in_comparison,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_enumTypeName (),
mProperty_mConstantList (),
mProperty_comparison () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_enumTypeName = in_enumTypeName ;
  mProperty_mConstantList = in_mConstantList ;
  mProperty_comparison = in_comparison ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_EnumDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_EnumDeclarationAST (mProperty_isPredefined, mProperty_enumTypeName, mProperty_mConstantList, mProperty_comparison, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @EnumTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_EnumTypeForGeneration::objectCompare (const GGS_EnumTypeForGeneration & inOperand) const {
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

GGS_EnumTypeForGeneration::GGS_EnumTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_EnumTypeForGeneration GGS_EnumTypeForGeneration::
init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                 const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                 const GGS__5B_EnumConstantForGeneration_5D_ & in_constantList,
                                 const GGS__5B_UnifiedTypeMapEntry_5D_ & in_associatedValuesTypes,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  cPtr_EnumTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_EnumTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->EnumTypeForGeneration_init_21_infoMessage_21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_constantList, in_associatedValuesTypes, inCompiler) ;
  const GGS_EnumTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_EnumTypeForGeneration::
EnumTypeForGeneration_init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                                       const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                       const GGS__5B_EnumConstantForGeneration_5D_ & in_constantList,
                                                       const GGS__5B_UnifiedTypeMapEntry_5D_ & in_associatedValuesTypes,
                                                       Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_constantList = in_constantList ;
  mProperty_associatedValuesTypes = in_associatedValuesTypes ;
}

//--------------------------------------------------------------------------------------------------

GGS_EnumTypeForGeneration::GGS_EnumTypeForGeneration (const cPtr_EnumTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_EnumTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_EnumConstantForGeneration_5D_ GGS_EnumTypeForGeneration::readProperty_constantList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_EnumConstantForGeneration_5D_ () ;
  }else{
    cPtr_EnumTypeForGeneration * p = (cPtr_EnumTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumTypeForGeneration) ;
    return p->mProperty_constantList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D_ GGS_EnumTypeForGeneration::readProperty_associatedValuesTypes (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_UnifiedTypeMapEntry_5D_ () ;
  }else{
    cPtr_EnumTypeForGeneration * p = (cPtr_EnumTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumTypeForGeneration) ;
    return p->mProperty_associatedValuesTypes ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @EnumTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_EnumTypeForGeneration::cPtr_EnumTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_constantList (),
mProperty_associatedValuesTypes () {
}

//--------------------------------------------------------------------------------------------------

cPtr_EnumTypeForGeneration::cPtr_EnumTypeForGeneration (const GGS_String & in_infoMessage,
                                                        const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                        const GGS__5B_EnumConstantForGeneration_5D_ & in_constantList,
                                                        const GGS__5B_UnifiedTypeMapEntry_5D_ & in_associatedValuesTypes,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_constantList (),
mProperty_associatedValuesTypes () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_constantList = in_constantList ;
  mProperty_associatedValuesTypes = in_associatedValuesTypes ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_EnumTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_EnumTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_constantList, mProperty_associatedValuesTypes, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @OptionSetDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_OptionSetDeclarationAST::objectCompare (const GGS_OptionSetDeclarationAST & inOperand) const {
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

GGS_OptionSetDeclarationAST::GGS_OptionSetDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_OptionSetDeclarationAST GGS_OptionSetDeclarationAST::
init_21_isPredefined_21__21__21_isEquatable (const GGS_Bool & in_isPredefined,
                                             const GGS_LocatedString & in_mOptionSetTypeName,
                                             const GGS__5B_LocatedString_5D_ & in_mFlagList,
                                             const GGS_Bool & in_isEquatable,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  cPtr_OptionSetDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_OptionSetDeclarationAST (inCompiler COMMA_THERE)) ;
  object->OptionSetDeclarationAST_init_21_isPredefined_21__21__21_isEquatable (in_isPredefined, in_mOptionSetTypeName, in_mFlagList, in_isEquatable, inCompiler) ;
  const GGS_OptionSetDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_OptionSetDeclarationAST::
OptionSetDeclarationAST_init_21_isPredefined_21__21__21_isEquatable (const GGS_Bool & in_isPredefined,
                                                                     const GGS_LocatedString & in_mOptionSetTypeName,
                                                                     const GGS__5B_LocatedString_5D_ & in_mFlagList,
                                                                     const GGS_Bool & in_isEquatable,
                                                                     Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mOptionSetTypeName = in_mOptionSetTypeName ;
  mProperty_mFlagList = in_mFlagList ;
  mProperty_isEquatable = in_isEquatable ;
}

//--------------------------------------------------------------------------------------------------

GGS_OptionSetDeclarationAST::GGS_OptionSetDeclarationAST (const cPtr_OptionSetDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_OptionSetDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_OptionSetDeclarationAST::readProperty_mOptionSetTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_OptionSetDeclarationAST * p = (cPtr_OptionSetDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionSetDeclarationAST) ;
    return p->mProperty_mOptionSetTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_OptionSetDeclarationAST::readProperty_mFlagList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_OptionSetDeclarationAST * p = (cPtr_OptionSetDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionSetDeclarationAST) ;
    return p->mProperty_mFlagList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_OptionSetDeclarationAST::readProperty_isEquatable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_OptionSetDeclarationAST * p = (cPtr_OptionSetDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionSetDeclarationAST) ;
    return p->mProperty_isEquatable ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @OptionSetDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_OptionSetDeclarationAST::cPtr_OptionSetDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_mOptionSetTypeName (),
mProperty_mFlagList (),
mProperty_isEquatable () {
}

//--------------------------------------------------------------------------------------------------

cPtr_OptionSetDeclarationAST::cPtr_OptionSetDeclarationAST (const GGS_Bool & in_isPredefined,
                                                            const GGS_LocatedString & in_mOptionSetTypeName,
                                                            const GGS__5B_LocatedString_5D_ & in_mFlagList,
                                                            const GGS_Bool & in_isEquatable,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_mOptionSetTypeName (),
mProperty_mFlagList (),
mProperty_isEquatable () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mOptionSetTypeName = in_mOptionSetTypeName ;
  mProperty_mFlagList = in_mFlagList ;
  mProperty_isEquatable = in_isEquatable ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_OptionSetDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_OptionSetDeclarationAST (mProperty_isPredefined, mProperty_mOptionSetTypeName, mProperty_mFlagList, mProperty_isEquatable, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @OptionSetTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_OptionSetTypeForGeneration::objectCompare (const GGS_OptionSetTypeForGeneration & inOperand) const {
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

GGS_OptionSetTypeForGeneration::GGS_OptionSetTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_OptionSetTypeForGeneration GGS_OptionSetTypeForGeneration::
init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                 const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                 const GGS__5B_LocatedString_5D_ & in_mFlagList,
                                 const GGS_Bool & in_equatable,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  cPtr_OptionSetTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_OptionSetTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->OptionSetTypeForGeneration_init_21_infoMessage_21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_mFlagList, in_equatable, inCompiler) ;
  const GGS_OptionSetTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_OptionSetTypeForGeneration::
OptionSetTypeForGeneration_init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                                            const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                            const GGS__5B_LocatedString_5D_ & in_mFlagList,
                                                            const GGS_Bool & in_equatable,
                                                            Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mFlagList = in_mFlagList ;
  mProperty_equatable = in_equatable ;
}

//--------------------------------------------------------------------------------------------------

GGS_OptionSetTypeForGeneration::GGS_OptionSetTypeForGeneration (const cPtr_OptionSetTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_OptionSetTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_OptionSetTypeForGeneration::readProperty_mFlagList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_OptionSetTypeForGeneration * p = (cPtr_OptionSetTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionSetTypeForGeneration) ;
    return p->mProperty_mFlagList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_OptionSetTypeForGeneration::readProperty_equatable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_OptionSetTypeForGeneration * p = (cPtr_OptionSetTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionSetTypeForGeneration) ;
    return p->mProperty_equatable ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @OptionSetTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_OptionSetTypeForGeneration::cPtr_OptionSetTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_mFlagList (),
mProperty_equatable () {
}

//--------------------------------------------------------------------------------------------------

cPtr_OptionSetTypeForGeneration::cPtr_OptionSetTypeForGeneration (const GGS_String & in_infoMessage,
                                                                  const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                  const GGS__5B_LocatedString_5D_ & in_mFlagList,
                                                                  const GGS_Bool & in_equatable,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_mFlagList (),
mProperty_equatable () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mFlagList = in_mFlagList ;
  mProperty_equatable = in_equatable ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_OptionSetTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_OptionSetTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_mFlagList, mProperty_equatable, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_GraphInsertModifier_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_GraphInsertModifier_5D_::GGS__5B_GraphInsertModifier_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GraphInsertModifier_5D_::GGS__5B_GraphInsertModifier_5D_ (const GGS__5B_GraphInsertModifier_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GraphInsertModifier_5D_ & GGS__5B_GraphInsertModifier_5D_::operator = (const GGS__5B_GraphInsertModifier_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GraphInsertModifier_5D_ GGS__5B_GraphInsertModifier_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_GraphInsertModifier_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GraphInsertModifier_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GraphInsertModifier_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GraphInsertModifier_5D_::plusPlusAssignOperation (const GGS_GraphInsertModifier & inValue
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_GraphInsertModifier_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_GraphInsertModifier_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GraphInsertModifier_5D_ GGS__5B_GraphInsertModifier_5D_::add_operation (const GGS__5B_GraphInsertModifier_5D_ & inOperand,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_GraphInsertModifier_5D_ result ;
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

void GGS__5B_GraphInsertModifier_5D_::plusAssignOperation (const GGS__5B_GraphInsertModifier_5D_ inOperand,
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

void GGS__5B_GraphInsertModifier_5D_::setter_append (const GGS_GraphInsertModifier inValue,
                                                     Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GraphInsertModifier_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GraphInsertModifier_5D_::setter_insert (const GGS_GraphInsertModifier inValue,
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

void GGS__5B_GraphInsertModifier_5D_::setter_remove (GGS_GraphInsertModifier & outValue,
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

void GGS__5B_GraphInsertModifier_5D_::setter_removeFirst (GGS_GraphInsertModifier & outValue,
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

void GGS__5B_GraphInsertModifier_5D_::setter_removeLast (GGS_GraphInsertModifier & outValue,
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

GGS__5B_GraphInsertModifier_5D_ GGS__5B_GraphInsertModifier_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_GraphInsertModifier_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GraphInsertModifier_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_GraphInsertModifier_5D_::init (THERE) ;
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

GGS__5B_GraphInsertModifier_5D_ GGS__5B_GraphInsertModifier_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_GraphInsertModifier_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GraphInsertModifier_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_GraphInsertModifier_5D_::init (THERE) ;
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

GGS__5B_GraphInsertModifier_5D_ GGS__5B_GraphInsertModifier_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                 const GGS_U_33__32_ & inLength,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_GraphInsertModifier_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_GraphInsertModifier_5D_::init (THERE) ;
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
        result = GGS__5B_GraphInsertModifier_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_GraphInsertModifier GGS__5B_GraphInsertModifier_5D_::getter_first (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_GraphInsertModifier result ;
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

GGS_GraphInsertModifier GGS__5B_GraphInsertModifier_5D_::getter_last (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const {
  GGS_GraphInsertModifier result ;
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

GGS_GraphInsertModifier GGS__5B_GraphInsertModifier_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS_GraphInsertModifier result ;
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

void GGS__5B_GraphInsertModifier_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                           const GGS_GraphInsertModifier inValue,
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
// Down Enumerator for @_5B_GraphInsertModifier_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_GraphInsertModifier_5D_::DownEnumerator__5B_GraphInsertModifier_5D_ (const GGS__5B_GraphInsertModifier_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_GraphInsertModifier DownEnumerator__5B_GraphInsertModifier_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_GraphInsertModifier_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_GraphInsertModifier_5D_::UpEnumerator__5B_GraphInsertModifier_5D_ (const GGS__5B_GraphInsertModifier_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_GraphInsertModifier UpEnumerator__5B_GraphInsertModifier_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GraphInsertModifier::GGS_GraphInsertModifier (void) :
mProperty_mInsertModifierName (),
mProperty_mInsertErrorMessage () {
}

//--------------------------------------------------------------------------------------------------

GGS_GraphInsertModifier::GGS_GraphInsertModifier (const GGS_GraphInsertModifier & inSource) :
mProperty_mInsertModifierName (inSource.mProperty_mInsertModifierName),
mProperty_mInsertErrorMessage (inSource.mProperty_mInsertErrorMessage) {
}

//--------------------------------------------------------------------------------------------------

GGS_GraphInsertModifier & GGS_GraphInsertModifier::operator = (const GGS_GraphInsertModifier & inSource) {
  mProperty_mInsertModifierName = inSource.mProperty_mInsertModifierName ;
  mProperty_mInsertErrorMessage = inSource.mProperty_mInsertErrorMessage ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GraphInsertModifier GGS_GraphInsertModifier::init_21__21_ (const GGS_LocatedString & in_mInsertModifierName,
                                                               const GGS_LocatedString & in_mInsertErrorMessage,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GraphInsertModifier result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mInsertModifierName = in_mInsertModifierName ;
  result.mProperty_mInsertErrorMessage = in_mInsertErrorMessage ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GraphInsertModifier::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GraphInsertModifier::GGS_GraphInsertModifier (const GGS_LocatedString & inOperand0,
                                                  const GGS_LocatedString & inOperand1) :
mProperty_mInsertModifierName (inOperand0),
mProperty_mInsertErrorMessage (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GraphInsertModifier::isValid (void) const {
  return mProperty_mInsertModifierName.isValid () && mProperty_mInsertErrorMessage.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GraphInsertModifier::drop (void) {
  mProperty_mInsertModifierName.drop () ;
  mProperty_mInsertErrorMessage.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GraphInsertModifier::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GraphInsertModifier" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @GraphDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GraphDeclarationAST::objectCompare (const GGS_GraphDeclarationAST & inOperand) const {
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

GGS_GraphDeclarationAST::GGS_GraphDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GraphDeclarationAST GGS_GraphDeclarationAST::
init_21_isPredefined_21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                      const GGS_LocatedString & in_mGraphTypeName,
                                      const GGS_LocatedString & in_mAssociatedArrayTypeName,
                                      const GGS_LocatedString & in_mAssociatedElementTypeName,
                                      const GGS__5B_GraphInsertModifier_5D_ & in_mInsertModifierList,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  cPtr_GraphDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_GraphDeclarationAST (inCompiler COMMA_THERE)) ;
  object->GraphDeclarationAST_init_21_isPredefined_21__21__21__21_ (in_isPredefined, in_mGraphTypeName, in_mAssociatedArrayTypeName, in_mAssociatedElementTypeName, in_mInsertModifierList, inCompiler) ;
  const GGS_GraphDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GraphDeclarationAST::
GraphDeclarationAST_init_21_isPredefined_21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                                          const GGS_LocatedString & in_mGraphTypeName,
                                                          const GGS_LocatedString & in_mAssociatedArrayTypeName,
                                                          const GGS_LocatedString & in_mAssociatedElementTypeName,
                                                          const GGS__5B_GraphInsertModifier_5D_ & in_mInsertModifierList,
                                                          Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mGraphTypeName = in_mGraphTypeName ;
  mProperty_mAssociatedArrayTypeName = in_mAssociatedArrayTypeName ;
  mProperty_mAssociatedElementTypeName = in_mAssociatedElementTypeName ;
  mProperty_mInsertModifierList = in_mInsertModifierList ;
}

//--------------------------------------------------------------------------------------------------

GGS_GraphDeclarationAST::GGS_GraphDeclarationAST (const cPtr_GraphDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GraphDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GraphDeclarationAST::readProperty_mGraphTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GraphDeclarationAST * p = (cPtr_GraphDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GraphDeclarationAST) ;
    return p->mProperty_mGraphTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GraphDeclarationAST::readProperty_mAssociatedArrayTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GraphDeclarationAST * p = (cPtr_GraphDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GraphDeclarationAST) ;
    return p->mProperty_mAssociatedArrayTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GraphDeclarationAST::readProperty_mAssociatedElementTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GraphDeclarationAST * p = (cPtr_GraphDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GraphDeclarationAST) ;
    return p->mProperty_mAssociatedElementTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GraphInsertModifier_5D_ GGS_GraphDeclarationAST::readProperty_mInsertModifierList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_GraphInsertModifier_5D_ () ;
  }else{
    cPtr_GraphDeclarationAST * p = (cPtr_GraphDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GraphDeclarationAST) ;
    return p->mProperty_mInsertModifierList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GraphDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_GraphDeclarationAST::cPtr_GraphDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_mGraphTypeName (),
mProperty_mAssociatedArrayTypeName (),
mProperty_mAssociatedElementTypeName (),
mProperty_mInsertModifierList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GraphDeclarationAST::cPtr_GraphDeclarationAST (const GGS_Bool & in_isPredefined,
                                                    const GGS_LocatedString & in_mGraphTypeName,
                                                    const GGS_LocatedString & in_mAssociatedArrayTypeName,
                                                    const GGS_LocatedString & in_mAssociatedElementTypeName,
                                                    const GGS__5B_GraphInsertModifier_5D_ & in_mInsertModifierList,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_mGraphTypeName (),
mProperty_mAssociatedArrayTypeName (),
mProperty_mAssociatedElementTypeName (),
mProperty_mInsertModifierList () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mGraphTypeName = in_mGraphTypeName ;
  mProperty_mAssociatedArrayTypeName = in_mAssociatedArrayTypeName ;
  mProperty_mAssociatedElementTypeName = in_mAssociatedElementTypeName ;
  mProperty_mInsertModifierList = in_mInsertModifierList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GraphDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GraphDeclarationAST (mProperty_isPredefined, mProperty_mGraphTypeName, mProperty_mAssociatedArrayTypeName, mProperty_mAssociatedElementTypeName, mProperty_mInsertModifierList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @GraphDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GraphDeclarationForGeneration::objectCompare (const GGS_GraphDeclarationForGeneration & inOperand) const {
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

GGS_GraphDeclarationForGeneration::GGS_GraphDeclarationForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GraphDeclarationForGeneration GGS_GraphDeclarationForGeneration::
init_21_infoMessage_21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                             const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                             const GGS_UnifiedTypeMapEntry & in_mAssociatedArrayTypeEntry,
                                             const GGS_UnifiedTypeMapEntry & in_mAssociatedElementTypeEntry,
                                             const GGS_UnifiedTypeMapEntry & in_mLStringArrayType,
                                             const GGS_UnifiedTypeMapEntry & in_mStringArrayType,
                                             const GGS__5B_GraphInsertModifier_5D_ & in_mInsertModifierList,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  cPtr_GraphDeclarationForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_GraphDeclarationForGeneration (inCompiler COMMA_THERE)) ;
  object->GraphDeclarationForGeneration_init_21_infoMessage_21__21__21__21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_mAssociatedArrayTypeEntry, in_mAssociatedElementTypeEntry, in_mLStringArrayType, in_mStringArrayType, in_mInsertModifierList, inCompiler) ;
  const GGS_GraphDeclarationForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GraphDeclarationForGeneration::
GraphDeclarationForGeneration_init_21_infoMessage_21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                           const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                           const GGS_UnifiedTypeMapEntry & in_mAssociatedArrayTypeEntry,
                                                                           const GGS_UnifiedTypeMapEntry & in_mAssociatedElementTypeEntry,
                                                                           const GGS_UnifiedTypeMapEntry & in_mLStringArrayType,
                                                                           const GGS_UnifiedTypeMapEntry & in_mStringArrayType,
                                                                           const GGS__5B_GraphInsertModifier_5D_ & in_mInsertModifierList,
                                                                           Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mAssociatedArrayTypeEntry = in_mAssociatedArrayTypeEntry ;
  mProperty_mAssociatedElementTypeEntry = in_mAssociatedElementTypeEntry ;
  mProperty_mLStringArrayType = in_mLStringArrayType ;
  mProperty_mStringArrayType = in_mStringArrayType ;
  mProperty_mInsertModifierList = in_mInsertModifierList ;
}

//--------------------------------------------------------------------------------------------------

GGS_GraphDeclarationForGeneration::GGS_GraphDeclarationForGeneration (const cPtr_GraphDeclarationForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GraphDeclarationForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_GraphDeclarationForGeneration::readProperty_mAssociatedArrayTypeEntry (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_GraphDeclarationForGeneration * p = (cPtr_GraphDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GraphDeclarationForGeneration) ;
    return p->mProperty_mAssociatedArrayTypeEntry ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_GraphDeclarationForGeneration::readProperty_mAssociatedElementTypeEntry (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_GraphDeclarationForGeneration * p = (cPtr_GraphDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GraphDeclarationForGeneration) ;
    return p->mProperty_mAssociatedElementTypeEntry ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_GraphDeclarationForGeneration::readProperty_mLStringArrayType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_GraphDeclarationForGeneration * p = (cPtr_GraphDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GraphDeclarationForGeneration) ;
    return p->mProperty_mLStringArrayType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_GraphDeclarationForGeneration::readProperty_mStringArrayType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_GraphDeclarationForGeneration * p = (cPtr_GraphDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GraphDeclarationForGeneration) ;
    return p->mProperty_mStringArrayType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GraphInsertModifier_5D_ GGS_GraphDeclarationForGeneration::readProperty_mInsertModifierList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_GraphInsertModifier_5D_ () ;
  }else{
    cPtr_GraphDeclarationForGeneration * p = (cPtr_GraphDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GraphDeclarationForGeneration) ;
    return p->mProperty_mInsertModifierList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GraphDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_GraphDeclarationForGeneration::cPtr_GraphDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_mAssociatedArrayTypeEntry (),
mProperty_mAssociatedElementTypeEntry (),
mProperty_mLStringArrayType (),
mProperty_mStringArrayType (),
mProperty_mInsertModifierList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GraphDeclarationForGeneration::cPtr_GraphDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                                        const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                        const GGS_UnifiedTypeMapEntry & in_mAssociatedArrayTypeEntry,
                                                                        const GGS_UnifiedTypeMapEntry & in_mAssociatedElementTypeEntry,
                                                                        const GGS_UnifiedTypeMapEntry & in_mLStringArrayType,
                                                                        const GGS_UnifiedTypeMapEntry & in_mStringArrayType,
                                                                        const GGS__5B_GraphInsertModifier_5D_ & in_mInsertModifierList,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_mAssociatedArrayTypeEntry (),
mProperty_mAssociatedElementTypeEntry (),
mProperty_mLStringArrayType (),
mProperty_mStringArrayType (),
mProperty_mInsertModifierList () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mAssociatedArrayTypeEntry = in_mAssociatedArrayTypeEntry ;
  mProperty_mAssociatedElementTypeEntry = in_mAssociatedElementTypeEntry ;
  mProperty_mLStringArrayType = in_mLStringArrayType ;
  mProperty_mStringArrayType = in_mStringArrayType ;
  mProperty_mInsertModifierList = in_mInsertModifierList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GraphDeclarationForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GraphDeclarationForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_mAssociatedArrayTypeEntry, mProperty_mAssociatedElementTypeEntry, mProperty_mLStringArrayType, mProperty_mStringArrayType, mProperty_mInsertModifierList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @OptionalTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_OptionalTypeDeclarationAST::objectCompare (const GGS_OptionalTypeDeclarationAST & inOperand) const {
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

GGS_OptionalTypeDeclarationAST::GGS_OptionalTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_OptionalTypeDeclarationAST GGS_OptionalTypeDeclarationAST::
init_21_isPredefined_21_optionalTypeName_21_unwrappedTypeName_21_isUsefull (const GGS_Bool & in_isPredefined,
                                                                            const GGS_LocatedString & in_optionalTypeName,
                                                                            const GGS_LocatedString & in_unwrappedTypeName,
                                                                            const GGS_Bool & in_isUsefull,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) {
  cPtr_OptionalTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_OptionalTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->OptionalTypeDeclarationAST_init_21_isPredefined_21_optionalTypeName_21_unwrappedTypeName_21_isUsefull (in_isPredefined, in_optionalTypeName, in_unwrappedTypeName, in_isUsefull, inCompiler) ;
  const GGS_OptionalTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_OptionalTypeDeclarationAST::
OptionalTypeDeclarationAST_init_21_isPredefined_21_optionalTypeName_21_unwrappedTypeName_21_isUsefull (const GGS_Bool & in_isPredefined,
                                                                                                       const GGS_LocatedString & in_optionalTypeName,
                                                                                                       const GGS_LocatedString & in_unwrappedTypeName,
                                                                                                       const GGS_Bool & in_isUsefull,
                                                                                                       Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_optionalTypeName = in_optionalTypeName ;
  mProperty_unwrappedTypeName = in_unwrappedTypeName ;
  mProperty_isUsefull = in_isUsefull ;
}

//--------------------------------------------------------------------------------------------------

GGS_OptionalTypeDeclarationAST::GGS_OptionalTypeDeclarationAST (const cPtr_OptionalTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_OptionalTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_OptionalTypeDeclarationAST::readProperty_optionalTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_OptionalTypeDeclarationAST * p = (cPtr_OptionalTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionalTypeDeclarationAST) ;
    return p->mProperty_optionalTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_OptionalTypeDeclarationAST::readProperty_unwrappedTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_OptionalTypeDeclarationAST * p = (cPtr_OptionalTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionalTypeDeclarationAST) ;
    return p->mProperty_unwrappedTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_OptionalTypeDeclarationAST::readProperty_isUsefull (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_OptionalTypeDeclarationAST * p = (cPtr_OptionalTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionalTypeDeclarationAST) ;
    return p->mProperty_isUsefull ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @OptionalTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_OptionalTypeDeclarationAST::cPtr_OptionalTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_optionalTypeName (),
mProperty_unwrappedTypeName (),
mProperty_isUsefull () {
}

//--------------------------------------------------------------------------------------------------

cPtr_OptionalTypeDeclarationAST::cPtr_OptionalTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                  const GGS_LocatedString & in_optionalTypeName,
                                                                  const GGS_LocatedString & in_unwrappedTypeName,
                                                                  const GGS_Bool & in_isUsefull,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_optionalTypeName (),
mProperty_unwrappedTypeName (),
mProperty_isUsefull () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_optionalTypeName = in_optionalTypeName ;
  mProperty_unwrappedTypeName = in_unwrappedTypeName ;
  mProperty_isUsefull = in_isUsefull ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_OptionalTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_OptionalTypeDeclarationAST (mProperty_isPredefined, mProperty_optionalTypeName, mProperty_unwrappedTypeName, mProperty_isUsefull, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @OptionalTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_OptionalTypeForGeneration::objectCompare (const GGS_OptionalTypeForGeneration & inOperand) const {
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

GGS_OptionalTypeForGeneration::GGS_OptionalTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_OptionalTypeForGeneration GGS_OptionalTypeForGeneration::
init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                 const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                 const GGS_UnifiedTypeMapEntry & in_unwrappedType,
                                 const GGS_UnifiedTypeMapEntry & in_weakType,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  cPtr_OptionalTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_OptionalTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->OptionalTypeForGeneration_init_21_infoMessage_21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_unwrappedType, in_weakType, inCompiler) ;
  const GGS_OptionalTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_OptionalTypeForGeneration::
OptionalTypeForGeneration_init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                                           const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                           const GGS_UnifiedTypeMapEntry & in_unwrappedType,
                                                           const GGS_UnifiedTypeMapEntry & in_weakType,
                                                           Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_unwrappedType = in_unwrappedType ;
  mProperty_weakType = in_weakType ;
}

//--------------------------------------------------------------------------------------------------

GGS_OptionalTypeForGeneration::GGS_OptionalTypeForGeneration (const cPtr_OptionalTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_OptionalTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_OptionalTypeForGeneration::readProperty_unwrappedType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_OptionalTypeForGeneration * p = (cPtr_OptionalTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionalTypeForGeneration) ;
    return p->mProperty_unwrappedType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_OptionalTypeForGeneration::readProperty_weakType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_OptionalTypeForGeneration * p = (cPtr_OptionalTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OptionalTypeForGeneration) ;
    return p->mProperty_weakType ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @OptionalTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_OptionalTypeForGeneration::cPtr_OptionalTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_unwrappedType (),
mProperty_weakType () {
}

//--------------------------------------------------------------------------------------------------

cPtr_OptionalTypeForGeneration::cPtr_OptionalTypeForGeneration (const GGS_String & in_infoMessage,
                                                                const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                const GGS_UnifiedTypeMapEntry & in_unwrappedType,
                                                                const GGS_UnifiedTypeMapEntry & in_weakType,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_unwrappedType (),
mProperty_weakType () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_unwrappedType = in_unwrappedType ;
  mProperty_weakType = in_weakType ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_OptionalTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_OptionalTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_unwrappedType, mProperty_weakType, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_InsertSetterAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_InsertSetterAST_5D_::GGS__5B_InsertSetterAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_InsertSetterAST_5D_::GGS__5B_InsertSetterAST_5D_ (const GGS__5B_InsertSetterAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_InsertSetterAST_5D_ & GGS__5B_InsertSetterAST_5D_::operator = (const GGS__5B_InsertSetterAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_InsertSetterAST_5D_ GGS__5B_InsertSetterAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_InsertSetterAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_InsertSetterAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_InsertSetterAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_InsertSetterAST_5D_::plusPlusAssignOperation (const GGS_InsertSetterAST & inValue
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_InsertSetterAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_InsertSetterAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_InsertSetterAST_5D_ GGS__5B_InsertSetterAST_5D_::add_operation (const GGS__5B_InsertSetterAST_5D_ & inOperand,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_InsertSetterAST_5D_ result ;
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

void GGS__5B_InsertSetterAST_5D_::plusAssignOperation (const GGS__5B_InsertSetterAST_5D_ inOperand,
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

void GGS__5B_InsertSetterAST_5D_::setter_append (const GGS_InsertSetterAST inValue,
                                                 Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_InsertSetterAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_InsertSetterAST_5D_::setter_insert (const GGS_InsertSetterAST inValue,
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

void GGS__5B_InsertSetterAST_5D_::setter_remove (GGS_InsertSetterAST & outValue,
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

void GGS__5B_InsertSetterAST_5D_::setter_removeFirst (GGS_InsertSetterAST & outValue,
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

void GGS__5B_InsertSetterAST_5D_::setter_removeLast (GGS_InsertSetterAST & outValue,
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

GGS__5B_InsertSetterAST_5D_ GGS__5B_InsertSetterAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_InsertSetterAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_InsertSetterAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_InsertSetterAST_5D_::init (THERE) ;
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

GGS__5B_InsertSetterAST_5D_ GGS__5B_InsertSetterAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_InsertSetterAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_InsertSetterAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_InsertSetterAST_5D_::init (THERE) ;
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

GGS__5B_InsertSetterAST_5D_ GGS__5B_InsertSetterAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                         const GGS_U_33__32_ & inLength,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_InsertSetterAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_InsertSetterAST_5D_::init (THERE) ;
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
        result = GGS__5B_InsertSetterAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_InsertSetterAST GGS__5B_InsertSetterAST_5D_::getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_InsertSetterAST result ;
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

GGS_InsertSetterAST GGS__5B_InsertSetterAST_5D_::getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  GGS_InsertSetterAST result ;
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

GGS_InsertSetterAST GGS__5B_InsertSetterAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_InsertSetterAST result ;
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

void GGS__5B_InsertSetterAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                       const GGS_InsertSetterAST inValue,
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
// Down Enumerator for @_5B_InsertSetterAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_InsertSetterAST_5D_::DownEnumerator__5B_InsertSetterAST_5D_ (const GGS__5B_InsertSetterAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertSetterAST DownEnumerator__5B_InsertSetterAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_InsertSetterAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_InsertSetterAST_5D_::UpEnumerator__5B_InsertSetterAST_5D_ (const GGS__5B_InsertSetterAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertSetterAST UpEnumerator__5B_InsertSetterAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_InsertSetterAST::GGS_InsertSetterAST (void) :
mProperty_mInsertMethodName (),
mProperty_mErrorMessage (),
mProperty_mShadowErrorMessage () {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertSetterAST::GGS_InsertSetterAST (const GGS_InsertSetterAST & inSource) :
mProperty_mInsertMethodName (inSource.mProperty_mInsertMethodName),
mProperty_mErrorMessage (inSource.mProperty_mErrorMessage),
mProperty_mShadowErrorMessage (inSource.mProperty_mShadowErrorMessage) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertSetterAST & GGS_InsertSetterAST::operator = (const GGS_InsertSetterAST & inSource) {
  mProperty_mInsertMethodName = inSource.mProperty_mInsertMethodName ;
  mProperty_mErrorMessage = inSource.mProperty_mErrorMessage ;
  mProperty_mShadowErrorMessage = inSource.mProperty_mShadowErrorMessage ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_InsertSetterAST GGS_InsertSetterAST::init_21__21__21_ (const GGS_LocatedString & in_mInsertMethodName,
                                                           const GGS_LocatedString & in_mErrorMessage,
                                                           const GGS_LocatedString & in_mShadowErrorMessage,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_InsertSetterAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mInsertMethodName = in_mInsertMethodName ;
  result.mProperty_mErrorMessage = in_mErrorMessage ;
  result.mProperty_mShadowErrorMessage = in_mShadowErrorMessage ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertSetterAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertSetterAST::GGS_InsertSetterAST (const GGS_LocatedString & inOperand0,
                                          const GGS_LocatedString & inOperand1,
                                          const GGS_LocatedString & inOperand2) :
mProperty_mInsertMethodName (inOperand0),
mProperty_mErrorMessage (inOperand1),
mProperty_mShadowErrorMessage (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_InsertSetterAST::isValid (void) const {
  return mProperty_mInsertMethodName.isValid () && mProperty_mErrorMessage.isValid () && mProperty_mShadowErrorMessage.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertSetterAST::drop (void) {
  mProperty_mInsertMethodName.drop () ;
  mProperty_mErrorMessage.drop () ;
  mProperty_mShadowErrorMessage.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_InsertSetterAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@InsertSetterAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_MapAccessorAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_::GGS__5B_MapAccessorAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_::GGS__5B_MapAccessorAST_5D_ (const GGS__5B_MapAccessorAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ & GGS__5B_MapAccessorAST_5D_::operator = (const GGS__5B_MapAccessorAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS__5B_MapAccessorAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_MapAccessorAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_MapAccessorAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_MapAccessorAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_MapAccessorAST_5D_::plusPlusAssignOperation (const GGS_MapAccessorAST & inValue
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_MapAccessorAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_MapAccessorAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS__5B_MapAccessorAST_5D_::add_operation (const GGS__5B_MapAccessorAST_5D_ & inOperand,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_MapAccessorAST_5D_ result ;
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

void GGS__5B_MapAccessorAST_5D_::plusAssignOperation (const GGS__5B_MapAccessorAST_5D_ inOperand,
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

void GGS__5B_MapAccessorAST_5D_::setter_append (const GGS_MapAccessorAST inValue,
                                                Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_MapAccessorAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_MapAccessorAST_5D_::setter_insert (const GGS_MapAccessorAST inValue,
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

void GGS__5B_MapAccessorAST_5D_::setter_remove (GGS_MapAccessorAST & outValue,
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

void GGS__5B_MapAccessorAST_5D_::setter_removeFirst (GGS_MapAccessorAST & outValue,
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

void GGS__5B_MapAccessorAST_5D_::setter_removeLast (GGS_MapAccessorAST & outValue,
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

GGS__5B_MapAccessorAST_5D_ GGS__5B_MapAccessorAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_MapAccessorAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_MapAccessorAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_MapAccessorAST_5D_::init (THERE) ;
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

GGS__5B_MapAccessorAST_5D_ GGS__5B_MapAccessorAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_MapAccessorAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_MapAccessorAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_MapAccessorAST_5D_::init (THERE) ;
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

GGS__5B_MapAccessorAST_5D_ GGS__5B_MapAccessorAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                       const GGS_U_33__32_ & inLength,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_MapAccessorAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_MapAccessorAST_5D_::init (THERE) ;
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
        result = GGS__5B_MapAccessorAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MapAccessorAST GGS__5B_MapAccessorAST_5D_::getter_first (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_MapAccessorAST result ;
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

GGS_MapAccessorAST GGS__5B_MapAccessorAST_5D_::getter_last (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS_MapAccessorAST result ;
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

GGS_MapAccessorAST GGS__5B_MapAccessorAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS_MapAccessorAST result ;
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

void GGS__5B_MapAccessorAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                      const GGS_MapAccessorAST inValue,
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
// Down Enumerator for @_5B_MapAccessorAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_MapAccessorAST_5D_::DownEnumerator__5B_MapAccessorAST_5D_ (const GGS__5B_MapAccessorAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_MapAccessorAST DownEnumerator__5B_MapAccessorAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_MapAccessorAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_MapAccessorAST_5D_::UpEnumerator__5B_MapAccessorAST_5D_ (const GGS__5B_MapAccessorAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_MapAccessorAST UpEnumerator__5B_MapAccessorAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_MapAccessorAST::GGS_MapAccessorAST (void) :
mProperty_mName (),
mProperty_mErrorMessage () {
}

//--------------------------------------------------------------------------------------------------

GGS_MapAccessorAST::GGS_MapAccessorAST (const GGS_MapAccessorAST & inSource) :
mProperty_mName (inSource.mProperty_mName),
mProperty_mErrorMessage (inSource.mProperty_mErrorMessage) {
}

//--------------------------------------------------------------------------------------------------

GGS_MapAccessorAST & GGS_MapAccessorAST::operator = (const GGS_MapAccessorAST & inSource) {
  mProperty_mName = inSource.mProperty_mName ;
  mProperty_mErrorMessage = inSource.mProperty_mErrorMessage ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_MapAccessorAST GGS_MapAccessorAST::init_21__21_ (const GGS_LocatedString & in_mName,
                                                     const GGS_LocatedString & in_mErrorMessage,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_MapAccessorAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mName = in_mName ;
  result.mProperty_mErrorMessage = in_mErrorMessage ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_MapAccessorAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_MapAccessorAST::GGS_MapAccessorAST (const GGS_LocatedString & inOperand0,
                                        const GGS_LocatedString & inOperand1) :
mProperty_mName (inOperand0),
mProperty_mErrorMessage (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_MapAccessorAST::isValid (void) const {
  return mProperty_mName.isValid () && mProperty_mErrorMessage.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_MapAccessorAST::drop (void) {
  mProperty_mName.drop () ;
  mProperty_mErrorMessage.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_MapAccessorAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@MapAccessorAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_Location_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Location_5D_::GGS__5B_Location_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Location_5D_::GGS__5B_Location_5D_ (const GGS__5B_Location_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Location_5D_ & GGS__5B_Location_5D_::operator = (const GGS__5B_Location_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Location_5D_ GGS__5B_Location_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Location_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Location_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Location_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Location_5D_::plusPlusAssignOperation (const GGS_Location & inValue
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Location_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_Location_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Location_5D_ GGS__5B_Location_5D_::add_operation (const GGS__5B_Location_5D_ & inOperand,
                                                          Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Location_5D_ result ;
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

void GGS__5B_Location_5D_::plusAssignOperation (const GGS__5B_Location_5D_ inOperand,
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

void GGS__5B_Location_5D_::setter_append (const GGS_Location inValue,
                                          Compiler * /* inCompiler */
                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Location_5D_::setter_removeAll (Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Location_5D_::setter_insert (const GGS_Location inValue,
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

void GGS__5B_Location_5D_::setter_remove (GGS_Location & outValue,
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

void GGS__5B_Location_5D_::setter_removeFirst (GGS_Location & outValue,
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

void GGS__5B_Location_5D_::setter_removeLast (GGS_Location & outValue,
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

GGS__5B_Location_5D_ GGS__5B_Location_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_Location_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Location_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Location_5D_::init (THERE) ;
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

GGS__5B_Location_5D_ GGS__5B_Location_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_Location_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Location_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Location_5D_::init (THERE) ;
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

GGS__5B_Location_5D_ GGS__5B_Location_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                           const GGS_U_33__32_ & inLength,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_Location_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Location_5D_::init (THERE) ;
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
        result = GGS__5B_Location_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS__5B_Location_5D_::getter_first (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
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

GGS_Location GGS__5B_Location_5D_::getter_last (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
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

GGS_Location GGS__5B_Location_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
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

void GGS__5B_Location_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                const GGS_Location inValue,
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
// Down Enumerator for @_5B_Location_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Location_5D_::DownEnumerator__5B_Location_5D_ (const GGS__5B_Location_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Location DownEnumerator__5B_Location_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_Location_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Location_5D_::UpEnumerator__5B_Location_5D_ (const GGS__5B_Location_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Location UpEnumerator__5B_Location_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @InsertMethodMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap::GGS_InsertMethodMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap::~ GGS_InsertMethodMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap::GGS_InsertMethodMap (const GGS_InsertMethodMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap & GGS_InsertMethodMap::operator = (const GGS_InsertMethodMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap GGS_InsertMethodMap::init (LOCATION_ARGS) {
  GGS_InsertMethodMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_InsertMethodMap::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_InsertMethodMap::getter_contains (const GGS_String & inKey
                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_InsertMethodMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_InsertMethodMap::getter_locationForKey (const GGS_String & inKey,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_InsertMethodMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_InsertMethodMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertMethodMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertMethodMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_InsertMethodMap_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertMethodMap::performInsert (const GGS_InsertMethodMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_InsertMethodMap_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_2D_ELEMENT>
GGS_InsertMethodMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_InsertMethodMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_2D_ELEMENT>>
GGS_InsertMethodMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_InsertMethodMap::getter_keySet (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertMethodMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap_2D_ELEMENT_3F_ GGS_InsertMethodMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_InsertMethodMap_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_InsertMethodMap_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_InsertMethodMap_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_InsertMethodMap::setter_insertKey (GGS_LocatedString inLKey,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) {
  const GGS_InsertMethodMap_2D_ELEMENT element (inLKey) ;
  const char * kInsertErrorMessage = "the '%K' insert mutating proc is already declared" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @InsertMethodMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_InsertMethodMap::DownEnumerator_InsertMethodMap (const GGS_InsertMethodMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap_2D_ELEMENT DownEnumerator_InsertMethodMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_InsertMethodMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @InsertMethodMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_InsertMethodMap::UpEnumerator_InsertMethodMap (const GGS_InsertMethodMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_InsertMethodMap_2D_ELEMENT UpEnumerator_InsertMethodMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_InsertMethodMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @SearchMethodMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap::GGS_SearchMethodMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap::~ GGS_SearchMethodMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap::GGS_SearchMethodMap (const GGS_SearchMethodMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap & GGS_SearchMethodMap::operator = (const GGS_SearchMethodMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap GGS_SearchMethodMap::init (LOCATION_ARGS) {
  GGS_SearchMethodMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_SearchMethodMap::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_SearchMethodMap::getter_contains (const GGS_String & inKey
                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SearchMethodMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SearchMethodMap::getter_locationForKey (const GGS_String & inKey,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_SearchMethodMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SearchMethodMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SearchMethodMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SearchMethodMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_SearchMethodMap_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SearchMethodMap::performInsert (const GGS_SearchMethodMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_SearchMethodMap_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_2D_ELEMENT>
GGS_SearchMethodMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_SearchMethodMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_2D_ELEMENT>>
GGS_SearchMethodMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_SearchMethodMap::getter_keySet (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SearchMethodMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap_2D_ELEMENT_3F_ GGS_SearchMethodMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_SearchMethodMap_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_SearchMethodMap_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_SearchMethodMap_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SearchMethodMap::setter_insertKey (GGS_LocatedString inLKey,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) {
  const GGS_SearchMethodMap_2D_ELEMENT element (inLKey) ;
  const char * kInsertErrorMessage = "the '%K' search proc is already declared" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @SearchMethodMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_SearchMethodMap::DownEnumerator_SearchMethodMap (const GGS_SearchMethodMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap_2D_ELEMENT DownEnumerator_SearchMethodMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_SearchMethodMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @SearchMethodMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_SearchMethodMap::UpEnumerator_SearchMethodMap (const GGS_SearchMethodMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SearchMethodMap_2D_ELEMENT UpEnumerator_SearchMethodMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_SearchMethodMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_OptionalMethodSignatureElement_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_OptionalMethodSignatureElement_5D_::GGS__5B_OptionalMethodSignatureElement_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OptionalMethodSignatureElement_5D_::GGS__5B_OptionalMethodSignatureElement_5D_ (const GGS__5B_OptionalMethodSignatureElement_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OptionalMethodSignatureElement_5D_ & GGS__5B_OptionalMethodSignatureElement_5D_::operator = (const GGS__5B_OptionalMethodSignatureElement_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OptionalMethodSignatureElement_5D_ GGS__5B_OptionalMethodSignatureElement_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_OptionalMethodSignatureElement_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OptionalMethodSignatureElement_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OptionalMethodSignatureElement_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OptionalMethodSignatureElement_5D_::plusPlusAssignOperation (const GGS_OptionalMethodSignatureElement & inValue
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_OptionalMethodSignatureElement_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_OptionalMethodSignatureElement_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_OptionalMethodSignatureElement_5D_ GGS__5B_OptionalMethodSignatureElement_5D_::add_operation (const GGS__5B_OptionalMethodSignatureElement_5D_ & inOperand,
                                                                                                      Compiler * /* inCompiler */
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_OptionalMethodSignatureElement_5D_ result ;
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

void GGS__5B_OptionalMethodSignatureElement_5D_::plusAssignOperation (const GGS__5B_OptionalMethodSignatureElement_5D_ inOperand,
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

void GGS__5B_OptionalMethodSignatureElement_5D_::setter_append (const GGS_OptionalMethodSignatureElement inValue,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OptionalMethodSignatureElement_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_OptionalMethodSignatureElement_5D_::setter_insert (const GGS_OptionalMethodSignatureElement inValue,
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

void GGS__5B_OptionalMethodSignatureElement_5D_::setter_remove (GGS_OptionalMethodSignatureElement & outValue,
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

void GGS__5B_OptionalMethodSignatureElement_5D_::setter_removeFirst (GGS_OptionalMethodSignatureElement & outValue,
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

void GGS__5B_OptionalMethodSignatureElement_5D_::setter_removeLast (GGS_OptionalMethodSignatureElement & outValue,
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

GGS__5B_OptionalMethodSignatureElement_5D_ GGS__5B_OptionalMethodSignatureElement_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_OptionalMethodSignatureElement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_OptionalMethodSignatureElement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_OptionalMethodSignatureElement_5D_::init (THERE) ;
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

GGS__5B_OptionalMethodSignatureElement_5D_ GGS__5B_OptionalMethodSignatureElement_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_OptionalMethodSignatureElement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_OptionalMethodSignatureElement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_OptionalMethodSignatureElement_5D_::init (THERE) ;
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

GGS__5B_OptionalMethodSignatureElement_5D_ GGS__5B_OptionalMethodSignatureElement_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                       const GGS_U_33__32_ & inLength,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_OptionalMethodSignatureElement_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_OptionalMethodSignatureElement_5D_::init (THERE) ;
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
        result = GGS__5B_OptionalMethodSignatureElement_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OptionalMethodSignatureElement GGS__5B_OptionalMethodSignatureElement_5D_::getter_first (Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS_OptionalMethodSignatureElement result ;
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

GGS_OptionalMethodSignatureElement GGS__5B_OptionalMethodSignatureElement_5D_::getter_last (Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const {
  GGS_OptionalMethodSignatureElement result ;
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

GGS_OptionalMethodSignatureElement GGS__5B_OptionalMethodSignatureElement_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_OptionalMethodSignatureElement result ;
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

void GGS__5B_OptionalMethodSignatureElement_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                      const GGS_OptionalMethodSignatureElement inValue,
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
// Down Enumerator for @_5B_OptionalMethodSignatureElement_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_OptionalMethodSignatureElement_5D_::DownEnumerator__5B_OptionalMethodSignatureElement_5D_ (const GGS__5B_OptionalMethodSignatureElement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionalMethodSignatureElement DownEnumerator__5B_OptionalMethodSignatureElement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_OptionalMethodSignatureElement_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_OptionalMethodSignatureElement_5D_::UpEnumerator__5B_OptionalMethodSignatureElement_5D_ (const GGS__5B_OptionalMethodSignatureElement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionalMethodSignatureElement UpEnumerator__5B_OptionalMethodSignatureElement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @MapDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_MapDeclarationAST::objectCompare (const GGS_MapDeclarationAST & inOperand) const {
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

GGS_MapDeclarationAST::GGS_MapDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_MapDeclarationAST GGS_MapDeclarationAST::
init_21_isPredefined_21__21__21__21__21__21__21__21__21_equatable_21_overridable (const GGS_Bool & in_isPredefined,
                                                                                  const GGS_LocatedString & in_mMapTypeName,
                                                                                  const GGS__5B_PropertyInCollectionAST_5D_ & in_mPropertyList,
                                                                                  const GGS__5B_InsertSetterAST_5D_ & in_mInsertSetterList,
                                                                                  const GGS__5B_MapAccessorAST_5D_ & in_mSearchMethodList,
                                                                                  const GGS__5B_MapAccessorAST_5D_ & in_mSearchSubcriptList,
                                                                                  const GGS__5B_MapAccessorAST_5D_ & in_mRemoveSetterList,
                                                                                  const GGS__5B_MapAccessorAST_5D_ & in_mReplaceSetterList,
                                                                                  const GGS__5B_Location_5D_ & in_mInsertOrReplaceDeclarationListAST,
                                                                                  const GGS_Bool & in_equatable,
                                                                                  const GGS_Bool & in_overridable,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) {
  cPtr_MapDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_MapDeclarationAST (inCompiler COMMA_THERE)) ;
  object->MapDeclarationAST_init_21_isPredefined_21__21__21__21__21__21__21__21__21_equatable_21_overridable (in_isPredefined, in_mMapTypeName, in_mPropertyList, in_mInsertSetterList, in_mSearchMethodList, in_mSearchSubcriptList, in_mRemoveSetterList, in_mReplaceSetterList, in_mInsertOrReplaceDeclarationListAST, in_equatable, in_overridable, inCompiler) ;
  const GGS_MapDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_MapDeclarationAST::
MapDeclarationAST_init_21_isPredefined_21__21__21__21__21__21__21__21__21_equatable_21_overridable (const GGS_Bool & in_isPredefined,
                                                                                                    const GGS_LocatedString & in_mMapTypeName,
                                                                                                    const GGS__5B_PropertyInCollectionAST_5D_ & in_mPropertyList,
                                                                                                    const GGS__5B_InsertSetterAST_5D_ & in_mInsertSetterList,
                                                                                                    const GGS__5B_MapAccessorAST_5D_ & in_mSearchMethodList,
                                                                                                    const GGS__5B_MapAccessorAST_5D_ & in_mSearchSubcriptList,
                                                                                                    const GGS__5B_MapAccessorAST_5D_ & in_mRemoveSetterList,
                                                                                                    const GGS__5B_MapAccessorAST_5D_ & in_mReplaceSetterList,
                                                                                                    const GGS__5B_Location_5D_ & in_mInsertOrReplaceDeclarationListAST,
                                                                                                    const GGS_Bool & in_equatable,
                                                                                                    const GGS_Bool & in_overridable,
                                                                                                    Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mMapTypeName = in_mMapTypeName ;
  mProperty_mPropertyList = in_mPropertyList ;
  mProperty_mInsertSetterList = in_mInsertSetterList ;
  mProperty_mSearchMethodList = in_mSearchMethodList ;
  mProperty_mSearchSubcriptList = in_mSearchSubcriptList ;
  mProperty_mRemoveSetterList = in_mRemoveSetterList ;
  mProperty_mReplaceSetterList = in_mReplaceSetterList ;
  mProperty_mInsertOrReplaceDeclarationListAST = in_mInsertOrReplaceDeclarationListAST ;
  mProperty_equatable = in_equatable ;
  mProperty_overridable = in_overridable ;
}

//--------------------------------------------------------------------------------------------------

GGS_MapDeclarationAST::GGS_MapDeclarationAST (const cPtr_MapDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_MapDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_MapDeclarationAST::readProperty_mMapTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_mMapTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PropertyInCollectionAST_5D_ GGS_MapDeclarationAST::readProperty_mPropertyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_PropertyInCollectionAST_5D_ () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_mPropertyList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_InsertSetterAST_5D_ GGS_MapDeclarationAST::readProperty_mInsertSetterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_InsertSetterAST_5D_ () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_mInsertSetterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS_MapDeclarationAST::readProperty_mSearchMethodList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_MapAccessorAST_5D_ () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_mSearchMethodList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS_MapDeclarationAST::readProperty_mSearchSubcriptList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_MapAccessorAST_5D_ () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_mSearchSubcriptList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS_MapDeclarationAST::readProperty_mRemoveSetterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_MapAccessorAST_5D_ () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_mRemoveSetterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS_MapDeclarationAST::readProperty_mReplaceSetterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_MapAccessorAST_5D_ () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_mReplaceSetterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Location_5D_ GGS_MapDeclarationAST::readProperty_mInsertOrReplaceDeclarationListAST (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Location_5D_ () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_mInsertOrReplaceDeclarationListAST ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_MapDeclarationAST::readProperty_equatable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_equatable ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_MapDeclarationAST::readProperty_overridable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_MapDeclarationAST * p = (cPtr_MapDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapDeclarationAST) ;
    return p->mProperty_overridable ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @MapDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_MapDeclarationAST::cPtr_MapDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_mMapTypeName (),
mProperty_mPropertyList (),
mProperty_mInsertSetterList (),
mProperty_mSearchMethodList (),
mProperty_mSearchSubcriptList (),
mProperty_mRemoveSetterList (),
mProperty_mReplaceSetterList (),
mProperty_mInsertOrReplaceDeclarationListAST (),
mProperty_equatable (),
mProperty_overridable () {
}

//--------------------------------------------------------------------------------------------------

cPtr_MapDeclarationAST::cPtr_MapDeclarationAST (const GGS_Bool & in_isPredefined,
                                                const GGS_LocatedString & in_mMapTypeName,
                                                const GGS__5B_PropertyInCollectionAST_5D_ & in_mPropertyList,
                                                const GGS__5B_InsertSetterAST_5D_ & in_mInsertSetterList,
                                                const GGS__5B_MapAccessorAST_5D_ & in_mSearchMethodList,
                                                const GGS__5B_MapAccessorAST_5D_ & in_mSearchSubcriptList,
                                                const GGS__5B_MapAccessorAST_5D_ & in_mRemoveSetterList,
                                                const GGS__5B_MapAccessorAST_5D_ & in_mReplaceSetterList,
                                                const GGS__5B_Location_5D_ & in_mInsertOrReplaceDeclarationListAST,
                                                const GGS_Bool & in_equatable,
                                                const GGS_Bool & in_overridable,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_mMapTypeName (),
mProperty_mPropertyList (),
mProperty_mInsertSetterList (),
mProperty_mSearchMethodList (),
mProperty_mSearchSubcriptList (),
mProperty_mRemoveSetterList (),
mProperty_mReplaceSetterList (),
mProperty_mInsertOrReplaceDeclarationListAST (),
mProperty_equatable (),
mProperty_overridable () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mMapTypeName = in_mMapTypeName ;
  mProperty_mPropertyList = in_mPropertyList ;
  mProperty_mInsertSetterList = in_mInsertSetterList ;
  mProperty_mSearchMethodList = in_mSearchMethodList ;
  mProperty_mSearchSubcriptList = in_mSearchSubcriptList ;
  mProperty_mRemoveSetterList = in_mRemoveSetterList ;
  mProperty_mReplaceSetterList = in_mReplaceSetterList ;
  mProperty_mInsertOrReplaceDeclarationListAST = in_mInsertOrReplaceDeclarationListAST ;
  mProperty_equatable = in_equatable ;
  mProperty_overridable = in_overridable ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_MapDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_MapDeclarationAST (mProperty_isPredefined, mProperty_mMapTypeName, mProperty_mPropertyList, mProperty_mInsertSetterList, mProperty_mSearchMethodList, mProperty_mSearchSubcriptList, mProperty_mRemoveSetterList, mProperty_mReplaceSetterList, mProperty_mInsertOrReplaceDeclarationListAST, mProperty_equatable, mProperty_overridable, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @MapTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_MapTypeForGeneration::objectCompare (const GGS_MapTypeForGeneration & inOperand) const {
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

GGS_MapTypeForGeneration::GGS_MapTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_MapTypeForGeneration GGS_MapTypeForGeneration::
init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                     const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                     const GGS_UnifiedTypeMapEntry & in_mElementTypeEntry,
                                                                     const GGS_LocatedString & in_mMapTypeName,
                                                                     const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                                                     const GGS__5B_InsertSetterAST_5D_ & in_mInsertSetterList,
                                                                     const GGS__5B_MapAccessorAST_5D_ & in_mSearchMethodList,
                                                                     const GGS__5B_MapAccessorAST_5D_ & in_mSearchSubcriptList,
                                                                     const GGS__5B_MapAccessorAST_5D_ & in_mRemoveSetterList,
                                                                     const GGS__5B_MapAccessorAST_5D_ & in_mReplaceSetterList,
                                                                     const GGS_Bool & in_mHasInsertOrReplaceModifier,
                                                                     const GGS_UnifiedTypeMapEntry & in_mOptionalElementTypeEntry,
                                                                     const GGS_Bool & in_overridable,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  cPtr_MapTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_MapTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->MapTypeForGeneration_init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_mElementTypeEntry, in_mMapTypeName, in_mTypedAttributeList, in_mInsertSetterList, in_mSearchMethodList, in_mSearchSubcriptList, in_mRemoveSetterList, in_mReplaceSetterList, in_mHasInsertOrReplaceModifier, in_mOptionalElementTypeEntry, in_overridable, inCompiler) ;
  const GGS_MapTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_MapTypeForGeneration::
MapTypeForGeneration_init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                                          const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                                          const GGS_UnifiedTypeMapEntry & in_mElementTypeEntry,
                                                                                          const GGS_LocatedString & in_mMapTypeName,
                                                                                          const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                                                                          const GGS__5B_InsertSetterAST_5D_ & in_mInsertSetterList,
                                                                                          const GGS__5B_MapAccessorAST_5D_ & in_mSearchMethodList,
                                                                                          const GGS__5B_MapAccessorAST_5D_ & in_mSearchSubcriptList,
                                                                                          const GGS__5B_MapAccessorAST_5D_ & in_mRemoveSetterList,
                                                                                          const GGS__5B_MapAccessorAST_5D_ & in_mReplaceSetterList,
                                                                                          const GGS_Bool & in_mHasInsertOrReplaceModifier,
                                                                                          const GGS_UnifiedTypeMapEntry & in_mOptionalElementTypeEntry,
                                                                                          const GGS_Bool & in_overridable,
                                                                                          Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mElementTypeEntry = in_mElementTypeEntry ;
  mProperty_mMapTypeName = in_mMapTypeName ;
  mProperty_mTypedAttributeList = in_mTypedAttributeList ;
  mProperty_mInsertSetterList = in_mInsertSetterList ;
  mProperty_mSearchMethodList = in_mSearchMethodList ;
  mProperty_mSearchSubcriptList = in_mSearchSubcriptList ;
  mProperty_mRemoveSetterList = in_mRemoveSetterList ;
  mProperty_mReplaceSetterList = in_mReplaceSetterList ;
  mProperty_mHasInsertOrReplaceModifier = in_mHasInsertOrReplaceModifier ;
  mProperty_mOptionalElementTypeEntry = in_mOptionalElementTypeEntry ;
  mProperty_overridable = in_overridable ;
}

//--------------------------------------------------------------------------------------------------

GGS_MapTypeForGeneration::GGS_MapTypeForGeneration (const cPtr_MapTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_MapTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_MapTypeForGeneration::readProperty_mElementTypeEntry (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mElementTypeEntry ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_MapTypeForGeneration::readProperty_mMapTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mMapTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypedProperty_5D_ GGS_MapTypeForGeneration::readProperty_mTypedAttributeList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TypedProperty_5D_ () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mTypedAttributeList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_InsertSetterAST_5D_ GGS_MapTypeForGeneration::readProperty_mInsertSetterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_InsertSetterAST_5D_ () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mInsertSetterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS_MapTypeForGeneration::readProperty_mSearchMethodList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_MapAccessorAST_5D_ () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mSearchMethodList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS_MapTypeForGeneration::readProperty_mSearchSubcriptList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_MapAccessorAST_5D_ () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mSearchSubcriptList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS_MapTypeForGeneration::readProperty_mRemoveSetterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_MapAccessorAST_5D_ () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mRemoveSetterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_MapAccessorAST_5D_ GGS_MapTypeForGeneration::readProperty_mReplaceSetterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_MapAccessorAST_5D_ () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mReplaceSetterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_MapTypeForGeneration::readProperty_mHasInsertOrReplaceModifier (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mHasInsertOrReplaceModifier ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_MapTypeForGeneration::readProperty_mOptionalElementTypeEntry (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_mOptionalElementTypeEntry ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_MapTypeForGeneration::readProperty_overridable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_MapTypeForGeneration * p = (cPtr_MapTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_MapTypeForGeneration) ;
    return p->mProperty_overridable ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @MapTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_MapTypeForGeneration::cPtr_MapTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_mElementTypeEntry (),
mProperty_mMapTypeName (),
mProperty_mTypedAttributeList (),
mProperty_mInsertSetterList (),
mProperty_mSearchMethodList (),
mProperty_mSearchSubcriptList (),
mProperty_mRemoveSetterList (),
mProperty_mReplaceSetterList (),
mProperty_mHasInsertOrReplaceModifier (),
mProperty_mOptionalElementTypeEntry (),
mProperty_overridable () {
}

//--------------------------------------------------------------------------------------------------

cPtr_MapTypeForGeneration::cPtr_MapTypeForGeneration (const GGS_String & in_infoMessage,
                                                      const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                      const GGS_UnifiedTypeMapEntry & in_mElementTypeEntry,
                                                      const GGS_LocatedString & in_mMapTypeName,
                                                      const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                                      const GGS__5B_InsertSetterAST_5D_ & in_mInsertSetterList,
                                                      const GGS__5B_MapAccessorAST_5D_ & in_mSearchMethodList,
                                                      const GGS__5B_MapAccessorAST_5D_ & in_mSearchSubcriptList,
                                                      const GGS__5B_MapAccessorAST_5D_ & in_mRemoveSetterList,
                                                      const GGS__5B_MapAccessorAST_5D_ & in_mReplaceSetterList,
                                                      const GGS_Bool & in_mHasInsertOrReplaceModifier,
                                                      const GGS_UnifiedTypeMapEntry & in_mOptionalElementTypeEntry,
                                                      const GGS_Bool & in_overridable,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_mElementTypeEntry (),
mProperty_mMapTypeName (),
mProperty_mTypedAttributeList (),
mProperty_mInsertSetterList (),
mProperty_mSearchMethodList (),
mProperty_mSearchSubcriptList (),
mProperty_mRemoveSetterList (),
mProperty_mReplaceSetterList (),
mProperty_mHasInsertOrReplaceModifier (),
mProperty_mOptionalElementTypeEntry (),
mProperty_overridable () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mElementTypeEntry = in_mElementTypeEntry ;
  mProperty_mMapTypeName = in_mMapTypeName ;
  mProperty_mTypedAttributeList = in_mTypedAttributeList ;
  mProperty_mInsertSetterList = in_mInsertSetterList ;
  mProperty_mSearchMethodList = in_mSearchMethodList ;
  mProperty_mSearchSubcriptList = in_mSearchSubcriptList ;
  mProperty_mRemoveSetterList = in_mRemoveSetterList ;
  mProperty_mReplaceSetterList = in_mReplaceSetterList ;
  mProperty_mHasInsertOrReplaceModifier = in_mHasInsertOrReplaceModifier ;
  mProperty_mOptionalElementTypeEntry = in_mOptionalElementTypeEntry ;
  mProperty_overridable = in_overridable ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_MapTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_MapTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_mElementTypeEntry, mProperty_mMapTypeName, mProperty_mTypedAttributeList, mProperty_mInsertSetterList, mProperty_mSearchMethodList, mProperty_mSearchSubcriptList, mProperty_mRemoveSetterList, mProperty_mReplaceSetterList, mProperty_mHasInsertOrReplaceModifier, mProperty_mOptionalElementTypeEntry, mProperty_overridable, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @WrapperFileMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap::GGS_WrapperFileMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap::~ GGS_WrapperFileMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap::GGS_WrapperFileMap (const GGS_WrapperFileMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap & GGS_WrapperFileMap::operator = (const GGS_WrapperFileMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap GGS_WrapperFileMap::init (LOCATION_ARGS) {
  GGS_WrapperFileMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_WrapperFileMap::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_WrapperFileMap::getter_contains (const GGS_String & inKey
                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_WrapperFileMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_WrapperFileMap::getter_locationForKey (const GGS_String & inKey,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_WrapperFileMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_WrapperFileMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_WrapperFileMap_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::performInsert (const GGS_WrapperFileMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_WrapperFileMap_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_2D_ELEMENT>
GGS_WrapperFileMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_WrapperFileMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_2D_ELEMENT>>
GGS_WrapperFileMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_WrapperFileMap::getter_keySet (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap_2D_ELEMENT_3F_ GGS_WrapperFileMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_WrapperFileMap_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_WrapperFileMap_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_WrapperFileMap_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mAbsoluteFilePath = info->mProperty_mAbsoluteFilePath ;
      element.mProperty_mIsTextFile = info->mProperty_mIsTextFile ;
      element.mProperty_mWrapperDirectoryIndex = info->mProperty_mWrapperDirectoryIndex ;
      element.mProperty_mWrapperFileIndex = info->mProperty_mWrapperFileIndex ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::setter_insertKey (GGS_LocatedString inLKey,
                                           GGS_String inArgument0,
                                           GGS_Bool inArgument1,
                                           GGS_U_33__32_ inArgument2,
                                           GGS_U_33__32_ inArgument3,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
  const GGS_WrapperFileMap_2D_ELEMENT element (inLKey, inArgument0, inArgument1, inArgument2, inArgument3) ;
  const char * kInsertErrorMessage = "INTERNAL ERROR" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::method_searchKey (GGS_LocatedString inLKey,
                                           GGS_String & outArgument0,
                                           GGS_Bool & outArgument1,
                                           GGS_U_33__32_ & outArgument2,
                                           GGS_U_33__32_ & outArgument3,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_2D_ELEMENT> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "INTERNAL ERROR" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
    outArgument3.drop () ;
  }else{
    outArgument0 = info->mProperty_mAbsoluteFilePath ;
    outArgument1 = info->mProperty_mIsTextFile ;
    outArgument2 = info->mProperty_mWrapperDirectoryIndex ;
    outArgument3 = info->mProperty_mWrapperFileIndex ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::setter_setMAbsoluteFilePathForKey (GGS_String inValue,
                                                            GGS_String inKey,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_WrapperFileMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mAbsoluteFilePath = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::setter_setMIsTextFileForKey (GGS_Bool inValue,
                                                      GGS_String inKey,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_WrapperFileMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIsTextFile = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::setter_setMWrapperDirectoryIndexForKey (GGS_U_33__32_ inValue,
                                                                 GGS_String inKey,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_WrapperFileMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mWrapperDirectoryIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_WrapperFileMap::setter_setMWrapperFileIndexForKey (GGS_U_33__32_ inValue,
                                                            GGS_String inKey,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_WrapperFileMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mWrapperFileIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @WrapperFileMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_WrapperFileMap::DownEnumerator_WrapperFileMap (const GGS_WrapperFileMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap_2D_ELEMENT DownEnumerator_WrapperFileMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_WrapperFileMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator_WrapperFileMap::current_mAbsoluteFilePath (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mAbsoluteFilePath ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_WrapperFileMap::current_mIsTextFile (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsTextFile ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_WrapperFileMap::current_mWrapperDirectoryIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mWrapperDirectoryIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_WrapperFileMap::current_mWrapperFileIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mWrapperFileIndex ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @WrapperFileMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_WrapperFileMap::UpEnumerator_WrapperFileMap (const GGS_WrapperFileMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap_2D_ELEMENT UpEnumerator_WrapperFileMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_WrapperFileMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator_WrapperFileMap::current_mAbsoluteFilePath (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mAbsoluteFilePath ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_WrapperFileMap::current_mIsTextFile (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsTextFile ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_WrapperFileMap::current_mWrapperDirectoryIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mWrapperDirectoryIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_WrapperFileMap::current_mWrapperFileIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mWrapperFileIndex ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @WrapperDirectoryMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap::GGS_WrapperDirectoryMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap::~ GGS_WrapperDirectoryMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap::GGS_WrapperDirectoryMap (const GGS_WrapperDirectoryMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap & GGS_WrapperDirectoryMap::operator = (const GGS_WrapperDirectoryMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap GGS_WrapperDirectoryMap::init (LOCATION_ARGS) {
  GGS_WrapperDirectoryMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_WrapperDirectoryMap::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_WrapperDirectoryMap::getter_contains (const GGS_String & inKey
                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_WrapperDirectoryMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_WrapperDirectoryMap::getter_locationForKey (const GGS_String & inKey,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_WrapperDirectoryMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_WrapperDirectoryMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_WrapperDirectoryMap_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap::performInsert (const GGS_WrapperDirectoryMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_WrapperDirectoryMap_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_2D_ELEMENT>
GGS_WrapperDirectoryMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_WrapperDirectoryMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_2D_ELEMENT>>
GGS_WrapperDirectoryMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_WrapperDirectoryMap::getter_keySet (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap_2D_ELEMENT_3F_ GGS_WrapperDirectoryMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_WrapperDirectoryMap_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_WrapperDirectoryMap_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_WrapperDirectoryMap_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mRegularFileMap = info->mProperty_mRegularFileMap ;
      element.mProperty_mDirectoryMap = info->mProperty_mDirectoryMap ;
      element.mProperty_mWrapperDirectoryIndex = info->mProperty_mWrapperDirectoryIndex ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap::setter_insertKey (GGS_LocatedString inLKey,
                                                GGS_WrapperFileMap inArgument0,
                                                GGS_WrapperDirectoryMap inArgument1,
                                                GGS_U_33__32_ inArgument2,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  const GGS_WrapperDirectoryMap_2D_ELEMENT element (inLKey, inArgument0, inArgument1, inArgument2) ;
  const char * kInsertErrorMessage = "INTERNAL ERROR" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap::method_searchKey (GGS_LocatedString inLKey,
                                                GGS_WrapperFileMap & outArgument0,
                                                GGS_WrapperDirectoryMap & outArgument1,
                                                GGS_U_33__32_ & outArgument2,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_2D_ELEMENT> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "INTERNAL ERROR" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
  }else{
    outArgument0 = info->mProperty_mRegularFileMap ;
    outArgument1 = info->mProperty_mDirectoryMap ;
    outArgument2 = info->mProperty_mWrapperDirectoryIndex ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap::setter_setMRegularFileMapForKey (GGS_WrapperFileMap inValue,
                                                               GGS_String inKey,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_WrapperDirectoryMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mRegularFileMap = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap::setter_setMDirectoryMapForKey (GGS_WrapperDirectoryMap inValue,
                                                             GGS_String inKey,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_WrapperDirectoryMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mDirectoryMap = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_WrapperDirectoryMap::setter_setMWrapperDirectoryIndexForKey (GGS_U_33__32_ inValue,
                                                                      GGS_String inKey,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_WrapperDirectoryMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mWrapperDirectoryIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @WrapperDirectoryMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_WrapperDirectoryMap::DownEnumerator_WrapperDirectoryMap (const GGS_WrapperDirectoryMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap_2D_ELEMENT DownEnumerator_WrapperDirectoryMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_WrapperDirectoryMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap DownEnumerator_WrapperDirectoryMap::current_mRegularFileMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mRegularFileMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap DownEnumerator_WrapperDirectoryMap::current_mDirectoryMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDirectoryMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_WrapperDirectoryMap::current_mWrapperDirectoryIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mWrapperDirectoryIndex ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @WrapperDirectoryMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_WrapperDirectoryMap::UpEnumerator_WrapperDirectoryMap (const GGS_WrapperDirectoryMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap_2D_ELEMENT UpEnumerator_WrapperDirectoryMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_WrapperDirectoryMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap UpEnumerator_WrapperDirectoryMap::current_mRegularFileMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mRegularFileMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap UpEnumerator_WrapperDirectoryMap::current_mDirectoryMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDirectoryMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_WrapperDirectoryMap::current_mWrapperDirectoryIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mWrapperDirectoryIndex ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @WrapperExtensionMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap::GGS_WrapperExtensionMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap::~ GGS_WrapperExtensionMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap::GGS_WrapperExtensionMap (const GGS_WrapperExtensionMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap & GGS_WrapperExtensionMap::operator = (const GGS_WrapperExtensionMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap GGS_WrapperExtensionMap::init (LOCATION_ARGS) {
  GGS_WrapperExtensionMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_WrapperExtensionMap::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_WrapperExtensionMap::getter_contains (const GGS_String & inKey
                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_WrapperExtensionMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_WrapperExtensionMap::getter_locationForKey (const GGS_String & inKey,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_WrapperExtensionMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_WrapperExtensionMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperExtensionMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperExtensionMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_WrapperExtensionMap_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperExtensionMap::performInsert (const GGS_WrapperExtensionMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_WrapperExtensionMap_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_2D_ELEMENT>
GGS_WrapperExtensionMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_WrapperExtensionMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_2D_ELEMENT>>
GGS_WrapperExtensionMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_WrapperExtensionMap::getter_keySet (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperExtensionMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap_2D_ELEMENT_3F_ GGS_WrapperExtensionMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_WrapperExtensionMap_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_WrapperExtensionMap_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_WrapperExtensionMap_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WrapperExtensionMap::setter_insertKey (GGS_LocatedString inLKey,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  const GGS_WrapperExtensionMap_2D_ELEMENT element (inLKey) ;
  const char * kInsertErrorMessage = "the '%K' extension has been already declared" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @WrapperExtensionMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_WrapperExtensionMap::DownEnumerator_WrapperExtensionMap (const GGS_WrapperExtensionMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap_2D_ELEMENT DownEnumerator_WrapperExtensionMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_WrapperExtensionMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @WrapperExtensionMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_WrapperExtensionMap::UpEnumerator_WrapperExtensionMap (const GGS_WrapperExtensionMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperExtensionMap_2D_ELEMENT UpEnumerator_WrapperExtensionMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_WrapperExtensionMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}



//--------------------------------------------------------------------------------------------------
// @FilewrapperDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_FilewrapperDeclarationAST::objectCompare (const GGS_FilewrapperDeclarationAST & inOperand) const {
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

GGS_FilewrapperDeclarationAST::GGS_FilewrapperDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_FilewrapperDeclarationAST GGS_FilewrapperDeclarationAST::
init_21_isPredefined_21__21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                              const GGS_Bool & in_mIsInternal,
                                              const GGS_String & in_mSourceFileAbsolutePath,
                                              const GGS_LocatedString & in_mFilewrapperName,
                                              const GGS_LocatedString & in_mFilewrapperPath,
                                              const GGS__5B_LocatedString_5D_ & in_mFilewrapperTextFileExtensionList,
                                              const GGS__5B_LocatedString_5D_ & in_mFilewrapperBinaryFileExtensionList,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  cPtr_FilewrapperDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_FilewrapperDeclarationAST (inCompiler COMMA_THERE)) ;
  object->FilewrapperDeclarationAST_init_21_isPredefined_21__21__21__21__21__21_ (in_isPredefined, in_mIsInternal, in_mSourceFileAbsolutePath, in_mFilewrapperName, in_mFilewrapperPath, in_mFilewrapperTextFileExtensionList, in_mFilewrapperBinaryFileExtensionList, inCompiler) ;
  const GGS_FilewrapperDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperDeclarationAST::
FilewrapperDeclarationAST_init_21_isPredefined_21__21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                                                        const GGS_Bool & in_mIsInternal,
                                                                        const GGS_String & in_mSourceFileAbsolutePath,
                                                                        const GGS_LocatedString & in_mFilewrapperName,
                                                                        const GGS_LocatedString & in_mFilewrapperPath,
                                                                        const GGS__5B_LocatedString_5D_ & in_mFilewrapperTextFileExtensionList,
                                                                        const GGS__5B_LocatedString_5D_ & in_mFilewrapperBinaryFileExtensionList,
                                                                        Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mIsInternal = in_mIsInternal ;
  mProperty_mSourceFileAbsolutePath = in_mSourceFileAbsolutePath ;
  mProperty_mFilewrapperName = in_mFilewrapperName ;
  mProperty_mFilewrapperPath = in_mFilewrapperPath ;
  mProperty_mFilewrapperTextFileExtensionList = in_mFilewrapperTextFileExtensionList ;
  mProperty_mFilewrapperBinaryFileExtensionList = in_mFilewrapperBinaryFileExtensionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperDeclarationAST::GGS_FilewrapperDeclarationAST (const cPtr_FilewrapperDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_FilewrapperDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_FilewrapperDeclarationAST::readProperty_mIsInternal (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_FilewrapperDeclarationAST * p = (cPtr_FilewrapperDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperDeclarationAST) ;
    return p->mProperty_mIsInternal ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FilewrapperDeclarationAST::readProperty_mSourceFileAbsolutePath (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_FilewrapperDeclarationAST * p = (cPtr_FilewrapperDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperDeclarationAST) ;
    return p->mProperty_mSourceFileAbsolutePath ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_FilewrapperDeclarationAST::readProperty_mFilewrapperName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_FilewrapperDeclarationAST * p = (cPtr_FilewrapperDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperDeclarationAST) ;
    return p->mProperty_mFilewrapperName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_FilewrapperDeclarationAST::readProperty_mFilewrapperPath (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_FilewrapperDeclarationAST * p = (cPtr_FilewrapperDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperDeclarationAST) ;
    return p->mProperty_mFilewrapperPath ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_FilewrapperDeclarationAST::readProperty_mFilewrapperTextFileExtensionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_FilewrapperDeclarationAST * p = (cPtr_FilewrapperDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperDeclarationAST) ;
    return p->mProperty_mFilewrapperTextFileExtensionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_FilewrapperDeclarationAST::readProperty_mFilewrapperBinaryFileExtensionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_FilewrapperDeclarationAST * p = (cPtr_FilewrapperDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperDeclarationAST) ;
    return p->mProperty_mFilewrapperBinaryFileExtensionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @FilewrapperDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperDeclarationAST::cPtr_FilewrapperDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_mIsInternal (),
mProperty_mSourceFileAbsolutePath (),
mProperty_mFilewrapperName (),
mProperty_mFilewrapperPath (),
mProperty_mFilewrapperTextFileExtensionList (),
mProperty_mFilewrapperBinaryFileExtensionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperDeclarationAST::cPtr_FilewrapperDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                const GGS_Bool & in_mIsInternal,
                                                                const GGS_String & in_mSourceFileAbsolutePath,
                                                                const GGS_LocatedString & in_mFilewrapperName,
                                                                const GGS_LocatedString & in_mFilewrapperPath,
                                                                const GGS__5B_LocatedString_5D_ & in_mFilewrapperTextFileExtensionList,
                                                                const GGS__5B_LocatedString_5D_ & in_mFilewrapperBinaryFileExtensionList,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_mIsInternal (),
mProperty_mSourceFileAbsolutePath (),
mProperty_mFilewrapperName (),
mProperty_mFilewrapperPath (),
mProperty_mFilewrapperTextFileExtensionList (),
mProperty_mFilewrapperBinaryFileExtensionList () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mIsInternal = in_mIsInternal ;
  mProperty_mSourceFileAbsolutePath = in_mSourceFileAbsolutePath ;
  mProperty_mFilewrapperName = in_mFilewrapperName ;
  mProperty_mFilewrapperPath = in_mFilewrapperPath ;
  mProperty_mFilewrapperTextFileExtensionList = in_mFilewrapperTextFileExtensionList ;
  mProperty_mFilewrapperBinaryFileExtensionList = in_mFilewrapperBinaryFileExtensionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_FilewrapperDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_FilewrapperDeclarationAST (mProperty_isPredefined, mProperty_mIsInternal, mProperty_mSourceFileAbsolutePath, mProperty_mFilewrapperName, mProperty_mFilewrapperPath, mProperty_mFilewrapperTextFileExtensionList, mProperty_mFilewrapperBinaryFileExtensionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @FilewrapperTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_FilewrapperTypeForGeneration::objectCompare (const GGS_FilewrapperTypeForGeneration & inOperand) const {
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

GGS_FilewrapperTypeForGeneration::GGS_FilewrapperTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_FilewrapperTypeForGeneration GGS_FilewrapperTypeForGeneration::
init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                 const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                 const GGS_WrapperFileMap & in_regularRootFileMap,
                                 const GGS_WrapperDirectoryMap & in_wrapperDirectoryMap,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  cPtr_FilewrapperTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_FilewrapperTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->FilewrapperTypeForGeneration_init_21_infoMessage_21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_regularRootFileMap, in_wrapperDirectoryMap, inCompiler) ;
  const GGS_FilewrapperTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperTypeForGeneration::
FilewrapperTypeForGeneration_init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                                              const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                              const GGS_WrapperFileMap & in_regularRootFileMap,
                                                              const GGS_WrapperDirectoryMap & in_wrapperDirectoryMap,
                                                              Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_regularRootFileMap = in_regularRootFileMap ;
  mProperty_wrapperDirectoryMap = in_wrapperDirectoryMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperTypeForGeneration::GGS_FilewrapperTypeForGeneration (const cPtr_FilewrapperTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_FilewrapperTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap GGS_FilewrapperTypeForGeneration::readProperty_regularRootFileMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_WrapperFileMap () ;
  }else{
    cPtr_FilewrapperTypeForGeneration * p = (cPtr_FilewrapperTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperTypeForGeneration) ;
    return p->mProperty_regularRootFileMap ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap GGS_FilewrapperTypeForGeneration::readProperty_wrapperDirectoryMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_WrapperDirectoryMap () ;
  }else{
    cPtr_FilewrapperTypeForGeneration * p = (cPtr_FilewrapperTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_FilewrapperTypeForGeneration) ;
    return p->mProperty_wrapperDirectoryMap ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @FilewrapperTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperTypeForGeneration::cPtr_FilewrapperTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_regularRootFileMap (),
mProperty_wrapperDirectoryMap () {
}

//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperTypeForGeneration::cPtr_FilewrapperTypeForGeneration (const GGS_String & in_infoMessage,
                                                                      const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                      const GGS_WrapperFileMap & in_regularRootFileMap,
                                                                      const GGS_WrapperDirectoryMap & in_wrapperDirectoryMap,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_regularRootFileMap (),
mProperty_wrapperDirectoryMap () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_regularRootFileMap = in_regularRootFileMap ;
  mProperty_wrapperDirectoryMap = in_wrapperDirectoryMap ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_FilewrapperTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_FilewrapperTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_regularRootFileMap, mProperty_wrapperDirectoryMap, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SortedArraySortDescriptorAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortDescriptorAST_5D_::GGS__5B_SortedArraySortDescriptorAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortDescriptorAST_5D_::GGS__5B_SortedArraySortDescriptorAST_5D_ (const GGS__5B_SortedArraySortDescriptorAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortDescriptorAST_5D_ & GGS__5B_SortedArraySortDescriptorAST_5D_::operator = (const GGS__5B_SortedArraySortDescriptorAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortDescriptorAST_5D_ GGS__5B_SortedArraySortDescriptorAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SortedArraySortDescriptorAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortDescriptorAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortDescriptorAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortDescriptorAST_5D_::plusPlusAssignOperation (const GGS_SortedArraySortDescriptorAST & inValue
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SortedArraySortDescriptorAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_SortedArraySortDescriptorAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortDescriptorAST_5D_ GGS__5B_SortedArraySortDescriptorAST_5D_::add_operation (const GGS__5B_SortedArraySortDescriptorAST_5D_ & inOperand,
                                                                                                  Compiler * /* inCompiler */
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SortedArraySortDescriptorAST_5D_ result ;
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

void GGS__5B_SortedArraySortDescriptorAST_5D_::plusAssignOperation (const GGS__5B_SortedArraySortDescriptorAST_5D_ inOperand,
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

void GGS__5B_SortedArraySortDescriptorAST_5D_::setter_append (const GGS_SortedArraySortDescriptorAST inValue,
                                                              Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortDescriptorAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortDescriptorAST_5D_::setter_insert (const GGS_SortedArraySortDescriptorAST inValue,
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

void GGS__5B_SortedArraySortDescriptorAST_5D_::setter_remove (GGS_SortedArraySortDescriptorAST & outValue,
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

void GGS__5B_SortedArraySortDescriptorAST_5D_::setter_removeFirst (GGS_SortedArraySortDescriptorAST & outValue,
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

void GGS__5B_SortedArraySortDescriptorAST_5D_::setter_removeLast (GGS_SortedArraySortDescriptorAST & outValue,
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

GGS__5B_SortedArraySortDescriptorAST_5D_ GGS__5B_SortedArraySortDescriptorAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_SortedArraySortDescriptorAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SortedArraySortDescriptorAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SortedArraySortDescriptorAST_5D_::init (THERE) ;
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

GGS__5B_SortedArraySortDescriptorAST_5D_ GGS__5B_SortedArraySortDescriptorAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_SortedArraySortDescriptorAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SortedArraySortDescriptorAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SortedArraySortDescriptorAST_5D_::init (THERE) ;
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

GGS__5B_SortedArraySortDescriptorAST_5D_ GGS__5B_SortedArraySortDescriptorAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                   const GGS_U_33__32_ & inLength,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_SortedArraySortDescriptorAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SortedArraySortDescriptorAST_5D_::init (THERE) ;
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
        result = GGS__5B_SortedArraySortDescriptorAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortDescriptorAST GGS__5B_SortedArraySortDescriptorAST_5D_::getter_first (Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_SortedArraySortDescriptorAST result ;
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

GGS_SortedArraySortDescriptorAST GGS__5B_SortedArraySortDescriptorAST_5D_::getter_last (Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const {
  GGS_SortedArraySortDescriptorAST result ;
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

GGS_SortedArraySortDescriptorAST GGS__5B_SortedArraySortDescriptorAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_SortedArraySortDescriptorAST result ;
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

void GGS__5B_SortedArraySortDescriptorAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                    const GGS_SortedArraySortDescriptorAST inValue,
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
// Down Enumerator for @_5B_SortedArraySortDescriptorAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SortedArraySortDescriptorAST_5D_::DownEnumerator__5B_SortedArraySortDescriptorAST_5D_ (const GGS__5B_SortedArraySortDescriptorAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortDescriptorAST DownEnumerator__5B_SortedArraySortDescriptorAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SortedArraySortDescriptorAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SortedArraySortDescriptorAST_5D_::UpEnumerator__5B_SortedArraySortDescriptorAST_5D_ (const GGS__5B_SortedArraySortDescriptorAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortDescriptorAST UpEnumerator__5B_SortedArraySortDescriptorAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortDescriptorAST::GGS_SortedArraySortDescriptorAST (void) :
mProperty_mSortedAttributeName (),
mProperty_mAscending () {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortDescriptorAST::GGS_SortedArraySortDescriptorAST (const GGS_SortedArraySortDescriptorAST & inSource) :
mProperty_mSortedAttributeName (inSource.mProperty_mSortedAttributeName),
mProperty_mAscending (inSource.mProperty_mAscending) {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortDescriptorAST & GGS_SortedArraySortDescriptorAST::operator = (const GGS_SortedArraySortDescriptorAST & inSource) {
  mProperty_mSortedAttributeName = inSource.mProperty_mSortedAttributeName ;
  mProperty_mAscending = inSource.mProperty_mAscending ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SortedArraySortDescriptorAST GGS_SortedArraySortDescriptorAST::init_21__21_ (const GGS_LocatedString & in_mSortedAttributeName,
                                                                                 const GGS_Bool & in_mAscending,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SortedArraySortDescriptorAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSortedAttributeName = in_mSortedAttributeName ;
  result.mProperty_mAscending = in_mAscending ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SortedArraySortDescriptorAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortDescriptorAST::GGS_SortedArraySortDescriptorAST (const GGS_LocatedString & inOperand0,
                                                                    const GGS_Bool & inOperand1) :
mProperty_mSortedAttributeName (inOperand0),
mProperty_mAscending (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SortedArraySortDescriptorAST::isValid (void) const {
  return mProperty_mSortedAttributeName.isValid () && mProperty_mAscending.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SortedArraySortDescriptorAST::drop (void) {
  mProperty_mSortedAttributeName.drop () ;
  mProperty_mAscending.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SortedArraySortDescriptorAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SortedArraySortDescriptorAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SortedArraySortProperty_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortProperty_5D_::GGS__5B_SortedArraySortProperty_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortProperty_5D_::GGS__5B_SortedArraySortProperty_5D_ (const GGS__5B_SortedArraySortProperty_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortProperty_5D_ & GGS__5B_SortedArraySortProperty_5D_::operator = (const GGS__5B_SortedArraySortProperty_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortProperty_5D_ GGS__5B_SortedArraySortProperty_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SortedArraySortProperty_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortProperty_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortProperty_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortProperty_5D_::plusPlusAssignOperation (const GGS_SortedArraySortProperty & inValue
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SortedArraySortProperty_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_SortedArraySortProperty_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortProperty_5D_ GGS__5B_SortedArraySortProperty_5D_::add_operation (const GGS__5B_SortedArraySortProperty_5D_ & inOperand,
                                                                                        Compiler * /* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SortedArraySortProperty_5D_ result ;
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

void GGS__5B_SortedArraySortProperty_5D_::plusAssignOperation (const GGS__5B_SortedArraySortProperty_5D_ inOperand,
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

void GGS__5B_SortedArraySortProperty_5D_::setter_append (const GGS_SortedArraySortProperty inValue,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortProperty_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SortedArraySortProperty_5D_::setter_insert (const GGS_SortedArraySortProperty inValue,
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

void GGS__5B_SortedArraySortProperty_5D_::setter_remove (GGS_SortedArraySortProperty & outValue,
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

void GGS__5B_SortedArraySortProperty_5D_::setter_removeFirst (GGS_SortedArraySortProperty & outValue,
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

void GGS__5B_SortedArraySortProperty_5D_::setter_removeLast (GGS_SortedArraySortProperty & outValue,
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

GGS__5B_SortedArraySortProperty_5D_ GGS__5B_SortedArraySortProperty_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_SortedArraySortProperty_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SortedArraySortProperty_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SortedArraySortProperty_5D_::init (THERE) ;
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

GGS__5B_SortedArraySortProperty_5D_ GGS__5B_SortedArraySortProperty_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_SortedArraySortProperty_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SortedArraySortProperty_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SortedArraySortProperty_5D_::init (THERE) ;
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

GGS__5B_SortedArraySortProperty_5D_ GGS__5B_SortedArraySortProperty_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                         const GGS_U_33__32_ & inLength,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_SortedArraySortProperty_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SortedArraySortProperty_5D_::init (THERE) ;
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
        result = GGS__5B_SortedArraySortProperty_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortProperty GGS__5B_SortedArraySortProperty_5D_::getter_first (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS_SortedArraySortProperty result ;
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

GGS_SortedArraySortProperty GGS__5B_SortedArraySortProperty_5D_::getter_last (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_SortedArraySortProperty result ;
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

GGS_SortedArraySortProperty GGS__5B_SortedArraySortProperty_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_SortedArraySortProperty result ;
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

void GGS__5B_SortedArraySortProperty_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                               const GGS_SortedArraySortProperty inValue,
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
// Down Enumerator for @_5B_SortedArraySortProperty_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SortedArraySortProperty_5D_::DownEnumerator__5B_SortedArraySortProperty_5D_ (const GGS__5B_SortedArraySortProperty_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortProperty DownEnumerator__5B_SortedArraySortProperty_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SortedArraySortProperty_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SortedArraySortProperty_5D_::UpEnumerator__5B_SortedArraySortProperty_5D_ (const GGS__5B_SortedArraySortProperty_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortProperty UpEnumerator__5B_SortedArraySortProperty_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortProperty::GGS_SortedArraySortProperty (void) :
mProperty_ascending (),
mProperty_name (),
mProperty_type () {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortProperty::GGS_SortedArraySortProperty (const GGS_SortedArraySortProperty & inSource) :
mProperty_ascending (inSource.mProperty_ascending),
mProperty_name (inSource.mProperty_name),
mProperty_type (inSource.mProperty_type) {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortProperty & GGS_SortedArraySortProperty::operator = (const GGS_SortedArraySortProperty & inSource) {
  mProperty_ascending = inSource.mProperty_ascending ;
  mProperty_name = inSource.mProperty_name ;
  mProperty_type = inSource.mProperty_type ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SortedArraySortProperty GGS_SortedArraySortProperty::init_21__21__21_ (const GGS_Bool & in_ascending,
                                                                           const GGS_String & in_name,
                                                                           const GGS_UnifiedTypeMapEntry & in_type,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SortedArraySortProperty result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_ascending = in_ascending ;
  result.mProperty_name = in_name ;
  result.mProperty_type = in_type ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SortedArraySortProperty::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArraySortProperty::GGS_SortedArraySortProperty (const GGS_Bool & inOperand0,
                                                          const GGS_String & inOperand1,
                                                          const GGS_UnifiedTypeMapEntry & inOperand2) :
mProperty_ascending (inOperand0),
mProperty_name (inOperand1),
mProperty_type (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SortedArraySortProperty::isValid (void) const {
  return mProperty_ascending.isValid () && mProperty_name.isValid () && mProperty_type.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SortedArraySortProperty::drop (void) {
  mProperty_ascending.drop () ;
  mProperty_name.drop () ;
  mProperty_type.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SortedArraySortProperty::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SortedArraySortProperty" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @SortedArrayTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SortedArrayTypeDeclarationAST::objectCompare (const GGS_SortedArrayTypeDeclarationAST & inOperand) const {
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

GGS_SortedArrayTypeDeclarationAST::GGS_SortedArrayTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SortedArrayTypeDeclarationAST GGS_SortedArrayTypeDeclarationAST::
init_21_isPredefined_21_sortedArrayTypeName_21_elementTypeName_21_sortDescriptorList (const GGS_Bool & in_isPredefined,
                                                                                      const GGS_LocatedString & in_sortedArrayTypeName,
                                                                                      const GGS_LocatedString & in_elementTypeName,
                                                                                      const GGS__5B_SortedArraySortDescriptorAST_5D_ & in_sortDescriptorList,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) {
  cPtr_SortedArrayTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_SortedArrayTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->SortedArrayTypeDeclarationAST_init_21_isPredefined_21_sortedArrayTypeName_21_elementTypeName_21_sortDescriptorList (in_isPredefined, in_sortedArrayTypeName, in_elementTypeName, in_sortDescriptorList, inCompiler) ;
  const GGS_SortedArrayTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SortedArrayTypeDeclarationAST::
SortedArrayTypeDeclarationAST_init_21_isPredefined_21_sortedArrayTypeName_21_elementTypeName_21_sortDescriptorList (const GGS_Bool & in_isPredefined,
                                                                                                                    const GGS_LocatedString & in_sortedArrayTypeName,
                                                                                                                    const GGS_LocatedString & in_elementTypeName,
                                                                                                                    const GGS__5B_SortedArraySortDescriptorAST_5D_ & in_sortDescriptorList,
                                                                                                                    Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_sortedArrayTypeName = in_sortedArrayTypeName ;
  mProperty_elementTypeName = in_elementTypeName ;
  mProperty_sortDescriptorList = in_sortDescriptorList ;
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArrayTypeDeclarationAST::GGS_SortedArrayTypeDeclarationAST (const cPtr_SortedArrayTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SortedArrayTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_SortedArrayTypeDeclarationAST::readProperty_sortedArrayTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_SortedArrayTypeDeclarationAST * p = (cPtr_SortedArrayTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SortedArrayTypeDeclarationAST) ;
    return p->mProperty_sortedArrayTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_SortedArrayTypeDeclarationAST::readProperty_elementTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_SortedArrayTypeDeclarationAST * p = (cPtr_SortedArrayTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SortedArrayTypeDeclarationAST) ;
    return p->mProperty_elementTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortDescriptorAST_5D_ GGS_SortedArrayTypeDeclarationAST::readProperty_sortDescriptorList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SortedArraySortDescriptorAST_5D_ () ;
  }else{
    cPtr_SortedArrayTypeDeclarationAST * p = (cPtr_SortedArrayTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SortedArrayTypeDeclarationAST) ;
    return p->mProperty_sortDescriptorList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SortedArrayTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_SortedArrayTypeDeclarationAST::cPtr_SortedArrayTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_sortedArrayTypeName (),
mProperty_elementTypeName (),
mProperty_sortDescriptorList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SortedArrayTypeDeclarationAST::cPtr_SortedArrayTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                        const GGS_LocatedString & in_sortedArrayTypeName,
                                                                        const GGS_LocatedString & in_elementTypeName,
                                                                        const GGS__5B_SortedArraySortDescriptorAST_5D_ & in_sortDescriptorList,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_sortedArrayTypeName (),
mProperty_elementTypeName (),
mProperty_sortDescriptorList () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_sortedArrayTypeName = in_sortedArrayTypeName ;
  mProperty_elementTypeName = in_elementTypeName ;
  mProperty_sortDescriptorList = in_sortDescriptorList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SortedArrayTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SortedArrayTypeDeclarationAST (mProperty_isPredefined, mProperty_sortedArrayTypeName, mProperty_elementTypeName, mProperty_sortDescriptorList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SortedArrayTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SortedArrayTypeForGeneration::objectCompare (const GGS_SortedArrayTypeForGeneration & inOperand) const {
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

GGS_SortedArrayTypeForGeneration::GGS_SortedArrayTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SortedArrayTypeForGeneration GGS_SortedArrayTypeForGeneration::
init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                 const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                 const GGS_UnifiedTypeMapEntry & in_elementType,
                                 const GGS__5B_SortedArraySortProperty_5D_ & in_typedSortPropertyList,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  cPtr_SortedArrayTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SortedArrayTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->SortedArrayTypeForGeneration_init_21_infoMessage_21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_elementType, in_typedSortPropertyList, inCompiler) ;
  const GGS_SortedArrayTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SortedArrayTypeForGeneration::
SortedArrayTypeForGeneration_init_21_infoMessage_21__21__21_ (const GGS_String & in_infoMessage,
                                                              const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                              const GGS_UnifiedTypeMapEntry & in_elementType,
                                                              const GGS__5B_SortedArraySortProperty_5D_ & in_typedSortPropertyList,
                                                              Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_elementType = in_elementType ;
  mProperty_typedSortPropertyList = in_typedSortPropertyList ;
}

//--------------------------------------------------------------------------------------------------

GGS_SortedArrayTypeForGeneration::GGS_SortedArrayTypeForGeneration (const cPtr_SortedArrayTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SortedArrayTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_SortedArrayTypeForGeneration::readProperty_elementType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_SortedArrayTypeForGeneration * p = (cPtr_SortedArrayTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SortedArrayTypeForGeneration) ;
    return p->mProperty_elementType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SortedArraySortProperty_5D_ GGS_SortedArrayTypeForGeneration::readProperty_typedSortPropertyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SortedArraySortProperty_5D_ () ;
  }else{
    cPtr_SortedArrayTypeForGeneration * p = (cPtr_SortedArrayTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SortedArrayTypeForGeneration) ;
    return p->mProperty_typedSortPropertyList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SortedArrayTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SortedArrayTypeForGeneration::cPtr_SortedArrayTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_elementType (),
mProperty_typedSortPropertyList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SortedArrayTypeForGeneration::cPtr_SortedArrayTypeForGeneration (const GGS_String & in_infoMessage,
                                                                      const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                      const GGS_UnifiedTypeMapEntry & in_elementType,
                                                                      const GGS__5B_SortedArraySortProperty_5D_ & in_typedSortPropertyList,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_elementType (),
mProperty_typedSortPropertyList () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_elementType = in_elementType ;
  mProperty_typedSortPropertyList = in_typedSortPropertyList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SortedArrayTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SortedArrayTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_elementType, mProperty_typedSortPropertyList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @ClassDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ClassDeclarationAST::objectCompare (const GGS_ClassDeclarationAST & inOperand) const {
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

GGS_ClassDeclarationAST::GGS_ClassDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ClassDeclarationAST GGS_ClassDeclarationAST::
init_21_isPredefined_21__21__21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                                  const GGS_Bool & in_mIsAbstract,
                                                  const GGS_Bool & in_mIsFinal,
                                                  const GGS_LocatedString & in_mClassTypeName,
                                                  const GGS_LocatedString & in_mSuperClassName,
                                                  const GGS_Bool & in_mGenerateInSeparateFile,
                                                  const GGS__5B_PropertyInCollectionAST_5D_ & in_mPropertyList,
                                                  const GGS_Bool & in_clonable,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  cPtr_ClassDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_ClassDeclarationAST (inCompiler COMMA_THERE)) ;
  object->ClassDeclarationAST_init_21_isPredefined_21__21__21__21__21__21__21_ (in_isPredefined, in_mIsAbstract, in_mIsFinal, in_mClassTypeName, in_mSuperClassName, in_mGenerateInSeparateFile, in_mPropertyList, in_clonable, inCompiler) ;
  const GGS_ClassDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ClassDeclarationAST::
ClassDeclarationAST_init_21_isPredefined_21__21__21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                                                      const GGS_Bool & in_mIsAbstract,
                                                                      const GGS_Bool & in_mIsFinal,
                                                                      const GGS_LocatedString & in_mClassTypeName,
                                                                      const GGS_LocatedString & in_mSuperClassName,
                                                                      const GGS_Bool & in_mGenerateInSeparateFile,
                                                                      const GGS__5B_PropertyInCollectionAST_5D_ & in_mPropertyList,
                                                                      const GGS_Bool & in_clonable,
                                                                      Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mIsAbstract = in_mIsAbstract ;
  mProperty_mIsFinal = in_mIsFinal ;
  mProperty_mClassTypeName = in_mClassTypeName ;
  mProperty_mSuperClassName = in_mSuperClassName ;
  mProperty_mGenerateInSeparateFile = in_mGenerateInSeparateFile ;
  mProperty_mPropertyList = in_mPropertyList ;
  mProperty_clonable = in_clonable ;
}

//--------------------------------------------------------------------------------------------------

GGS_ClassDeclarationAST::GGS_ClassDeclarationAST (const cPtr_ClassDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ClassDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ClassDeclarationAST::readProperty_mIsAbstract (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ClassDeclarationAST * p = (cPtr_ClassDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassDeclarationAST) ;
    return p->mProperty_mIsAbstract ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ClassDeclarationAST::readProperty_mIsFinal (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ClassDeclarationAST * p = (cPtr_ClassDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassDeclarationAST) ;
    return p->mProperty_mIsFinal ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ClassDeclarationAST::readProperty_mClassTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ClassDeclarationAST * p = (cPtr_ClassDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassDeclarationAST) ;
    return p->mProperty_mClassTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ClassDeclarationAST::readProperty_mSuperClassName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ClassDeclarationAST * p = (cPtr_ClassDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassDeclarationAST) ;
    return p->mProperty_mSuperClassName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ClassDeclarationAST::readProperty_mGenerateInSeparateFile (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ClassDeclarationAST * p = (cPtr_ClassDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassDeclarationAST) ;
    return p->mProperty_mGenerateInSeparateFile ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PropertyInCollectionAST_5D_ GGS_ClassDeclarationAST::readProperty_mPropertyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_PropertyInCollectionAST_5D_ () ;
  }else{
    cPtr_ClassDeclarationAST * p = (cPtr_ClassDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassDeclarationAST) ;
    return p->mProperty_mPropertyList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ClassDeclarationAST::readProperty_clonable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ClassDeclarationAST * p = (cPtr_ClassDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassDeclarationAST) ;
    return p->mProperty_clonable ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ClassDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_ClassDeclarationAST::cPtr_ClassDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_mIsAbstract (),
mProperty_mIsFinal (),
mProperty_mClassTypeName (),
mProperty_mSuperClassName (),
mProperty_mGenerateInSeparateFile (),
mProperty_mPropertyList (),
mProperty_clonable () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ClassDeclarationAST::cPtr_ClassDeclarationAST (const GGS_Bool & in_isPredefined,
                                                    const GGS_Bool & in_mIsAbstract,
                                                    const GGS_Bool & in_mIsFinal,
                                                    const GGS_LocatedString & in_mClassTypeName,
                                                    const GGS_LocatedString & in_mSuperClassName,
                                                    const GGS_Bool & in_mGenerateInSeparateFile,
                                                    const GGS__5B_PropertyInCollectionAST_5D_ & in_mPropertyList,
                                                    const GGS_Bool & in_clonable,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_mIsAbstract (),
mProperty_mIsFinal (),
mProperty_mClassTypeName (),
mProperty_mSuperClassName (),
mProperty_mGenerateInSeparateFile (),
mProperty_mPropertyList (),
mProperty_clonable () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mIsAbstract = in_mIsAbstract ;
  mProperty_mIsFinal = in_mIsFinal ;
  mProperty_mClassTypeName = in_mClassTypeName ;
  mProperty_mSuperClassName = in_mSuperClassName ;
  mProperty_mGenerateInSeparateFile = in_mGenerateInSeparateFile ;
  mProperty_mPropertyList = in_mPropertyList ;
  mProperty_clonable = in_clonable ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ClassDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ClassDeclarationAST (mProperty_isPredefined, mProperty_mIsAbstract, mProperty_mIsFinal, mProperty_mClassTypeName, mProperty_mSuperClassName, mProperty_mGenerateInSeparateFile, mProperty_mPropertyList, mProperty_clonable, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @ClassTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ClassTypeForGeneration::objectCompare (const GGS_ClassTypeForGeneration & inOperand) const {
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

GGS_ClassTypeForGeneration::GGS_ClassTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ClassTypeForGeneration GGS_ClassTypeForGeneration::
init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                     const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                     const GGS_Bool & in_mIsAbstract,
                                                                     const GGS_UnifiedTypeMapEntry & in_mSuperClass,
                                                                     const GGS__5B_TypedProperty_5D_ & in_mAllTypedAttributeList,
                                                                     const GGS__5B_TypedProperty_5D_ & in_mCurrentTypedAttributeList,
                                                                     const GGS_Bool & in_generateHeaderInSeparateFile,
                                                                     const GGS_Bool & in_initializerNeedsCompilerVariable,
                                                                     const GGS_String & in_propertyInitializationCode,
                                                                     const GGS__5B_TypedProperty_5D_ & in_synthetizedInitializerArgumentList,
                                                                     const GGS__5B_TypedProperty_5D_ & in_inheritedSynthetizedInitializerArgumentList,
                                                                     const GGS_InitializerMap & in_initializerMap,
                                                                     const GGS_Bool & in_clonable,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  cPtr_ClassTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_ClassTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->ClassTypeForGeneration_init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_mIsAbstract, in_mSuperClass, in_mAllTypedAttributeList, in_mCurrentTypedAttributeList, in_generateHeaderInSeparateFile, in_initializerNeedsCompilerVariable, in_propertyInitializationCode, in_synthetizedInitializerArgumentList, in_inheritedSynthetizedInitializerArgumentList, in_initializerMap, in_clonable, inCompiler) ;
  const GGS_ClassTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ClassTypeForGeneration::
ClassTypeForGeneration_init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                                            const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                                            const GGS_Bool & in_mIsAbstract,
                                                                                            const GGS_UnifiedTypeMapEntry & in_mSuperClass,
                                                                                            const GGS__5B_TypedProperty_5D_ & in_mAllTypedAttributeList,
                                                                                            const GGS__5B_TypedProperty_5D_ & in_mCurrentTypedAttributeList,
                                                                                            const GGS_Bool & in_generateHeaderInSeparateFile,
                                                                                            const GGS_Bool & in_initializerNeedsCompilerVariable,
                                                                                            const GGS_String & in_propertyInitializationCode,
                                                                                            const GGS__5B_TypedProperty_5D_ & in_synthetizedInitializerArgumentList,
                                                                                            const GGS__5B_TypedProperty_5D_ & in_inheritedSynthetizedInitializerArgumentList,
                                                                                            const GGS_InitializerMap & in_initializerMap,
                                                                                            const GGS_Bool & in_clonable,
                                                                                            Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mIsAbstract = in_mIsAbstract ;
  mProperty_mSuperClass = in_mSuperClass ;
  mProperty_mAllTypedAttributeList = in_mAllTypedAttributeList ;
  mProperty_mCurrentTypedAttributeList = in_mCurrentTypedAttributeList ;
  mProperty_generateHeaderInSeparateFile = in_generateHeaderInSeparateFile ;
  mProperty_initializerNeedsCompilerVariable = in_initializerNeedsCompilerVariable ;
  mProperty_propertyInitializationCode = in_propertyInitializationCode ;
  mProperty_synthetizedInitializerArgumentList = in_synthetizedInitializerArgumentList ;
  mProperty_inheritedSynthetizedInitializerArgumentList = in_inheritedSynthetizedInitializerArgumentList ;
  mProperty_initializerMap = in_initializerMap ;
  mProperty_clonable = in_clonable ;
}

//--------------------------------------------------------------------------------------------------

GGS_ClassTypeForGeneration::GGS_ClassTypeForGeneration (const cPtr_ClassTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ClassTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ClassTypeForGeneration::readProperty_mIsAbstract (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_mIsAbstract ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_ClassTypeForGeneration::readProperty_mSuperClass (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_mSuperClass ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypedProperty_5D_ GGS_ClassTypeForGeneration::readProperty_mAllTypedAttributeList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TypedProperty_5D_ () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_mAllTypedAttributeList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypedProperty_5D_ GGS_ClassTypeForGeneration::readProperty_mCurrentTypedAttributeList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TypedProperty_5D_ () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_mCurrentTypedAttributeList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ClassTypeForGeneration::readProperty_generateHeaderInSeparateFile (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_generateHeaderInSeparateFile ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ClassTypeForGeneration::readProperty_initializerNeedsCompilerVariable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_initializerNeedsCompilerVariable ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ClassTypeForGeneration::readProperty_propertyInitializationCode (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_propertyInitializationCode ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypedProperty_5D_ GGS_ClassTypeForGeneration::readProperty_synthetizedInitializerArgumentList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TypedProperty_5D_ () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_synthetizedInitializerArgumentList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypedProperty_5D_ GGS_ClassTypeForGeneration::readProperty_inheritedSynthetizedInitializerArgumentList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TypedProperty_5D_ () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_inheritedSynthetizedInitializerArgumentList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_InitializerMap GGS_ClassTypeForGeneration::readProperty_initializerMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_InitializerMap () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_initializerMap ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ClassTypeForGeneration::readProperty_clonable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_ClassTypeForGeneration * p = (cPtr_ClassTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ClassTypeForGeneration) ;
    return p->mProperty_clonable ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ClassTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ClassTypeForGeneration::cPtr_ClassTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_mIsAbstract (),
mProperty_mSuperClass (),
mProperty_mAllTypedAttributeList (),
mProperty_mCurrentTypedAttributeList (),
mProperty_generateHeaderInSeparateFile (),
mProperty_initializerNeedsCompilerVariable (),
mProperty_propertyInitializationCode (),
mProperty_synthetizedInitializerArgumentList (),
mProperty_inheritedSynthetizedInitializerArgumentList (),
mProperty_initializerMap (),
mProperty_clonable () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ClassTypeForGeneration::cPtr_ClassTypeForGeneration (const GGS_String & in_infoMessage,
                                                          const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                          const GGS_Bool & in_mIsAbstract,
                                                          const GGS_UnifiedTypeMapEntry & in_mSuperClass,
                                                          const GGS__5B_TypedProperty_5D_ & in_mAllTypedAttributeList,
                                                          const GGS__5B_TypedProperty_5D_ & in_mCurrentTypedAttributeList,
                                                          const GGS_Bool & in_generateHeaderInSeparateFile,
                                                          const GGS_Bool & in_initializerNeedsCompilerVariable,
                                                          const GGS_String & in_propertyInitializationCode,
                                                          const GGS__5B_TypedProperty_5D_ & in_synthetizedInitializerArgumentList,
                                                          const GGS__5B_TypedProperty_5D_ & in_inheritedSynthetizedInitializerArgumentList,
                                                          const GGS_InitializerMap & in_initializerMap,
                                                          const GGS_Bool & in_clonable,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_mIsAbstract (),
mProperty_mSuperClass (),
mProperty_mAllTypedAttributeList (),
mProperty_mCurrentTypedAttributeList (),
mProperty_generateHeaderInSeparateFile (),
mProperty_initializerNeedsCompilerVariable (),
mProperty_propertyInitializationCode (),
mProperty_synthetizedInitializerArgumentList (),
mProperty_inheritedSynthetizedInitializerArgumentList (),
mProperty_initializerMap (),
mProperty_clonable () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mIsAbstract = in_mIsAbstract ;
  mProperty_mSuperClass = in_mSuperClass ;
  mProperty_mAllTypedAttributeList = in_mAllTypedAttributeList ;
  mProperty_mCurrentTypedAttributeList = in_mCurrentTypedAttributeList ;
  mProperty_generateHeaderInSeparateFile = in_generateHeaderInSeparateFile ;
  mProperty_initializerNeedsCompilerVariable = in_initializerNeedsCompilerVariable ;
  mProperty_propertyInitializationCode = in_propertyInitializationCode ;
  mProperty_synthetizedInitializerArgumentList = in_synthetizedInitializerArgumentList ;
  mProperty_inheritedSynthetizedInitializerArgumentList = in_inheritedSynthetizedInitializerArgumentList ;
  mProperty_initializerMap = in_initializerMap ;
  mProperty_clonable = in_clonable ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ClassTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ClassTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_mIsAbstract, mProperty_mSuperClass, mProperty_mAllTypedAttributeList, mProperty_mCurrentTypedAttributeList, mProperty_generateHeaderInSeparateFile, mProperty_initializerNeedsCompilerVariable, mProperty_propertyInitializationCode, mProperty_synthetizedInitializerArgumentList, mProperty_inheritedSynthetizedInitializerArgumentList, mProperty_initializerMap, mProperty_clonable, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TypeNameFormalParameterName_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TypeNameFormalParameterName_5D_::GGS__5B_TypeNameFormalParameterName_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypeNameFormalParameterName_5D_::GGS__5B_TypeNameFormalParameterName_5D_ (const GGS__5B_TypeNameFormalParameterName_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypeNameFormalParameterName_5D_ & GGS__5B_TypeNameFormalParameterName_5D_::operator = (const GGS__5B_TypeNameFormalParameterName_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypeNameFormalParameterName_5D_ GGS__5B_TypeNameFormalParameterName_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TypeNameFormalParameterName_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TypeNameFormalParameterName_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TypeNameFormalParameterName_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TypeNameFormalParameterName_5D_::plusPlusAssignOperation (const GGS_TypeNameFormalParameterName & inValue
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TypeNameFormalParameterName_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TypeNameFormalParameterName_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypeNameFormalParameterName_5D_ GGS__5B_TypeNameFormalParameterName_5D_::add_operation (const GGS__5B_TypeNameFormalParameterName_5D_ & inOperand,
                                                                                                Compiler * /* inCompiler */
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TypeNameFormalParameterName_5D_ result ;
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

void GGS__5B_TypeNameFormalParameterName_5D_::plusAssignOperation (const GGS__5B_TypeNameFormalParameterName_5D_ inOperand,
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

void GGS__5B_TypeNameFormalParameterName_5D_::setter_append (const GGS_TypeNameFormalParameterName inValue,
                                                             Compiler * /* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TypeNameFormalParameterName_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TypeNameFormalParameterName_5D_::setter_insert (const GGS_TypeNameFormalParameterName inValue,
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

void GGS__5B_TypeNameFormalParameterName_5D_::setter_remove (GGS_TypeNameFormalParameterName & outValue,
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

void GGS__5B_TypeNameFormalParameterName_5D_::setter_removeFirst (GGS_TypeNameFormalParameterName & outValue,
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

void GGS__5B_TypeNameFormalParameterName_5D_::setter_removeLast (GGS_TypeNameFormalParameterName & outValue,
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

GGS__5B_TypeNameFormalParameterName_5D_ GGS__5B_TypeNameFormalParameterName_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_TypeNameFormalParameterName_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TypeNameFormalParameterName_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TypeNameFormalParameterName_5D_::init (THERE) ;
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

GGS__5B_TypeNameFormalParameterName_5D_ GGS__5B_TypeNameFormalParameterName_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_TypeNameFormalParameterName_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TypeNameFormalParameterName_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TypeNameFormalParameterName_5D_::init (THERE) ;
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

GGS__5B_TypeNameFormalParameterName_5D_ GGS__5B_TypeNameFormalParameterName_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                 const GGS_U_33__32_ & inLength,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_TypeNameFormalParameterName_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TypeNameFormalParameterName_5D_::init (THERE) ;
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
        result = GGS__5B_TypeNameFormalParameterName_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypeNameFormalParameterName GGS__5B_TypeNameFormalParameterName_5D_::getter_first (Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_TypeNameFormalParameterName result ;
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

GGS_TypeNameFormalParameterName GGS__5B_TypeNameFormalParameterName_5D_::getter_last (Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const {
  GGS_TypeNameFormalParameterName result ;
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

GGS_TypeNameFormalParameterName GGS__5B_TypeNameFormalParameterName_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS_TypeNameFormalParameterName result ;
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

void GGS__5B_TypeNameFormalParameterName_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                   const GGS_TypeNameFormalParameterName inValue,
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
// Down Enumerator for @_5B_TypeNameFormalParameterName_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TypeNameFormalParameterName_5D_::DownEnumerator__5B_TypeNameFormalParameterName_5D_ (const GGS__5B_TypeNameFormalParameterName_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeNameFormalParameterName DownEnumerator__5B_TypeNameFormalParameterName_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TypeNameFormalParameterName_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TypeNameFormalParameterName_5D_::UpEnumerator__5B_TypeNameFormalParameterName_5D_ (const GGS__5B_TypeNameFormalParameterName_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeNameFormalParameterName UpEnumerator__5B_TypeNameFormalParameterName_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypeNameFormalParameterName::GGS_TypeNameFormalParameterName (void) :
mProperty_mFormalSelector (),
mProperty_mFormalParameterTypeName (),
mProperty_mFormalParameterName () {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeNameFormalParameterName::GGS_TypeNameFormalParameterName (const GGS_TypeNameFormalParameterName & inSource) :
mProperty_mFormalSelector (inSource.mProperty_mFormalSelector),
mProperty_mFormalParameterTypeName (inSource.mProperty_mFormalParameterTypeName),
mProperty_mFormalParameterName (inSource.mProperty_mFormalParameterName) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeNameFormalParameterName & GGS_TypeNameFormalParameterName::operator = (const GGS_TypeNameFormalParameterName & inSource) {
  mProperty_mFormalSelector = inSource.mProperty_mFormalSelector ;
  mProperty_mFormalParameterTypeName = inSource.mProperty_mFormalParameterTypeName ;
  mProperty_mFormalParameterName = inSource.mProperty_mFormalParameterName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TypeNameFormalParameterName GGS_TypeNameFormalParameterName::init_21__21__21_ (const GGS_LocatedString & in_mFormalSelector,
                                                                                   const GGS_LocatedString & in_mFormalParameterTypeName,
                                                                                   const GGS_LocatedString & in_mFormalParameterName,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypeNameFormalParameterName result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mFormalSelector = in_mFormalSelector ;
  result.mProperty_mFormalParameterTypeName = in_mFormalParameterTypeName ;
  result.mProperty_mFormalParameterName = in_mFormalParameterName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TypeNameFormalParameterName::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypeNameFormalParameterName::GGS_TypeNameFormalParameterName (const GGS_LocatedString & inOperand0,
                                                                  const GGS_LocatedString & inOperand1,
                                                                  const GGS_LocatedString & inOperand2) :
mProperty_mFormalSelector (inOperand0),
mProperty_mFormalParameterTypeName (inOperand1),
mProperty_mFormalParameterName (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TypeNameFormalParameterName::isValid (void) const {
  return mProperty_mFormalSelector.isValid () && mProperty_mFormalParameterTypeName.isValid () && mProperty_mFormalParameterName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TypeNameFormalParameterName::drop (void) {
  mProperty_mFormalSelector.drop () ;
  mProperty_mFormalParameterTypeName.drop () ;
  mProperty_mFormalParameterName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TypeNameFormalParameterName::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TypeNameFormalParameterName" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B__5B_TypeNameFormalParameterName_5D__5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::operator = (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::plusPlusAssignOperation (const GGS__5B_TypeNameFormalParameterName_5D_ & inValue
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::add_operation (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inOperand,
                                                                                                                Compiler * /* inCompiler */
                                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ result ;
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

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::plusAssignOperation (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ inOperand,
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

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::setter_append (const GGS__5B_TypeNameFormalParameterName_5D_ inValue,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::setter_insert (const GGS__5B_TypeNameFormalParameterName_5D_ inValue,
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

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::setter_remove (GGS__5B_TypeNameFormalParameterName_5D_ & outValue,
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

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::setter_removeFirst (GGS__5B_TypeNameFormalParameterName_5D_ & outValue,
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

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::setter_removeLast (GGS__5B_TypeNameFormalParameterName_5D_ & outValue,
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

GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::init (THERE) ;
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

GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::init (THERE) ;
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

GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                 const GGS_U_33__32_ & inLength,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::init (THERE) ;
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
        result = GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypeNameFormalParameterName_5D_ GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::getter_first (Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_TypeNameFormalParameterName_5D_ result ;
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

GGS__5B_TypeNameFormalParameterName_5D_ GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::getter_last (Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_TypeNameFormalParameterName_5D_ result ;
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

GGS__5B_TypeNameFormalParameterName_5D_ GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_TypeNameFormalParameterName_5D_ result ;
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

void GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                           const GGS__5B_TypeNameFormalParameterName_5D_ inValue,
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
// Down Enumerator for @_5B__5B_TypeNameFormalParameterName_5D__5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_::DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypeNameFormalParameterName_5D_ DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B__5B_TypeNameFormalParameterName_5D__5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_::UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypeNameFormalParameterName_5D_ UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ExternTypeGetter_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeGetter_5D_::GGS__5B_ExternTypeGetter_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeGetter_5D_::GGS__5B_ExternTypeGetter_5D_ (const GGS__5B_ExternTypeGetter_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeGetter_5D_ & GGS__5B_ExternTypeGetter_5D_::operator = (const GGS__5B_ExternTypeGetter_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeGetter_5D_ GGS__5B_ExternTypeGetter_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ExternTypeGetter_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeGetter_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeGetter_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeGetter_5D_::plusPlusAssignOperation (const GGS_ExternTypeGetter & inValue
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ExternTypeGetter_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_ExternTypeGetter_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeGetter_5D_ GGS__5B_ExternTypeGetter_5D_::add_operation (const GGS__5B_ExternTypeGetter_5D_ & inOperand,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ExternTypeGetter_5D_ result ;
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

void GGS__5B_ExternTypeGetter_5D_::plusAssignOperation (const GGS__5B_ExternTypeGetter_5D_ inOperand,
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

void GGS__5B_ExternTypeGetter_5D_::setter_append (const GGS_ExternTypeGetter inValue,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeGetter_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeGetter_5D_::setter_insert (const GGS_ExternTypeGetter inValue,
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

void GGS__5B_ExternTypeGetter_5D_::setter_remove (GGS_ExternTypeGetter & outValue,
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

void GGS__5B_ExternTypeGetter_5D_::setter_removeFirst (GGS_ExternTypeGetter & outValue,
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

void GGS__5B_ExternTypeGetter_5D_::setter_removeLast (GGS_ExternTypeGetter & outValue,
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

GGS__5B_ExternTypeGetter_5D_ GGS__5B_ExternTypeGetter_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_ExternTypeGetter_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ExternTypeGetter_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ExternTypeGetter_5D_::init (THERE) ;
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

GGS__5B_ExternTypeGetter_5D_ GGS__5B_ExternTypeGetter_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_ExternTypeGetter_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ExternTypeGetter_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ExternTypeGetter_5D_::init (THERE) ;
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

GGS__5B_ExternTypeGetter_5D_ GGS__5B_ExternTypeGetter_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                           const GGS_U_33__32_ & inLength,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_ExternTypeGetter_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ExternTypeGetter_5D_::init (THERE) ;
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
        result = GGS__5B_ExternTypeGetter_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeGetter GGS__5B_ExternTypeGetter_5D_::getter_first (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_ExternTypeGetter result ;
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

GGS_ExternTypeGetter GGS__5B_ExternTypeGetter_5D_::getter_last (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS_ExternTypeGetter result ;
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

GGS_ExternTypeGetter GGS__5B_ExternTypeGetter_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_ExternTypeGetter result ;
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

void GGS__5B_ExternTypeGetter_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                        const GGS_ExternTypeGetter inValue,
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
// Down Enumerator for @_5B_ExternTypeGetter_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ExternTypeGetter_5D_::DownEnumerator__5B_ExternTypeGetter_5D_ (const GGS__5B_ExternTypeGetter_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeGetter DownEnumerator__5B_ExternTypeGetter_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ExternTypeGetter_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ExternTypeGetter_5D_::UpEnumerator__5B_ExternTypeGetter_5D_ (const GGS__5B_ExternTypeGetter_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeGetter UpEnumerator__5B_ExternTypeGetter_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeGetter::GGS_ExternTypeGetter (void) :
mProperty_mGetterName (),
mProperty_mResultTypeName (),
mProperty_mParameterList () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeGetter::GGS_ExternTypeGetter (const GGS_ExternTypeGetter & inSource) :
mProperty_mGetterName (inSource.mProperty_mGetterName),
mProperty_mResultTypeName (inSource.mProperty_mResultTypeName),
mProperty_mParameterList (inSource.mProperty_mParameterList) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeGetter & GGS_ExternTypeGetter::operator = (const GGS_ExternTypeGetter & inSource) {
  mProperty_mGetterName = inSource.mProperty_mGetterName ;
  mProperty_mResultTypeName = inSource.mProperty_mResultTypeName ;
  mProperty_mParameterList = inSource.mProperty_mParameterList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExternTypeGetter GGS_ExternTypeGetter::init_21__21__21_ (const GGS_LocatedString & in_mGetterName,
                                                             const GGS_LocatedString & in_mResultTypeName,
                                                             const GGS__5B_TypeNameFormalParameterName_5D_ & in_mParameterList,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExternTypeGetter result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mGetterName = in_mGetterName ;
  result.mProperty_mResultTypeName = in_mResultTypeName ;
  result.mProperty_mParameterList = in_mParameterList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExternTypeGetter::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeGetter::GGS_ExternTypeGetter (const GGS_LocatedString & inOperand0,
                                            const GGS_LocatedString & inOperand1,
                                            const GGS__5B_TypeNameFormalParameterName_5D_ & inOperand2) :
mProperty_mGetterName (inOperand0),
mProperty_mResultTypeName (inOperand1),
mProperty_mParameterList (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExternTypeGetter::isValid (void) const {
  return mProperty_mGetterName.isValid () && mProperty_mResultTypeName.isValid () && mProperty_mParameterList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExternTypeGetter::drop (void) {
  mProperty_mGetterName.drop () ;
  mProperty_mResultTypeName.drop () ;
  mProperty_mParameterList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExternTypeGetter::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExternTypeGetter" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ExternTypeSetter_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeSetter_5D_::GGS__5B_ExternTypeSetter_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeSetter_5D_::GGS__5B_ExternTypeSetter_5D_ (const GGS__5B_ExternTypeSetter_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeSetter_5D_ & GGS__5B_ExternTypeSetter_5D_::operator = (const GGS__5B_ExternTypeSetter_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeSetter_5D_ GGS__5B_ExternTypeSetter_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ExternTypeSetter_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeSetter_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeSetter_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeSetter_5D_::plusPlusAssignOperation (const GGS_ExternTypeSetter & inValue
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ExternTypeSetter_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_ExternTypeSetter_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeSetter_5D_ GGS__5B_ExternTypeSetter_5D_::add_operation (const GGS__5B_ExternTypeSetter_5D_ & inOperand,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ExternTypeSetter_5D_ result ;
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

void GGS__5B_ExternTypeSetter_5D_::plusAssignOperation (const GGS__5B_ExternTypeSetter_5D_ inOperand,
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

void GGS__5B_ExternTypeSetter_5D_::setter_append (const GGS_ExternTypeSetter inValue,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeSetter_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeSetter_5D_::setter_insert (const GGS_ExternTypeSetter inValue,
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

void GGS__5B_ExternTypeSetter_5D_::setter_remove (GGS_ExternTypeSetter & outValue,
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

void GGS__5B_ExternTypeSetter_5D_::setter_removeFirst (GGS_ExternTypeSetter & outValue,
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

void GGS__5B_ExternTypeSetter_5D_::setter_removeLast (GGS_ExternTypeSetter & outValue,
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

GGS__5B_ExternTypeSetter_5D_ GGS__5B_ExternTypeSetter_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_ExternTypeSetter_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ExternTypeSetter_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ExternTypeSetter_5D_::init (THERE) ;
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

GGS__5B_ExternTypeSetter_5D_ GGS__5B_ExternTypeSetter_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_ExternTypeSetter_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ExternTypeSetter_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ExternTypeSetter_5D_::init (THERE) ;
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

GGS__5B_ExternTypeSetter_5D_ GGS__5B_ExternTypeSetter_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                           const GGS_U_33__32_ & inLength,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_ExternTypeSetter_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ExternTypeSetter_5D_::init (THERE) ;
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
        result = GGS__5B_ExternTypeSetter_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeSetter GGS__5B_ExternTypeSetter_5D_::getter_first (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_ExternTypeSetter result ;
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

GGS_ExternTypeSetter GGS__5B_ExternTypeSetter_5D_::getter_last (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS_ExternTypeSetter result ;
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

GGS_ExternTypeSetter GGS__5B_ExternTypeSetter_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_ExternTypeSetter result ;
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

void GGS__5B_ExternTypeSetter_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                        const GGS_ExternTypeSetter inValue,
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
// Down Enumerator for @_5B_ExternTypeSetter_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ExternTypeSetter_5D_::DownEnumerator__5B_ExternTypeSetter_5D_ (const GGS__5B_ExternTypeSetter_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeSetter DownEnumerator__5B_ExternTypeSetter_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ExternTypeSetter_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ExternTypeSetter_5D_::UpEnumerator__5B_ExternTypeSetter_5D_ (const GGS__5B_ExternTypeSetter_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeSetter UpEnumerator__5B_ExternTypeSetter_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeSetter::GGS_ExternTypeSetter (void) :
mProperty_mSetterName (),
mProperty_mFormalParameterList () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeSetter::GGS_ExternTypeSetter (const GGS_ExternTypeSetter & inSource) :
mProperty_mSetterName (inSource.mProperty_mSetterName),
mProperty_mFormalParameterList (inSource.mProperty_mFormalParameterList) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeSetter & GGS_ExternTypeSetter::operator = (const GGS_ExternTypeSetter & inSource) {
  mProperty_mSetterName = inSource.mProperty_mSetterName ;
  mProperty_mFormalParameterList = inSource.mProperty_mFormalParameterList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExternTypeSetter GGS_ExternTypeSetter::init_21__21_ (const GGS_LocatedString & in_mSetterName,
                                                         const GGS__5B_FormalParameterAST_5D_ & in_mFormalParameterList,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExternTypeSetter result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSetterName = in_mSetterName ;
  result.mProperty_mFormalParameterList = in_mFormalParameterList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExternTypeSetter::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeSetter::GGS_ExternTypeSetter (const GGS_LocatedString & inOperand0,
                                            const GGS__5B_FormalParameterAST_5D_ & inOperand1) :
mProperty_mSetterName (inOperand0),
mProperty_mFormalParameterList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExternTypeSetter::isValid (void) const {
  return mProperty_mSetterName.isValid () && mProperty_mFormalParameterList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExternTypeSetter::drop (void) {
  mProperty_mSetterName.drop () ;
  mProperty_mFormalParameterList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExternTypeSetter::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExternTypeSetter" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ExternTypeMethod_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeMethod_5D_::GGS__5B_ExternTypeMethod_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeMethod_5D_::GGS__5B_ExternTypeMethod_5D_ (const GGS__5B_ExternTypeMethod_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeMethod_5D_ & GGS__5B_ExternTypeMethod_5D_::operator = (const GGS__5B_ExternTypeMethod_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeMethod_5D_ GGS__5B_ExternTypeMethod_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ExternTypeMethod_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeMethod_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeMethod_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeMethod_5D_::plusPlusAssignOperation (const GGS_ExternTypeMethod & inValue
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ExternTypeMethod_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_ExternTypeMethod_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeMethod_5D_ GGS__5B_ExternTypeMethod_5D_::add_operation (const GGS__5B_ExternTypeMethod_5D_ & inOperand,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ExternTypeMethod_5D_ result ;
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

void GGS__5B_ExternTypeMethod_5D_::plusAssignOperation (const GGS__5B_ExternTypeMethod_5D_ inOperand,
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

void GGS__5B_ExternTypeMethod_5D_::setter_append (const GGS_ExternTypeMethod inValue,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeMethod_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExternTypeMethod_5D_::setter_insert (const GGS_ExternTypeMethod inValue,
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

void GGS__5B_ExternTypeMethod_5D_::setter_remove (GGS_ExternTypeMethod & outValue,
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

void GGS__5B_ExternTypeMethod_5D_::setter_removeFirst (GGS_ExternTypeMethod & outValue,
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

void GGS__5B_ExternTypeMethod_5D_::setter_removeLast (GGS_ExternTypeMethod & outValue,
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

GGS__5B_ExternTypeMethod_5D_ GGS__5B_ExternTypeMethod_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_ExternTypeMethod_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ExternTypeMethod_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ExternTypeMethod_5D_::init (THERE) ;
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

GGS__5B_ExternTypeMethod_5D_ GGS__5B_ExternTypeMethod_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_ExternTypeMethod_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ExternTypeMethod_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ExternTypeMethod_5D_::init (THERE) ;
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

GGS__5B_ExternTypeMethod_5D_ GGS__5B_ExternTypeMethod_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                           const GGS_U_33__32_ & inLength,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_ExternTypeMethod_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ExternTypeMethod_5D_::init (THERE) ;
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
        result = GGS__5B_ExternTypeMethod_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeMethod GGS__5B_ExternTypeMethod_5D_::getter_first (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_ExternTypeMethod result ;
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

GGS_ExternTypeMethod GGS__5B_ExternTypeMethod_5D_::getter_last (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS_ExternTypeMethod result ;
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

GGS_ExternTypeMethod GGS__5B_ExternTypeMethod_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_ExternTypeMethod result ;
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

void GGS__5B_ExternTypeMethod_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                        const GGS_ExternTypeMethod inValue,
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
// Down Enumerator for @_5B_ExternTypeMethod_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ExternTypeMethod_5D_::DownEnumerator__5B_ExternTypeMethod_5D_ (const GGS__5B_ExternTypeMethod_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeMethod DownEnumerator__5B_ExternTypeMethod_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ExternTypeMethod_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ExternTypeMethod_5D_::UpEnumerator__5B_ExternTypeMethod_5D_ (const GGS__5B_ExternTypeMethod_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeMethod UpEnumerator__5B_ExternTypeMethod_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeMethod::GGS_ExternTypeMethod (void) :
mProperty_mMethodName (),
mProperty_mFormalParameterList (),
mProperty_mDeclarationLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeMethod::GGS_ExternTypeMethod (const GGS_ExternTypeMethod & inSource) :
mProperty_mMethodName (inSource.mProperty_mMethodName),
mProperty_mFormalParameterList (inSource.mProperty_mFormalParameterList),
mProperty_mDeclarationLocation (inSource.mProperty_mDeclarationLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeMethod & GGS_ExternTypeMethod::operator = (const GGS_ExternTypeMethod & inSource) {
  mProperty_mMethodName = inSource.mProperty_mMethodName ;
  mProperty_mFormalParameterList = inSource.mProperty_mFormalParameterList ;
  mProperty_mDeclarationLocation = inSource.mProperty_mDeclarationLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExternTypeMethod GGS_ExternTypeMethod::init_21__21__21_ (const GGS_LocatedString & in_mMethodName,
                                                             const GGS__5B_FormalParameterAST_5D_ & in_mFormalParameterList,
                                                             const GGS_Location & in_mDeclarationLocation,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExternTypeMethod result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mMethodName = in_mMethodName ;
  result.mProperty_mFormalParameterList = in_mFormalParameterList ;
  result.mProperty_mDeclarationLocation = in_mDeclarationLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExternTypeMethod::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeMethod::GGS_ExternTypeMethod (const GGS_LocatedString & inOperand0,
                                            const GGS__5B_FormalParameterAST_5D_ & inOperand1,
                                            const GGS_Location & inOperand2) :
mProperty_mMethodName (inOperand0),
mProperty_mFormalParameterList (inOperand1),
mProperty_mDeclarationLocation (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExternTypeMethod::isValid (void) const {
  return mProperty_mMethodName.isValid () && mProperty_mFormalParameterList.isValid () && mProperty_mDeclarationLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExternTypeMethod::drop (void) {
  mProperty_mMethodName.drop () ;
  mProperty_mFormalParameterList.drop () ;
  mProperty_mDeclarationLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExternTypeMethod::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExternTypeMethod" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @[TypeNameFormalParameterName].initializerSignature
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_initializerSignature (const GGS__5B_TypeNameFormalParameterName_5D_ & inObject,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("init") ;
  const GGS__5B_TypeNameFormalParameterName_5D_ temp_0 = inObject ;
  UpEnumerator__5B_TypeNameFormalParameterName_5D_ enumerator_7621 (temp_0) ;
  while (enumerator_7621.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("!").add_operation (enumerator_7621.current (HERE).readProperty_mFormalSelector ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 196)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 196)) ;
    enumerator_7621.gotoNextObject () ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
// @ExternTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ExternTypeDeclarationAST::objectCompare (const GGS_ExternTypeDeclarationAST & inOperand) const {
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

GGS_ExternTypeDeclarationAST::GGS_ExternTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ExternTypeDeclarationAST GGS_ExternTypeDeclarationAST::
init_21_isPredefined_21__21__21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                                  const GGS_LocatedString & in_mExternTypeName,
                                                  const GGS_String & in_mCppPreDeclarationCode,
                                                  const GGS_String & in_mCppClassCode,
                                                  const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & in_externTypeInitializerList,
                                                  const GGS__5B_ExternTypeGetter_5D_ & in_mExternTypeGetterList,
                                                  const GGS__5B_ExternTypeSetter_5D_ & in_mExternTypeSetterList,
                                                  const GGS__5B_ExternTypeMethod_5D_ & in_mExternTypeMethodList,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  cPtr_ExternTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_ExternTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->ExternTypeDeclarationAST_init_21_isPredefined_21__21__21__21__21__21__21_ (in_isPredefined, in_mExternTypeName, in_mCppPreDeclarationCode, in_mCppClassCode, in_externTypeInitializerList, in_mExternTypeGetterList, in_mExternTypeSetterList, in_mExternTypeMethodList, inCompiler) ;
  const GGS_ExternTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ExternTypeDeclarationAST::
ExternTypeDeclarationAST_init_21_isPredefined_21__21__21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                                                           const GGS_LocatedString & in_mExternTypeName,
                                                                           const GGS_String & in_mCppPreDeclarationCode,
                                                                           const GGS_String & in_mCppClassCode,
                                                                           const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & in_externTypeInitializerList,
                                                                           const GGS__5B_ExternTypeGetter_5D_ & in_mExternTypeGetterList,
                                                                           const GGS__5B_ExternTypeSetter_5D_ & in_mExternTypeSetterList,
                                                                           const GGS__5B_ExternTypeMethod_5D_ & in_mExternTypeMethodList,
                                                                           Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mExternTypeName = in_mExternTypeName ;
  mProperty_mCppPreDeclarationCode = in_mCppPreDeclarationCode ;
  mProperty_mCppClassCode = in_mCppClassCode ;
  mProperty_externTypeInitializerList = in_externTypeInitializerList ;
  mProperty_mExternTypeGetterList = in_mExternTypeGetterList ;
  mProperty_mExternTypeSetterList = in_mExternTypeSetterList ;
  mProperty_mExternTypeMethodList = in_mExternTypeMethodList ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeDeclarationAST::GGS_ExternTypeDeclarationAST (const cPtr_ExternTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ExternTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ExternTypeDeclarationAST::readProperty_mExternTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ExternTypeDeclarationAST * p = (cPtr_ExternTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationAST) ;
    return p->mProperty_mExternTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExternTypeDeclarationAST::readProperty_mCppPreDeclarationCode (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_ExternTypeDeclarationAST * p = (cPtr_ExternTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationAST) ;
    return p->mProperty_mCppPreDeclarationCode ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExternTypeDeclarationAST::readProperty_mCppClassCode (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_ExternTypeDeclarationAST * p = (cPtr_ExternTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationAST) ;
    return p->mProperty_mCppClassCode ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ GGS_ExternTypeDeclarationAST::readProperty_externTypeInitializerList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ () ;
  }else{
    cPtr_ExternTypeDeclarationAST * p = (cPtr_ExternTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationAST) ;
    return p->mProperty_externTypeInitializerList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeGetter_5D_ GGS_ExternTypeDeclarationAST::readProperty_mExternTypeGetterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ExternTypeGetter_5D_ () ;
  }else{
    cPtr_ExternTypeDeclarationAST * p = (cPtr_ExternTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationAST) ;
    return p->mProperty_mExternTypeGetterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeSetter_5D_ GGS_ExternTypeDeclarationAST::readProperty_mExternTypeSetterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ExternTypeSetter_5D_ () ;
  }else{
    cPtr_ExternTypeDeclarationAST * p = (cPtr_ExternTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationAST) ;
    return p->mProperty_mExternTypeSetterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExternTypeMethod_5D_ GGS_ExternTypeDeclarationAST::readProperty_mExternTypeMethodList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ExternTypeMethod_5D_ () ;
  }else{
    cPtr_ExternTypeDeclarationAST * p = (cPtr_ExternTypeDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationAST) ;
    return p->mProperty_mExternTypeMethodList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ExternTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_ExternTypeDeclarationAST::cPtr_ExternTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_mExternTypeName (),
mProperty_mCppPreDeclarationCode (),
mProperty_mCppClassCode (),
mProperty_externTypeInitializerList (),
mProperty_mExternTypeGetterList (),
mProperty_mExternTypeSetterList (),
mProperty_mExternTypeMethodList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ExternTypeDeclarationAST::cPtr_ExternTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                              const GGS_LocatedString & in_mExternTypeName,
                                                              const GGS_String & in_mCppPreDeclarationCode,
                                                              const GGS_String & in_mCppClassCode,
                                                              const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & in_externTypeInitializerList,
                                                              const GGS__5B_ExternTypeGetter_5D_ & in_mExternTypeGetterList,
                                                              const GGS__5B_ExternTypeSetter_5D_ & in_mExternTypeSetterList,
                                                              const GGS__5B_ExternTypeMethod_5D_ & in_mExternTypeMethodList,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_mExternTypeName (),
mProperty_mCppPreDeclarationCode (),
mProperty_mCppClassCode (),
mProperty_externTypeInitializerList (),
mProperty_mExternTypeGetterList (),
mProperty_mExternTypeSetterList (),
mProperty_mExternTypeMethodList () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mExternTypeName = in_mExternTypeName ;
  mProperty_mCppPreDeclarationCode = in_mCppPreDeclarationCode ;
  mProperty_mCppClassCode = in_mCppClassCode ;
  mProperty_externTypeInitializerList = in_externTypeInitializerList ;
  mProperty_mExternTypeGetterList = in_mExternTypeGetterList ;
  mProperty_mExternTypeSetterList = in_mExternTypeSetterList ;
  mProperty_mExternTypeMethodList = in_mExternTypeMethodList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ExternTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ExternTypeDeclarationAST (mProperty_isPredefined, mProperty_mExternTypeName, mProperty_mCppPreDeclarationCode, mProperty_mCppClassCode, mProperty_externTypeInitializerList, mProperty_mExternTypeGetterList, mProperty_mExternTypeSetterList, mProperty_mExternTypeMethodList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @ExternTypeDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ExternTypeDeclarationForGeneration::objectCompare (const GGS_ExternTypeDeclarationForGeneration & inOperand) const {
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

GGS_ExternTypeDeclarationForGeneration::GGS_ExternTypeDeclarationForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ExternTypeDeclarationForGeneration GGS_ExternTypeDeclarationForGeneration::
init_21_infoMessage_21__21__21__21_ (const GGS_String & in_infoMessage,
                                     const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                     const GGS_String & in_mExternTypeName,
                                     const GGS_String & in_mCppPreDeclarationCode,
                                     const GGS_String & in_mCppClassCode,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) {
  cPtr_ExternTypeDeclarationForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_ExternTypeDeclarationForGeneration (inCompiler COMMA_THERE)) ;
  object->ExternTypeDeclarationForGeneration_init_21_infoMessage_21__21__21__21_ (in_infoMessage, in_mSelfTypeEntry, in_mExternTypeName, in_mCppPreDeclarationCode, in_mCppClassCode, inCompiler) ;
  const GGS_ExternTypeDeclarationForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ExternTypeDeclarationForGeneration::
ExternTypeDeclarationForGeneration_init_21_infoMessage_21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                        const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                        const GGS_String & in_mExternTypeName,
                                                                        const GGS_String & in_mCppPreDeclarationCode,
                                                                        const GGS_String & in_mCppClassCode,
                                                                        Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mExternTypeName = in_mExternTypeName ;
  mProperty_mCppPreDeclarationCode = in_mCppPreDeclarationCode ;
  mProperty_mCppClassCode = in_mCppClassCode ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExternTypeDeclarationForGeneration::GGS_ExternTypeDeclarationForGeneration (const cPtr_ExternTypeDeclarationForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ExternTypeDeclarationForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExternTypeDeclarationForGeneration::readProperty_mExternTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_ExternTypeDeclarationForGeneration * p = (cPtr_ExternTypeDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationForGeneration) ;
    return p->mProperty_mExternTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExternTypeDeclarationForGeneration::readProperty_mCppPreDeclarationCode (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_ExternTypeDeclarationForGeneration * p = (cPtr_ExternTypeDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationForGeneration) ;
    return p->mProperty_mCppPreDeclarationCode ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExternTypeDeclarationForGeneration::readProperty_mCppClassCode (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_ExternTypeDeclarationForGeneration * p = (cPtr_ExternTypeDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExternTypeDeclarationForGeneration) ;
    return p->mProperty_mCppClassCode ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ExternTypeDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ExternTypeDeclarationForGeneration::cPtr_ExternTypeDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_mExternTypeName (),
mProperty_mCppPreDeclarationCode (),
mProperty_mCppClassCode () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ExternTypeDeclarationForGeneration::cPtr_ExternTypeDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                                                  const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                                  const GGS_String & in_mExternTypeName,
                                                                                  const GGS_String & in_mCppPreDeclarationCode,
                                                                                  const GGS_String & in_mCppClassCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_mExternTypeName (),
mProperty_mCppPreDeclarationCode (),
mProperty_mCppClassCode () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mExternTypeName = in_mExternTypeName ;
  mProperty_mCppPreDeclarationCode = in_mCppPreDeclarationCode ;
  mProperty_mCppClassCode = in_mCppClassCode ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ExternTypeDeclarationForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ExternTypeDeclarationForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_mExternTypeName, mProperty_mCppPreDeclarationCode, mProperty_mCppClassCode, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_3A__5B_LocatedString_5D__5D_ GGS__5B_String_3A__5B_LocatedString_5D__5D_::buildEmptyDictionary (LOCATION_ARGS) {
  GGS__5B_String_3A__5B_LocatedString_5D__5D_ result ;
  result.build (THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_3A__5B_LocatedString_5D__5D_ GGS__5B_String_3A__5B_LocatedString_5D__5D_::init (Compiler * COMMA_LOCATION_ARGS) {
  return GGS__5B_String_3A__5B_LocatedString_5D__5D_::buildEmptyDictionary (THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_String_3A__5B_LocatedString_5D__5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_String_3A__5B_LocatedString_5D__5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D__3F_ GGS__5B_String_3A__5B_LocatedString_5D__5D_::readSubscript__3F_ (const GGS_String & inKey,
                                                                                               Compiler * /* inCompiler */
                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D__3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_LocatedString_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNotNil ()) {
      result = GGS__5B_LocatedString_5D__3F_ (object->mProperty_value) ;
    }else{
      result = GGS__5B_LocatedString_5D__3F_::init_nil () ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS__5B_String_3A__5B_LocatedString_5D__5D_::readSubscript__3F__3F_default (const GGS_String & inKey,
                                                                                                      const GGS__5B_LocatedString_5D_ & inDefaultValue,
                                                                                                      Compiler * /* inCompiler */
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_LocatedString_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNotNil ()) {
      result = GGS__5B_LocatedString_5D_ (object->mProperty_value) ;
    }else{
      result = inDefaultValue ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS__5B_String_3A__5B_LocatedString_5D__5D_::readSubscript__3F_unwrap (const GGS_String & inKey,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_LocatedString_5D__5D_> object = infoForKey (inKey) ;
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

void GGS__5B_String_3A__5B_LocatedString_5D__5D_::writeSubscript__3F_ (const GGS_String inKey,
                                                                       const GGS__5B_LocatedString_5D_ inValue,
                                                                       Compiler *
                                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const Node__5B_String_3A__5B_LocatedString_5D__5D_ object (inKey, inValue) ;
    insertOrReplace (inKey, object COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_LocatedString_5D__5D_::writeSubscript__3F_unique (const GGS_String inKey,
                                                                             const GGS__5B_LocatedString_5D_ inValue,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const Node__5B_String_3A__5B_LocatedString_5D__5D_ object (inKey, inValue) ;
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

GGS_Bool GGS__5B_String_3A__5B_LocatedString_5D__5D_::getter_contains (const GGS_String & inKey
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (hasKey (inKey)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_LocatedString_5D__5D_::setter_remove (GGS_String inKey,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_LocatedString_5D__5D_> removedObject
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
// Up Enumerator for @_5B_String_3A__5B_LocatedString_5D__5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_::UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ (const GGS__5B_String_3A__5B_LocatedString_5D__5D_ & inOperand) :
mArray (inOperand.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_::current_key (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_key ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_::current_value (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_value ;
}

//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_String_3A__5B_LocatedString_5D__5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_::DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ (const GGS__5B_String_3A__5B_LocatedString_5D__5D_ & inOperand) :
mArray (inOperand.sortedInfoArray ()),
mIndex () {
  mIndex = mArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_::current_key (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_key ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_::current_value (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_value ;
}



//--------------------------------------------------------------------------------------------------

GGS_GenericExtensionMethodListMap::GGS_GenericExtensionMethodListMap (void) :
mProperty_dictionary () {
}

//--------------------------------------------------------------------------------------------------

GGS_GenericExtensionMethodListMap::GGS_GenericExtensionMethodListMap (const GGS_GenericExtensionMethodListMap & inSource) :
mProperty_dictionary (inSource.mProperty_dictionary) {
}

//--------------------------------------------------------------------------------------------------

GGS_GenericExtensionMethodListMap & GGS_GenericExtensionMethodListMap::operator = (const GGS_GenericExtensionMethodListMap & inSource) {
  mProperty_dictionary = inSource.mProperty_dictionary ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GenericExtensionMethodListMap GGS_GenericExtensionMethodListMap::init (Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GenericExtensionMethodListMap result ;
  result.setInitializedProperties (inCompiler) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GenericExtensionMethodListMap::setInitializedProperties (Compiler * inCompiler) {
  mProperty_dictionary = GGS__5B_String_3A__5B_LocatedString_5D__5D_::init (inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GenericExtensionMethodListMap::GGS_GenericExtensionMethodListMap (const GGS__5B_String_3A__5B_LocatedString_5D__5D_ & inOperand0) :
mProperty_dictionary (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GenericExtensionMethodListMap::isValid (void) const {
  return mProperty_dictionary.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GenericExtensionMethodListMap::drop (void) {
  mProperty_dictionary.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GenericExtensionMethodListMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GenericExtensionMethodListMap" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @GenericExtensionMethodListMap.listForKey
//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ extensionGetter_listForKey (const GGS_GenericExtensionMethodListMap & inObject,
                                                      const GGS_String & constinArgument_inKey,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_LocatedString_5D_ result ; // Returned variable
  const GGS_GenericExtensionMethodListMap temp_0 = inObject ;
  GGS__5B_LocatedString_5D_ temp_1 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("projectGlobalCheckings.galgas4", 44)) ;
  result = temp_0.readProperty_dictionary ().readSubscript__3F__3F_default (constinArgument_inKey, temp_1, inCompiler COMMA_HERE) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticDeclarationAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionSetterListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionMethodListMapAST */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionMethodListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionMethodListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionMethodListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionGetterListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionGetterListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionGetterListMap */,
                                                                 GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionGetterListMap */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildExtensionListMaps (cPtr_SemanticDeclarationAST * inObject,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioAbstractExtensionSetterListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioExtensionSetterListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioOverridingExtensionSetterListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioOverridingAbstractExtensionSetterListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioAbstractExtensionMethodListMapAST,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioExtensionMethodListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioOverridingExtensionMethodListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioOverridingAbstractExtensionMethodListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioAbstractExtensionGetterListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioExtensionGetterListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioOverridingExtensionGetterListMap,
                                                 GGS_GenericExtensionMethodListMap & io__5F_ioOverridingAbstractExtensionGetterListMap,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationAST) ;
    inObject->method_buildExtensionListMaps (io__5F_ioAbstractExtensionSetterListMap, io__5F_ioExtensionSetterListMap, io__5F_ioOverridingExtensionSetterListMap, io__5F_ioOverridingAbstractExtensionSetterListMap, io__5F_ioAbstractExtensionMethodListMapAST, io__5F_ioExtensionMethodListMap, io__5F_ioOverridingExtensionMethodListMap, io__5F_ioOverridingAbstractExtensionMethodListMap, io__5F_ioAbstractExtensionGetterListMap, io__5F_ioExtensionGetterListMap, io__5F_ioOverridingExtensionGetterListMap, io__5F_ioOverridingAbstractExtensionGetterListMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::buildEmptyDictionary (LOCATION_ARGS) {
  GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ result ;
  result.build (THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::init (Compiler * COMMA_LOCATION_ARGS) {
  return GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::buildEmptyDictionary (THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D__3F_ GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::readSubscript__3F_ (const GGS_String & inKey,
                                                                                                           Compiler * /* inCompiler */
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_UnifiedTypeMapEntry_5D__3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNotNil ()) {
      result = GGS__5B_UnifiedTypeMapEntry_5D__3F_ (object->mProperty_value) ;
    }else{
      result = GGS__5B_UnifiedTypeMapEntry_5D__3F_::init_nil () ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D_ GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::readSubscript__3F__3F_default (const GGS_String & inKey,
                                                                                                                  const GGS__5B_UnifiedTypeMapEntry_5D_ & inDefaultValue,
                                                                                                                  Compiler * /* inCompiler */
                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_UnifiedTypeMapEntry_5D_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNotNil ()) {
      result = GGS__5B_UnifiedTypeMapEntry_5D_ (object->mProperty_value) ;
    }else{
      result = inDefaultValue ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D_ GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::readSubscript__3F_unwrap (const GGS_String & inKey,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_UnifiedTypeMapEntry_5D_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_> object = infoForKey (inKey) ;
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

void GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::writeSubscript__3F_ (const GGS_String inKey,
                                                                             const GGS__5B_UnifiedTypeMapEntry_5D_ inValue,
                                                                             Compiler *
                                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ object (inKey, inValue) ;
    insertOrReplace (inKey, object COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::writeSubscript__3F_unique (const GGS_String inKey,
                                                                                   const GGS__5B_UnifiedTypeMapEntry_5D_ inValue,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ object (inKey, inValue) ;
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

GGS_Bool GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::getter_contains (const GGS_String & inKey
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (hasKey (inKey)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::setter_remove (GGS_String inKey,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_> removedObject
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
// Up Enumerator for @_5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (const GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & inOperand) :
mArray (inOperand.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::current_key (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_key ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D_ UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::current_value (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_value ;
}

//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (const GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & inOperand) :
mArray (inOperand.sortedInfoArray ()),
mIndex () {
  mIndex = mArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::current_key (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_key ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D_ DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::current_value (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_value ;
}



//--------------------------------------------------------------------------------------------------

GGS_DescendantClassListMap::GGS_DescendantClassListMap (void) :
mProperty_dictionary () {
}

//--------------------------------------------------------------------------------------------------

GGS_DescendantClassListMap::GGS_DescendantClassListMap (const GGS_DescendantClassListMap & inSource) :
mProperty_dictionary (inSource.mProperty_dictionary) {
}

//--------------------------------------------------------------------------------------------------

GGS_DescendantClassListMap & GGS_DescendantClassListMap::operator = (const GGS_DescendantClassListMap & inSource) {
  mProperty_dictionary = inSource.mProperty_dictionary ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_DescendantClassListMap GGS_DescendantClassListMap::init (Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_DescendantClassListMap result ;
  result.setInitializedProperties (inCompiler) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_DescendantClassListMap::setInitializedProperties (Compiler * inCompiler) {
  mProperty_dictionary = GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_::init (inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_DescendantClassListMap::GGS_DescendantClassListMap (const GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & inOperand0) :
mProperty_dictionary (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_DescendantClassListMap::isValid (void) const {
  return mProperty_dictionary.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_DescendantClassListMap::drop (void) {
  mProperty_dictionary.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_DescendantClassListMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@DescendantClassListMap" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @DescendantClassListMap.listForKey
//--------------------------------------------------------------------------------------------------

GGS__5B_UnifiedTypeMapEntry_5D_ extensionGetter_listForKey (const GGS_DescendantClassListMap & inObject,
                                                            const GGS_String & constinArgument_inKey,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_UnifiedTypeMapEntry_5D_ result ; // Returned variable
  const GGS_DescendantClassListMap temp_0 = inObject ;
  result = temp_0.readProperty_dictionary ().readSubscript__3F__3F_default (constinArgument_inKey, GGS__5B_UnifiedTypeMapEntry_5D_::init (HERE), inCompiler COMMA_HERE) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionMethodMapForGlobalCheckings
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings::GGS_ExtensionMethodMapForGlobalCheckings (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings::~ GGS_ExtensionMethodMapForGlobalCheckings (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings::GGS_ExtensionMethodMapForGlobalCheckings (const GGS_ExtensionMethodMapForGlobalCheckings & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings & GGS_ExtensionMethodMapForGlobalCheckings::operator = (const GGS_ExtensionMethodMapForGlobalCheckings & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings GGS_ExtensionMethodMapForGlobalCheckings::init (LOCATION_ARGS) {
  GGS_ExtensionMethodMapForGlobalCheckings result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMethodMapForGlobalCheckings::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_ExtensionMethodMapForGlobalCheckings::getter_contains (const GGS_String & inKey
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionMethodMapForGlobalCheckings::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionMethodMapForGlobalCheckings::getter_locationForKey (const GGS_String & inKey,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_ExtensionMethodMapForGlobalCheckings::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMethodMapForGlobalCheckings::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForGlobalCheckings::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForGlobalCheckings::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForGlobalCheckings::performInsert (const GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT>
GGS_ExtensionMethodMapForGlobalCheckings::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionMethodMapForGlobalCheckings::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT>>
GGS_ExtensionMethodMapForGlobalCheckings::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionMethodMapForGlobalCheckings::getter_keySet (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForGlobalCheckings::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT_3F_ GGS_ExtensionMethodMapForGlobalCheckings::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForGlobalCheckings::setter_insertKey (GGS_LocatedString inLKey,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  const GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT element (inLKey) ;
  const char * kInsertErrorMessage = "the '%K' extension proc is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionMethodMapForGlobalCheckings
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionMethodMapForGlobalCheckings::DownEnumerator_ExtensionMethodMapForGlobalCheckings (const GGS_ExtensionMethodMapForGlobalCheckings & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT DownEnumerator_ExtensionMethodMapForGlobalCheckings::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionMethodMapForGlobalCheckings::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionMethodMapForGlobalCheckings
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionMethodMapForGlobalCheckings::UpEnumerator_ExtensionMethodMapForGlobalCheckings (const GGS_ExtensionMethodMapForGlobalCheckings & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForGlobalCheckings_2D_ELEMENT UpEnumerator_ExtensionMethodMapForGlobalCheckings::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionMethodMapForGlobalCheckings::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionSetterMapForGlobalCheckings
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings::GGS_ExtensionSetterMapForGlobalCheckings (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings::~ GGS_ExtensionSetterMapForGlobalCheckings (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings::GGS_ExtensionSetterMapForGlobalCheckings (const GGS_ExtensionSetterMapForGlobalCheckings & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings & GGS_ExtensionSetterMapForGlobalCheckings::operator = (const GGS_ExtensionSetterMapForGlobalCheckings & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings GGS_ExtensionSetterMapForGlobalCheckings::init (LOCATION_ARGS) {
  GGS_ExtensionSetterMapForGlobalCheckings result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionSetterMapForGlobalCheckings::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_ExtensionSetterMapForGlobalCheckings::getter_contains (const GGS_String & inKey
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionSetterMapForGlobalCheckings::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionSetterMapForGlobalCheckings::getter_locationForKey (const GGS_String & inKey,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_ExtensionSetterMapForGlobalCheckings::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionSetterMapForGlobalCheckings::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForGlobalCheckings::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForGlobalCheckings::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForGlobalCheckings::performInsert (const GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT>
GGS_ExtensionSetterMapForGlobalCheckings::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionSetterMapForGlobalCheckings::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT>>
GGS_ExtensionSetterMapForGlobalCheckings::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionSetterMapForGlobalCheckings::getter_keySet (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForGlobalCheckings::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT_3F_ GGS_ExtensionSetterMapForGlobalCheckings::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForGlobalCheckings::setter_insertKey (GGS_LocatedString inLKey,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  const GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT element (inLKey) ;
  const char * kInsertErrorMessage = "the '%K' extension mutating proc is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionSetterMapForGlobalCheckings
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionSetterMapForGlobalCheckings::DownEnumerator_ExtensionSetterMapForGlobalCheckings (const GGS_ExtensionSetterMapForGlobalCheckings & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT DownEnumerator_ExtensionSetterMapForGlobalCheckings::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionSetterMapForGlobalCheckings::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionSetterMapForGlobalCheckings
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionSetterMapForGlobalCheckings::UpEnumerator_ExtensionSetterMapForGlobalCheckings (const GGS_ExtensionSetterMapForGlobalCheckings & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForGlobalCheckings_2D_ELEMENT UpEnumerator_ExtensionSetterMapForGlobalCheckings::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionSetterMapForGlobalCheckings::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionGetterMapForGlobalCheckings
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings::GGS_ExtensionGetterMapForGlobalCheckings (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings::~ GGS_ExtensionGetterMapForGlobalCheckings (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings::GGS_ExtensionGetterMapForGlobalCheckings (const GGS_ExtensionGetterMapForGlobalCheckings & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings & GGS_ExtensionGetterMapForGlobalCheckings::operator = (const GGS_ExtensionGetterMapForGlobalCheckings & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings GGS_ExtensionGetterMapForGlobalCheckings::init (LOCATION_ARGS) {
  GGS_ExtensionGetterMapForGlobalCheckings result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionGetterMapForGlobalCheckings::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_ExtensionGetterMapForGlobalCheckings::getter_contains (const GGS_String & inKey
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionGetterMapForGlobalCheckings::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionGetterMapForGlobalCheckings::getter_locationForKey (const GGS_String & inKey,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_ExtensionGetterMapForGlobalCheckings::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionGetterMapForGlobalCheckings::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForGlobalCheckings::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForGlobalCheckings::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForGlobalCheckings::performInsert (const GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT>
GGS_ExtensionGetterMapForGlobalCheckings::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionGetterMapForGlobalCheckings::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT>>
GGS_ExtensionGetterMapForGlobalCheckings::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionGetterMapForGlobalCheckings::getter_keySet (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForGlobalCheckings::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT_3F_ GGS_ExtensionGetterMapForGlobalCheckings::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForGlobalCheckings::setter_insertKey (GGS_LocatedString inLKey,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  const GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT element (inLKey) ;
  const char * kInsertErrorMessage = "the '%K' extension func is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionGetterMapForGlobalCheckings
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionGetterMapForGlobalCheckings::DownEnumerator_ExtensionGetterMapForGlobalCheckings (const GGS_ExtensionGetterMapForGlobalCheckings & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT DownEnumerator_ExtensionGetterMapForGlobalCheckings::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionGetterMapForGlobalCheckings::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionGetterMapForGlobalCheckings
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionGetterMapForGlobalCheckings::UpEnumerator_ExtensionGetterMapForGlobalCheckings (const GGS_ExtensionGetterMapForGlobalCheckings & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForGlobalCheckings_2D_ELEMENT UpEnumerator_ExtensionGetterMapForGlobalCheckings::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionGetterMapForGlobalCheckings::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}



//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @SemanticExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateExpression (cPtr_SemanticExpressionForGeneration * inObject,
                                             GGS_String & io_ioGeneratedCode,
                                             GGS_StringSet & io_ioInclusionSet,
                                             GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                             GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                             GGS_String & out_outCppExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outCppExpression.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticExpressionForGeneration) ;
    inObject->method_generateExpression (io_ioGeneratedCode, io_ioInclusionSet, io_ioTemporaryVariableIndex, io_ioUnusedVariableCppNameSet, out_outCppExpression, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @SemanticInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateInstruction (cPtr_SemanticInstructionForGeneration * inObject,
                                              GGS_StringSet & io_ioInclusionSet,
                                              GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                              GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                              const GGS_Bool constin_inGenerateSyntaxDirectedTranslationString,
                                              GGS_String & io_ioGeneratedCode,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticInstructionForGeneration) ;
    inObject->method_generateInstruction (io_ioInclusionSet, io_ioTemporaryVariableIndex, io_ioUnusedVariableCppNameSet, constin_inGenerateSyntaxDirectedTranslationString, io_ioGeneratedCode, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @SemanticBlockInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SemanticBlockInstructionForGeneration::objectCompare (const GGS_SemanticBlockInstructionForGeneration & inOperand) const {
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

GGS_SemanticBlockInstructionForGeneration::GGS_SemanticBlockInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SemanticBlockInstructionForGeneration GGS_SemanticBlockInstructionForGeneration::
init_21_ (const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructionList,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_SemanticBlockInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SemanticBlockInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->SemanticBlockInstructionForGeneration_init_21_ (in_mInstructionList, inCompiler) ;
  const GGS_SemanticBlockInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SemanticBlockInstructionForGeneration::
SemanticBlockInstructionForGeneration_init_21_ (const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructionList,
                                                Compiler * /* inCompiler */) {
  mProperty_mInstructionList = in_mInstructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticBlockInstructionForGeneration::GGS_SemanticBlockInstructionForGeneration (const cPtr_SemanticBlockInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SemanticBlockInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_SemanticBlockInstructionForGeneration::readProperty_mInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_SemanticBlockInstructionForGeneration * p = (cPtr_SemanticBlockInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SemanticBlockInstructionForGeneration) ;
    return p->mProperty_mInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SemanticBlockInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SemanticBlockInstructionForGeneration::cPtr_SemanticBlockInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SemanticBlockInstructionForGeneration::cPtr_SemanticBlockInstructionForGeneration (const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructionList,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionList () {
  mProperty_mInstructionList = in_mInstructionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SemanticBlockInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SemanticBlockInstructionForGeneration (mProperty_mInstructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"SemanticDeclarationForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_getImplementationCppFileName (const cPtr_SemanticDeclarationForGeneration * inObject,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_getImplementationCppFileName (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"SemanticDeclarationForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_Bool callExtensionGetter_hasCppHeaderFile (const cPtr_SemanticDeclarationForGeneration * inObject,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  GGS_Bool result ;
  if (nullptr != inObject) {
    result = inObject->getter_hasCppHeaderFile (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"SemanticDeclarationForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_Bool callExtensionGetter_isPredefined (const cPtr_SemanticDeclarationForGeneration * inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
  GGS_Bool result ;
  if (nullptr != inObject) {
    result = inObject->getter_isPredefined (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"SemanticDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind callExtensionGetter_headerKind (const cPtr_SemanticDeclarationForGeneration * inObject,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  GGS_HeaderKind result ;
  if (nullptr != inObject) {
    result = inObject->getter_headerKind (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//   Extension func @SemanticDeclarationForGeneration.appendPrimitiveTypeDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_SemanticDeclarationForGeneration::getter_appendPrimitiveTypeDeclaration (Compiler */* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_appendPrimitiveTypeDeclaration (const cPtr_SemanticDeclarationForGeneration * inObject,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_appendPrimitiveTypeDeclaration (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                          GGS_String & outArgument_outHeader,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outHeader = GGS_String::makeEmptyString () ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendDeclaration_31_ (cPtr_SemanticDeclarationForGeneration * inObject,
                                                GGS_StringSet & io__5F_ioInclusionSet,
                                                GGS_String & out_outHeader,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  out_outHeader.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationForGeneration) ;
    inObject->method_appendDeclaration_31_ (io__5F_ioInclusionSet, out_outHeader, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationForGeneration.appendDeclaration2
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticDeclarationForGeneration::method_appendDeclaration_32_ (const GGS_String /* constinArgument__5F_inOutputDirectory */,
                                                                          GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                          GGS_String & outArgument_outHeader,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outHeader = GGS_String::makeEmptyString () ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendDeclaration_32_ (cPtr_SemanticDeclarationForGeneration * inObject,
                                                const GGS_String constin__5F_inOutputDirectory,
                                                GGS_StringSet & io__5F_ioInclusionSet,
                                                GGS_String & out_outHeader,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  out_outHeader.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationForGeneration) ;
    inObject->method_appendDeclaration_32_ (constin__5F_inOutputDirectory, io__5F_ioInclusionSet, out_outHeader, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension func @SemanticDeclarationForGeneration.appendTypeGenericImplementation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_SemanticDeclarationForGeneration::getter_appendTypeGenericImplementation (Compiler */* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_appendTypeGenericImplementation (const cPtr_SemanticDeclarationForGeneration * inObject,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_appendTypeGenericImplementation (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticDeclarationForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inUnifiedTypeMap */,
                                                                                 GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                                 GGS_String & outArgument_outImplementation,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outImplementation = GGS_String::makeEmptyString () ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendSpecificImplementation (cPtr_SemanticDeclarationForGeneration * inObject,
                                                       const GGS_UnifiedTypeMap constin__5F_inUnifiedTypeMap,
                                                       GGS_StringSet & io__5F_ioInclusionSet,
                                                       GGS_String & out_outImplementation,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
  out_outImplementation.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationForGeneration) ;
    inObject->method_appendSpecificImplementation (constin__5F_inUnifiedTypeMap, io__5F_ioInclusionSet, out_outImplementation, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationForGeneration.appendSpecificFiles
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticDeclarationForGeneration::method_appendSpecificFiles (const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                        GGS_StringSet & /* ioArgument__5F_ioAllProductFileSet */,
                                                                        GGS__5B_String_5D_ & /* ioArgument__5F_ioSwiftAppProductFileList */,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendSpecificFiles (cPtr_SemanticDeclarationForGeneration * inObject,
                                              const GGS_String constin__5F_inProductDirectory,
                                              GGS_StringSet & io__5F_ioAllProductFileSet,
                                              GGS__5B_String_5D_ & io__5F_ioSwiftAppProductFileList,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationForGeneration) ;
    inObject->method_appendSpecificFiles (constin__5F_inProductDirectory, io__5F_ioAllProductFileSet, io__5F_ioSwiftAppProductFileList, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @ProgramComponentForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ProgramComponentForGeneration::objectCompare (const GGS_ProgramComponentForGeneration & inOperand) const {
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

GGS_ProgramComponentForGeneration::GGS_ProgramComponentForGeneration (void) :
GGS_SemanticDeclarationWithHeaderForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ProgramComponentForGeneration GGS_ProgramComponentForGeneration::
init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21_ (const GGS_String & in_infoMessage,
                                                                            const GGS_Bool & in_generateHeader,
                                                                            const GGS_String & in_implementationCppFileName,
                                                                            const GGS_StringSet & in_mInclusionSet,
                                                                            const GGS_String & in_mImplementationString,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) {
  cPtr_ProgramComponentForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_ProgramComponentForGeneration (inCompiler COMMA_THERE)) ;
  object->ProgramComponentForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21_ (in_infoMessage, in_generateHeader, in_implementationCppFileName, in_mInclusionSet, in_mImplementationString, inCompiler) ;
  const GGS_ProgramComponentForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ProgramComponentForGeneration::
ProgramComponentForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21_ (const GGS_String & in_infoMessage,
                                                                                                          const GGS_Bool & in_generateHeader,
                                                                                                          const GGS_String & in_implementationCppFileName,
                                                                                                          const GGS_StringSet & in_mInclusionSet,
                                                                                                          const GGS_String & in_mImplementationString,
                                                                                                          Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_generateHeader = in_generateHeader ;
  mProperty_implementationCppFileName = in_implementationCppFileName ;
  mProperty_mInclusionSet = in_mInclusionSet ;
  mProperty_mImplementationString = in_mImplementationString ;
}

//--------------------------------------------------------------------------------------------------

GGS_ProgramComponentForGeneration::GGS_ProgramComponentForGeneration (const cPtr_ProgramComponentForGeneration * inSourcePtr) :
GGS_SemanticDeclarationWithHeaderForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ProgramComponentForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ProgramComponentForGeneration::readProperty_mInclusionSet (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_StringSet () ;
  }else{
    cPtr_ProgramComponentForGeneration * p = (cPtr_ProgramComponentForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ProgramComponentForGeneration) ;
    return p->mProperty_mInclusionSet ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ProgramComponentForGeneration::readProperty_mImplementationString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_ProgramComponentForGeneration * p = (cPtr_ProgramComponentForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ProgramComponentForGeneration) ;
    return p->mProperty_mImplementationString ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ProgramComponentForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ProgramComponentForGeneration::cPtr_ProgramComponentForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationWithHeaderForGeneration (inCompiler COMMA_THERE),
mProperty_mInclusionSet (),
mProperty_mImplementationString () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ProgramComponentForGeneration::cPtr_ProgramComponentForGeneration (const GGS_String & in_infoMessage,
                                                                        const GGS_Bool & in_generateHeader,
                                                                        const GGS_String & in_implementationCppFileName,
                                                                        const GGS_StringSet & in_mInclusionSet,
                                                                        const GGS_String & in_mImplementationString,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationWithHeaderForGeneration (in_infoMessage, in_generateHeader, in_implementationCppFileName, inCompiler COMMA_THERE),
mProperty_mInclusionSet (),
mProperty_mImplementationString () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_generateHeader = in_generateHeader ;
  mProperty_implementationCppFileName = in_implementationCppFileName ;
  mProperty_mInclusionSet = in_mInclusionSet ;
  mProperty_mImplementationString = in_mImplementationString ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ProgramComponentForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ProgramComponentForGeneration (mProperty_infoMessage, mProperty_generateHeader, mProperty_implementationCppFileName, mProperty_mInclusionSet, mProperty_mImplementationString, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//   Lexique galgasScanner4
//--------------------------------------------------------------------------------------------------

#include "utf32.h"
#include "LexiqueIntrospection.h"

//--------------------------------------------------------------------------------------------------

cTokenFor_galgasScanner_34_::cTokenFor_galgasScanner_34_ (void) :
mLexicalAttribute_bigintValue (),
mLexicalAttribute_charValue (),
mLexicalAttribute_floatValue (),
mLexicalAttribute_tokenString (),
mLexicalAttribute_uint_33__32_value () {
}

//--------------------------------------------------------------------------------------------------

Lexique_galgasScanner_34_::Lexique_galgasScanner_34_ (Compiler * inCallerCompiler,
                                                      const String & inSourceFileName
                                                      COMMA_LOCATION_ARGS) :
Lexique (inCallerCompiler, inSourceFileName COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

Lexique_galgasScanner_34_::Lexique_galgasScanner_34_ (Compiler * inCallerCompiler,
                                                      const String & inSourceString,
                                                      const String & inStringForError
                                                      COMMA_LOCATION_ARGS) :
Lexique (inCallerCompiler, inSourceString, inStringForError COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------
//                        Lexical error message list
//--------------------------------------------------------------------------------------------------

static const char * gLexicalMessage_galgasScanner_34__attributeError = "in an attribute name, a letter or a digit should follow the '#' character" ;

static const char * gLexicalMessage_galgasScanner_34__floatNumberConversionError = "invalid float number" ;

static const char * gLexicalMessage_galgasScanner_34__hexDigitError = "0x should be followed by a hexadecimal digit" ;

static const char * gLexicalMessage_galgasScanner_34__incorrectCharConstant = "incorrect literal character" ;

static const char * gLexicalMessage_galgasScanner_34__incorrectMultiLineCharacterStringEnd = "multi-line character string does not end with '\"\"\"' or '#('" ;

static const char * gLexicalMessage_galgasScanner_34__incorrectStringEnd = "string does not end with '\"'" ;

static const char * gLexicalMessage_galgasScanner_34__incorrectTypeNameError = "in a type name, a letter, a digit or the underscore character should follow the '@' character" ;

static const char * gLexicalMessage_galgasScanner_34__incorrect_block_comment = "incorrect block comment" ;

static const char * gLexicalMessage_galgasScanner_34__incorrect_line_comment = "incorrect line comment" ;

static const char * gLexicalMessage_galgasScanner_34__incorrect_terminal_end = "terminal does not end with '$'" ;

static const char * gLexicalMessage_galgasScanner_34__incorrect_terminal_start = "incorrect terminal start" ;

static const char * gLexicalMessage_galgasScanner_34__internalError = "internal error" ;

static const char * gLexicalMessage_galgasScanner_34__invalideUnicodeDefinition = "\\u{...} should contain hexadecimal digits" ;

static const char * gLexicalMessage_galgasScanner_34__unassignedUnicodeValue = "this value does not correspond to an assigned Unicode point" ;

static const char * gLexicalMessage_galgasScanner_34__undefinedAttribute = "undefined attribute" ;

//--------------------------------------------------------------------------------------------------
//                getMessageForTerminal
//--------------------------------------------------------------------------------------------------

String Lexique_galgasScanner_34_::getMessageForTerminal (const int32_t inTerminalIndex) const {
  String result = "<unknown>" ;
  if ((inTerminalIndex >= 0) && (inTerminalIndex < 176)) {
    static const char * syntaxErrorMessageArray [176] = {kEndOfSourceLexicalErrorMessage,
        "an identifier",
        "a float number",
        "a literal integer",
        "a character constant",
        "a terminal symbol ($...$)",
        "a comment",
        "a comment",
        "a multi-line character string constant \"\"\" ... \"\"\"",
        "a multi-line character string constant \"\"\" ... #(",
        "a multi-line character string constant )# ... #(",
        "a multi-line character string constant )# ... \"\"\"",
        "a type name (@...)",
        "the '\?selector:' delimitor",
        "the '\?' delimitor",
        "the '\?!selector:' delimitor",
        "the '\?!' delimitor",
        "the '!selector:' delimitor",
        "the '!' delimitor",
        "the '!\?selector:' delimitor",
        "the '!\?' delimitor",
        "the '<' delimitor",
        "the '<=' delimitor",
        "the '<<' delimitor",
        "a non terminal symbol <...>",
        "a character string constant \"...\"",
        "the 'abstract' keyword",
        "the 'after' keyword",
        "the 'as' keyword",
        "the 'before' keyword",
        "the 'between' keyword",
        "the 'block' keyword",
        "the 'case' keyword",
        "the 'class' keyword",
        "the 'default' keyword",
        "the 'do' keyword",
        "the 'drop' keyword",
        "the 'else' keyword",
        "the 'elsif' keyword",
        "the 'end' keyword",
        "the 'enum' keyword",
        "the 'error' keyword",
        "the 'extension' keyword",
        "the 'extern' keyword",
        "the 'false' keyword",
        "the 'fileprivate' keyword",
        "the 'filewrapper' keyword",
        "the 'final' keyword",
        "the 'for' keyword",
        "the 'fixit' keyword",
        "the 'func' keyword",
        "the 'grammar' keyword",
        "the 'graph' keyword",
        "the 'guard' keyword",
        "the 'gui' keyword",
        "the 'if' keyword",
        "the 'in' keyword",
        "the 'indexing' keyword",
        "the 'init' keyword",
        "the 'is' keyword",
        "the 'label' keyword",
        "the 'let' keyword",
        "the 'lexique' keyword",
        "the 'list' keyword",
        "the 'loop' keyword",
        "the 'map' keyword",
        "the 'mutating' keyword",
        "the 'nil' keyword",
        "the 'not' keyword",
        "the 'on' keyword",
        "the 'optionset' keyword",
        "the 'or' keyword",
        "the 'override' keyword",
        "the 'package' keyword",
        "the 'public' keyword",
        "the 'protected' keyword",
        "the 'private' keyword",
        "the 'proc' keyword",
        "the 'project' keyword",
        "the 'repeat' keyword",
        "the 'rewind' keyword",
        "the 'rule' keyword",
        "the 'select' keyword",
        "the 'self' keyword",
        "the 'send' keyword",
        "the 'sortedarray' keyword",
        "the 'spoil' keyword",
        "the 'super' keyword",
        "the 'struct' keyword",
        "the 'style' keyword",
        "the 'switch' keyword",
        "the 'syntax' keyword",
        "the 'tag' keyword",
        "the 'then' keyword",
        "the 'true' keyword",
        "the 'var' keyword",
        "the 'warning' keyword",
        "the 'while' keyword",
        "the 'with' keyword",
        "the '#binaryFileExtension' keyword",
        "the '#clonable' keyword",
        "the '#comparable' keyword",
        "the '#declareWithoutCompilerArgument' keyword",
        "the '#declareWithCompilerArgument' keyword",
        "the '#equatable' keyword",
        "the '#errorMessage' keyword",
        "the '#from' keyword",
        "the '#generatedInSeparateFile' keyword",
        "the '#initArgLabel' keyword",
        "the '#insertAfter' keyword",
        "the '#insertBefore' keyword",
        "the '#insertOrReplaceSetter' keyword",
        "the '#insertSetter' keyword",
        "the '#noAdvanceOnMatch' keyword",
        "the '#nonAtomicSelection' keyword",
        "the '#overridable' keyword",
        "the '#replaceBy' keyword",
        "the '#remove' keyword",
        "the '#removeSetter' keyword",
        "the '#replaceSetter' keyword",
        "the '#searchMethod' keyword",
        "the '#searchSubscript' keyword",
        "the '#searchString' keyword",
        "the '#textFileExtension' keyword",
        "the '#translatable' keyword",
        "the '#unused' keyword",
        "the '#usefull' keyword",
        "the '*' delimitor",
        "the ',' delimitor",
        "the '+' delimitor",
        "the '&+' delimitor",
        "the '&-' delimitor",
        "the '&*' delimitor",
        "the '&/' delimitor",
        "the '>' delimitor",
        "the ';' delimitor",
        "the ':' delimitor",
        "the ':>' delimitor",
        "the '-' delimitor",
        "the '(' delimitor",
        "the ')' delimitor",
        "the '->' delimitor",
        "the '==' delimitor",
        "the '=' delimitor",
        "the '&&' delimitor",
        "the '%' delimitor",
        "the '[' delimitor",
        "the ']' delimitor",
        "the '++=' delimitor",
        "the '.' delimitor",
        "the '@(' delimitor",
        "the '...' delimitor",
        "the '..<' delimitor",
        "the '+=' delimitor",
        "the '-=' delimitor",
        "the '*=' delimitor",
        "the '/=' delimitor",
        "the '&=' delimitor",
        "the '|=' delimitor",
        "the '^=' delimitor",
        "the '/' delimitor",
        "the '!=' delimitor",
        "the '>=' delimitor",
        "the '&' delimitor",
        "the '{' delimitor",
        "the '}' delimitor",
        "the '||' delimitor",
        "the '|' delimitor",
        "the '^' delimitor",
        "the '>>' delimitor",
        "the '~' delimitor",
        "the '===' delimitor",
        "the '!==' delimitor",
        "the '\?^' delimitor",
        "the '!^' delimitor",
        "the '-^' delimitor"
    } ;
    result = syntaxErrorMessageArray [inTerminalIndex] ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//                      U N I C O D E    S T R I N G S
//--------------------------------------------------------------------------------------------------

//--- Unicode string for '$\n$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___A_ = {
  utf32 (10),
} ;

//--- Unicode string for '$!=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___21__3D_ = {
  utf32 ('!'),
  utf32 ('='),
} ;

//--- Unicode string for '$!==$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___21__3D__3D_ = {
  utf32 ('!'),
  utf32 ('='),
  utf32 ('='),
} ;

//--- Unicode string for '$!?$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___21__3F_ = {
  utf32 ('!'),
  utf32 ('\?'),
} ;

//--- Unicode string for '$!^$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___21__5E_ = {
  utf32 ('!'),
  utf32 ('^'),
} ;

//--- Unicode string for '$\"\"\"$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___22__22__22_ = {
  utf32 ('\"'),
  utf32 ('\"'),
  utf32 ('\"'),
} ;

//--- Unicode string for '$#($'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___23__28_ = {
  utf32 ('#'),
  utf32 ('('),
} ;

//--- Unicode string for '$%$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___25_ = {
  utf32 ('%'),
} ;

//--- Unicode string for '$&$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___26_ = {
  utf32 ('&'),
} ;

//--- Unicode string for '$&&$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___26__26_ = {
  utf32 ('&'),
  utf32 ('&'),
} ;

//--- Unicode string for '$&*$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___26__2A_ = {
  utf32 ('&'),
  utf32 ('*'),
} ;

//--- Unicode string for '$&+$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___26__2B_ = {
  utf32 ('&'),
  utf32 ('+'),
} ;

//--- Unicode string for '$&-$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___26__2D_ = {
  utf32 ('&'),
  utf32 ('-'),
} ;

//--- Unicode string for '$&/$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___26__2F_ = {
  utf32 ('&'),
  utf32 ('/'),
} ;

//--- Unicode string for '$&=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___26__3D_ = {
  utf32 ('&'),
  utf32 ('='),
} ;

//--- Unicode string for '$($'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___28_ = {
  utf32 ('('),
} ;

//--- Unicode string for '$)$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___29_ = {
  utf32 (')'),
} ;

//--- Unicode string for '$)#$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___29__23_ = {
  utf32 (')'),
  utf32 ('#'),
} ;

//--- Unicode string for '$*$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2A_ = {
  utf32 ('*'),
} ;

//--- Unicode string for '$*/$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2A__2F_ = {
  utf32 ('*'),
  utf32 ('/'),
} ;

//--- Unicode string for '$*=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2A__3D_ = {
  utf32 ('*'),
  utf32 ('='),
} ;

//--- Unicode string for '$+$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2B_ = {
  utf32 ('+'),
} ;

//--- Unicode string for '$++=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2B__2B__3D_ = {
  utf32 ('+'),
  utf32 ('+'),
  utf32 ('='),
} ;

//--- Unicode string for '$+=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2B__3D_ = {
  utf32 ('+'),
  utf32 ('='),
} ;

//--- Unicode string for '$,$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2C_ = {
  utf32 (','),
} ;

//--- Unicode string for '$-$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2D_ = {
  utf32 ('-'),
} ;

//--- Unicode string for '$-=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2D__3D_ = {
  utf32 ('-'),
  utf32 ('='),
} ;

//--- Unicode string for '$->$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2D__3E_ = {
  utf32 ('-'),
  utf32 ('>'),
} ;

//--- Unicode string for '$-^$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2D__5E_ = {
  utf32 ('-'),
  utf32 ('^'),
} ;

//--- Unicode string for '$.$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2E_ = {
  utf32 ('.'),
} ;

//--- Unicode string for '$...$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2E__2E__2E_ = {
  utf32 ('.'),
  utf32 ('.'),
  utf32 ('.'),
} ;

//--- Unicode string for '$..<$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2E__2E__3C_ = {
  utf32 ('.'),
  utf32 ('.'),
  utf32 ('<'),
} ;

//--- Unicode string for '$/$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2F_ = {
  utf32 ('/'),
} ;

//--- Unicode string for '$/*$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2F__2A_ = {
  utf32 ('/'),
  utf32 ('*'),
} ;

//--- Unicode string for '$//$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2F__2F_ = {
  utf32 ('/'),
  utf32 ('/'),
} ;

//--- Unicode string for '$/=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___2F__3D_ = {
  utf32 ('/'),
  utf32 ('='),
} ;

//--- Unicode string for '$0x$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___30_x = {
  utf32 ('0'),
  utf32 ('x'),
} ;

//--- Unicode string for '$:$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3A_ = {
  utf32 (':'),
} ;

//--- Unicode string for '$:>$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3A__3E_ = {
  utf32 (':'),
  utf32 ('>'),
} ;

//--- Unicode string for '$;$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3B_ = {
  utf32 (';'),
} ;

//--- Unicode string for '$=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3D_ = {
  utf32 ('='),
} ;

//--- Unicode string for '$==$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3D__3D_ = {
  utf32 ('='),
  utf32 ('='),
} ;

//--- Unicode string for '$===$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3D__3D__3D_ = {
  utf32 ('='),
  utf32 ('='),
  utf32 ('='),
} ;

//--- Unicode string for '$>$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3E_ = {
  utf32 ('>'),
} ;

//--- Unicode string for '$>=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3E__3D_ = {
  utf32 ('>'),
  utf32 ('='),
} ;

//--- Unicode string for '$>>$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3E__3E_ = {
  utf32 ('>'),
  utf32 ('>'),
} ;

//--- Unicode string for '$?!$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3F__21_ = {
  utf32 ('\?'),
  utf32 ('!'),
} ;

//--- Unicode string for '$?^$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___3F__5E_ = {
  utf32 ('\?'),
  utf32 ('^'),
} ;

//--- Unicode string for '$@($'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___40__28_ = {
  utf32 ('@'),
  utf32 ('('),
} ;

//--- Unicode string for '$[$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___5B_ = {
  utf32 ('['),
} ;

//--- Unicode string for '$\\$$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___5C__24_ = {
  utf32 ('\\'),
  utf32 ('$'),
} ;

//--- Unicode string for '$\\\\$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___5C__5C_ = {
  utf32 ('\\'),
  utf32 ('\\'),
} ;

//--- Unicode string for '$]$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___5D_ = {
  utf32 (']'),
} ;

//--- Unicode string for '$^$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___5E_ = {
  utf32 ('^'),
} ;

//--- Unicode string for '$^=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___5E__3D_ = {
  utf32 ('^'),
  utf32 ('='),
} ;

//--- Unicode string for '$abstract$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__abstract = {
  utf32 ('a'),
  utf32 ('b'),
  utf32 ('s'),
  utf32 ('t'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('c'),
  utf32 ('t'),
} ;

//--- Unicode string for '$after$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__after = {
  utf32 ('a'),
  utf32 ('f'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('r'),
} ;

//--- Unicode string for '$as$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__as = {
  utf32 ('a'),
  utf32 ('s'),
} ;

//--- Unicode string for '$before$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__before = {
  utf32 ('b'),
  utf32 ('e'),
  utf32 ('f'),
  utf32 ('o'),
  utf32 ('r'),
  utf32 ('e'),
} ;

//--- Unicode string for '$between$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__between = {
  utf32 ('b'),
  utf32 ('e'),
  utf32 ('t'),
  utf32 ('w'),
  utf32 ('e'),
  utf32 ('e'),
  utf32 ('n'),
} ;

//--- Unicode string for '$binaryFileExtension$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__binaryFileExtension = {
  utf32 ('b'),
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('y'),
  utf32 ('F'),
  utf32 ('i'),
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('E'),
  utf32 ('x'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('s'),
  utf32 ('i'),
  utf32 ('o'),
  utf32 ('n'),
} ;

//--- Unicode string for '$block$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__block = {
  utf32 ('b'),
  utf32 ('l'),
  utf32 ('o'),
  utf32 ('c'),
  utf32 ('k'),
} ;

//--- Unicode string for '$case$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__case = {
  utf32 ('c'),
  utf32 ('a'),
  utf32 ('s'),
  utf32 ('e'),
} ;

//--- Unicode string for '$class$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__class = {
  utf32 ('c'),
  utf32 ('l'),
  utf32 ('a'),
  utf32 ('s'),
  utf32 ('s'),
} ;

//--- Unicode string for '$clonable$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__clonable = {
  utf32 ('c'),
  utf32 ('l'),
  utf32 ('o'),
  utf32 ('n'),
  utf32 ('a'),
  utf32 ('b'),
  utf32 ('l'),
  utf32 ('e'),
} ;

//--- Unicode string for '$comparable$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__comparable = {
  utf32 ('c'),
  utf32 ('o'),
  utf32 ('m'),
  utf32 ('p'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('b'),
  utf32 ('l'),
  utf32 ('e'),
} ;

//--- Unicode string for '$declareWithCompilerArgument$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__declareWithCompilerArgument = {
  utf32 ('d'),
  utf32 ('e'),
  utf32 ('c'),
  utf32 ('l'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('e'),
  utf32 ('W'),
  utf32 ('i'),
  utf32 ('t'),
  utf32 ('h'),
  utf32 ('C'),
  utf32 ('o'),
  utf32 ('m'),
  utf32 ('p'),
  utf32 ('i'),
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('A'),
  utf32 ('r'),
  utf32 ('g'),
  utf32 ('u'),
  utf32 ('m'),
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('t'),
} ;

//--- Unicode string for '$declareWithoutCompilerArgument$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__declareWithoutCompilerArgument = {
  utf32 ('d'),
  utf32 ('e'),
  utf32 ('c'),
  utf32 ('l'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('e'),
  utf32 ('W'),
  utf32 ('i'),
  utf32 ('t'),
  utf32 ('h'),
  utf32 ('o'),
  utf32 ('u'),
  utf32 ('t'),
  utf32 ('C'),
  utf32 ('o'),
  utf32 ('m'),
  utf32 ('p'),
  utf32 ('i'),
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('A'),
  utf32 ('r'),
  utf32 ('g'),
  utf32 ('u'),
  utf32 ('m'),
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('t'),
} ;

//--- Unicode string for '$default$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__default = {
  utf32 ('d'),
  utf32 ('e'),
  utf32 ('f'),
  utf32 ('a'),
  utf32 ('u'),
  utf32 ('l'),
  utf32 ('t'),
} ;

//--- Unicode string for '$do$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__do = {
  utf32 ('d'),
  utf32 ('o'),
} ;

//--- Unicode string for '$drop$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__drop = {
  utf32 ('d'),
  utf32 ('r'),
  utf32 ('o'),
  utf32 ('p'),
} ;

//--- Unicode string for '$else$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__else = {
  utf32 ('e'),
  utf32 ('l'),
  utf32 ('s'),
  utf32 ('e'),
} ;

//--- Unicode string for '$elsif$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__elsif = {
  utf32 ('e'),
  utf32 ('l'),
  utf32 ('s'),
  utf32 ('i'),
  utf32 ('f'),
} ;

//--- Unicode string for '$end$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__end = {
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('d'),
} ;

//--- Unicode string for '$enum$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__enum = {
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('u'),
  utf32 ('m'),
} ;

//--- Unicode string for '$equatable$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__equatable = {
  utf32 ('e'),
  utf32 ('q'),
  utf32 ('u'),
  utf32 ('a'),
  utf32 ('t'),
  utf32 ('a'),
  utf32 ('b'),
  utf32 ('l'),
  utf32 ('e'),
} ;

//--- Unicode string for '$error$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__error = {
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('r'),
  utf32 ('o'),
  utf32 ('r'),
} ;

//--- Unicode string for '$errorMessage$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__errorMessage = {
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('r'),
  utf32 ('o'),
  utf32 ('r'),
  utf32 ('M'),
  utf32 ('e'),
  utf32 ('s'),
  utf32 ('s'),
  utf32 ('a'),
  utf32 ('g'),
  utf32 ('e'),
} ;

//--- Unicode string for '$extension$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__extension = {
  utf32 ('e'),
  utf32 ('x'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('s'),
  utf32 ('i'),
  utf32 ('o'),
  utf32 ('n'),
} ;

//--- Unicode string for '$extern$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__extern = {
  utf32 ('e'),
  utf32 ('x'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('n'),
} ;

//--- Unicode string for '$false$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__false = {
  utf32 ('f'),
  utf32 ('a'),
  utf32 ('l'),
  utf32 ('s'),
  utf32 ('e'),
} ;

//--- Unicode string for '$fileprivate$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__fileprivate = {
  utf32 ('f'),
  utf32 ('i'),
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('p'),
  utf32 ('r'),
  utf32 ('i'),
  utf32 ('v'),
  utf32 ('a'),
  utf32 ('t'),
  utf32 ('e'),
} ;

//--- Unicode string for '$filewrapper$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__filewrapper = {
  utf32 ('f'),
  utf32 ('i'),
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('w'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('p'),
  utf32 ('p'),
  utf32 ('e'),
  utf32 ('r'),
} ;

//--- Unicode string for '$final$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__final = {
  utf32 ('f'),
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('a'),
  utf32 ('l'),
} ;

//--- Unicode string for '$fixit$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__fixit = {
  utf32 ('f'),
  utf32 ('i'),
  utf32 ('x'),
  utf32 ('i'),
  utf32 ('t'),
} ;

//--- Unicode string for '$for$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__for = {
  utf32 ('f'),
  utf32 ('o'),
  utf32 ('r'),
} ;

//--- Unicode string for '$from$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__from = {
  utf32 ('f'),
  utf32 ('r'),
  utf32 ('o'),
  utf32 ('m'),
} ;

//--- Unicode string for '$func$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__func = {
  utf32 ('f'),
  utf32 ('u'),
  utf32 ('n'),
  utf32 ('c'),
} ;

//--- Unicode string for '$generatedInSeparateFile$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__generatedInSeparateFile = {
  utf32 ('g'),
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('d'),
  utf32 ('I'),
  utf32 ('n'),
  utf32 ('S'),
  utf32 ('e'),
  utf32 ('p'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('F'),
  utf32 ('i'),
  utf32 ('l'),
  utf32 ('e'),
} ;

//--- Unicode string for '$grammar$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__grammar = {
  utf32 ('g'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('m'),
  utf32 ('m'),
  utf32 ('a'),
  utf32 ('r'),
} ;

//--- Unicode string for '$graph$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__graph = {
  utf32 ('g'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('p'),
  utf32 ('h'),
} ;

//--- Unicode string for '$guard$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__guard = {
  utf32 ('g'),
  utf32 ('u'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('d'),
} ;

//--- Unicode string for '$gui$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__gui = {
  utf32 ('g'),
  utf32 ('u'),
  utf32 ('i'),
} ;

//--- Unicode string for '$if$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__if = {
  utf32 ('i'),
  utf32 ('f'),
} ;

//--- Unicode string for '$in$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__in = {
  utf32 ('i'),
  utf32 ('n'),
} ;

//--- Unicode string for '$indexing$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__indexing = {
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('d'),
  utf32 ('e'),
  utf32 ('x'),
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('g'),
} ;

//--- Unicode string for '$init$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__init = {
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('i'),
  utf32 ('t'),
} ;

//--- Unicode string for '$initArgLabel$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__initArgLabel = {
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('i'),
  utf32 ('t'),
  utf32 ('A'),
  utf32 ('r'),
  utf32 ('g'),
  utf32 ('L'),
  utf32 ('a'),
  utf32 ('b'),
  utf32 ('e'),
  utf32 ('l'),
} ;

//--- Unicode string for '$insertAfter$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__insertAfter = {
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('t'),
  utf32 ('A'),
  utf32 ('f'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('r'),
} ;

//--- Unicode string for '$insertBefore$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__insertBefore = {
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('t'),
  utf32 ('B'),
  utf32 ('e'),
  utf32 ('f'),
  utf32 ('o'),
  utf32 ('r'),
  utf32 ('e'),
} ;

//--- Unicode string for '$insertOrReplaceSetter$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__insertOrReplaceSetter = {
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('t'),
  utf32 ('O'),
  utf32 ('r'),
  utf32 ('R'),
  utf32 ('e'),
  utf32 ('p'),
  utf32 ('l'),
  utf32 ('a'),
  utf32 ('c'),
  utf32 ('e'),
  utf32 ('S'),
  utf32 ('e'),
  utf32 ('t'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('r'),
} ;

//--- Unicode string for '$insertSetter$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__insertSetter = {
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('t'),
  utf32 ('S'),
  utf32 ('e'),
  utf32 ('t'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('r'),
} ;

//--- Unicode string for '$is$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__is = {
  utf32 ('i'),
  utf32 ('s'),
} ;

//--- Unicode string for '$label$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__label = {
  utf32 ('l'),
  utf32 ('a'),
  utf32 ('b'),
  utf32 ('e'),
  utf32 ('l'),
} ;

//--- Unicode string for '$let$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__let = {
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('t'),
} ;

//--- Unicode string for '$lexique$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__lexique = {
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('x'),
  utf32 ('i'),
  utf32 ('q'),
  utf32 ('u'),
  utf32 ('e'),
} ;

//--- Unicode string for '$list$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__list = {
  utf32 ('l'),
  utf32 ('i'),
  utf32 ('s'),
  utf32 ('t'),
} ;

//--- Unicode string for '$loop$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__loop = {
  utf32 ('l'),
  utf32 ('o'),
  utf32 ('o'),
  utf32 ('p'),
} ;

//--- Unicode string for '$map$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__map = {
  utf32 ('m'),
  utf32 ('a'),
  utf32 ('p'),
} ;

//--- Unicode string for '$mutating$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__mutating = {
  utf32 ('m'),
  utf32 ('u'),
  utf32 ('t'),
  utf32 ('a'),
  utf32 ('t'),
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('g'),
} ;

//--- Unicode string for '$nil$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__nil = {
  utf32 ('n'),
  utf32 ('i'),
  utf32 ('l'),
} ;

//--- Unicode string for '$noAdvanceOnMatch$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__noAdvanceOnMatch = {
  utf32 ('n'),
  utf32 ('o'),
  utf32 ('A'),
  utf32 ('d'),
  utf32 ('v'),
  utf32 ('a'),
  utf32 ('n'),
  utf32 ('c'),
  utf32 ('e'),
  utf32 ('O'),
  utf32 ('n'),
  utf32 ('M'),
  utf32 ('a'),
  utf32 ('t'),
  utf32 ('c'),
  utf32 ('h'),
} ;

//--- Unicode string for '$nonAtomicSelection$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__nonAtomicSelection = {
  utf32 ('n'),
  utf32 ('o'),
  utf32 ('n'),
  utf32 ('A'),
  utf32 ('t'),
  utf32 ('o'),
  utf32 ('m'),
  utf32 ('i'),
  utf32 ('c'),
  utf32 ('S'),
  utf32 ('e'),
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('c'),
  utf32 ('t'),
  utf32 ('i'),
  utf32 ('o'),
  utf32 ('n'),
} ;

//--- Unicode string for '$not$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__not = {
  utf32 ('n'),
  utf32 ('o'),
  utf32 ('t'),
} ;

//--- Unicode string for '$on$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__on = {
  utf32 ('o'),
  utf32 ('n'),
} ;

//--- Unicode string for '$optionset$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__optionset = {
  utf32 ('o'),
  utf32 ('p'),
  utf32 ('t'),
  utf32 ('i'),
  utf32 ('o'),
  utf32 ('n'),
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('t'),
} ;

//--- Unicode string for '$or$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__or = {
  utf32 ('o'),
  utf32 ('r'),
} ;

//--- Unicode string for '$overridable$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__overridable = {
  utf32 ('o'),
  utf32 ('v'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('r'),
  utf32 ('i'),
  utf32 ('d'),
  utf32 ('a'),
  utf32 ('b'),
  utf32 ('l'),
  utf32 ('e'),
} ;

//--- Unicode string for '$override$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__override = {
  utf32 ('o'),
  utf32 ('v'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('r'),
  utf32 ('i'),
  utf32 ('d'),
  utf32 ('e'),
} ;

//--- Unicode string for '$package$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__package = {
  utf32 ('p'),
  utf32 ('a'),
  utf32 ('c'),
  utf32 ('k'),
  utf32 ('a'),
  utf32 ('g'),
  utf32 ('e'),
} ;

//--- Unicode string for '$private$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__private = {
  utf32 ('p'),
  utf32 ('r'),
  utf32 ('i'),
  utf32 ('v'),
  utf32 ('a'),
  utf32 ('t'),
  utf32 ('e'),
} ;

//--- Unicode string for '$proc$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__proc = {
  utf32 ('p'),
  utf32 ('r'),
  utf32 ('o'),
  utf32 ('c'),
} ;

//--- Unicode string for '$project$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__project = {
  utf32 ('p'),
  utf32 ('r'),
  utf32 ('o'),
  utf32 ('j'),
  utf32 ('e'),
  utf32 ('c'),
  utf32 ('t'),
} ;

//--- Unicode string for '$protected$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__protected = {
  utf32 ('p'),
  utf32 ('r'),
  utf32 ('o'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('c'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('d'),
} ;

//--- Unicode string for '$public$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__public = {
  utf32 ('p'),
  utf32 ('u'),
  utf32 ('b'),
  utf32 ('l'),
  utf32 ('i'),
  utf32 ('c'),
} ;

//--- Unicode string for '$remove$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__remove = {
  utf32 ('r'),
  utf32 ('e'),
  utf32 ('m'),
  utf32 ('o'),
  utf32 ('v'),
  utf32 ('e'),
} ;

//--- Unicode string for '$removeSetter$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__removeSetter = {
  utf32 ('r'),
  utf32 ('e'),
  utf32 ('m'),
  utf32 ('o'),
  utf32 ('v'),
  utf32 ('e'),
  utf32 ('S'),
  utf32 ('e'),
  utf32 ('t'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('r'),
} ;

//--- Unicode string for '$repeat$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__repeat = {
  utf32 ('r'),
  utf32 ('e'),
  utf32 ('p'),
  utf32 ('e'),
  utf32 ('a'),
  utf32 ('t'),
} ;

//--- Unicode string for '$replaceBy$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__replaceBy = {
  utf32 ('r'),
  utf32 ('e'),
  utf32 ('p'),
  utf32 ('l'),
  utf32 ('a'),
  utf32 ('c'),
  utf32 ('e'),
  utf32 ('B'),
  utf32 ('y'),
} ;

//--- Unicode string for '$replaceSetter$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__replaceSetter = {
  utf32 ('r'),
  utf32 ('e'),
  utf32 ('p'),
  utf32 ('l'),
  utf32 ('a'),
  utf32 ('c'),
  utf32 ('e'),
  utf32 ('S'),
  utf32 ('e'),
  utf32 ('t'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('r'),
} ;

//--- Unicode string for '$rewind$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__rewind = {
  utf32 ('r'),
  utf32 ('e'),
  utf32 ('w'),
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('d'),
} ;

//--- Unicode string for '$rule$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__rule = {
  utf32 ('r'),
  utf32 ('u'),
  utf32 ('l'),
  utf32 ('e'),
} ;

//--- Unicode string for '$searchMethod$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__searchMethod = {
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('c'),
  utf32 ('h'),
  utf32 ('M'),
  utf32 ('e'),
  utf32 ('t'),
  utf32 ('h'),
  utf32 ('o'),
  utf32 ('d'),
} ;

//--- Unicode string for '$searchString$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__searchString = {
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('c'),
  utf32 ('h'),
  utf32 ('S'),
  utf32 ('t'),
  utf32 ('r'),
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('g'),
} ;

//--- Unicode string for '$searchSubscript$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__searchSubscript = {
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('c'),
  utf32 ('h'),
  utf32 ('S'),
  utf32 ('u'),
  utf32 ('b'),
  utf32 ('s'),
  utf32 ('c'),
  utf32 ('r'),
  utf32 ('i'),
  utf32 ('p'),
  utf32 ('t'),
} ;

//--- Unicode string for '$select$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__select = {
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('c'),
  utf32 ('t'),
} ;

//--- Unicode string for '$self$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__self = {
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('l'),
  utf32 ('f'),
} ;

//--- Unicode string for '$send$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__send = {
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('d'),
} ;

//--- Unicode string for '$sortedarray$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__sortedarray = {
  utf32 ('s'),
  utf32 ('o'),
  utf32 ('r'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('d'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('y'),
} ;

//--- Unicode string for '$spoil$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__spoil = {
  utf32 ('s'),
  utf32 ('p'),
  utf32 ('o'),
  utf32 ('i'),
  utf32 ('l'),
} ;

//--- Unicode string for '$struct$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__struct = {
  utf32 ('s'),
  utf32 ('t'),
  utf32 ('r'),
  utf32 ('u'),
  utf32 ('c'),
  utf32 ('t'),
} ;

//--- Unicode string for '$style$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__style = {
  utf32 ('s'),
  utf32 ('t'),
  utf32 ('y'),
  utf32 ('l'),
  utf32 ('e'),
} ;

//--- Unicode string for '$super$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__super = {
  utf32 ('s'),
  utf32 ('u'),
  utf32 ('p'),
  utf32 ('e'),
  utf32 ('r'),
} ;

//--- Unicode string for '$switch$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__switch = {
  utf32 ('s'),
  utf32 ('w'),
  utf32 ('i'),
  utf32 ('t'),
  utf32 ('c'),
  utf32 ('h'),
} ;

//--- Unicode string for '$syntax$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__syntax = {
  utf32 ('s'),
  utf32 ('y'),
  utf32 ('n'),
  utf32 ('t'),
  utf32 ('a'),
  utf32 ('x'),
} ;

//--- Unicode string for '$tag$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__tag = {
  utf32 ('t'),
  utf32 ('a'),
  utf32 ('g'),
} ;

//--- Unicode string for '$textFileExtension$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__textFileExtension = {
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('x'),
  utf32 ('t'),
  utf32 ('F'),
  utf32 ('i'),
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('E'),
  utf32 ('x'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('s'),
  utf32 ('i'),
  utf32 ('o'),
  utf32 ('n'),
} ;

//--- Unicode string for '$then$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__then = {
  utf32 ('t'),
  utf32 ('h'),
  utf32 ('e'),
  utf32 ('n'),
} ;

//--- Unicode string for '$translatable$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__translatable = {
  utf32 ('t'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('n'),
  utf32 ('s'),
  utf32 ('l'),
  utf32 ('a'),
  utf32 ('t'),
  utf32 ('a'),
  utf32 ('b'),
  utf32 ('l'),
  utf32 ('e'),
} ;

//--- Unicode string for '$true$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__true = {
  utf32 ('t'),
  utf32 ('r'),
  utf32 ('u'),
  utf32 ('e'),
} ;

//--- Unicode string for '$unused$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__unused = {
  utf32 ('u'),
  utf32 ('n'),
  utf32 ('u'),
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('d'),
} ;

//--- Unicode string for '$usefull$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__usefull = {
  utf32 ('u'),
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('f'),
  utf32 ('u'),
  utf32 ('l'),
  utf32 ('l'),
} ;

//--- Unicode string for '$u{$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__u_7B_ = {
  utf32 ('u'),
  utf32 ('{'),
} ;

//--- Unicode string for '$var$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__var = {
  utf32 ('v'),
  utf32 ('a'),
  utf32 ('r'),
} ;

//--- Unicode string for '$warning$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__warning = {
  utf32 ('w'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('n'),
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('g'),
} ;

//--- Unicode string for '$while$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__while = {
  utf32 ('w'),
  utf32 ('h'),
  utf32 ('i'),
  utf32 ('l'),
  utf32 ('e'),
} ;

//--- Unicode string for '$with$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34__with = {
  utf32 ('w'),
  utf32 ('i'),
  utf32 ('t'),
  utf32 ('h'),
} ;

//--- Unicode string for '${$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___7B_ = {
  utf32 ('{'),
} ;

//--- Unicode string for '$|$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___7C_ = {
  utf32 ('|'),
} ;

//--- Unicode string for '$|=$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___7C__3D_ = {
  utf32 ('|'),
  utf32 ('='),
} ;

//--- Unicode string for '$||$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___7C__7C_ = {
  utf32 ('|'),
  utf32 ('|'),
} ;

//--- Unicode string for '$}$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___7D_ = {
  utf32 ('}'),
} ;

//--- Unicode string for '$~$'
static const std::initializer_list <utf32> kUnicodeString_galgasScanner_34___7E_ = {
  utf32 ('~'),
} ;

//--------------------------------------------------------------------------------------------------
//             Key words table 'attributeKeyWordList'
//--------------------------------------------------------------------------------------------------

static const int32_t ktable_size_galgasScanner_34__attributeKeyWordList = 28 ;

static const C_unicode_lexique_table_entry ktable_for_galgasScanner_34__attributeKeyWordList [ktable_size_galgasScanner_34__attributeKeyWordList] = {
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__from, Lexique_galgasScanner_34_::kToken__23_from),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__remove, Lexique_galgasScanner_34_::kToken__23_remove),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__unused, Lexique_galgasScanner_34_::kToken__23_unused),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__usefull, Lexique_galgasScanner_34_::kToken__23_usefull),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__clonable, Lexique_galgasScanner_34_::kToken__23_clonable),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__equatable, Lexique_galgasScanner_34_::kToken__23_equatable),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__replaceBy, Lexique_galgasScanner_34_::kToken__23_replaceBy),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__comparable, Lexique_galgasScanner_34_::kToken__23_comparable),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__insertAfter, Lexique_galgasScanner_34_::kToken__23_insertAfter),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__overridable, Lexique_galgasScanner_34_::kToken__23_overridable),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__errorMessage, Lexique_galgasScanner_34_::kToken__23_errorMessage),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__initArgLabel, Lexique_galgasScanner_34_::kToken__23_initArgLabel),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__insertBefore, Lexique_galgasScanner_34_::kToken__23_insertBefore),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__insertSetter, Lexique_galgasScanner_34_::kToken__23_insertSetter),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__removeSetter, Lexique_galgasScanner_34_::kToken__23_removeSetter),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__searchMethod, Lexique_galgasScanner_34_::kToken__23_searchMethod),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__searchString, Lexique_galgasScanner_34_::kToken__23_searchString),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__translatable, Lexique_galgasScanner_34_::kToken__23_translatable),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__replaceSetter, Lexique_galgasScanner_34_::kToken__23_replaceSetter),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__searchSubscript, Lexique_galgasScanner_34_::kToken__23_searchSubscript),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__noAdvanceOnMatch, Lexique_galgasScanner_34_::kToken__23_noAdvanceOnMatch),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__textFileExtension, Lexique_galgasScanner_34_::kToken__23_textFileExtension),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__nonAtomicSelection, Lexique_galgasScanner_34_::kToken__23_nonAtomicSelection),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__binaryFileExtension, Lexique_galgasScanner_34_::kToken__23_binaryFileExtension),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__insertOrReplaceSetter, Lexique_galgasScanner_34_::kToken__23_insertOrReplaceSetter),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__generatedInSeparateFile, Lexique_galgasScanner_34_::kToken__23_generatedInSeparateFile),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__declareWithCompilerArgument, Lexique_galgasScanner_34_::kToken__23_declareWithCompilerArgument),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__declareWithoutCompilerArgument, Lexique_galgasScanner_34_::kToken__23_declareWithoutCompilerArgument)
} ;

int32_t Lexique_galgasScanner_34_::search_into_attributeKeyWordList (const String & inSearchedString) {
  return searchInList (inSearchedString, ktable_for_galgasScanner_34__attributeKeyWordList, ktable_size_galgasScanner_34__attributeKeyWordList) ;
}

//--------------------------------------------------------------------------------------------------
//             Key words table 'galgasDelimitorsList'
//--------------------------------------------------------------------------------------------------

static const int32_t ktable_size_galgasScanner_34__galgasDelimitorsList = 49 ;

static const C_unicode_lexique_table_entry ktable_for_galgasScanner_34__galgasDelimitorsList [ktable_size_galgasScanner_34__galgasDelimitorsList] = {
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___25_, Lexique_galgasScanner_34_::kToken__25_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___26_, Lexique_galgasScanner_34_::kToken__26_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___28_, Lexique_galgasScanner_34_::kToken__28_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___29_, Lexique_galgasScanner_34_::kToken__29_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2A_, Lexique_galgasScanner_34_::kToken__2A_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2B_, Lexique_galgasScanner_34_::kToken__2B_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2C_, Lexique_galgasScanner_34_::kToken__2C_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2D_, Lexique_galgasScanner_34_::kToken__2D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2E_, Lexique_galgasScanner_34_::kToken__2E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2F_, Lexique_galgasScanner_34_::kToken__2F_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3A_, Lexique_galgasScanner_34_::kToken__3A_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3B_, Lexique_galgasScanner_34_::kToken__3B_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3D_, Lexique_galgasScanner_34_::kToken__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3E_, Lexique_galgasScanner_34_::kToken__3E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___5B_, Lexique_galgasScanner_34_::kToken__5B_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___5D_, Lexique_galgasScanner_34_::kToken__5D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___5E_, Lexique_galgasScanner_34_::kToken__5E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___7B_, Lexique_galgasScanner_34_::kToken__7B_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___7C_, Lexique_galgasScanner_34_::kToken__7C_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___7D_, Lexique_galgasScanner_34_::kToken__7D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___7E_, Lexique_galgasScanner_34_::kToken__7E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___21__3D_, Lexique_galgasScanner_34_::kToken__21__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___21__5E_, Lexique_galgasScanner_34_::kToken__21__5E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___26__26_, Lexique_galgasScanner_34_::kToken__26__26_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___26__2A_, Lexique_galgasScanner_34_::kToken__26__2A_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___26__2B_, Lexique_galgasScanner_34_::kToken__26__2B_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___26__2D_, Lexique_galgasScanner_34_::kToken__26__2D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___26__2F_, Lexique_galgasScanner_34_::kToken__26__2F_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___26__3D_, Lexique_galgasScanner_34_::kToken__26__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2A__3D_, Lexique_galgasScanner_34_::kToken__2A__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2B__3D_, Lexique_galgasScanner_34_::kToken__2B__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2D__3D_, Lexique_galgasScanner_34_::kToken__2D__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2D__3E_, Lexique_galgasScanner_34_::kToken__2D__3E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2D__5E_, Lexique_galgasScanner_34_::kToken__2D__5E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2F__3D_, Lexique_galgasScanner_34_::kToken__2F__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3A__3E_, Lexique_galgasScanner_34_::kToken__3A__3E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3D__3D_, Lexique_galgasScanner_34_::kToken__3D__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3E__3D_, Lexique_galgasScanner_34_::kToken__3E__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3E__3E_, Lexique_galgasScanner_34_::kToken__3E__3E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3F__5E_, Lexique_galgasScanner_34_::kToken__3F__5E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___40__28_, Lexique_galgasScanner_34_::kToken__40__28_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___5E__3D_, Lexique_galgasScanner_34_::kToken__5E__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___7C__3D_, Lexique_galgasScanner_34_::kToken__7C__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___7C__7C_, Lexique_galgasScanner_34_::kToken__7C__7C_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___21__3D__3D_, Lexique_galgasScanner_34_::kToken__21__3D__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2B__2B__3D_, Lexique_galgasScanner_34_::kToken__2B__2B__3D_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2E__2E__2E_, Lexique_galgasScanner_34_::kToken__2E__2E__2E_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___2E__2E__3C_, Lexique_galgasScanner_34_::kToken__2E__2E__3C_),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34___3D__3D__3D_, Lexique_galgasScanner_34_::kToken__3D__3D__3D_)
} ;

int32_t Lexique_galgasScanner_34_::search_into_galgasDelimitorsList (const String & inSearchedString) {
  return searchInList (inSearchedString, ktable_for_galgasScanner_34__galgasDelimitorsList, ktable_size_galgasScanner_34__galgasDelimitorsList) ;
}

//--------------------------------------------------------------------------------------------------
//             Key words table 'galgasKeyWordList'
//--------------------------------------------------------------------------------------------------

static const int32_t ktable_size_galgasScanner_34__galgasKeyWordList = 73 ;

static const C_unicode_lexique_table_entry ktable_for_galgasScanner_34__galgasKeyWordList [ktable_size_galgasScanner_34__galgasKeyWordList] = {
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__as, Lexique_galgasScanner_34_::kToken_as),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__do, Lexique_galgasScanner_34_::kToken_do),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__if, Lexique_galgasScanner_34_::kToken_if),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__in, Lexique_galgasScanner_34_::kToken_in),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__is, Lexique_galgasScanner_34_::kToken_is),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__on, Lexique_galgasScanner_34_::kToken_on),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__or, Lexique_galgasScanner_34_::kToken_or),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__end, Lexique_galgasScanner_34_::kToken_end),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__for, Lexique_galgasScanner_34_::kToken_for),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__gui, Lexique_galgasScanner_34_::kToken_gui),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__let, Lexique_galgasScanner_34_::kToken_let),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__map, Lexique_galgasScanner_34_::kToken_map),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__nil, Lexique_galgasScanner_34_::kToken_nil),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__not, Lexique_galgasScanner_34_::kToken_not),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__tag, Lexique_galgasScanner_34_::kToken_tag),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__var, Lexique_galgasScanner_34_::kToken_var),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__case, Lexique_galgasScanner_34_::kToken_case),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__drop, Lexique_galgasScanner_34_::kToken_drop),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__else, Lexique_galgasScanner_34_::kToken_else),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__enum, Lexique_galgasScanner_34_::kToken_enum),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__func, Lexique_galgasScanner_34_::kToken_func),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__init, Lexique_galgasScanner_34_::kToken_init),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__list, Lexique_galgasScanner_34_::kToken_list),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__loop, Lexique_galgasScanner_34_::kToken_loop),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__proc, Lexique_galgasScanner_34_::kToken_proc),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__rule, Lexique_galgasScanner_34_::kToken_rule),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__self, Lexique_galgasScanner_34_::kToken_self),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__send, Lexique_galgasScanner_34_::kToken_send),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__then, Lexique_galgasScanner_34_::kToken_then),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__true, Lexique_galgasScanner_34_::kToken_true),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__with, Lexique_galgasScanner_34_::kToken_with),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__after, Lexique_galgasScanner_34_::kToken_after),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__block, Lexique_galgasScanner_34_::kToken_block),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__class, Lexique_galgasScanner_34_::kToken_class),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__elsif, Lexique_galgasScanner_34_::kToken_elsif),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__error, Lexique_galgasScanner_34_::kToken_error),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__false, Lexique_galgasScanner_34_::kToken_false),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__final, Lexique_galgasScanner_34_::kToken_final),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__fixit, Lexique_galgasScanner_34_::kToken_fixit),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__graph, Lexique_galgasScanner_34_::kToken_graph),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__guard, Lexique_galgasScanner_34_::kToken_guard),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__label, Lexique_galgasScanner_34_::kToken_label),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__spoil, Lexique_galgasScanner_34_::kToken_spoil),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__style, Lexique_galgasScanner_34_::kToken_style),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__super, Lexique_galgasScanner_34_::kToken_super),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__while, Lexique_galgasScanner_34_::kToken_while),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__before, Lexique_galgasScanner_34_::kToken_before),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__extern, Lexique_galgasScanner_34_::kToken_extern),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__public, Lexique_galgasScanner_34_::kToken_public),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__repeat, Lexique_galgasScanner_34_::kToken_repeat),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__rewind, Lexique_galgasScanner_34_::kToken_rewind),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__select, Lexique_galgasScanner_34_::kToken_select),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__struct, Lexique_galgasScanner_34_::kToken_struct),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__switch, Lexique_galgasScanner_34_::kToken_switch),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__syntax, Lexique_galgasScanner_34_::kToken_syntax),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__between, Lexique_galgasScanner_34_::kToken_between),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__default, Lexique_galgasScanner_34_::kToken_default),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__grammar, Lexique_galgasScanner_34_::kToken_grammar),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__lexique, Lexique_galgasScanner_34_::kToken_lexique),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__package, Lexique_galgasScanner_34_::kToken_package),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__private, Lexique_galgasScanner_34_::kToken_private),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__project, Lexique_galgasScanner_34_::kToken_project),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__warning, Lexique_galgasScanner_34_::kToken_warning),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__abstract, Lexique_galgasScanner_34_::kToken_abstract),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__indexing, Lexique_galgasScanner_34_::kToken_indexing),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__mutating, Lexique_galgasScanner_34_::kToken_mutating),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__override, Lexique_galgasScanner_34_::kToken_override),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__extension, Lexique_galgasScanner_34_::kToken_extension),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__optionset, Lexique_galgasScanner_34_::kToken_optionset),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__protected, Lexique_galgasScanner_34_::kToken_protected),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__fileprivate, Lexique_galgasScanner_34_::kToken_fileprivate),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__filewrapper, Lexique_galgasScanner_34_::kToken_filewrapper),
  C_unicode_lexique_table_entry (kUnicodeString_galgasScanner_34__sortedarray, Lexique_galgasScanner_34_::kToken_sortedarray)
} ;

int32_t Lexique_galgasScanner_34_::search_into_galgasKeyWordList (const String & inSearchedString) {
  return searchInList (inSearchedString, ktable_for_galgasScanner_34__galgasKeyWordList, ktable_size_galgasScanner_34__galgasKeyWordList) ;
}


//--------------------------------------------------------------------------------------------------
//                          getCurrentTokenString
//--------------------------------------------------------------------------------------------------

String Lexique_galgasScanner_34_::getCurrentTokenString (const cToken * inTokenPtr) const {
  const cTokenFor_galgasScanner_34_ * ptr = (const cTokenFor_galgasScanner_34_ *) inTokenPtr ;
  String s ;
  if (ptr == nullptr) {
    s.appendCString ("$$") ;
  }else{
    switch (ptr->mTokenCode) {
    case kToken_:
      s.appendCString ("$$") ;
      break ;
    case kToken_identifier:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("identifier") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken_literalDouble:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("literalDouble") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendDouble (ptr->mLexicalAttribute_floatValue) ;
      break ;
    case kToken_literalInt:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("literalInt") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_bigintValue.decimalString ()) ;
      break ;
    case kToken__27_char_27_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("'char'") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendChar (ptr->mLexicalAttribute_charValue) ;
      break ;
    case kToken__24_terminal_24_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("$terminal$") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken_comment:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("comment") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_commentMark:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("commentMark") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__22__22__22_multi_2D_line_2D_string_22__22__22_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("\"\"\"multi-line-string\"\"\"") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken__22__22__22_string_23__28_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("\"\"\"string#(") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken__29__23_string_23__28_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (")#string#(") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken__29__23_string_22__22__22_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (")#string\"\"\"") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken__40_type:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("@type") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken__3F_selector_3A_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("\?selector:") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken__3F_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("\?") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3F__21_selector_3A_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("\?!selector:") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken__3F__21_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("\?!") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__21_selector_3A_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("!selector:") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken__21_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("!") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__21__3F_selector_3A_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("!\?selector:") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken__21__3F_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("!\?") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3C_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("<") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3C__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("<=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3C__3C_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("<<") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3C_non_5F_terminal_3E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("<non_terminal>") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken_literal_2D_string:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("literal-string") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_tokenString) ;
      break ;
    case kToken_abstract:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("abstract") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_after:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("after") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_as:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("as") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_before:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("before") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_between:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("between") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_block:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("block") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_case:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("case") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_class:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("class") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_default:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("default") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_do:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("do") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_drop:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("drop") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_else:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("else") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_elsif:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("elsif") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_end:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("end") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_enum:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("enum") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_error:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("error") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_extension:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("extension") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_extern:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("extern") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_false:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("false") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_fileprivate:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("fileprivate") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_filewrapper:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("filewrapper") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_final:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("final") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_for:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("for") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_fixit:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("fixit") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_func:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("func") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_grammar:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("grammar") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_graph:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("graph") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_guard:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("guard") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_gui:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("gui") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_if:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("if") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_in:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("in") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_indexing:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("indexing") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_init:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("init") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_is:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("is") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_label:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("label") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_let:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("let") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_lexique:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("lexique") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_list:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("list") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_loop:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("loop") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_map:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("map") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_mutating:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("mutating") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_nil:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("nil") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_not:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("not") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_on:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("on") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_optionset:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("optionset") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_or:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("or") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_override:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("override") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_package:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("package") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_public:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("public") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_protected:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("protected") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_private:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("private") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_proc:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("proc") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_project:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("project") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_repeat:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("repeat") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_rewind:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("rewind") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_rule:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("rule") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_select:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("select") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_self:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("self") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_send:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("send") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_sortedarray:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("sortedarray") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_spoil:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("spoil") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_super:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("super") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_struct:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("struct") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_style:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("style") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_switch:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("switch") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_syntax:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("syntax") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_tag:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("tag") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_then:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("then") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_true:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("true") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_var:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("var") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_warning:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("warning") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_while:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("while") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_with:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("with") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_binaryFileExtension:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#binaryFileExtension") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_clonable:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#clonable") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_comparable:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#comparable") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_declareWithoutCompilerArgument:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#declareWithoutCompilerArgument") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_declareWithCompilerArgument:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#declareWithCompilerArgument") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_equatable:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#equatable") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_errorMessage:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#errorMessage") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_from:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#from") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_generatedInSeparateFile:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#generatedInSeparateFile") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_initArgLabel:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#initArgLabel") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_insertAfter:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#insertAfter") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_insertBefore:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#insertBefore") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_insertOrReplaceSetter:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#insertOrReplaceSetter") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_insertSetter:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#insertSetter") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_noAdvanceOnMatch:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#noAdvanceOnMatch") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_nonAtomicSelection:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#nonAtomicSelection") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_overridable:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#overridable") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_replaceBy:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#replaceBy") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_remove:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#remove") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_removeSetter:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#removeSetter") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_replaceSetter:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#replaceSetter") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_searchMethod:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#searchMethod") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_searchSubscript:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#searchSubscript") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_searchString:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#searchString") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_textFileExtension:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#textFileExtension") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_translatable:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#translatable") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_unused:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#unused") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__23_usefull:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("#usefull") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2A_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("*") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2C_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (",") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2B_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("+") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__26__2B_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("&+") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__26__2D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("&-") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__26__2A_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("&*") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__26__2F_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("&/") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (">") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3B_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (";") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3A_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (":") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3A__3E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (":>") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("-") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__28_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("(") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__29_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (")") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2D__3E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("->") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3D__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("==") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__26__26_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("&&") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__25_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("%") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__5B_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("[") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__5D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("]") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2B__2B__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("++=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (".") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__40__28_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("@(") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2E__2E__2E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("...") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2E__2E__3C_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("..<") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2B__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("+=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2D__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("-=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2A__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("*=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2F__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("/=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__26__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("&=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__7C__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("|=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__5E__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("^=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2F_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("/") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__21__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("!=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3E__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (">=") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__26_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("&") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__7B_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("{") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__7D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("}") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__7C__7C_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("||") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__7C_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("|") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__5E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("^") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3E__3E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (">>") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__7E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("~") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3D__3D__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("===") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__21__3D__3D_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("!==") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3F__5E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("\?^") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__21__5E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("!^") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2D__5E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("-^") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    default:
      break ;
    }
  }
  return s ;
}

//--------------------------------------------------------------------------------------------------
//               INTERNAL PARSE LEXICAL TOKEN
//--------------------------------------------------------------------------------------------------

void Lexique_galgasScanner_34_::internalParseLexicalToken (cTokenFor_galgasScanner_34_ & token) {
  bool loop = true ;
  token.mLexicalAttribute_bigintValue = BigSigned () ;
  token.mLexicalAttribute_charValue = utf32 (0) ;
  token.mLexicalAttribute_floatValue = 0.0 ;
  token.mLexicalAttribute_tokenString.removeAllKeepingCapacity () ;
  token.mLexicalAttribute_uint_33__32_value = 0 ;
  mTokenStartLocation = mCurrentLocation ;
  try{
    if (testForChar_isLowerCaseUnicodeLetter () || testForInputUTF32Char (utf32 ('_'))) {
      do {
        proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
        if (testForChar_isUnicodeLetter () || testForInputUTF32Char (utf32 ('_')) || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      if (token.mTokenCode == -1) {
        token.mTokenCode = search_into_galgasKeyWordList (token.mLexicalAttribute_tokenString) ;
      }
      if (token.mTokenCode == -1) {
        token.mTokenCode = kToken_identifier ;
      }
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___30_x, true)) {
      do {
        if (testForInputUTF32Char (utf32 ('_'))) {
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      if (testForInputUTF32CharRange (utf32 ('0'), utf32 ('9')) || testForInputUTF32CharRange (utf32 ('a'), utf32 ('f')) || testForInputUTF32CharRange (utf32 ('A'), utf32 ('F'))) {
        proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
        do {
          if (testForInputUTF32CharRange (utf32 ('0'), utf32 ('9')) || testForInputUTF32CharRange (utf32 ('a'), utf32 ('f')) || testForInputUTF32CharRange (utf32 ('A'), utf32 ('F'))) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          }else if (testForInputUTF32Char (utf32 ('_'))) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
        proc_convertHexStringIntoBigInt (token.mLexicalAttribute_tokenString, token.mLexicalAttribute_bigintValue, gLexicalMessage_galgasScanner_34__internalError) ;
        token.mTokenCode = kToken_literalInt ;
        enterToken (token) ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__hexDigitError COMMA_LINE_AND_SOURCE_FILE) ;
      }
    }else if (testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
      proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
      do {
        if (testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
        }else if (testForInputUTF32Char (utf32 ('_'))) {
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      if (testForInputUTF32Char (utf32 ('.'))) {
        proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, utf32 ('.')) ;
        do {
          if (testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          }else if (testForInputUTF32Char (utf32 ('_'))) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
        proc_convertStringToF64 (token.mLexicalAttribute_tokenString, token.mLexicalAttribute_floatValue, gLexicalMessage_galgasScanner_34__floatNumberConversionError) ;
        token.mTokenCode = kToken_literalDouble ;
        enterToken (token) ;
      }else{
        proc_convertDecimalStringIntoBigInt (token.mLexicalAttribute_tokenString, token.mLexicalAttribute_bigintValue, gLexicalMessage_galgasScanner_34__internalError) ;
        token.mTokenCode = kToken_literalInt ;
        enterToken (token) ;
      }
    }else if (testForInputUTF32Char (utf32 ('#'))) {
      if (testForChar_isUnicodeLetter ()) {
        do {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          if (testForChar_isUnicodeLetter () || testForInputUTF32Char (utf32 ('-')) || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__attributeError COMMA_LINE_AND_SOURCE_FILE) ;
      }
      if (token.mTokenCode == -1) {
        token.mTokenCode = search_into_attributeKeyWordList (token.mLexicalAttribute_tokenString) ;
      }
      if (token.mTokenCode == -1) {
        lexicalError (gLexicalMessage_galgasScanner_34__undefinedAttribute COMMA_LINE_AND_SOURCE_FILE) ;
      }
      enterToken (token) ;
    }else if (testForInputUTF32Char (utf32 ('\''))) {
      if (testForInputUTF32Char (utf32 ('\\'))) {
        proc_backSlashEscape (token) ;
      }else if (testForInputUTF32CharRange (utf32 (' '), utf32 (65533))) {
        proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, previousChar ()) ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__incorrectCharConstant COMMA_LINE_AND_SOURCE_FILE) ;
      }
      if (testForInputUTF32Char (utf32 ('\''))) {
        token.mTokenCode = kToken__27_char_27_ ;
        enterToken (token) ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__incorrectCharConstant COMMA_LINE_AND_SOURCE_FILE) ;
      }
    }else if (testForInputUTF32Char (utf32 ('$'))) {
      if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5C__5C_, true)) {
        proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, utf32 ('\\')) ;
        do {
          if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5C__5C_, true)) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, utf32 ('\\')) ;
          }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5C__24_, true)) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, utf32 ('$')) ;
          }else if (testForInputUTF32CharRange (utf32 ('!'), utf32 ('#')) || testForInputUTF32CharRange (utf32 ('%'), utf32 (65533))) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
      }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5C__24_, true)) {
        proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, utf32 ('$')) ;
        do {
          if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5C__5C_, true)) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, utf32 ('\\')) ;
          }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5C__24_, true)) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, utf32 ('$')) ;
          }else if (testForInputUTF32CharRange (utf32 ('!'), utf32 ('#')) || testForInputUTF32CharRange (utf32 ('%'), utf32 (65533))) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
      }else if (testForInputUTF32CharRange (utf32 ('!'), utf32 ('#')) || testForInputUTF32CharRange (utf32 ('%'), utf32 (65533))) {
        proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
        do {
          if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5C__5C_, true)) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, utf32 ('\\')) ;
          }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5C__24_, true)) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, utf32 ('$')) ;
          }else if (testForInputUTF32CharRange (utf32 ('!'), utf32 ('#')) || testForInputUTF32CharRange (utf32 ('%'), utf32 (65533))) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__incorrect_terminal_start COMMA_LINE_AND_SOURCE_FILE) ;
      }
      if (testForInputUTF32Char (utf32 ('$'))) {
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__incorrect_terminal_end COMMA_LINE_AND_SOURCE_FILE) ;
      }
      token.mTokenCode = kToken__24_terminal_24_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2F__2F_, true)) {
      if (testForInputUTF32Char (utf32 ('!'))) {
        do {
          if (notTestForInputUTF32String ({kUnicodeString_galgasScanner_34___A_}, true, gLexicalMessage_galgasScanner_34__incorrect_line_comment COMMA_LINE_AND_SOURCE_FILE)) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
        enterDroppedTerminal (kToken_commentMark) ;
      }else{
        do {
          if (notTestForInputUTF32String ({kUnicodeString_galgasScanner_34___A_}, true, gLexicalMessage_galgasScanner_34__incorrect_line_comment COMMA_LINE_AND_SOURCE_FILE)) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
        enterDroppedTerminal (kToken_comment) ;
      }
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2F__2A_, true)) {
      do {
        if (notTestForInputUTF32String ({kUnicodeString_galgasScanner_34___2A__2F_}, true, gLexicalMessage_galgasScanner_34__incorrect_block_comment COMMA_LINE_AND_SOURCE_FILE)) {
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      enterDroppedTerminal (kToken_comment) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___22__22__22_, true)) {
      do {
        if (testForInputUTF32Char (utf32 ('\\'))) {
          proc_backSlashEscape (token) ;
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, token.mLexicalAttribute_charValue) ;
        }else if (notTestForInputUTF32String ({kUnicodeString_galgasScanner_34___22__22__22_, kUnicodeString_galgasScanner_34___23__28_}, false, gLexicalMessage_galgasScanner_34__incorrectMultiLineCharacterStringEnd COMMA_LINE_AND_SOURCE_FILE)) {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      if (testForInputUTF32String (kUnicodeString_galgasScanner_34___22__22__22_, true)) {
        token.mTokenCode = kToken__22__22__22_multi_2D_line_2D_string_22__22__22_ ;
        enterToken (token) ;
      }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___23__28_, true)) {
        token.mTokenCode = kToken__22__22__22_string_23__28_ ;
        enterToken (token) ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__incorrectMultiLineCharacterStringEnd COMMA_LINE_AND_SOURCE_FILE) ;
      }
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___29__23_, true)) {
      do {
        if (testForInputUTF32Char (utf32 ('\\'))) {
          proc_backSlashEscape (token) ;
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, token.mLexicalAttribute_charValue) ;
        }else if (notTestForInputUTF32String ({kUnicodeString_galgasScanner_34___22__22__22_, kUnicodeString_galgasScanner_34___23__28_}, false, gLexicalMessage_galgasScanner_34__incorrectMultiLineCharacterStringEnd COMMA_LINE_AND_SOURCE_FILE)) {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      if (testForInputUTF32String (kUnicodeString_galgasScanner_34___22__22__22_, true)) {
        token.mTokenCode = kToken__29__23_string_22__22__22_ ;
        enterToken (token) ;
      }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___23__28_, true)) {
        token.mTokenCode = kToken__29__23_string_23__28_ ;
        enterToken (token) ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__incorrectMultiLineCharacterStringEnd COMMA_LINE_AND_SOURCE_FILE) ;
      }
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3D__3D__3D_, true)) {
      token.mTokenCode = kToken__3D__3D__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2E__2E__3C_, true)) {
      token.mTokenCode = kToken__2E__2E__3C_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2E__2E__2E_, true)) {
      token.mTokenCode = kToken__2E__2E__2E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2B__2B__3D_, true)) {
      token.mTokenCode = kToken__2B__2B__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___21__3D__3D_, true)) {
      token.mTokenCode = kToken__21__3D__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___7C__7C_, true)) {
      token.mTokenCode = kToken__7C__7C_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___7C__3D_, true)) {
      token.mTokenCode = kToken__7C__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5E__3D_, true)) {
      token.mTokenCode = kToken__5E__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___40__28_, true)) {
      token.mTokenCode = kToken__40__28_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3F__5E_, true)) {
      token.mTokenCode = kToken__3F__5E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3E__3E_, true)) {
      token.mTokenCode = kToken__3E__3E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3E__3D_, true)) {
      token.mTokenCode = kToken__3E__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3D__3D_, true)) {
      token.mTokenCode = kToken__3D__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3A__3E_, true)) {
      token.mTokenCode = kToken__3A__3E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2F__3D_, true)) {
      token.mTokenCode = kToken__2F__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2D__5E_, true)) {
      token.mTokenCode = kToken__2D__5E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2D__3E_, true)) {
      token.mTokenCode = kToken__2D__3E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2D__3D_, true)) {
      token.mTokenCode = kToken__2D__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2B__3D_, true)) {
      token.mTokenCode = kToken__2B__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2A__3D_, true)) {
      token.mTokenCode = kToken__2A__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___26__3D_, true)) {
      token.mTokenCode = kToken__26__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___26__2F_, true)) {
      token.mTokenCode = kToken__26__2F_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___26__2D_, true)) {
      token.mTokenCode = kToken__26__2D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___26__2B_, true)) {
      token.mTokenCode = kToken__26__2B_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___26__2A_, true)) {
      token.mTokenCode = kToken__26__2A_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___26__26_, true)) {
      token.mTokenCode = kToken__26__26_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___21__5E_, true)) {
      token.mTokenCode = kToken__21__5E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___21__3D_, true)) {
      token.mTokenCode = kToken__21__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___7E_, true)) {
      token.mTokenCode = kToken__7E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___7D_, true)) {
      token.mTokenCode = kToken__7D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___7C_, true)) {
      token.mTokenCode = kToken__7C_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___7B_, true)) {
      token.mTokenCode = kToken__7B_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5E_, true)) {
      token.mTokenCode = kToken__5E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5D_, true)) {
      token.mTokenCode = kToken__5D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___5B_, true)) {
      token.mTokenCode = kToken__5B_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3E_, true)) {
      token.mTokenCode = kToken__3E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3D_, true)) {
      token.mTokenCode = kToken__3D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3B_, true)) {
      token.mTokenCode = kToken__3B_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3A_, true)) {
      token.mTokenCode = kToken__3A_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2F_, true)) {
      token.mTokenCode = kToken__2F_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2E_, true)) {
      token.mTokenCode = kToken__2E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2D_, true)) {
      token.mTokenCode = kToken__2D_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2C_, true)) {
      token.mTokenCode = kToken__2C_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2B_, true)) {
      token.mTokenCode = kToken__2B_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___2A_, true)) {
      token.mTokenCode = kToken__2A_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___29_, true)) {
      token.mTokenCode = kToken__29_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___28_, true)) {
      token.mTokenCode = kToken__28_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___26_, true)) {
      token.mTokenCode = kToken__26_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___25_, true)) {
      token.mTokenCode = kToken__25_ ;
      enterToken (token) ;
    }else if (testForInputUTF32Char (utf32 ('@'))) {
      if (testForInputUTF32CharRange (utf32 ('A'), utf32 ('Z'))) {
        do {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          if (testForInputUTF32CharRange (utf32 ('a'), utf32 ('z')) || testForInputUTF32CharRange (utf32 ('A'), utf32 ('Z')) || testForInputUTF32Char (utf32 ('-')) || testForInputUTF32Char (utf32 ('_')) || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
      }else if (testForInputUTF32CharRange (utf32 ('a'), utf32 ('z'))) {
        proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, func_toUpper (previousChar ())) ;
        do {
          if (testForInputUTF32CharRange (utf32 ('a'), utf32 ('z')) || testForInputUTF32CharRange (utf32 ('A'), utf32 ('Z')) || testForInputUTF32Char (utf32 ('-')) || testForInputUTF32Char (utf32 ('_')) || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
            proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__incorrectTypeNameError COMMA_LINE_AND_SOURCE_FILE) ;
      }
      token.mTokenCode = kToken__40_type ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___3F__21_, true)) {
      const LocationInSource currentLocationForTag_onlyInterrogationExclamationMark = mCurrentLocation ;
      const LocationInSource endLocationForTag_onlyInterrogationExclamationMark = mTokenEndLocation ;
      const utf32 currentCharForTag_onlyInterrogationExclamationMark = mCurrentChar ;
      if (testForChar_isUnicodeLetter ()) {
        do {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          if (testForChar_isUnicodeLetter () || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9')) || testForInputUTF32Char (utf32 ('_'))) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
        if (testForInputUTF32Char (utf32 (':'))) {
          token.mTokenCode = kToken__3F__21_selector_3A_ ;
          enterToken (token) ;
        }else{
          proc_resetString (token.mLexicalAttribute_tokenString) ;
          mCurrentLocation = currentLocationForTag_onlyInterrogationExclamationMark ;
          mTokenEndLocation = endLocationForTag_onlyInterrogationExclamationMark ;
          mCurrentChar = currentCharForTag_onlyInterrogationExclamationMark ;
          token.mTokenCode = kToken__3F__21_ ;
          enterToken (token) ;
        }
      }else{
        token.mTokenCode = kToken__3F__21_ ;
        enterToken (token) ;
      }
    }else if (testForInputUTF32Char (utf32 ('\?'))) {
      const LocationInSource currentLocationForTag_onlyInterrogationMark = mCurrentLocation ;
      const LocationInSource endLocationForTag_onlyInterrogationMark = mTokenEndLocation ;
      const utf32 currentCharForTag_onlyInterrogationMark = mCurrentChar ;
      if (testForChar_isUnicodeLetter ()) {
        do {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          if (testForChar_isUnicodeLetter () || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9')) || testForInputUTF32Char (utf32 ('_'))) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
        if (testForInputUTF32Char (utf32 (':'))) {
          token.mTokenCode = kToken__3F_selector_3A_ ;
          enterToken (token) ;
        }else{
          proc_resetString (token.mLexicalAttribute_tokenString) ;
          mCurrentLocation = currentLocationForTag_onlyInterrogationMark ;
          mTokenEndLocation = endLocationForTag_onlyInterrogationMark ;
          mCurrentChar = currentCharForTag_onlyInterrogationMark ;
          token.mTokenCode = kToken__3F_ ;
          enterToken (token) ;
        }
      }else{
        token.mTokenCode = kToken__3F_ ;
        enterToken (token) ;
      }
    }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34___21__3F_, true)) {
      const LocationInSource currentLocationForTag_onlyExclamationInterrogationMark = mCurrentLocation ;
      const LocationInSource endLocationForTag_onlyExclamationInterrogationMark = mTokenEndLocation ;
      const utf32 currentCharForTag_onlyExclamationInterrogationMark = mCurrentChar ;
      if (testForChar_isUnicodeLetter ()) {
        do {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          if (testForChar_isUnicodeLetter () || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9')) || testForInputUTF32Char (utf32 ('_'))) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
        if (testForInputUTF32Char (utf32 (':'))) {
          token.mTokenCode = kToken__21__3F_selector_3A_ ;
          enterToken (token) ;
        }else{
          proc_resetString (token.mLexicalAttribute_tokenString) ;
          mCurrentLocation = currentLocationForTag_onlyExclamationInterrogationMark ;
          mTokenEndLocation = endLocationForTag_onlyExclamationInterrogationMark ;
          mCurrentChar = currentCharForTag_onlyExclamationInterrogationMark ;
          token.mTokenCode = kToken__21__3F_ ;
          enterToken (token) ;
        }
      }else{
        token.mTokenCode = kToken__21__3F_ ;
        enterToken (token) ;
      }
    }else if (testForInputUTF32Char (utf32 ('!'))) {
      const LocationInSource currentLocationForTag_onlyExclamationMark = mCurrentLocation ;
      const LocationInSource endLocationForTag_onlyExclamationMark = mTokenEndLocation ;
      const utf32 currentCharForTag_onlyExclamationMark = mCurrentChar ;
      if (testForChar_isUnicodeLetter ()) {
        do {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          if (testForChar_isUnicodeLetter () || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9')) || testForInputUTF32Char (utf32 ('_'))) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
        if (testForInputUTF32Char (utf32 (':'))) {
          token.mTokenCode = kToken__21_selector_3A_ ;
          enterToken (token) ;
        }else{
          proc_resetString (token.mLexicalAttribute_tokenString) ;
          mCurrentLocation = currentLocationForTag_onlyExclamationMark ;
          mTokenEndLocation = endLocationForTag_onlyExclamationMark ;
          mCurrentChar = currentCharForTag_onlyExclamationMark ;
          token.mTokenCode = kToken__21_ ;
          enterToken (token) ;
        }
      }else{
        token.mTokenCode = kToken__21_ ;
        enterToken (token) ;
      }
    }else if (testForInputUTF32Char (utf32 ('<'))) {
      const LocationInSource currentLocationForTag_onlyInfDelimiter = mCurrentLocation ;
      const LocationInSource endLocationForTag_onlyInfDelimiter = mTokenEndLocation ;
      const utf32 currentCharForTag_onlyInfDelimiter = mCurrentChar ;
      if (testForInputUTF32Char (utf32 ('='))) {
        token.mTokenCode = kToken__3C__3D_ ;
        enterToken (token) ;
      }else if (testForInputUTF32Char (utf32 ('<'))) {
        token.mTokenCode = kToken__3C__3C_ ;
        enterToken (token) ;
      }else if (testForChar_isUnicodeLetter ()) {
        do {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
          if (testForChar_isUnicodeLetter () || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9')) || testForInputUTF32Char (utf32 ('_'))) {
          }else{
            loop = false ;
          }
        }while (loop) ;
        loop = true ;
        if (testForInputUTF32Char (utf32 ('>'))) {
          token.mTokenCode = kToken__3C_non_5F_terminal_3E_ ;
          enterToken (token) ;
        }else{
          mCurrentLocation = currentLocationForTag_onlyInfDelimiter ;
          mTokenEndLocation = endLocationForTag_onlyInfDelimiter ;
          mCurrentChar = currentCharForTag_onlyInfDelimiter ;
          token.mTokenCode = kToken__3C_ ;
          enterToken (token) ;
        }
      }else{
        token.mTokenCode = kToken__3C_ ;
        enterToken (token) ;
      }
    }else if (testForInputUTF32Char (utf32 ('\"'))) {
      do {
        if (testForInputUTF32Char (utf32 ('\\'))) {
          proc_backSlashEscape (token) ;
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, token.mLexicalAttribute_charValue) ;
        }else if (testForInputUTF32Char (utf32 (' ')) || testForInputUTF32Char (utf32 ('!')) || testForInputUTF32CharRange (utf32 ('#'), utf32 (65533))) {
          proc_enterCharacterIntoString (token.mLexicalAttribute_tokenString, previousChar ()) ;
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      if (testForInputUTF32Char (utf32 ('\"'))) {
        token.mTokenCode = kToken_literal_2D_string ;
        enterToken (token) ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__incorrectStringEnd COMMA_LINE_AND_SOURCE_FILE) ;
      }
    }else if (testForInputUTF32CharRange (utf32 (1), utf32 (' '))) {
    }else if (testForInputUTF32Char (utf32 ('\0'))) { // End of source text ?
      token.mTokenCode = kToken_ ; // Empty string code
    }else{ // Unknown input character
      unknownCharacterLexicalError (LINE_AND_SOURCE_FILE) ;
      token.mTokenCode = -1 ; // No token
      advance () ; // ... go throught unknown character
    }
  }catch (const C_lexicalErrorException &) {
    token.mTokenCode = -1 ; // No token
    advance () ; // ... go throught unknown character
  }
}

//--------------------------------------------------------------------------------------------------

bool Lexique_galgasScanner_34_::parseLexicalToken (void) {
  cTokenFor_galgasScanner_34_ token ;
  token.mTokenCode = -1 ;
  while ((token.mTokenCode < 0) && (mCurrentChar.u32 () != '\0')) {
    internalParseLexicalToken (token) ;
  }
  if (mCurrentChar.u32 () == '\0') {
    token.mTokenCode = 0 ;
    enterToken (token) ;
  }
  return token.mTokenCode > 0 ;
}

//--------------------------------------------------------------------------------------------------
//   ROUTINES
//--------------------------------------------------------------------------------------------------

void Lexique_galgasScanner_34_::proc_backSlashEscape (cTokenFor_galgasScanner_34_ & token) {
  bool loop = true ;
  if (testForInputUTF32Char (utf32 ('f'))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\f')) ;
  }else if (testForInputUTF32Char (utf32 ('n'))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\n')) ;
  }else if (testForInputUTF32Char (utf32 ('r'))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\r')) ;
  }else if (testForInputUTF32Char (utf32 ('t'))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\t')) ;
  }else if (testForInputUTF32Char (utf32 ('v'))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\v')) ;
  }else if (testForInputUTF32Char (utf32 ('\"'))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\"')) ;
  }else if (testForInputUTF32Char (utf32 ('\\'))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\\')) ;
  }else if (testForInputUTF32Char (utf32 ('0'))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\0')) ;
  }else if (testForInputUTF32Char (utf32 ('\''))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\'')) ;
  }else if (testForInputUTF32Char (utf32 ('\?'))) {
    proc_enterCharacterIntoCharacter (token.mLexicalAttribute_charValue, utf32 ('\?')) ;
  }else if (testForInputUTF32String (kUnicodeString_galgasScanner_34__u_7B_, true)) {
    proc_setU32 (token.mLexicalAttribute_uint_33__32_value, 0) ;
    if (testForInputUTF32CharRange (utf32 ('0'), utf32 ('9')) || testForInputUTF32CharRange (utf32 ('a'), utf32 ('f')) || testForInputUTF32CharRange (utf32 ('A'), utf32 ('F'))) {
      do {
        proc_enterHexDigitIntoU32 (previousChar (), token.mLexicalAttribute_uint_33__32_value, gLexicalMessage_galgasScanner_34__internalError, gLexicalMessage_galgasScanner_34__internalError) ;
        if (testForInputUTF32CharRange (utf32 ('0'), utf32 ('9')) || testForInputUTF32CharRange (utf32 ('a'), utf32 ('f')) || testForInputUTF32CharRange (utf32 ('A'), utf32 ('F'))) {
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      if (testForInputUTF32Char (utf32 ('}'))) {
        proc_convertU32ToUnicodeChar (token.mLexicalAttribute_uint_33__32_value, token.mLexicalAttribute_charValue, gLexicalMessage_galgasScanner_34__unassignedUnicodeValue) ;
      }else{
        lexicalError (gLexicalMessage_galgasScanner_34__invalideUnicodeDefinition COMMA_LINE_AND_SOURCE_FILE) ;
      }
    }else{
      lexicalError (gLexicalMessage_galgasScanner_34__invalideUnicodeDefinition COMMA_LINE_AND_SOURCE_FILE) ;
    }
  }else{
    lexicalError (gLexicalMessage_galgasScanner_34__incorrectCharConstant COMMA_LINE_AND_SOURCE_FILE) ;
  }

}

//--------------------------------------------------------------------------------------------------
//                         E N T E R    T O K E N
//--------------------------------------------------------------------------------------------------

void Lexique_galgasScanner_34_::enterToken (cTokenFor_galgasScanner_34_ & ioToken) {
  cTokenFor_galgasScanner_34_ * ptr = nullptr ;
  macroMyNew (ptr, cTokenFor_galgasScanner_34_ ()) ;
  ptr->mTokenCode = ioToken.mTokenCode ;
  ptr->mStartLocation = mTokenStartLocation ;
  ptr->mEndLocation = mTokenEndLocation ;
  ptr->mLexicalAttribute_bigintValue = ioToken.mLexicalAttribute_bigintValue ;
  ptr->mLexicalAttribute_charValue = ioToken.mLexicalAttribute_charValue ;
  ptr->mLexicalAttribute_floatValue = ioToken.mLexicalAttribute_floatValue ;
  ptr->mLexicalAttribute_tokenString = ioToken.mLexicalAttribute_tokenString ;
  ptr->mLexicalAttribute_uint_33__32_value = ioToken.mLexicalAttribute_uint_33__32_value ;
  enterTokenFromPointer (ptr) ;
}

//--------------------------------------------------------------------------------------------------
//               A T T R I B U T E   A C C E S S
//--------------------------------------------------------------------------------------------------

BigSigned Lexique_galgasScanner_34_::attributeValue_bigintValue (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  return ptr->mLexicalAttribute_bigintValue ;
}

//--------------------------------------------------------------------------------------------------

utf32 Lexique_galgasScanner_34_::attributeValue_charValue (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  return ptr->mLexicalAttribute_charValue ;
}

//--------------------------------------------------------------------------------------------------

double Lexique_galgasScanner_34_::attributeValue_floatValue (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  return ptr->mLexicalAttribute_floatValue ;
}

//--------------------------------------------------------------------------------------------------

String Lexique_galgasScanner_34_::attributeValue_tokenString (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  return ptr->mLexicalAttribute_tokenString ;
}

//--------------------------------------------------------------------------------------------------

uint32_t Lexique_galgasScanner_34_::attributeValue_uint_33__32_value (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  return ptr->mLexicalAttribute_uint_33__32_value ;
}

//--------------------------------------------------------------------------------------------------
//         A S S I G N    F R O M    A T T R I B U T E
//--------------------------------------------------------------------------------------------------

GGS_LocatedBigInt Lexique_galgasScanner_34_::synthetizedAttribute_bigintValue (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  macroValidSharedObject (ptr, cTokenFor_galgasScanner_34_) ;
  GGS_Location currentLocation (ptr->mStartLocation, ptr->mEndLocation, sourceText ()) ;
  GGS_BigInt value (ptr->mLexicalAttribute_bigintValue) ;
  GGS_LocatedBigInt result (value, currentLocation) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedChar Lexique_galgasScanner_34_::synthetizedAttribute_charValue (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  macroValidSharedObject (ptr, cTokenFor_galgasScanner_34_) ;
  GGS_Location currentLocation (ptr->mStartLocation, ptr->mEndLocation, sourceText ()) ;
  GGS_Char value (ptr->mLexicalAttribute_charValue) ;
  GGS_LocatedChar result (value, currentLocation) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedF_36__34_ Lexique_galgasScanner_34_::synthetizedAttribute_floatValue (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  macroValidSharedObject (ptr, cTokenFor_galgasScanner_34_) ;
  GGS_Location currentLocation (ptr->mStartLocation, ptr->mEndLocation, sourceText ()) ;
  GGS_F_36__34_ value (ptr->mLexicalAttribute_floatValue) ;
  GGS_LocatedF_36__34_ result (value, currentLocation) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString Lexique_galgasScanner_34_::synthetizedAttribute_tokenString (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  macroValidSharedObject (ptr, cTokenFor_galgasScanner_34_) ;
  GGS_Location currentLocation (ptr->mStartLocation, ptr->mEndLocation, sourceText ()) ;
  GGS_String value (ptr->mLexicalAttribute_tokenString) ;
  GGS_LocatedString result (value, currentLocation) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ Lexique_galgasScanner_34_::synthetizedAttribute_uint_33__32_value (void) const {
  cTokenFor_galgasScanner_34_ * ptr = (cTokenFor_galgasScanner_34_ *) currentTokenPtr (HERE) ;
  macroValidSharedObject (ptr, cTokenFor_galgasScanner_34_) ;
  GGS_Location currentLocation (ptr->mStartLocation, ptr->mEndLocation, sourceText ()) ;
  GGS_U_33__32_ value (ptr->mLexicalAttribute_uint_33__32_value) ;
  GGS_LocatedU_33__32_ result (value, currentLocation) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------
//                         I N T R O S P E C T I O N
//--------------------------------------------------------------------------------------------------

 GGS__5B_String_5D_ Lexique_galgasScanner_34_::symbols (LOCATION_ARGS) {
  GGS__5B_String_5D_ result = GGS__5B_String_5D_::init (THERE) ;
  result.plusPlusAssignOperation (GGS_String ("identifier") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("literalDouble") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("literalInt") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("'char'") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("$terminal$") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("comment") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("commentMark") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("\"\"\"multi-line-string\"\"\"") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("\"\"\"string#(") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (")#string#(") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (")#string\"\"\"") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("@type") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("\?selector:") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("\?") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("\?!selector:") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("\?!") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("!selector:") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("!") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("!\?selector:") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("!\?") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("<") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("<=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("<<") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("<non_terminal>") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("literal-string") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("abstract") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("after") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("as") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("before") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("between") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("block") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("case") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("class") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("default") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("do") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("drop") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("else") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("elsif") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("end") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("enum") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("error") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("extension") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("extern") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("false") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("fileprivate") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("filewrapper") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("final") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("for") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("fixit") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("func") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("grammar") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("graph") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("guard") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("gui") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("if") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("in") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("indexing") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("init") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("is") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("label") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("let") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("lexique") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("list") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("loop") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("map") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("mutating") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("nil") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("not") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("on") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("optionset") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("or") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("override") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("package") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("public") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("protected") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("private") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("proc") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("project") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("repeat") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("rewind") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("rule") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("select") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("self") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("send") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("sortedarray") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("spoil") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("super") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("struct") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("style") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("switch") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("syntax") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("tag") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("then") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("true") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("var") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("warning") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("while") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("with") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#binaryFileExtension") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#clonable") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#comparable") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#declareWithoutCompilerArgument") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#declareWithCompilerArgument") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#equatable") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#errorMessage") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#from") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#generatedInSeparateFile") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#initArgLabel") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#insertAfter") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#insertBefore") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#insertOrReplaceSetter") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#insertSetter") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#noAdvanceOnMatch") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#nonAtomicSelection") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#overridable") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#replaceBy") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#remove") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#removeSetter") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#replaceSetter") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#searchMethod") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#searchSubscript") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#searchString") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#textFileExtension") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#translatable") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#unused") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("#usefull") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("*") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (",") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("+") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("&+") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("&-") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("&*") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("&/") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (">") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (";") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (":") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (":>") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("-") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("(") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (")") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("->") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("==") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("&&") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("%") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("[") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("]") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("++=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (".") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("@(") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("...") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("..<") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("+=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("-=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("*=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("/=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("&=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("|=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("^=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("/") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("!=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (">=") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("&") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("{") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("}") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("||") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("|") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("^") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (">>") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("~") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("===") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("!==") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("\?^") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("!^") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("-^") COMMA_HERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static void getKeywordLists_galgasScanner_34_ (GenericUniqueArray <String> & ioList) {
  ioList.appendObject ("galgasScanner4:attributeKeyWordList") ;
  ioList.appendObject ("galgasScanner4:galgasDelimitorsList") ;
  ioList.appendObject ("galgasScanner4:galgasKeyWordList") ;
}

//--------------------------------------------------------------------------------------------------

static void getKeywordsForIdentifier_galgasScanner_34_ (const String & inIdentifier,
                                                        bool & ioFound,
                                                        GenericUniqueArray <String> & ioList) {
  if (inIdentifier == "galgasScanner4:attributeKeyWordList") {
    ioFound = true ;
    ioList.appendObject ("from") ;
    ioList.appendObject ("remove") ;
    ioList.appendObject ("unused") ;
    ioList.appendObject ("usefull") ;
    ioList.appendObject ("clonable") ;
    ioList.appendObject ("equatable") ;
    ioList.appendObject ("replaceBy") ;
    ioList.appendObject ("comparable") ;
    ioList.appendObject ("insertAfter") ;
    ioList.appendObject ("overridable") ;
    ioList.appendObject ("errorMessage") ;
    ioList.appendObject ("initArgLabel") ;
    ioList.appendObject ("insertBefore") ;
    ioList.appendObject ("insertSetter") ;
    ioList.appendObject ("removeSetter") ;
    ioList.appendObject ("searchMethod") ;
    ioList.appendObject ("searchString") ;
    ioList.appendObject ("translatable") ;
    ioList.appendObject ("replaceSetter") ;
    ioList.appendObject ("searchSubscript") ;
    ioList.appendObject ("noAdvanceOnMatch") ;
    ioList.appendObject ("textFileExtension") ;
    ioList.appendObject ("nonAtomicSelection") ;
    ioList.appendObject ("binaryFileExtension") ;
    ioList.appendObject ("insertOrReplaceSetter") ;
    ioList.appendObject ("generatedInSeparateFile") ;
    ioList.appendObject ("declareWithCompilerArgument") ;
    ioList.appendObject ("declareWithoutCompilerArgument") ;
    ioList.sortArrayUsingCompareMethod() ;
  }
  if (inIdentifier == "galgasScanner4:galgasDelimitorsList") {
    ioFound = true ;
    ioList.appendObject ("%") ;
    ioList.appendObject ("&") ;
    ioList.appendObject ("(") ;
    ioList.appendObject (")") ;
    ioList.appendObject ("*") ;
    ioList.appendObject ("+") ;
    ioList.appendObject (",") ;
    ioList.appendObject ("-") ;
    ioList.appendObject (".") ;
    ioList.appendObject ("/") ;
    ioList.appendObject (":") ;
    ioList.appendObject (";") ;
    ioList.appendObject ("=") ;
    ioList.appendObject (">") ;
    ioList.appendObject ("[") ;
    ioList.appendObject ("]") ;
    ioList.appendObject ("^") ;
    ioList.appendObject ("{") ;
    ioList.appendObject ("|") ;
    ioList.appendObject ("}") ;
    ioList.appendObject ("~") ;
    ioList.appendObject ("!=") ;
    ioList.appendObject ("!^") ;
    ioList.appendObject ("&&") ;
    ioList.appendObject ("&*") ;
    ioList.appendObject ("&+") ;
    ioList.appendObject ("&-") ;
    ioList.appendObject ("&/") ;
    ioList.appendObject ("&=") ;
    ioList.appendObject ("*=") ;
    ioList.appendObject ("+=") ;
    ioList.appendObject ("-=") ;
    ioList.appendObject ("->") ;
    ioList.appendObject ("-^") ;
    ioList.appendObject ("/=") ;
    ioList.appendObject (":>") ;
    ioList.appendObject ("==") ;
    ioList.appendObject (">=") ;
    ioList.appendObject (">>") ;
    ioList.appendObject ("\?^") ;
    ioList.appendObject ("@(") ;
    ioList.appendObject ("^=") ;
    ioList.appendObject ("|=") ;
    ioList.appendObject ("||") ;
    ioList.appendObject ("!==") ;
    ioList.appendObject ("++=") ;
    ioList.appendObject ("...") ;
    ioList.appendObject ("..<") ;
    ioList.appendObject ("===") ;
    ioList.sortArrayUsingCompareMethod() ;
  }
  if (inIdentifier == "galgasScanner4:galgasKeyWordList") {
    ioFound = true ;
    ioList.appendObject ("as") ;
    ioList.appendObject ("do") ;
    ioList.appendObject ("if") ;
    ioList.appendObject ("in") ;
    ioList.appendObject ("is") ;
    ioList.appendObject ("on") ;
    ioList.appendObject ("or") ;
    ioList.appendObject ("end") ;
    ioList.appendObject ("for") ;
    ioList.appendObject ("gui") ;
    ioList.appendObject ("let") ;
    ioList.appendObject ("map") ;
    ioList.appendObject ("nil") ;
    ioList.appendObject ("not") ;
    ioList.appendObject ("tag") ;
    ioList.appendObject ("var") ;
    ioList.appendObject ("case") ;
    ioList.appendObject ("drop") ;
    ioList.appendObject ("else") ;
    ioList.appendObject ("enum") ;
    ioList.appendObject ("func") ;
    ioList.appendObject ("init") ;
    ioList.appendObject ("list") ;
    ioList.appendObject ("loop") ;
    ioList.appendObject ("proc") ;
    ioList.appendObject ("rule") ;
    ioList.appendObject ("self") ;
    ioList.appendObject ("send") ;
    ioList.appendObject ("then") ;
    ioList.appendObject ("true") ;
    ioList.appendObject ("with") ;
    ioList.appendObject ("after") ;
    ioList.appendObject ("block") ;
    ioList.appendObject ("class") ;
    ioList.appendObject ("elsif") ;
    ioList.appendObject ("error") ;
    ioList.appendObject ("false") ;
    ioList.appendObject ("final") ;
    ioList.appendObject ("fixit") ;
    ioList.appendObject ("graph") ;
    ioList.appendObject ("guard") ;
    ioList.appendObject ("label") ;
    ioList.appendObject ("spoil") ;
    ioList.appendObject ("style") ;
    ioList.appendObject ("super") ;
    ioList.appendObject ("while") ;
    ioList.appendObject ("before") ;
    ioList.appendObject ("extern") ;
    ioList.appendObject ("public") ;
    ioList.appendObject ("repeat") ;
    ioList.appendObject ("rewind") ;
    ioList.appendObject ("select") ;
    ioList.appendObject ("struct") ;
    ioList.appendObject ("switch") ;
    ioList.appendObject ("syntax") ;
    ioList.appendObject ("between") ;
    ioList.appendObject ("default") ;
    ioList.appendObject ("grammar") ;
    ioList.appendObject ("lexique") ;
    ioList.appendObject ("package") ;
    ioList.appendObject ("private") ;
    ioList.appendObject ("project") ;
    ioList.appendObject ("warning") ;
    ioList.appendObject ("abstract") ;
    ioList.appendObject ("indexing") ;
    ioList.appendObject ("mutating") ;
    ioList.appendObject ("override") ;
    ioList.appendObject ("extension") ;
    ioList.appendObject ("optionset") ;
    ioList.appendObject ("protected") ;
    ioList.appendObject ("fileprivate") ;
    ioList.appendObject ("filewrapper") ;
    ioList.appendObject ("sortedarray") ;
    ioList.sortArrayUsingCompareMethod() ;
  }
}

//--------------------------------------------------------------------------------------------------

static LexiqueIntrospection lexiqueIntrospection_galgasScanner_34_
__attribute__ ((used))
__attribute__ ((unused)) (getKeywordLists_galgasScanner_34_, getKeywordsForIdentifier_galgasScanner_34_) ;

//--------------------------------------------------------------------------------------------------
//   S T Y L E   I N D E X    F O R    T E R M I N A L
//--------------------------------------------------------------------------------------------------

uint32_t Lexique_galgasScanner_34_::styleIndexForTerminal (const int32_t inTerminalIndex) const {
  static const uint32_t kTerminalSymbolStyles [176] = {0,
    0 /* galgasScanner4_1_identifier */,
    9 /* galgasScanner4_1_literalDouble */,
    8 /* galgasScanner4_1_literalInt */,
    10 /* galgasScanner4_1__27_char_27_ */,
    6 /* galgasScanner4_1__24_terminal_24_ */,
    12 /* galgasScanner4_1_comment */,
    12 /* galgasScanner4_1_commentMark */,
    11 /* galgasScanner4_1__22__22__22_multi_2D_line_2D_string_22__22__22_ */,
    11 /* galgasScanner4_1__22__22__22_string_23__28_ */,
    11 /* galgasScanner4_1__29__23_string_23__28_ */,
    11 /* galgasScanner4_1__29__23_string_22__22__22_ */,
    3 /* galgasScanner4_1__40_type */,
    5 /* galgasScanner4_1__3F_selector_3A_ */,
    4 /* galgasScanner4_1__3F_ */,
    5 /* galgasScanner4_1__3F__21_selector_3A_ */,
    4 /* galgasScanner4_1__3F__21_ */,
    5 /* galgasScanner4_1__21_selector_3A_ */,
    4 /* galgasScanner4_1__21_ */,
    5 /* galgasScanner4_1__21__3F_selector_3A_ */,
    4 /* galgasScanner4_1__21__3F_ */,
    4 /* galgasScanner4_1__3C_ */,
    4 /* galgasScanner4_1__3C__3D_ */,
    4 /* galgasScanner4_1__3C__3C_ */,
    7 /* galgasScanner4_1__3C_non_5F_terminal_3E_ */,
    11 /* galgasScanner4_1_literal_2D_string */,
    1 /* galgasScanner4_1_abstract */,
    1 /* galgasScanner4_1_after */,
    1 /* galgasScanner4_1_as */,
    1 /* galgasScanner4_1_before */,
    1 /* galgasScanner4_1_between */,
    1 /* galgasScanner4_1_block */,
    1 /* galgasScanner4_1_case */,
    1 /* galgasScanner4_1_class */,
    1 /* galgasScanner4_1_default */,
    1 /* galgasScanner4_1_do */,
    1 /* galgasScanner4_1_drop */,
    1 /* galgasScanner4_1_else */,
    1 /* galgasScanner4_1_elsif */,
    1 /* galgasScanner4_1_end */,
    1 /* galgasScanner4_1_enum */,
    1 /* galgasScanner4_1_error */,
    1 /* galgasScanner4_1_extension */,
    1 /* galgasScanner4_1_extern */,
    1 /* galgasScanner4_1_false */,
    1 /* galgasScanner4_1_fileprivate */,
    1 /* galgasScanner4_1_filewrapper */,
    1 /* galgasScanner4_1_final */,
    1 /* galgasScanner4_1_for */,
    1 /* galgasScanner4_1_fixit */,
    1 /* galgasScanner4_1_func */,
    1 /* galgasScanner4_1_grammar */,
    1 /* galgasScanner4_1_graph */,
    1 /* galgasScanner4_1_guard */,
    1 /* galgasScanner4_1_gui */,
    1 /* galgasScanner4_1_if */,
    1 /* galgasScanner4_1_in */,
    1 /* galgasScanner4_1_indexing */,
    1 /* galgasScanner4_1_init */,
    1 /* galgasScanner4_1_is */,
    1 /* galgasScanner4_1_label */,
    1 /* galgasScanner4_1_let */,
    1 /* galgasScanner4_1_lexique */,
    1 /* galgasScanner4_1_list */,
    1 /* galgasScanner4_1_loop */,
    1 /* galgasScanner4_1_map */,
    1 /* galgasScanner4_1_mutating */,
    1 /* galgasScanner4_1_nil */,
    1 /* galgasScanner4_1_not */,
    1 /* galgasScanner4_1_on */,
    1 /* galgasScanner4_1_optionset */,
    1 /* galgasScanner4_1_or */,
    1 /* galgasScanner4_1_override */,
    1 /* galgasScanner4_1_package */,
    1 /* galgasScanner4_1_public */,
    1 /* galgasScanner4_1_protected */,
    1 /* galgasScanner4_1_private */,
    1 /* galgasScanner4_1_proc */,
    1 /* galgasScanner4_1_project */,
    1 /* galgasScanner4_1_repeat */,
    1 /* galgasScanner4_1_rewind */,
    1 /* galgasScanner4_1_rule */,
    1 /* galgasScanner4_1_select */,
    1 /* galgasScanner4_1_self */,
    1 /* galgasScanner4_1_send */,
    1 /* galgasScanner4_1_sortedarray */,
    1 /* galgasScanner4_1_spoil */,
    1 /* galgasScanner4_1_super */,
    1 /* galgasScanner4_1_struct */,
    1 /* galgasScanner4_1_style */,
    1 /* galgasScanner4_1_switch */,
    1 /* galgasScanner4_1_syntax */,
    1 /* galgasScanner4_1_tag */,
    1 /* galgasScanner4_1_then */,
    1 /* galgasScanner4_1_true */,
    1 /* galgasScanner4_1_var */,
    1 /* galgasScanner4_1_warning */,
    1 /* galgasScanner4_1_while */,
    1 /* galgasScanner4_1_with */,
    2 /* galgasScanner4_1__23_binaryFileExtension */,
    2 /* galgasScanner4_1__23_clonable */,
    2 /* galgasScanner4_1__23_comparable */,
    2 /* galgasScanner4_1__23_declareWithoutCompilerArgument */,
    2 /* galgasScanner4_1__23_declareWithCompilerArgument */,
    2 /* galgasScanner4_1__23_equatable */,
    2 /* galgasScanner4_1__23_errorMessage */,
    2 /* galgasScanner4_1__23_from */,
    2 /* galgasScanner4_1__23_generatedInSeparateFile */,
    2 /* galgasScanner4_1__23_initArgLabel */,
    2 /* galgasScanner4_1__23_insertAfter */,
    2 /* galgasScanner4_1__23_insertBefore */,
    2 /* galgasScanner4_1__23_insertOrReplaceSetter */,
    2 /* galgasScanner4_1__23_insertSetter */,
    2 /* galgasScanner4_1__23_noAdvanceOnMatch */,
    2 /* galgasScanner4_1__23_nonAtomicSelection */,
    2 /* galgasScanner4_1__23_overridable */,
    2 /* galgasScanner4_1__23_replaceBy */,
    2 /* galgasScanner4_1__23_remove */,
    2 /* galgasScanner4_1__23_removeSetter */,
    2 /* galgasScanner4_1__23_replaceSetter */,
    2 /* galgasScanner4_1__23_searchMethod */,
    2 /* galgasScanner4_1__23_searchSubscript */,
    2 /* galgasScanner4_1__23_searchString */,
    2 /* galgasScanner4_1__23_textFileExtension */,
    2 /* galgasScanner4_1__23_translatable */,
    2 /* galgasScanner4_1__23_unused */,
    2 /* galgasScanner4_1__23_usefull */,
    4 /* galgasScanner4_1__2A_ */,
    4 /* galgasScanner4_1__2C_ */,
    4 /* galgasScanner4_1__2B_ */,
    4 /* galgasScanner4_1__26__2B_ */,
    4 /* galgasScanner4_1__26__2D_ */,
    4 /* galgasScanner4_1__26__2A_ */,
    4 /* galgasScanner4_1__26__2F_ */,
    4 /* galgasScanner4_1__3E_ */,
    4 /* galgasScanner4_1__3B_ */,
    4 /* galgasScanner4_1__3A_ */,
    4 /* galgasScanner4_1__3A__3E_ */,
    4 /* galgasScanner4_1__2D_ */,
    4 /* galgasScanner4_1__28_ */,
    4 /* galgasScanner4_1__29_ */,
    4 /* galgasScanner4_1__2D__3E_ */,
    4 /* galgasScanner4_1__3D__3D_ */,
    4 /* galgasScanner4_1__3D_ */,
    4 /* galgasScanner4_1__26__26_ */,
    4 /* galgasScanner4_1__25_ */,
    4 /* galgasScanner4_1__5B_ */,
    4 /* galgasScanner4_1__5D_ */,
    4 /* galgasScanner4_1__2B__2B__3D_ */,
    4 /* galgasScanner4_1__2E_ */,
    4 /* galgasScanner4_1__40__28_ */,
    4 /* galgasScanner4_1__2E__2E__2E_ */,
    4 /* galgasScanner4_1__2E__2E__3C_ */,
    4 /* galgasScanner4_1__2B__3D_ */,
    4 /* galgasScanner4_1__2D__3D_ */,
    4 /* galgasScanner4_1__2A__3D_ */,
    4 /* galgasScanner4_1__2F__3D_ */,
    4 /* galgasScanner4_1__26__3D_ */,
    4 /* galgasScanner4_1__7C__3D_ */,
    4 /* galgasScanner4_1__5E__3D_ */,
    4 /* galgasScanner4_1__2F_ */,
    4 /* galgasScanner4_1__21__3D_ */,
    4 /* galgasScanner4_1__3E__3D_ */,
    4 /* galgasScanner4_1__26_ */,
    4 /* galgasScanner4_1__7B_ */,
    4 /* galgasScanner4_1__7D_ */,
    4 /* galgasScanner4_1__7C__7C_ */,
    4 /* galgasScanner4_1__7C_ */,
    4 /* galgasScanner4_1__5E_ */,
    4 /* galgasScanner4_1__3E__3E_ */,
    4 /* galgasScanner4_1__7E_ */,
    4 /* galgasScanner4_1__3D__3D__3D_ */,
    4 /* galgasScanner4_1__21__3D__3D_ */,
    4 /* galgasScanner4_1__3F__5E_ */,
    4 /* galgasScanner4_1__21__5E_ */,
    4 /* galgasScanner4_1__2D__5E_ */
  } ;
  return (inTerminalIndex >= 0) ? kTerminalSymbolStyles [inTerminalIndex] : 0 ;
}
