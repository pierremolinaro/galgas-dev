#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-9.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: @XcodeProjectDescriptor struct
//--------------------------------------------------------------------------------------------------

class GGS_XcodeProjectDescriptor final {
//--------------------------------- Properties
  public: GGS_U_33__32_ mProperty_mSequenceNumber ;
  public: inline GGS_U_33__32_ readProperty_mSequenceNumber (void) const {
    return mProperty_mSequenceNumber ;
  }

  public: GGS_String mProperty_mMainGroupReference ;
  public: inline GGS_String readProperty_mMainGroupReference (void) const {
    return mProperty_mMainGroupReference ;
  }

  public: GGS__5B_String_5D_ mProperty_mMainGroupChildrenRefs ;
  public: inline GGS__5B_String_5D_ readProperty_mMainGroupChildrenRefs (void) const {
    return mProperty_mMainGroupChildrenRefs ;
  }

  public: GGS_String mProperty_mProjectObjectReference ;
  public: inline GGS_String readProperty_mProjectObjectReference (void) const {
    return mProperty_mProjectObjectReference ;
  }

  public: GGS__5B_XCodeGroup_5D_ mProperty_mGroupList ;
  public: inline GGS__5B_XCodeGroup_5D_ readProperty_mGroupList (void) const {
    return mProperty_mGroupList ;
  }

  public: GGS__5B_XCodeToolTarget_5D_ mProperty_mToolTargetList ;
  public: inline GGS__5B_XCodeToolTarget_5D_ readProperty_mToolTargetList (void) const {
    return mProperty_mToolTargetList ;
  }

  public: GGS__5B_XCodeAppTarget_5D_ mProperty_mAppTargetList ;
  public: inline GGS__5B_XCodeAppTarget_5D_ readProperty_mAppTargetList (void) const {
    return mProperty_mAppTargetList ;
  }

  public: GGS__5B_StringString_5D_ mProperty_mCFileList ;
  public: inline GGS__5B_StringString_5D_ readProperty_mCFileList (void) const {
    return mProperty_mCFileList ;
  }

  public: GGS__5B_StringString_5D_ mProperty_mCppFileList ;
  public: inline GGS__5B_StringString_5D_ readProperty_mCppFileList (void) const {
    return mProperty_mCppFileList ;
  }

  public: GGS__5B_StringString_5D_ mProperty_m_5F_Swift_5F_FileList ;
  public: inline GGS__5B_StringString_5D_ readProperty_m_5F_Swift_5F_FileList (void) const {
    return mProperty_m_5F_Swift_5F_FileList ;
  }

  public: GGS__5B_StringString_5D_ mProperty_mFrameworkFileList ;
  public: inline GGS__5B_StringString_5D_ readProperty_mFrameworkFileList (void) const {
    return mProperty_mFrameworkFileList ;
  }

  public: GGS__5B_StringString_5D_ mProperty_mHeaderFileList ;
  public: inline GGS__5B_StringString_5D_ readProperty_mHeaderFileList (void) const {
    return mProperty_mHeaderFileList ;
  }

  public: GGS__5B_BuildFile_5D_ mProperty_mBuildFileList ;
  public: inline GGS__5B_BuildFile_5D_ readProperty_mBuildFileList (void) const {
    return mProperty_mBuildFileList ;
  }

  public: GGS_String mProperty_mDefaultConfigurationRef ;
  public: inline GGS_String readProperty_mDefaultConfigurationRef (void) const {
    return mProperty_mDefaultConfigurationRef ;
  }

  public: GGS__5B_String_5D_ mProperty_mDefaultConfigurationSettingList ;
  public: inline GGS__5B_String_5D_ readProperty_mDefaultConfigurationSettingList (void) const {
    return mProperty_mDefaultConfigurationSettingList ;
  }

  public: GGS_String mProperty_mProjectBuildConfigurationRef ;
  public: inline GGS_String readProperty_mProjectBuildConfigurationRef (void) const {
    return mProperty_mProjectBuildConfigurationRef ;
  }

  public: GGS__5B_StringString_5D_ mProperty_mInfoPlistFileList ;
  public: inline GGS__5B_StringString_5D_ readProperty_mInfoPlistFileList (void) const {
    return mProperty_mInfoPlistFileList ;
  }

  public: GGS__5B_StringString_5D_ mProperty_mXIB_5F_fileList ;
  public: inline GGS__5B_StringString_5D_ readProperty_mXIB_5F_fileList (void) const {
    return mProperty_mXIB_5F_fileList ;
  }

  public: GGS__5B_StringString_5D_ mProperty_mTIFF_5F_fileList ;
  public: inline GGS__5B_StringString_5D_ readProperty_mTIFF_5F_fileList (void) const {
    return mProperty_mTIFF_5F_fileList ;
  }

  public: GGS__5B_StringString_5D_ mProperty_mICNS_5F_fileList ;
  public: inline GGS__5B_StringString_5D_ readProperty_mICNS_5F_fileList (void) const {
    return mProperty_mICNS_5F_fileList ;
  }

  public: GGS_String mProperty_mApplicationBundleName ;
  public: inline GGS_String readProperty_mApplicationBundleName (void) const {
    return mProperty_mApplicationBundleName ;
  }

  public: GGS_String mProperty_mProjectName ;
  public: inline GGS_String readProperty_mProjectName (void) const {
    return mProperty_mProjectName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_XcodeProjectDescriptor (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSequenceNumber (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSequenceNumber = inValue ;
  }

  public: inline void setter_setMMainGroupReference (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMainGroupReference = inValue ;
  }

  public: inline void setter_setMMainGroupChildrenRefs (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMainGroupChildrenRefs = inValue ;
  }

  public: inline void setter_setMProjectObjectReference (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProjectObjectReference = inValue ;
  }

  public: inline void setter_setMGroupList (const GGS__5B_XCodeGroup_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGroupList = inValue ;
  }

  public: inline void setter_setMToolTargetList (const GGS__5B_XCodeToolTarget_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mToolTargetList = inValue ;
  }

  public: inline void setter_setMAppTargetList (const GGS__5B_XCodeAppTarget_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAppTargetList = inValue ;
  }

  public: inline void setter_setMCFileList (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCFileList = inValue ;
  }

  public: inline void setter_setMCppFileList (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCppFileList = inValue ;
  }

  public: inline void setter_setM_5F_Swift_5F_FileList (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_m_5F_Swift_5F_FileList = inValue ;
  }

  public: inline void setter_setMFrameworkFileList (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFrameworkFileList = inValue ;
  }

  public: inline void setter_setMHeaderFileList (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHeaderFileList = inValue ;
  }

  public: inline void setter_setMBuildFileList (const GGS__5B_BuildFile_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildFileList = inValue ;
  }

  public: inline void setter_setMDefaultConfigurationRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDefaultConfigurationRef = inValue ;
  }

  public: inline void setter_setMDefaultConfigurationSettingList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDefaultConfigurationSettingList = inValue ;
  }

