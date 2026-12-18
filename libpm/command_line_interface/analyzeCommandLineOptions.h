//--------------------------------------------------------------------------------------------------
//
//  This file is part of libpm library                                                           
//
//  Copyright (C) 2001, ..., 2026 Pierre Molinaro.
//
//  e-mail : pierre@pcmolinaro.name
//
//  This library is free software; you can redistribute it and/or modify it under the terms of the GNU Lesser General
//  Public License as published by the Free Software Foundation; either version 2 of the License, or (at your option)
//  any later version.
//
//  This program is distributed in the hope it will be useful, but WITHOUT ANY WARRANTY; without even the implied
//  warranty of MERCHANDIBILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for
//  more details.
//
//--------------------------------------------------------------------------------------------------

#pragma once

//--------------------------------------------------------------------------------------------------

#include "String-class.h"

//--------------------------------------------------------------------------------------------------
//     analyzeCommandLineOptions
//--------------------------------------------------------------------------------------------------

void analyzeCommandLineOptions (const int argv,
                                const char* * argc,
                                GenericUniqueArray <String> & outSourceFileArray,
                                const std::initializer_list <const char *> & inExtensionArray,
                                void print_tool_help_message (void)) ;

//--------------------------------------------------------------------------------------------------

const char * projectVersionString (void) ;

const char * galgasVersionString (void) ;

//--------------------------------------------------------------------------------------------------

uint32_t commandLineArgumentCount (void) ;

String commandLineArgumentAtIndex (const uint32_t inIndex) ;

//--------------------------------------------------------------------------------------------------

enum class IssueOutputKind { regular, swiftApp } ;

//--------------------------------------------------------------------------------------------------

IssueOutputKind issueOutputKind (void) ;

//--------------------------------------------------------------------------------------------------
