//--------------------------------------------------------------------------------------------------
//
//  Started february 23th, 2008.
//
//  Copyright (C) 2008, ..., 2026 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

GGS_AnyFilewrapper::GGS_AnyFilewrapper (const DirectoryWrapper & inRootDirectory) :
mRootDirectoryPtr (& inRootDirectory),
mCurrentDirectory ("/") {
}

//--------------------------------------------------------------------------------------------------

GGS_AnyFilewrapper::GGS_AnyFilewrapper (void) :
mRootDirectoryPtr (nullptr),
mCurrentDirectory () {
}

//--------------------------------------------------------------------------------------------------

GGS_AnyFilewrapper::GGS_AnyFilewrapper (const GGS_AnyFilewrapper & inSource) :
mRootDirectoryPtr (inSource.mRootDirectoryPtr),
mCurrentDirectory (inSource.mCurrentDirectory) {
}

//--------------------------------------------------------------------------------------------------

GGS_AnyFilewrapper & GGS_AnyFilewrapper::operator = (const GGS_AnyFilewrapper & inSource) {
  mRootDirectoryPtr = inSource.mRootDirectoryPtr ;
  mCurrentDirectory = inSource.mCurrentDirectory ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

static void internalEnumerateFiles (const DirectoryWrapper & inDirectory,
                                    const String & inWrapperPath,
                                    const bool inEnumerateTextFile,
                                    GGS__5B_String_5D_ & ioList) {
//--- Enumerate regular files
  const RegularFileWrapper * * mFiles = inDirectory.mFiles ;
  while ((* mFiles) != nullptr) {
    String path = inWrapperPath ;
    path.appendString ((* mFiles)->mName) ;
    if ((* mFiles)->mIsTextFile == inEnumerateTextFile) {
      ioList.plusPlusAssignOperation (GGS_String (path) COMMA_HERE) ;
    }
    mFiles += 1 ;
  }
//--- Walk throught directories
  const DirectoryWrapper * * mDirs = inDirectory.mDirectories ;
  while ((* mDirs) != nullptr) {
    String path = inWrapperPath ;
    path.appendString ((* mDirs)->mDirectoryName) ;
    path.appendCString ("/") ;
    internalEnumerateFiles (* * mDirs, path, inEnumerateTextFile, ioList) ;
    mDirs += 1 ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_AnyFilewrapper::getter_allTextFilePaths (LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (mRootDirectoryPtr != nullptr) {
    result = GGS__5B_String_5D_::init (THERE) ;
    internalEnumerateFiles (* mRootDirectoryPtr, "/", true, result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_AnyFilewrapper::getter_allBinaryFilePaths (LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (mRootDirectoryPtr != nullptr) {
    result = GGS__5B_String_5D_::init (THERE) ;
    internalEnumerateFiles (* mRootDirectoryPtr, "/", false, result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static void internalEnumerateDirectories (const DirectoryWrapper & inDirectory,
                                          const String & inWrapperPath,
                                          GGS__5B_String_5D_ & ioList) {
//--- Enumerate regular files
  ioList.plusPlusAssignOperation (GGS_String (inWrapperPath) COMMA_HERE) ;
//--- Walk throught directories
  const DirectoryWrapper * * mDirs = inDirectory.mDirectories ;
  while ((* mDirs) != nullptr) {
    String path = inWrapperPath ;
    path.appendString ((* mDirs)->mDirectoryName) ;
    path.appendCString ("/") ;
    internalEnumerateDirectories (* * mDirs, path, ioList) ;
    mDirs += 1 ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_AnyFilewrapper::getter_allDirectoryPaths (LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (mRootDirectoryPtr != nullptr) {
    result = GGS__5B_String_5D_::init (THERE) ;
    internalEnumerateDirectories (* mRootDirectoryPtr, "/", result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static void internalEnumerateFilesWithExtension (const DirectoryWrapper & inDirectory,
                                                 const String & inWrapperPath,
                                                 GGS__5B_String_5D_ & ioList,
                                                 const String & inExtension) {
//--- Enumerate regular files
  const RegularFileWrapper * * mFiles = inDirectory.mFiles ;
  while ((* mFiles) != nullptr) {
    String path = inWrapperPath ;
    if (inExtension.compare ((* mFiles)->mExtension) == 0) {
      path.appendString ((* mFiles)->mName) ;
      ioList.plusPlusAssignOperation (GGS_String (path) COMMA_HERE) ;
    }
    mFiles += 1 ;
  }
//--- Walk throught directories
  const DirectoryWrapper * * mDirs = inDirectory.mDirectories ;
  while ((* mDirs) != nullptr) {
    String path = inWrapperPath ;
    path.appendString ((* mDirs)->mDirectoryName) ;
    path.appendCString ("/") ;
    internalEnumerateFilesWithExtension (* * mDirs, path, ioList, inExtension) ;
    mDirs += 1 ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_AnyFilewrapper::getter_allFilePathsWithExtension (const GGS_String & inExtension
                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if ((mRootDirectoryPtr != nullptr) && inExtension.isValid ()) {
    result = GGS__5B_String_5D_::init (THERE) ;
    internalEnumerateFilesWithExtension (* mRootDirectoryPtr, "/", result, inExtension.stringValue ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AnyFilewrapper::getter_currentDirectory (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (mRootDirectoryPtr != nullptr) {
    result = GGS_String (mCurrentDirectory) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const DirectoryWrapper * findDirectoryInDirectory (const DirectoryWrapper * inDir,
                                                          const String & inSearchedDir) {
  const DirectoryWrapper * result = nullptr ;
  if (inDir != nullptr) {
    int32_t first = 0 ;
    int32_t last = (int32_t) inDir->mDirectoryCount - 1 ;
    bool found = false ;
    while ((first <= last) && ! found) {
      const int32_t mid = (first + last) / 2 ;
      const int32_t c = inSearchedDir.compare (inDir->mDirectories [mid]->mDirectoryName) ;
      if (c > 0) {
        first = mid + 1 ;
      }else if (c < 0) {
        last = mid - 1 ;
      }else{
        found = true ;
        result = inDir->mDirectories [mid] ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const RegularFileWrapper * findFileInDirectory (const DirectoryWrapper * inDir,
                                                       const String & inSearchedFile) {
  const RegularFileWrapper * result = nullptr ;
  if (inDir != nullptr) {
    int32_t first = 0 ;
    int32_t last = (int32_t) inDir->mFileCount - 1 ;
    bool found = false ;
    while ((first <= last) && ! found) {
      const int32_t mid = (first + last) / 2 ;
      const int32_t c = inSearchedFile.compare (inDir->mFiles [mid]->mName) ;
      if (c > 0) {
        first = mid + 1 ;
      }else if (c < 0) {
        last = mid - 1 ;
      }else{
        found = true ;
        result = inDir->mFiles [mid] ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const DirectoryWrapper * getDirectory (const String & inDirectory,
                                              const DirectoryWrapper * inRootDirectoryPtr) {
  GenericUniqueArray <String> componentArray ;
  inDirectory.componentsSeparatedByString ("/", componentArray) ;
  const DirectoryWrapper * dir = inRootDirectoryPtr ;
  for (int32_t i=1 ; i<componentArray.count () ; i++) {
    dir = findDirectoryInDirectory (dir, componentArray (i COMMA_HERE)) ;
  }
  return dir ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_AnyFilewrapper::getter_directoryExistsAtPath (const GGS_String & inPath,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inPath.isValid ()) {
    const GGS_String dir = getter_absolutePathForPath (inPath, inCompiler COMMA_THERE) ;
    if (dir.isValid ()) {
      result = GGS_Bool (getDirectory (dir.stringValue (), mRootDirectoryPtr)) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_AnyFilewrapper::getter_fileExistsAtPath (const GGS_String & inPath,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inPath.isValid ()) {
    const GGS_String path = getter_absolutePathForPath (inPath, inCompiler COMMA_THERE) ;
    if (path.isValid ()) {
      const String directoryPath = path.stringValue ().deletingLastPathComponent () ;
      const DirectoryWrapper * dir = getDirectory (directoryPath, mRootDirectoryPtr) ;
      const RegularFileWrapper * file = findFileInDirectory (dir, path.stringValue ().lastPathComponent ()) ;
      result = GGS_Bool (file != nullptr) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AnyFilewrapper::getter_textFileContentsAtPath (const GGS_String & inPath,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid () && inPath.isValid ()) {
    const GGS_String path = getter_absolutePathForPath (inPath, inCompiler COMMA_THERE) ;
    if (path.isValid ()) {
      const String directoryPath = path.stringValue ().deletingLastPathComponent () ;
      const DirectoryWrapper * dir = getDirectory (directoryPath, mRootDirectoryPtr) ;
      const RegularFileWrapper * file = findFileInDirectory (dir, path.stringValue ().lastPathComponent ()) ;
      if (file == nullptr) {
        String errorMessage ;
        errorMessage.appendCString ("textFileContentsAtPath: the '") ;
        errorMessage.appendString (inPath.stringValue ()) ;
        errorMessage.appendCString ("' path does not exist") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else if (! file->mIsTextFile) {
        String errorMessage ;
        errorMessage.appendCString ("textFileContentsAtPath: the '") ;
        errorMessage.appendString (inPath.stringValue ()) ;
        errorMessage.appendCString ("' path points on a binary file") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS_String (file->mContents) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Data GGS_AnyFilewrapper::getter_binaryFileContentsAtPath (const GGS_String & inPath,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  GGS_Data result ;
  if (isValid () && inPath.isValid ()) {
    const GGS_String path = getter_absolutePathForPath (inPath, inCompiler COMMA_THERE) ;
    if (path.isValid ()) {
      const String directoryPath = path.stringValue ().deletingLastPathComponent () ;
      const DirectoryWrapper * dir = getDirectory (directoryPath, mRootDirectoryPtr) ;
      const RegularFileWrapper * file = findFileInDirectory (dir, path.stringValue ().lastPathComponent ()) ;
      if (file == nullptr) {
        String errorMessage = "binaryFileContentsAtPath: the '" ;
        errorMessage.appendString (inPath.stringValue ()) ;
        errorMessage.appendCString ("' path does not exist") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        const uint8_t * sourcePtr = (const uint8_t *) file->mContents ;
        const uint32_t sourceLength = file->mFileLength ;
        U8Data data ;
        data.appendDataFromPointer (sourcePtr, (int32_t) sourceLength) ;
        result = GGS_Data (data) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AnyFilewrapper::setter_setCurrentDirectory (const GGS_String inNewDirectory,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  if ((mRootDirectoryPtr != nullptr) && inNewDirectory.isValid ()) {
    GGS_String absolutePath = getter_absolutePathForPath (inNewDirectory, inCompiler COMMA_THERE) ;
    if (absolutePath.isValid ()) {
      const String absolutePathString = absolutePath.stringValue () ;
      if (getDirectory (absolutePath.stringValue (), mRootDirectoryPtr) != nullptr) {
        mCurrentDirectory = absolutePath.stringValue () ;
      }else{
        String errorMessage = "setCurrentDirectory: the '" ;
        errorMessage.appendString (inNewDirectory.stringValue ()) ;
        errorMessage.appendCString ("' path does not exist") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AnyFilewrapper::getter_absolutePathForPath (const GGS_String & inPath,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid () && inPath.isValid ()) {
    const String path = inPath.stringValue () ;
  //--- Build absolute path
    String absolutePath = path ;
    if ((path.length () == 0) || (path.charAtIndex (0 COMMA_HERE).u32 () != '/')) {
      absolutePath = mCurrentDirectory ;
      absolutePath.appendString (path) ;
    }
  //--- Normalize path
    GenericUniqueArray <String> componentArray ;
    absolutePath.componentsSeparatedByString ("/", componentArray) ;
  //--- Remove empty components (but the first one)
    int32_t componentIndex = 1 ;
    while (componentIndex < componentArray.count ()) {
      if (componentArray (componentIndex COMMA_HERE).length () == 0) {
        componentArray.removeObjectAtIndex (componentIndex COMMA_HERE) ;
      }else{
        componentIndex += 1 ;
      }
    }
  //--- Remove '.' components
    componentIndex = 0 ;
    while (componentIndex < componentArray.count ()) {
      if (componentArray (componentIndex COMMA_HERE) == ".") {
        componentArray.removeObjectAtIndex (componentIndex COMMA_HERE) ;
      }else{
        componentIndex += 1 ;
      }
    }
  //--- Remove '..' components
    componentIndex = 1 ;
    bool validPath = true ;
    while ((componentIndex < componentArray.count ()) && validPath) {
      validPath = (componentIndex > 1) || (componentArray (1 COMMA_HERE) != "..") ;
      if (validPath && (componentArray (componentIndex COMMA_HERE) == "..")) {
        componentArray.removeObjectAtIndex (componentIndex COMMA_HERE) ;
        componentIndex -= 1 ;
        componentArray.removeObjectAtIndex (componentIndex COMMA_HERE) ;
      }else{
        componentIndex += 1 ;
      }
    }
  //--- Error ?
    if (! validPath) {
      String errorMessage = "absolutePathForPath: the '" ;
      errorMessage.appendString (path) ;
      errorMessage.appendCString ("' path is mal-formed") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{ //--- Recompose path
      result = GGS_String (String::componentsJoinedByString (componentArray, "/")) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_AnyFilewrapper::getter_directoriesAtPath (const GGS_String & inPath,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if ((mRootDirectoryPtr != nullptr) && inPath.isValid ()) {
    const GGS_String path = getter_absolutePathForPath (inPath, inCompiler COMMA_THERE) ;
    if (path.isValid ()) {
      const DirectoryWrapper * dir = getDirectory (path.stringValue (), mRootDirectoryPtr) ;
      if (nullptr != dir) {
        result = GGS__5B_String_5D_::init (THERE) ;
        const DirectoryWrapper * * dirs = dir->mDirectories ;
        while ((*dirs) != nullptr) {
          result.plusPlusAssignOperation (GGS_String ((*dirs)->mDirectoryName) COMMA_HERE) ;
          dirs += 1 ;
        }
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_AnyFilewrapper::getter_textFilesAtPath (const GGS_String & inPath,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if ((mRootDirectoryPtr != nullptr) && inPath.isValid ()) {
    const GGS_String path = getter_absolutePathForPath (inPath, inCompiler COMMA_THERE) ;
    if (path.isValid ()) {
      const DirectoryWrapper * dir = getDirectory (path.stringValue (), mRootDirectoryPtr) ;
      if (nullptr != dir) {
        result = GGS__5B_String_5D_::init (THERE) ;
        const RegularFileWrapper * * files = dir->mFiles ;
        while ((*files) != nullptr) {
          if ((*files)->mIsTextFile) {
            result.plusPlusAssignOperation (GGS_String ((*files)->mName) COMMA_HERE) ;
          }
          files += 1 ;
        }
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_AnyFilewrapper::getter_binaryFilesAtPath (const GGS_String & inPath,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if ((mRootDirectoryPtr != nullptr) && inPath.isValid ()) {
    const GGS_String path = getter_absolutePathForPath (inPath, inCompiler COMMA_THERE) ;
    if (path.isValid ()) {
      const DirectoryWrapper * dir = getDirectory (path.stringValue (), mRootDirectoryPtr) ;
      if (nullptr != dir) {
        result = GGS__5B_String_5D_::init (THERE) ;
        const RegularFileWrapper * * files = dir->mFiles ;
        while ((*files) != nullptr) {
          if (! (*files)->mIsTextFile) {
            result.plusPlusAssignOperation (GGS_String ((*files)->mName) COMMA_HERE) ;
          }
          files += 1 ;
        }
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