  public: inline void setter_setMProjectBuildConfigurationRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProjectBuildConfigurationRef = inValue ;
  }

  public: inline void setter_setMInfoPlistFileList (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInfoPlistFileList = inValue ;
  }

  public: inline void setter_setMXIB_5F_fileList (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mXIB_5F_fileList = inValue ;
  }

  public: inline void setter_setMTIFF_5F_fileList (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTIFF_5F_fileList = inValue ;
  }

  public: inline void setter_setMICNS_5F_fileList (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mICNS_5F_fileList = inValue ;
  }

  public: inline void setter_setMApplicationBundleName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mApplicationBundleName = inValue ;
  }

  public: inline void setter_setMProjectName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProjectName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_XcodeProjectDescriptor (const GGS_U_33__32_ & in_mSequenceNumber,
                                      const GGS_String & in_mMainGroupReference,
                                      const GGS__5B_String_5D_ & in_mMainGroupChildrenRefs,
                                      const GGS_String & in_mProjectObjectReference,
                                      const GGS__5B_XCodeGroup_5D_ & in_mGroupList,
                                      const GGS__5B_XCodeToolTarget_5D_ & in_mToolTargetList,
                                      const GGS__5B_XCodeAppTarget_5D_ & in_mAppTargetList,
                                      const GGS__5B_StringString_5D_ & in_mCFileList,
                                      const GGS__5B_StringString_5D_ & in_mCppFileList,
                                      const GGS__5B_StringString_5D_ & in_m_5F_Swift_5F_FileList,
                                      const GGS__5B_StringString_5D_ & in_mFrameworkFileList,
                                      const GGS__5B_StringString_5D_ & in_mHeaderFileList,
                                      const GGS__5B_BuildFile_5D_ & in_mBuildFileList,
                                      const GGS_String & in_mDefaultConfigurationRef,
                                      const GGS__5B_String_5D_ & in_mDefaultConfigurationSettingList,
                                      const GGS_String & in_mProjectBuildConfigurationRef,
                                      const GGS__5B_StringString_5D_ & in_mInfoPlistFileList,
                                      const GGS__5B_StringString_5D_ & in_mXIB_5F_fileList,
                                      const GGS__5B_StringString_5D_ & in_mTIFF_5F_fileList,
                                      const GGS__5B_StringString_5D_ & in_mICNS_5F_fileList,
                                      const GGS_String & in_mApplicationBundleName,
                                      const GGS_String & in_mProjectName) ;

