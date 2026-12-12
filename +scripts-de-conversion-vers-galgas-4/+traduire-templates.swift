#! /usr/bin/swift

//--------------------------------------------------------------------------------------------------

import Foundation

//--------------------------------------------------------------------------------------------------
//   FOR PRINTING IN COLOR
//--------------------------------------------------------------------------------------------------

let BLACK   = "\u{001B}[0;30m"
let RED     = "\u{001B}[0;31m"
let GREEN   = "\u{001B}[0;32m"
let YELLOW  = "\u{001B}[0;33m"
let BLUE    = "\u{001B}[0;34m"
let MAGENTA = "\u{001B}[0;35m"
let CYAN    = "\u{001B}[0;36m"
let ENDC    = "\u{001B}[0;0m"
let BOLD    = "\u{001B}[0;1m"
//let UNDERLINE = "\033[4m"
let BOLD_MAGENTA = BOLD + MAGENTA
let BOLD_BLUE = BOLD + BLUE
let BOLD_GREEN = BOLD + GREEN
let BOLD_RED = BOLD + RED

//--------------------------------------------------------------------------------------------------

extension String {

  func replacing (_ inString : String, by inReplacement : String) -> String {
    let components = self.split (separator: inString, omittingEmptySubsequences: false)
    var r = String (components [0])
    for s in components.dropFirst () {
      r += inReplacement
      r += s
    }
    return r
  }

  func replacingCalls (_ inArray : [String]) -> String {
    var result = self
    for a in inArray {
      result = result.replacing (" " + a + "]", by: "." + a)
    }
    result = result.replacing ("![", by: "!")
    return result
  }
}

//--------------------------------------------------------------------------------------------------

func traduire (template inCheminFichierGALGAS : String) {
  let str = try! String (contentsOf: URL (filePath: inCheminFichierGALGAS), encoding: .utf8)
  var components = str.split (separator: "\\%", omittingEmptySubsequences: false)
  var str2 = components [0]
  for s in components.dropFirst () {
    str2 += "§" + s
  }
  components = str2.split (separator: "%", omittingEmptySubsequences: false)
  print (inCheminFichierGALGAS + " -> \(components.count)")
  var target = components [0]
  var phase = true
  for s in components.dropFirst () {
    if phase { target += "#(" } else{ target += ")#" }
    phase.toggle ()
    target += String (s).replacingCalls ([
      "count", "identifierRepresentation", "capitalizingFirstCharacter",
      "utf8RepresentationEscapingQuestionMark"
    ])
  }
//---
  components = target.split (separator: "§", omittingEmptySubsequences: false)
  target = components [0]
  for s in components.dropFirst () {
    target += "%" + s
  }
//---
  let data = target.data (using: .utf8)!
  try! data.write (to: URL (filePath: inCheminFichierGALGAS + ".texte"))
}

//--------------------------------------------------------------------------------------------------

let fm = FileManager ()
//-------------------- Get script absolute path
let scriptDir = URL (fileURLWithPath: CommandLine.arguments [0]).deletingLastPathComponent ().path
print (BOLD_BLUE + "Inventaire des templates dans \(scriptDir)…" + ENDC)
//--- Énumérer les fichiers galgas
let directoryEnumerator = fm.enumerator (atPath: scriptDir)
var galgasTemplateFiles = [String] ()
while let file = directoryEnumerator?.nextObject () as? String {
  if file.hasSuffix (".galgasTemplate") || file.hasSuffix (".galgastemplate") {
    let path = scriptDir.appending("/\(file)")
    galgasTemplateFiles.append (path)
    print ("- \(path)")
  }
}
for f in galgasTemplateFiles {
  traduire (template: f)
}
print (BOLD_BLUE + "\(galgasTemplateFiles.count) templates" + ENDC)

//--------------------------------------------------------------------------------------------------