//--------------------------------- Copy constructor
  public: GGS_XcodeProjectDescriptor (const GGS_XcodeProjectDescriptor & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_XcodeProjectDescriptor & operator = (const GGS_XcodeProjectDescriptor & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_XcodeProjectDescriptor init (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addTIFF_file
//--------------------------------------------------------------------------------------------------

void extensionSetter_addTIFF_5F_file (class GGS_XcodeProjectDescriptor & ioObject,
                                      const class GGS_String constin_inFileName,
                                      class GGS_String & out_outFileRef,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.getReferenceKey
//--------------------------------------------------------------------------------------------------

void extensionSetter_getReferenceKey (class GGS_XcodeProjectDescriptor & ioObject,
                                      class GGS_String & out_outRef,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addInfoPlistFile
//--------------------------------------------------------------------------------------------------

void extensionSetter_addInfoPlistFile (class GGS_XcodeProjectDescriptor & ioObject,
                                       const class GGS_String constin_inFileName,
                                       class GGS_String & out_outFileRef,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addXIBFile
//--------------------------------------------------------------------------------------------------

void extensionSetter_addXIBFile (class GGS_XcodeProjectDescriptor & ioObject,
                                 const class GGS_String constin_inFileName,
                                 class GGS_String & out_outFileRef,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addFrameworkFile
//--------------------------------------------------------------------------------------------------

void extensionSetter_addFrameworkFile (class GGS_XcodeProjectDescriptor & ioObject,
                                       const class GGS_String constin_inFileName,
                                       class GGS_String & out_outFileRef,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addSwiftFile
//--------------------------------------------------------------------------------------------------

void extensionSetter_addSwiftFile (class GGS_XcodeProjectDescriptor & ioObject,
                                   const class GGS_String constin_inFileName,
                                   class GGS_String & out_outFileRef,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addCppFile
//--------------------------------------------------------------------------------------------------

void extensionSetter_addCppFile (class GGS_XcodeProjectDescriptor & ioObject,
                                 const class GGS_String constin_inFileName,
                                 class GGS_String & out_outFileRef,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addCFile
//--------------------------------------------------------------------------------------------------

void extensionSetter_addCFile (class GGS_XcodeProjectDescriptor & ioObject,
                               const class GGS_String constin_inFileName,
                               class GGS_String & out_outFileRef,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addHeaderFile
//--------------------------------------------------------------------------------------------------

void extensionSetter_addHeaderFile (class GGS_XcodeProjectDescriptor & ioObject,
                                    const class GGS_String constin_inFileName,
                                    class GGS_String & out_outFileRef,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addBuildFile
//--------------------------------------------------------------------------------------------------

void extensionSetter_addBuildFile (class GGS_XcodeProjectDescriptor & ioObject,
                                   const class GGS_String constin_inFileReference,
                                   const class GGS_String constin_inFileName,
                                   class GGS_String & out_outBuildRef,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addToolTarget
//--------------------------------------------------------------------------------------------------

void extensionSetter_addToolTarget (class GGS_XcodeProjectDescriptor & ioObject,
                                    const class GGS_String constin_inTargetName,
                                    const class GGS_String constin_inProductFileName,
                                    const class GGS__5B_String_5D_ constin_inSourceList,
                                    const class GGS__5B_String_5D_ constin_inToolFrameworksFileRefList,
                                    const class GGS__5B_String_5D_ constin_inBuildConfigurationSettingList,
                                    class GGS_String & out_outTargetRef,
                                    class GGS_String & out_outProductFileRef,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addAppTarget
//--------------------------------------------------------------------------------------------------

void extensionSetter_addAppTarget (class GGS_XcodeProjectDescriptor & ioObject,
                                   const class GGS_String constin_inTargetName,
                                   const class GGS_String constin_inProductFileName,
                                   const class GGS__5B_String_5D_ constin_inSourceList,
                                   const class GGS__5B_String_5D_ constin_inFrameworksFileRefList,
                                   const class GGS__5B_String_5D_ constin_inResourceFileBuildRefs,
                                   const class GGS__5B_String_5D_ constin_inBuildConfigurationSettingList,
                                   const class GGS__5B_String_5D_ constin_inDependentTargetRefList,
                                   const class GGS__5B_StringString_5D_ constin_inProductCopyList,
                                   class GGS_String & out_outProductFileRef,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addGroup
//--------------------------------------------------------------------------------------------------

void extensionSetter_addGroup (class GGS_XcodeProjectDescriptor & ioObject,
                               const class GGS_String constin_inGroupName,
                               const class GGS_String constin_inGroupPath,
                               const class GGS__5B_String_5D_ constin_inChildrenRefs,
                               class GGS_String & out_outGroupRef,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addGroupWithFiles
//--------------------------------------------------------------------------------------------------

void extensionSetter_addGroupWithFiles (class GGS_XcodeProjectDescriptor & ioObject,
                                        const class GGS_String constin_inGroupName,
                                        const class GGS_String constin_inGroupPath,
                                        const class GGS_StringSet constin_inFileNames,
                                        class GGS__5B_String_5D_ & io_ioCFileBuildRefs,
                                        class GGS__5B_String_5D_ & io_ioCppFileBuildRefs,
                                        class GGS__5B_String_5D_ & io_ioSwiftFileBuildRefs,
                                        class GGS__5B_String_5D_ & io_ioFrameWorkFileBuildRefs,
                                        class GGS__5B_String_5D_ & io_ioResourceFileBuildRefs,
                                        class GGS_String & out_outGroupRef,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addICNS_file
//--------------------------------------------------------------------------------------------------

void extensionSetter_addICNS_5F_file (class GGS_XcodeProjectDescriptor & ioObject,
                                      const class GGS_String constin_inFileName,
                                      class GGS_String & out_outFileRef,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.placeGroupAsMainGroup
//--------------------------------------------------------------------------------------------------

void extensionSetter_placeGroupAsMainGroup (class GGS_XcodeProjectDescriptor & ioObject,
                                            const class GGS_String constin_inGroupRef,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @XcodeProjectDescriptor.addSettingsToDefaultConfiguration
//--------------------------------------------------------------------------------------------------

void extensionSetter_addSettingsToDefaultConfiguration (class GGS_XcodeProjectDescriptor & ioObject,
                                                        const class GGS__5B_String_5D_ constin_inSettingList,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @XcodeProjectDescriptor.generateAtPath
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateAtPath (const class GGS_XcodeProjectDescriptor inObject,
                                     const class GGS_String constin_inPath,
                                     const class GGS_String constin_inCacheFilePath,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function xcodeproj
//--------------------------------------------------------------------------------------------------

class GGS_String function_xcodeproj (const class GGS_String & constinArgument0,
                                     const class GGS_String & constinArgument1,
                                     const class GGS__5B_XCodeGroup_5D_ & constinArgument2,
                                     const class GGS__5B_String_5D_ & constinArgument3,
                                     const class GGS__5B_XCodeToolTarget_5D_ & constinArgument4,
                                     const class GGS__5B_XCodeAppTarget_5D_ & constinArgument5,
                                     const class GGS__5B_StringString_5D_ & constinArgument6,
                                     const class GGS__5B_StringString_5D_ & constinArgument7,
                                     const class GGS__5B_StringString_5D_ & constinArgument8,
                                     const class GGS__5B_StringString_5D_ & constinArgument9,
                                     const class GGS__5B_StringString_5D_ & constinArgument10,
                                     const class GGS__5B_StringString_5D_ & constinArgument11,
                                     const class GGS__5B_StringString_5D_ & constinArgument12,
                                     const class GGS__5B_StringString_5D_ & constinArgument13,
                                     const class GGS__5B_StringString_5D_ & constinArgument14,
                                     const class GGS__5B_BuildFile_5D_ & constinArgument15,
                                     const class GGS_String & constinArgument16,
                                     const class GGS__5B_String_5D_ & constinArgument17,
                                     const class GGS_String & constinArgument18,
                                     const class GGS_String & constinArgument19,
                                     const class GGS_String & constinArgument20,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @LexicalRoutineAST.checkLexicalRule
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkLexicalRule (const class GGS_LexicalRoutineAST inObject,
                                       class GGS_LexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalRoutineAST.generateSwiftCocoaCode (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_generateSwiftCocoaCode (const class GGS_LexicalRoutineAST & inObject,
                                                         const class GGS_String & constinArgument0,
                                                         const class GGS_LexiqueAnalysisContext & constinArgument1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalRoutineAST.lexicalRuleUsesLoopLocalVar (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_lexicalRuleUsesLoopLocalVar (const class GGS_LexicalRoutineAST & inObject,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalRoutineAST.generateLexicalRuleCode (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_generateLexicalRuleCode (const class GGS_LexicalRoutineAST & inObject,
                                                          const class GGS_String & constinArgument0,
                                                          const class GGS_LexiqueAnalysisContext & constinArgument1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @LexicalSendDefaultActionAST.generateDefaultSendCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateDefaultSendCode (const class cPtr_LexicalSendDefaultActionAST * inObject,
                                                              const class GGS_String constin_inScannerClassName,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @SelfMutability.propertiesAreMutable (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_propertiesAreMutable (const class GGS_SelfMutability & inObject,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @LexicalExpressionAST.checkLexicalExpression
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalExpression (class cPtr_LexicalExpressionAST * inObject,
                                                 class GGS_LexiqueAnalysisContext & io__5F_ioLexiqueAnalysisContext,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @AbstractTemplateStringEnumeratedCollectionAST.enterInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterInSemanticContext (class cPtr_AbstractTemplateStringEnumeratedCollectionAST * inObject,
                                                 class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @CurrentVarManager.checkSelfObjectIsFullyInitialized
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkSelfObjectIsFullyInitialized (const class GGS_CurrentVarManager inObject,
                                                        const class GGS_Location constin_inErrorLocation,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @CurrentVarManager.neutralAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_neutralAccess (class GGS_CurrentVarManager & ioObject,
                                    const class GGS_LocatedString constin_inVarName,
                                    class GGS_UnifiedTypeMapEntry & out_outType,
                                    class GGS_String & out_outCppName,
                                    class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @CurrentVarManager.searchForDropAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForDropAccess (class GGS_CurrentVarManager & ioObject,
                                          const class GGS_LocatedString constin_inVarName,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @CurrentVarManager.searchForWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForWriteAccess (class GGS_CurrentVarManager & ioObject,
                                           const class GGS_LocatedString constin_inVarName,
                                           class GGS_UnifiedTypeMapEntry & out_outType,
                                           class GGS_String & out_outCppName,
                                           class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @CurrentVarManager.searchForReadAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForReadAccess (class GGS_CurrentVarManager & ioObject,
                                          const class GGS_LocatedString constin_inVarName,
                                          class GGS_UnifiedTypeMapEntry & out_outType,
                                          class GGS_String & out_outCppName,
                                          class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @CurrentVarManager.searchForReadWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForReadWriteAccess (class GGS_CurrentVarManager & ioObject,
                                               const class GGS_LocatedString constin_inVarName,
                                               class GGS_UnifiedTypeMapEntry & out_outType,
                                               class GGS_String & out_outCppName,
                                               class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @CurrentVarManager.openScope
//--------------------------------------------------------------------------------------------------

void extensionSetter_openScope (class GGS_CurrentVarManager & ioObject,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @CurrentVarManager.closeScope
//--------------------------------------------------------------------------------------------------

void extensionSetter_closeScope (class GGS_CurrentVarManager & ioObject,
                                 const class GGS_Location constin_inErrorLocation,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @CurrentVarManager.insertKey
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertKey (class GGS_CurrentVarManager & ioObject,
                                const class GGS_LocatedString constin_inVarName,
                                const class GGS_UnifiedTypeMapEntry constin_inType,
                                const class GGS_String constin_inCppName,
                                const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                const class GGS_LocalVariableAttributes constin_inAttributes,
                                const class GGS_LocalVarValuation constin_inState,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @CurrentVarManager.checkAutomatonStates
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkAutomatonStates (const class GGS_CurrentVarManager inObject,
                                           const class GGS_Location constin_inErrorLocation,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @CurrentVarManager.combineManagerWith
//--------------------------------------------------------------------------------------------------

void extensionSetter_combineManagerWith (class GGS_CurrentVarManager & ioObject,
                                         const class GGS_CurrentVarManager constin_inOtherManager,
                                         const class GGS_Location constin_inErrorLocation,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @UnifiedTypeMap.unsolvedEntryList (as function)
//--------------------------------------------------------------------------------------------------

class GGS__5B_LocatedString_5D_ extensionGetter_unsolvedEntryList (const class GGS_UnifiedTypeMap & inObject,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @UnifiedTypeMap.makeEntryFromString
//--------------------------------------------------------------------------------------------------

void extensionSetter_makeEntryFromString (class GGS_UnifiedTypeMap & ioObject,
                                          const class GGS_String constin_inKey,
                                          class GGS_UnifiedTypeMapEntry & out_outEntry,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @UnifiedTypeMap.insertType
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertType (class GGS_UnifiedTypeMap & ioObject,
                                 const class GGS_LocatedString constin_inTypeName,
                                 const class GGS_UnifiedTypeDefinition constin_inTypeDefinition,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @UnifiedTypeMap.typeDefinition (as function)
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeDefinition extensionGetter_typeDefinition (const class GGS_UnifiedTypeMap & inObject,
                                                                const class GGS_LocatedString & constinArgument0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @UnifiedTypeMap.removeAll
//--------------------------------------------------------------------------------------------------

void extensionSetter_removeAll (class GGS_UnifiedTypeMap & ioObject,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @UnifiedTypeMapElementClass.clear
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_clear (class cPtr_UnifiedTypeMapElementClass * inObject,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine println?
//--------------------------------------------------------------------------------------------------

void routine_println_3F_ (const class GGS_String constinArgument0,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension func @UnifiedTypeMapElementClass.definition
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeDefinition callExtensionGetter_definition (const cPtr_UnifiedTypeMapElementClass * inObject,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @RoutineMap.insertKey
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertKey (class GGS_RoutineMap & ioObject,
                                const class GGS_LocatedString constin_inRoutineName,
                                const class GGS__5B_FormalParameterSignatureElement_5D_ constin_inRoutineSignature,
                                const class GGS_Bool constin_inIsFilePrivate,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function routineArgumentFromFormalParameters
//--------------------------------------------------------------------------------------------------

class GGS_String function_routineArgumentFromFormalParameters (const class GGS__5B_FormalParameterSignatureElement_5D_ & constinArgument0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @RoutineMap.searchKey
//--------------------------------------------------------------------------------------------------

void extensionMethod_searchKey (const class GGS_RoutineMap inObject,
                                const class GGS_LocatedString constin_inRoutineName,
                                const class GGS__5B_ActualParameterAST_5D_ constin_inActualParameterList,
                                class GGS__5B_FormalParameterSignatureElement_5D_ & out_outRoutineSignature,
                                class GGS_Bool & out_outIsFilePrivate,
                                class GGS_LocatedString & out_outRoutineMangledName,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function routineMangledName
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString function_routineMangledName (const class GGS_LocatedString & constinArgument0,
                                                     const class GGS__5B_FormalParameterSignatureElement_5D_ & constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @RoutineMap.searchForFormalParameters
//--------------------------------------------------------------------------------------------------

void extensionMethod_searchForFormalParameters (const class GGS_RoutineMap inObject,
                                                const class GGS_LocatedString constin_inRoutineName,
                                                const class GGS__5B_FormalParameterSignatureElement_5D_ constin_inFormalParameterList,
                                                class GGS__5B_FormalParameterSignatureElement_5D_ & out_outRoutineSignature,
                                                class GGS_Bool & out_outIsFilePrivate,
                                                class GGS_LocatedString & out_outRoutineMangledName,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @RoutineMap.locationForKey (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Location extensionGetter_locationForKey (const class GGS_RoutineMap & inObject,
                                                   const class GGS_String & constinArgument0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @AbstractInputParameter.analyzeInputParameter
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeInputParameter (class cPtr_AbstractInputParameter * inObject,
                                                const class GGS_AnalysisContext constin_inAnalysisContext,
                                                class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                const class GGS_LexicalTypeEnum constin_inRequiredLexicalType,
                                                const class GGS_String constin_inLexicalAttributeName,
                                                class GGS__5B_TerminalCheckAssignement_5D_ & io_ioTerminalCheckAssignementList,
                                                class GGS_LocalVarManager & io_ioVariableMap,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SemanticInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeSemanticInstruction (class cPtr_SemanticInstructionAST * inObject,
                                                     const class GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                                     class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                     const class GGS_AnalysisContext constin_inAnalysisContext,
                                                     class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                     class GGS__5B_SemanticInstructionForGeneration_5D_ & io_ioInstructionListForGeneration,
                                                     class GGS_LocalVarManager & io_ioVariableMap,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeOptionalTypeLName
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString function_makeOptionalTypeLName (const class GGS_LocatedString & constinArgument0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_GrammarForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarForGeneration (const class cPtr_GrammarForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mGrammarName (void) const ;

  public: class GGS_String readProperty_mLexiqueName (void) const ;

  public: class GGS_NonTerminalSymbolMapForGrammarAnalysis readProperty_mNonTerminalMapForGrammarAnalysis (void) const ;

  public: class GGS__5B_NonTerminalToAdd_5D_ readProperty_mNonTerminalToAddList (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mSyntaxComponents (void) const ;

  public: class GGS_String readProperty_mStartSymbolName (void) const ;

  public: class GGS_Bool readProperty_mHasTranslateFeature (void) const ;

  public: class GGS_String readProperty_mCppFileContents (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                              const class GGS_Bool & inOperand1,
                                                                                                                                              const class GGS_String & inOperand2,
                                                                                                                                              const class GGS_String & inOperand3,
                                                                                                                                              const class GGS_String & inOperand4,
                                                                                                                                              const class GGS_NonTerminalSymbolMapForGrammarAnalysis & inOperand5,
                                                                                                                                              const class GGS__5B_NonTerminalToAdd_5D_ & inOperand6,
                                                                                                                                              const class GGS__5B_LocatedString_5D_ & inOperand7,
                                                                                                                                              const class GGS_String & inOperand8,
                                                                                                                                              const class GGS_Bool & inOperand9,
                                                                                                                                              const class GGS_String & inOperand10,
                                                                                                                                              Compiler * inCompiler
                                                                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void GrammarForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                        const class GGS_Bool & inOperand1,
                                                                                                                                        const class GGS_String & inOperand2,
                                                                                                                                        const class GGS_String & inOperand3,
                                                                                                                                        const class GGS_String & inOperand4,
                                                                                                                                        const class GGS_NonTerminalSymbolMapForGrammarAnalysis & inOperand5,
                                                                                                                                        const class GGS__5B_NonTerminalToAdd_5D_ & inOperand6,
                                                                                                                                        const class GGS__5B_LocatedString_5D_ & inOperand7,
                                                                                                                                        const class GGS_String & inOperand8,
                                                                                                                                        const class GGS_Bool & inOperand9,
                                                                                                                                        const class GGS_String & inOperand10,
                                                                                                                                        Compiler * inCompiler) ;


//--- Extension func getImplementationCppFileName
  public: virtual class GGS_String getter_getImplementationCppFileName (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func hasCppHeaderFile
  public: virtual class GGS_Bool getter_hasCppHeaderFile (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isPredefined
  public: virtual class GGS_Bool getter_isPredefined (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mGrammarName ;
  public: GGS_String mProperty_mLexiqueName ;
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis mProperty_mNonTerminalMapForGrammarAnalysis ;
  public: GGS__5B_NonTerminalToAdd_5D_ mProperty_mNonTerminalToAddList ;
  public: GGS__5B_LocatedString_5D_ mProperty_mSyntaxComponents ;
  public: GGS_String mProperty_mStartSymbolName ;
  public: GGS_Bool mProperty_mHasTranslateFeature ;
  public: GGS_String mProperty_mCppFileContents ;


//--- Default constructor
  public: cPtr_GrammarForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GrammarForGeneration (const GGS_String & in_infoMessage,
                                     const GGS_Bool & in_generateHeader,
                                     const GGS_String & in_implementationCppFileName,
                                     const GGS_String & in_mGrammarName,
                                     const GGS_String & in_mLexiqueName,
                                     const GGS_NonTerminalSymbolMapForGrammarAnalysis & in_mNonTerminalMapForGrammarAnalysis,
                                     const GGS__5B_NonTerminalToAdd_5D_ & in_mNonTerminalToAddList,
                                     const GGS__5B_LocatedString_5D_ & in_mSyntaxComponents,
                                     const GGS_String & in_mStartSymbolName,
                                     const GGS_Bool & in_mHasTranslateFeature,
                                     const GGS_String & in_mCppFileContents,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SortedNonTerminalSymbolForGrammarAnalysis struct
//--------------------------------------------------------------------------------------------------

class GGS_SortedNonTerminalSymbolForGrammarAnalysis final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mNonTerminalSymbol ;
  public: inline GGS_LocatedString readProperty_mNonTerminalSymbol (void) const {
    return mProperty_mNonTerminalSymbol ;
  }

  public: GGS_U_33__32_ mProperty_mNonTerminalIndex ;
  public: inline GGS_U_33__32_ readProperty_mNonTerminalIndex (void) const {
    return mProperty_mNonTerminalIndex ;
  }

  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis mProperty_mNonterminalSymbolParametersMap ;
  public: inline GGS_NonterminalSymbolLabelMapForGrammarAnalysis readProperty_mNonterminalSymbolParametersMap (void) const {
    return mProperty_mNonterminalSymbolParametersMap ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SortedNonTerminalSymbolForGrammarAnalysis (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMNonTerminalSymbol (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonTerminalSymbol = inValue ;
  }

  public: inline void setter_setMNonTerminalIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonTerminalIndex = inValue ;
  }

  public: inline void setter_setMNonterminalSymbolParametersMap (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalSymbolParametersMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SortedNonTerminalSymbolForGrammarAnalysis (const GGS_LocatedString & in_mNonTerminalSymbol,
                                                         const GGS_U_33__32_ & in_mNonTerminalIndex,
                                                         const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & in_mNonterminalSymbolParametersMap) ;

//--------------------------------- Copy constructor
  public: GGS_SortedNonTerminalSymbolForGrammarAnalysis (const GGS_SortedNonTerminalSymbolForGrammarAnalysis & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SortedNonTerminalSymbolForGrammarAnalysis & operator = (const GGS_SortedNonTerminalSymbolForGrammarAnalysis & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SortedNonTerminalSymbolForGrammarAnalysis init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                 const class GGS_U_33__32_ & inOperand1,
                                                                                 const class GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inOperand2,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: NonTerminalSymbolSortedArrayForGrammarAnalysis array
//--------------------------------------------------------------------------------------------------

class DownEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis final {
//--- Constructor
  public: DownEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis (const class GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis & inOperand) ;

//--- No copy
  private: DownEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis (const DownEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis &) = delete ;
  private: DownEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis & operator = (const DownEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedNonTerminalSymbolForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedNonTerminalSymbolForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis final {
//--- Constructor
  public: UpEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis (const class GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis & inOperand) ;

//--- No copy
  private: UpEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis (const UpEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis &) = delete ;
  private: UpEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis & operator = (const UpEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedNonTerminalSymbolForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedNonTerminalSymbolForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis final {
//--------------------------------- Private property
  private: GenericArray <GGS_SortedNonTerminalSymbolForGrammarAnalysis> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis (void) ;

//--------------------------------- Handle copy
  public: GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis (const GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis & inSource) ;
  public: GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis & operator = (const GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis ;
 friend class DownEnumerator_NonTerminalSymbolSortedArrayForGrammarAnalysis ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--------------------------------- Methods that every type should implement
  public: inline bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SortedNonTerminalSymbolForGrammarAnalysis & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis add_operation (const GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis & inOperand,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SortedNonTerminalSymbolForGrammarAnalysis constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SortedNonTerminalSymbolForGrammarAnalysis & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SortedNonTerminalSymbolForGrammarAnalysis & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SortedNonTerminalSymbolForGrammarAnalysis & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SortedNonTerminalSymbolForGrammarAnalysis getter_first (Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_SortedNonTerminalSymbolForGrammarAnalysis getter_last (Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                   const class GGS_U_33__32_ & constinOperand1,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SortedNonTerminalSymbolForGrammarAnalysis readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @GenericExtensionMethodListMap.insertKey
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertKey (class GGS_GenericExtensionMethodListMap & ioObject,
                                const class GGS_String constin_inKey,
                                const class GGS_LocatedString constin_inValue,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @DescendantClassListMap.insertKey
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertKey (class GGS_DescendantClassListMap & ioObject,
                                const class GGS_String constin_inKey,
                                const class GGS_UnifiedTypeMapEntry constin_inType,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ActualParameterForGeneration.generateActualParameter
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateActualParameter (class cPtr_ActualParameterForGeneration * inObject,
                                                  class GGS_StringSet & io_ioInclusionSet,
                                                  class GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                                  class GGS_String & io_ioImplementation,
                                                  class GGS__5B_String_5D_ & io_ioJokerParametersToReleaseList,
                                                  class GGS__5B_String_5D_ & io_ioOutputVariableList,
                                                  class GGS_StringSet & io__5F_ioUnusedVariableCppNameSet,
                                                  class GGS_String & out_outCppName,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ActualParameterForGeneration.generatePoisonedVariables
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generatePoisonedVariables (class cPtr_ActualParameterForGeneration * inObject,
                                                    class GGS_String & io_ioImplementation,
                                                    class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @OutputActualParameterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_OutputActualParameterForGeneration : public GGS_ActualParameterForGeneration {
//--------------------------------- Default constructor
  public: GGS_OutputActualParameterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OutputActualParameterForGeneration (const class cPtr_OutputActualParameterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mOutputActualParameterExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OutputActualParameterForGeneration init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                      const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OutputActualParameterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OutputActualParameterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_OutputActualParameterForGeneration : public cPtr_ActualParameterForGeneration {

//--------------------------------- Initializers
  public: void OutputActualParameterForGeneration_init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                Compiler * inCompiler) ;


//--- Extension proc generateActualParameter
  public: virtual void method_generateActualParameter (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_String & arg_ioImplementation,
           class GGS__5B_String_5D_ & arg_ioJokerParametersToReleaseList,
           class GGS__5B_String_5D_ & arg_ioOutputVariableList,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppName,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generatePoisonedVariables
  public: virtual void method_generatePoisonedVariables (class GGS_String & arg_ioImplementation,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mOutputActualParameterExpression ;


//--- Default constructor
  public: cPtr_OutputActualParameterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OutputActualParameterForGeneration (const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                                   const GGS_SemanticExpressionForGeneration & in_mOutputActualParameterExpression,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OutputActualParameterForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OutputInputActualParameterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_OutputInputActualParameterForGeneration : public GGS_ActualParameterForGeneration {
//--------------------------------- Default constructor
  public: GGS_OutputInputActualParameterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OutputInputActualParameterForGeneration (const class cPtr_OutputInputActualParameterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mOutputInputVariableCppName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mStructAttributeList (void) const ;

  public: class GGS__5B_UnifiedTypeMapEntry_5D_ readProperty_mTypeList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OutputInputActualParameterForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                   const class GGS_String & inOperand1,
                                                                                   const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                                   const class GGS__5B_UnifiedTypeMapEntry_5D_ & inOperand3,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OutputInputActualParameterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OutputInputActualParameterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_OutputInputActualParameterForGeneration : public cPtr_ActualParameterForGeneration {

//--------------------------------- Initializers
  public: void OutputInputActualParameterForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                             const class GGS_String & inOperand1,
                                                                             const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                             const class GGS__5B_UnifiedTypeMapEntry_5D_ & inOperand3,
                                                                             Compiler * inCompiler) ;


//--- Extension proc generateActualParameter
  public: virtual void method_generateActualParameter (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_String & arg_ioImplementation,
           class GGS__5B_String_5D_ & arg_ioJokerParametersToReleaseList,
           class GGS__5B_String_5D_ & arg_ioOutputVariableList,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppName,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generatePoisonedVariables
  public: virtual void method_generatePoisonedVariables (class GGS_String & arg_ioImplementation,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mOutputInputVariableCppName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mStructAttributeList ;
  public: GGS__5B_UnifiedTypeMapEntry_5D_ mProperty_mTypeList ;


//--- Default constructor
  public: cPtr_OutputInputActualParameterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OutputInputActualParameterForGeneration (const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                                        const GGS_String & in_mOutputInputVariableCppName,
                                                        const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                        const GGS__5B_UnifiedTypeMapEntry_5D_ & in_mTypeList,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OutputInputActualParameterForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputActualParameterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputActualParameterForGeneration : public GGS_ActualParameterForGeneration {
//--------------------------------- Default constructor
  public: GGS_InputActualParameterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputActualParameterForGeneration (const class cPtr_InputActualParameterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mInputActualCppName (void) const ;

  public: class GGS__5B_StringString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputActualParameterForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_String & inOperand1,
                                                                         const class GGS__5B_StringString_5D_ & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputActualParameterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputActualParameterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_InputActualParameterForGeneration : public cPtr_ActualParameterForGeneration {

//--------------------------------- Initializers
  public: void InputActualParameterForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                   const class GGS_String & inOperand1,
                                                                   const class GGS__5B_StringString_5D_ & inOperand2,
                                                                   Compiler * inCompiler) ;


//--- Extension proc generateActualParameter
  public: virtual void method_generateActualParameter (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_String & arg_ioImplementation,
           class GGS__5B_String_5D_ & arg_ioJokerParametersToReleaseList,
           class GGS__5B_String_5D_ & arg_ioOutputVariableList,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppName,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generatePoisonedVariables
  public: virtual void method_generatePoisonedVariables (class GGS_String & arg_ioImplementation,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mInputActualCppName ;
  public: GGS__5B_StringString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_InputActualParameterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputActualParameterForGeneration (const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                                  const GGS_String & in_mInputActualCppName,
                                                  const GGS__5B_StringString_5D_ & in_mPoisonedVarNameList,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputActualParameterForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputJokerParameterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputJokerParameterForGeneration : public GGS_ActualParameterForGeneration {
//--------------------------------- Default constructor
  public: GGS_InputJokerParameterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputJokerParameterForGeneration (const class cPtr_InputJokerParameterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mInputActualCppName (void) const ;

  public: class GGS__5B_StringString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputJokerParameterForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                        const class GGS_String & inOperand1,
                                                                        const class GGS__5B_StringString_5D_ & inOperand2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputJokerParameterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputJokerParameterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_InputJokerParameterForGeneration : public cPtr_ActualParameterForGeneration {

//--------------------------------- Initializers
  public: void InputJokerParameterForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                  const class GGS_String & inOperand1,
                                                                  const class GGS__5B_StringString_5D_ & inOperand2,
                                                                  Compiler * inCompiler) ;


//--- Extension proc generateActualParameter
  public: virtual void method_generateActualParameter (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_String & arg_ioImplementation,
           class GGS__5B_String_5D_ & arg_ioJokerParametersToReleaseList,
           class GGS__5B_String_5D_ & arg_ioOutputVariableList,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppName,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generatePoisonedVariables
  public: virtual void method_generatePoisonedVariables (class GGS_String & arg_ioImplementation,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mInputActualCppName ;
  public: GGS__5B_StringString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_InputJokerParameterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputJokerParameterForGeneration (const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                                 const GGS_String & in_mInputActualCppName,
                                                 const GGS__5B_StringString_5D_ & in_mPoisonedVarNameList,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputJokerParameterForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  GRAMMAR galgas4Grammar
//--------------------------------------------------------------------------------------------------

class cGrammar_galgas_34_Grammar : public cParser_galgas_34_Syntax {
//------------------------------------- 'acces_control' non terminal
//--- indexing
  public: virtual void nt_acces_5F_control_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_acces_5F_control_ (GGS_AccessControlAST & outArgument0,
                                             Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'actual_input_parameter_list' non terminal
//--- indexing
  public: virtual void nt_actual_5F_input_5F_parameter_5F_list_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_actual_5F_input_5F_parameter_5F_list_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                 GGS__5B_ActualInputParameterAST_5D_ & outArgument1,
                                                                 Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'actual_parameter' non terminal
//--- indexing
  public: virtual void nt_actual_5F_parameter_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_actual_5F_parameter_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                GGS__5B_ActualParameterAST_5D_ & ioArgument1,
                                                Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'actual_parameter_list_with_parenthesis' non terminal
//--- indexing
  public: virtual void nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                               GGS__5B_ActualParameterAST_5D_ & outArgument1,
                                                                               Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'comma_separated_expression' non terminal
//--- indexing
  public: virtual void nt_comma_5F_separated_5F_expression_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_comma_5F_separated_5F_expression_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                             GGS__5B_CommaSeparatedExpressionElement_5D_ & outArgument1,
                                                             Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'declaration' non terminal
//--- indexing
  public: virtual void nt_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_declaration_ (GGS_GalgasDeclarationAST & ioArgument0,
                                        Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'expression' non terminal
//--- indexing
  public: virtual void nt_expression_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_expression_ (GGS_GalgasDeclarationAST & ioArgument0,
                                       GGS_SemanticExpressionAST & outArgument1,
                                       Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'expression_and' non terminal
//--- indexing
  public: virtual void nt_expression_5F_and_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_expression_5F_and_ (GGS_GalgasDeclarationAST & ioArgument0,
                                              GGS_SemanticExpressionAST & outArgument1,
                                              Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'expression_or' non terminal
//--- indexing
  public: virtual void nt_expression_5F_or_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_expression_5F_or_ (GGS_GalgasDeclarationAST & ioArgument0,
                                             GGS_SemanticExpressionAST & outArgument1,
                                             Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'externtype_constructor' non terminal
//--- indexing
  public: virtual void nt_externtype_5F_constructor_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_externtype_5F_constructor_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                      GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & ioArgument1,
                                                      Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'externtype_cpp_classdeclaration' non terminal
//--- indexing
  public: virtual void nt_externtype_5F_cpp_5F_classdeclaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_externtype_5F_cpp_5F_classdeclaration_ (GGS_String & outArgument0,
                                                                  Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'externtype_cpp_predeclaration' non terminal
//--- indexing
  public: virtual void nt_externtype_5F_cpp_5F_predeclaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_externtype_5F_cpp_5F_predeclaration_ (GGS_String & outArgument0,
                                                                Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'externtype_getter' non terminal
//--- indexing
  public: virtual void nt_externtype_5F_getter_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_externtype_5F_getter_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                 GGS__5B_ExternTypeGetter_5D_ & ioArgument1,
                                                 Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'externtype_method' non terminal
//--- indexing
  public: virtual void nt_externtype_5F_method_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_externtype_5F_method_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                 GGS__5B_ExternTypeMethod_5D_ & ioArgument1,
                                                 Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'externtype_setter' non terminal
//--- indexing
  public: virtual void nt_externtype_5F_setter_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_externtype_5F_setter_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                 GGS__5B_ExternTypeSetter_5D_ & ioArgument1,
                                                 Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'factor' non terminal
//--- indexing
  public: virtual void nt_factor_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_factor_ (GGS_GalgasDeclarationAST & ioArgument0,
                                   GGS_SemanticExpressionAST & outArgument1,
                                   Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'filewrapper_declaration' non terminal
//--- indexing
  public: virtual void nt_filewrapper_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_filewrapper_5F_declaration_ (const GGS_Bool inArgument0,
                                                       GGS_GalgasDeclarationAST & ioArgument1,
                                                       Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'for_instruction_element' non terminal
//--- indexing
  public: virtual void nt_for_5F_instruction_5F_element_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_for_5F_instruction_5F_element_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                          GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & ioArgument1,
                                                          Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'for_instruction_enumerated_object' non terminal
//--- indexing
  public: virtual void nt_for_5F_instruction_5F_enumerated_5F_object_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_for_5F_instruction_5F_enumerated_5F_object_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                       GGS_AbstractEnumeratedCollectionAST & outArgument1,
                                                                       Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'formal_input_parameter_list' non terminal
//--- indexing
  public: virtual void nt_formal_5F_input_5F_parameter_5F_list_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_formal_5F_input_5F_parameter_5F_list_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                 GGS__5B_FormalInputParameterAST_5D_ & outArgument1,
                                                                 Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'formal_parameter_list' non terminal
//--- indexing
  public: virtual void nt_formal_5F_parameter_5F_list_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_formal_5F_parameter_5F_list_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                        GGS__5B_FormalParameterAST_5D_ & outArgument1,
                                                        Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'grammar_instruction_core' non terminal
//--- indexing
  public: virtual void nt_grammar_5F_instruction_5F_core_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_grammar_5F_instruction_5F_core_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           const GGS_Location inArgument1,
                                                           const GGS__5B_ActualParameterAST_5D_ inArgument2,
                                                           const GGS_LocatedString inArgument3,
                                                           const GGS_LocatedString inArgument4,
                                                           GGS_SemanticInstructionAST & outArgument5,
                                                           Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'grammar_start_symbol_label' non terminal
//--- indexing
  public: virtual void nt_grammar_5F_start_5F_symbol_5F_label_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_grammar_5F_start_5F_symbol_5F_label_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                const GGS_LocatedString inArgument1,
                                                                GGS__5B_NonTerminalLabelAST_5D_ & ioArgument2,
                                                                Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'gui_attributes' non terminal
//--- indexing
  public: virtual void nt_gui_5F_attributes_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_gui_5F_attributes_ (GGS__5B_GuiSimpleAttributeAST_5D_ & ioArgument0,
                                              Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'gui_with_lexique_declaration' non terminal
//--- indexing
  public: virtual void nt_gui_5F_with_5F_lexique_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_gui_5F_with_5F_lexique_5F_declaration_ (GGS__5B_WithLexiqueAST_5D_ & ioArgument0,
                                                                  Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'if_instruction_core' non terminal
//--- indexing
  public: virtual void nt_if_5F_instruction_5F_core_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_if_5F_instruction_5F_core_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                      GGS_SemanticInstructionAST & outArgument1,
                                                      Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'insert_or_replace_declaration' non terminal
//--- indexing
  public: virtual void nt_insert_5F_or_5F_replace_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_insert_5F_or_5F_replace_5F_declaration_ (GGS__5B_Location_5D_ & ioArgument0,
                                                                   Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'issue_fixit' non terminal
//--- indexing
  public: virtual void nt_issue_5F_fixit_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_issue_5F_fixit_ (GGS_GalgasDeclarationAST & ioArgument0,
                                           GGS__5B_FixitElementAST_5D_ & outArgument1,
                                           Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'label_formal_parameter' non terminal
//--- indexing
  public: virtual void nt_label_5F_formal_5F_parameter_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_label_5F_formal_5F_parameter_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                         GGS_LocatedString & outArgument1,
                                                         GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                         Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_explicit_rule' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_explicit_5F_rule_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_explicit_5F_rule_ (GGS__5B_AbstractLexicalRuleAST_5D_ & ioArgument0,
                                                        Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_expression' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_expression_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_expression_ (GGS_LexicalExpressionAST & outArgument0,
                                                  Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_factor' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_factor_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_factor_ (GGS_LexicalExpressionAST & outArgument0,
                                              Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_implicit_rule' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_implicit_5F_rule_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_implicit_5F_rule_ (GGS__5B_AbstractLexicalRuleAST_5D_ & ioArgument0,
                                                        Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_indexing_declaration' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_indexing_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_indexing_5F_declaration_ (GGS__5B_IndexingAST_5D_ & ioArgument0,
                                                               Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_instruction' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_instruction_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_instruction_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                   Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_list_declaration' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_list_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_list_5F_declaration_ (GGS__5B_LexicalListDeclarationAST_5D_ & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_list_entry' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_list_5F_entry_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_list_5F_entry_ (GGS__5B_LexicalListEntryAST_5D_ & ioArgument0,
                                                     Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_message_declaration' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_message_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_message_5F_declaration_ (GGS__5B_LexicalMessageDeclarationAST_5D_ & ioArgument0,
                                                              Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_output_effective_argument' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_output_5F_effective_5F_argument_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_output_5F_effective_5F_argument_ (GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument0,
                                                                       Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_property_declaration' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_property_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_property_5F_declaration_ (GGS__5B_LexicalAttributeAST_5D_ & ioArgument0,
                                                               Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_routine' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_routine_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_routine_ (GGS__5B_LexicalRoutineAST_5D_ & ioArgument0,
                                               Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_send_instruction' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_send_5F_instruction_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_send_5F_instruction_ (GGS_LexicalInstructionAST & outArgument0,
                                                           Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'lexical_term' non terminal
//--- indexing
  public: virtual void nt_lexical_5F_term_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_lexical_5F_term_ (GGS_LexicalExpressionAST & outArgument0,
                                            Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'map_insert_setter_declaration' non terminal
//--- indexing
  public: virtual void nt_map_5F_insert_5F_setter_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_map_5F_insert_5F_setter_5F_declaration_ (GGS__5B_InsertSetterAST_5D_ & ioArgument0,
                                                                   Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'method_declaration' non terminal
//--- indexing
  public: virtual void nt_method_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_method_5F_declaration_ (const GGS_LocatedString inArgument0,
                                                  GGS_GalgasDeclarationAST & ioArgument1,
                                                  Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'non_empty_output_expression_list' non terminal
//--- indexing
  public: virtual void nt_non_5F_empty_5F_output_5F_expression_5F_list_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_non_5F_empty_5F_output_5F_expression_5F_list_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                         GGS__5B_ActualOutputArgumentAST_5D_ & outArgument1,
                                                                         Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'nonterminal_declaration' non terminal
//--- indexing
  public: virtual void nt_nonterminal_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_nonterminal_5F_declaration_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS__5B_NonterminalDeclarationAST_5D_ & ioArgument1,
                                                       Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'output_expression_list' non terminal
//--- indexing
  public: virtual void nt_output_5F_expression_5F_list_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_output_5F_expression_5F_list_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                         GGS__5B_ActualOutputArgumentAST_5D_ & outArgument1,
                                                         Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'poisoned_var_list' non terminal
//--- indexing
  public: virtual void nt_poisoned_5F_var_5F_list_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_poisoned_5F_var_5F_list_ (GGS__5B_LocatedString_5D_ & outArgument0,
                                                    Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'primary' non terminal
//--- indexing
  public: virtual void nt_primary_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_primary_ (GGS_GalgasDeclarationAST & ioArgument0,
                                    GGS_SemanticExpressionAST & outArgument1,
                                    Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'primary_beginning_by_dot' non terminal
//--- indexing
  public: virtual void nt_primary_5F_beginning_5F_by_5F_dot_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_primary_5F_beginning_5F_by_5F_dot_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                              GGS_SemanticExpressionAST & outArgument1,
                                                              Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'primary_beginning_by_type' non terminal
//--- indexing
  public: virtual void nt_primary_5F_beginning_5F_by_5F_type_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_primary_5F_beginning_5F_by_5F_type_ (const GGS_LocatedString inArgument0,
                                                               GGS_GalgasDeclarationAST & ioArgument1,
                                                               GGS_SemanticExpressionAST & outArgument2,
                                                               Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'primary_beginning_by_type_dot_name' non terminal
//--- indexing
  public: virtual void nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_ (const GGS_LocatedString inArgument0,
                                                                              const GGS_LocatedString inArgument1,
                                                                              GGS_GalgasDeclarationAST & ioArgument2,
                                                                              GGS_SemanticExpressionAST & outArgument3,
                                                                              Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'property_declaration' non terminal
//--- indexing
  public: virtual void nt_property_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_property_5F_declaration_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                    GGS__5B_PropertyInCollectionAST_5D_ & ioArgument1,
                                                    Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'relation_factor' non terminal
//--- indexing
  public: virtual void nt_relation_5F_factor_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_relation_5F_factor_ (GGS_GalgasDeclarationAST & ioArgument0,
                                               GGS_SemanticExpressionAST & outArgument1,
                                               Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'remove_setter_declaration' non terminal
//--- indexing
  public: virtual void nt_remove_5F_setter_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_remove_5F_setter_5F_declaration_ (GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                            Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'repeat_while_branch' non terminal
//--- indexing
  public: virtual void nt_repeat_5F_while_5F_branch_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_repeat_5F_while_5F_branch_ (GGS__5B_LexicalWhileBranchAST_5D_ & ioArgument0,
                                                      Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'replace_setter_declaration' non terminal
//--- indexing
  public: virtual void nt_replace_5F_setter_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_replace_5F_setter_5F_declaration_ (GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                             Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'search_method_declaration' non terminal
//--- indexing
  public: virtual void nt_search_5F_method_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_search_5F_method_5F_declaration_ (GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                            Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'search_subcript_declaration' non terminal
//--- indexing
  public: virtual void nt_search_5F_subcript_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_search_5F_subcript_5F_declaration_ (GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                              Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'semantic_instruction' non terminal
//--- indexing
  public: virtual void nt_semantic_5F_instruction_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_semantic_5F_instruction_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                    GGS_SemanticInstructionAST & outArgument1,
                                                    Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'semantic_instruction_beginning_with_identifier' non terminal
//--- indexing
  public: virtual void nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                       const GGS_Bool inArgument1,
                                                                                       GGS_SemanticInstructionAST & outArgument2,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'semantic_instruction_list' non terminal
//--- indexing
  public: virtual void nt_semantic_5F_instruction_5F_list_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_semantic_5F_instruction_5F_list_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                            GGS__5B_SemanticInstructionAST_5D_ & outArgument1,
                                                            Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'simple_expression' non terminal
//--- indexing
  public: virtual void nt_simple_5F_expression_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_simple_5F_expression_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                 GGS_SemanticExpressionAST & outArgument1,
                                                 Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'simple_type_definition' non terminal
//--- indexing
  public: virtual void nt_simple_5F_type_5F_definition_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_simple_5F_type_5F_definition_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                         GGS_LocatedString & outArgument1,
                                                         Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'simple_type_followed_by_dot_type' non terminal
//--- indexing
  public: virtual void nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_ (const GGS_LocatedString inArgument0,
                                                                            GGS_GalgasDeclarationAST & ioArgument1,
                                                                            GGS_SemanticExpressionAST & outArgument2,
                                                                            Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'sorted_array_sort_descriptor' non terminal
//--- indexing
  public: virtual void nt_sorted_5F_array_5F_sort_5F_descriptor_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_sorted_5F_array_5F_sort_5F_descriptor_ (GGS__5B_SortedArraySortDescriptorAST_5D_ & ioArgument0,
                                                                  Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'start_symbol' non terminal
//--- indexing
  public: virtual void nt_start_5F_symbol_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_start_5F_symbol_ (GGS_GalgasDeclarationAST & ioArgument0,
                                            Lexique_galgasScanner_34_ * inCompiler) ;

//--- Start symbol
  public: static void performSourceFileParsing_ (Compiler * inCompiler,
                                                 GGS_LocatedString inFileName,
                                                 GGS_GalgasDeclarationAST & ioArgument0
                                                 COMMA_LOCATION_ARGS) ;

  public: static void _performSourceStringParsing_ (Compiler * inCompiler,
                                                    GGS_String inSourceString,
                                                    GGS_String inNameString,
                                                    GGS_GalgasDeclarationAST & ioArgument0
                                                    COMMA_LOCATION_ARGS) ;

//--- Indexing
  public: static void performIndexing (Compiler * inCompiler,
                                       const String & inSourceFilePath) ;

//--- Only lexical analysis
  public: static void performOnlyLexicalAnalysis (Compiler * inCompiler,
                                                  const String & inSourceFilePath) ;

//--- Only syntax analysis
  public: static void performOnlySyntaxAnalysis (Compiler * inCompiler,
                                                 const String & inSourceFilePath) ;

//------------------------------------- 'switch_case' non terminal
//--- indexing
  public: virtual void nt_switch_5F_case_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_switch_5F_case_ (GGS_GalgasDeclarationAST & ioArgument0,
                                           GGS__5B_LocatedString_5D_ & outArgument1,
                                           GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument2,
                                           Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'switch_extracted_values' non terminal
//--- indexing
  public: virtual void nt_switch_5F_extracted_5F_values_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_switch_5F_extracted_5F_values_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                          GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument1,
                                                          Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'syntax_directed_translation_result' non terminal
//--- indexing
  public: virtual void nt_syntax_5F_directed_5F_translation_5F_result_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_syntax_5F_directed_5F_translation_5F_result_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                        GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & outArgument1,
                                                                        Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'syntax_instruction' non terminal
//--- indexing
  public: virtual void nt_syntax_5F_instruction_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_syntax_5F_instruction_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                  GGS_SyntaxInstructionAST & outArgument1,
                                                  Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'syntax_instruction_list' non terminal
//--- indexing
  public: virtual void nt_syntax_5F_instruction_5F_list_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_syntax_5F_instruction_5F_list_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                          GGS__5B_SyntaxInstructionAST_5D_ & outArgument1,
                                                          Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'syntax_rule_declaration' non terminal
//--- indexing
  public: virtual void nt_syntax_5F_rule_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_syntax_5F_rule_5F_declaration_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                          GGS__5B_SyntaxRuleAST_5D_ & ioArgument1,
                                                          Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'syntax_rule_label' non terminal
//--- indexing
  public: virtual void nt_syntax_5F_rule_5F_label_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_syntax_5F_rule_5F_label_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                    const GGS_LocatedString inArgument1,
                                                    GGS__5B_SyntaxRuleLabelAST_5D_ & ioArgument2,
                                                    Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'template_for_instruction_element' non terminal
//--- indexing
  public: virtual void nt_template_5F_for_5F_instruction_5F_element_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_template_5F_for_5F_instruction_5F_element_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & ioArgument1,
                                                                      Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'template_for_instruction_enumerated_object' non terminal
//--- indexing
  public: virtual void nt_template_5F_for_5F_instruction_5F_enumerated_5F_object_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_template_5F_for_5F_instruction_5F_enumerated_5F_object_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                   GGS_AbstractTemplateStringEnumeratedCollectionAST & outArgument1,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'template_string_if_instruction_core' non terminal
//--- indexing
  public: virtual void nt_template_5F_string_5F_if_5F_instruction_5F_core_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_template_5F_string_5F_if_5F_instruction_5F_core_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                            GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                            Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'template_string_instruction' non terminal
//--- indexing
  public: virtual void nt_template_5F_string_5F_instruction_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_template_5F_string_5F_instruction_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                              GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                              Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'template_string_instruction_list' non terminal
//--- indexing
  public: virtual void nt_template_5F_string_5F_instruction_5F_list_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_template_5F_string_5F_instruction_5F_list_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS__5B_TemplateStringAbstractInstructionAST_5D_ & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'template_switch_case' non terminal
//--- indexing
  public: virtual void nt_template_5F_switch_5F_case_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_template_5F_switch_5F_case_ (GGS__5B_LocatedString_5D_ & outArgument0,
                                                       GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument1,
                                                       Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'term' non terminal
//--- indexing
  public: virtual void nt_term_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_term_ (GGS_GalgasDeclarationAST & ioArgument0,
                                 GGS_SemanticExpressionAST & outArgument1,
                                 Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'terminal_declaration' non terminal
//--- indexing
  public: virtual void nt_terminal_5F_declaration_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_terminal_5F_declaration_ (GGS__5B_TerminalDeclarationAST_5D_ & ioArgument0,
                                                    Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'terminal_instruction_indexing' non terminal
//--- indexing
  public: virtual void nt_terminal_5F_instruction_5F_indexing_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_terminal_5F_instruction_5F_indexing_ (GGS__5B_LStringLString_5D_ & outArgument0,
                                                                Lexique_galgasScanner_34_ * inCompiler) ;

//------------------------------------- 'type_definition' non terminal
//--- indexing
  public: virtual void nt_type_5F_definition_indexing (Lexique_galgasScanner_34_ * inCompiler) ;

//----------- '' label
  public: virtual void nt_type_5F_definition_ (GGS_GalgasDeclarationAST & ioArgument0,
                                               GGS_LocatedString & outArgument1,
                                               Lexique_galgasScanner_34_ * inCompiler) ;

  public: virtual int32_t select_galgas_34_Syntax_0 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_1 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_2 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_3 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_4 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_5 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_6 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_7 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_8 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_9 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_10 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_11 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_12 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_13 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_14 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_15 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_16 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_17 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_18 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_19 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_20 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_21 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_22 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_23 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_24 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_25 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_26 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_27 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_28 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_29 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_30 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_31 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_32 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_33 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_34 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_35 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_36 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_37 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_38 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_39 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_40 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_41 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_42 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_43 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_44 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_45 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_46 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_47 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_48 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_49 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_50 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_51 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_52 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_53 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_54 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_55 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_56 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_57 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_58 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_59 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_60 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_61 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_62 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_63 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_64 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_65 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_66 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_67 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_68 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_69 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_70 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_71 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_72 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_73 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_74 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_75 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_76 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_77 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_78 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_79 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_80 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_81 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_82 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_83 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_84 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_85 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_86 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_87 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_88 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_89 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_90 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_91 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_92 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_93 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_94 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_95 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_96 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_97 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_98 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_99 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_100 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_101 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_102 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_103 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_104 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_105 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_106 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_107 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_108 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_109 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_110 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_111 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_112 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_113 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_114 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_115 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_116 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_117 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_118 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_119 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_120 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_121 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_122 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_123 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_124 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_125 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_126 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_127 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_128 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_129 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_130 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_131 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_132 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_133 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_134 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_135 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_136 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_137 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_138 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_139 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_140 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_141 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_142 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_143 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_144 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_145 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_146 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_147 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_148 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_149 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_150 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_151 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_152 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_153 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_154 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_155 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_156 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_157 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_158 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_159 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_160 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_161 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_162 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_163 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_164 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_165 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_166 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_167 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_168 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_169 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_170 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_171 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_172 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_173 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_174 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_175 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_176 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_177 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_178 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_179 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_180 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_181 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_182 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_183 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_184 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_185 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_186 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_187 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_188 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_189 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_190 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_191 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_192 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_193 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_194 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_195 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_196 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_197 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_198 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_199 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_200 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_201 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_202 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_203 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_204 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_205 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_206 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_207 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_208 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_209 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_210 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_211 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_212 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_213 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_214 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_215 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_216 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_217 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_218 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_219 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_220 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_221 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_222 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_223 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_224 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_225 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_226 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_227 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_228 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_229 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_230 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_231 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_232 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_233 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_234 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_235 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_236 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_237 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_238 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_239 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_240 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_241 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_242 (Lexique_galgasScanner_34_ *) ;

  public: virtual int32_t select_galgas_34_Syntax_243 (Lexique_galgasScanner_34_ *) ;
} ;

//--------------------------------------------------------------------------------------------------

