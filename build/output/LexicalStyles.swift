//--------------------------------------------------------------------------------------------------
//   EDITOR SETTING VIEW
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

fileprivate let PREFS_FontForSource : String = "FontForSource"

//--------------------------------------------------------------------------------------------------

struct EditorSettingView : View {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @State private var mUnused = false

  @AppStorage(PREFS_FontForSource)
  private var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))

  @AppStorage("LineHeightForSource")
  private var mLineHeight : Int = 12

  @AppStorage("ColorForSource")
  private var mDefaultColor : Color = .black

  @AppStorage("ColorForSource-keywordsStyle")
  private var mColorFor_keywordsStyle : Color = .black

  @AppStorage("BoldForSource-keywordsStyle")
  private var mBoldFor_keywordsStyle : Bool = false

  @AppStorage("BackColorForSource-keywordsStyle")
  private var mBackColorFor_keywordsStyle : Color = .white

  @AppStorage("ItalicForSource-keywordsStyle")
  private var mItalicFor_keywordsStyle : Bool = false

  @AppStorage("ColorForSource-attributeStyle")
  private var mColorFor_attributeStyle : Color = .black

  @AppStorage("BoldForSource-attributeStyle")
  private var mBoldFor_attributeStyle : Bool = false

  @AppStorage("BackColorForSource-attributeStyle")
  private var mBackColorFor_attributeStyle : Color = .white

  @AppStorage("ItalicForSource-attributeStyle")
  private var mItalicFor_attributeStyle : Bool = false

  @AppStorage("ColorForSource-typeNameStyle")
  private var mColorFor_typeNameStyle : Color = .black

  @AppStorage("BoldForSource-typeNameStyle")
  private var mBoldFor_typeNameStyle : Bool = false

  @AppStorage("BackColorForSource-typeNameStyle")
  private var mBackColorFor_typeNameStyle : Color = .white

  @AppStorage("ItalicForSource-typeNameStyle")
  private var mItalicFor_typeNameStyle : Bool = false

  @AppStorage("ColorForSource-delimitersStyle")
  private var mColorFor_delimitersStyle : Color = .black

  @AppStorage("BoldForSource-delimitersStyle")
  private var mBoldFor_delimitersStyle : Bool = false

  @AppStorage("BackColorForSource-delimitersStyle")
  private var mBackColorFor_delimitersStyle : Color = .white

  @AppStorage("ItalicForSource-delimitersStyle")
  private var mItalicFor_delimitersStyle : Bool = false

  @AppStorage("ColorForSource-argLabelStyle")
  private var mColorFor_argLabelStyle : Color = .black

  @AppStorage("BoldForSource-argLabelStyle")
  private var mBoldFor_argLabelStyle : Bool = false

  @AppStorage("BackColorForSource-argLabelStyle")
  private var mBackColorFor_argLabelStyle : Color = .white

  @AppStorage("ItalicForSource-argLabelStyle")
  private var mItalicFor_argLabelStyle : Bool = false

  @AppStorage("ColorForSource-terminalStyle")
  private var mColorFor_terminalStyle : Color = .black

  @AppStorage("BoldForSource-terminalStyle")
  private var mBoldFor_terminalStyle : Bool = false

  @AppStorage("BackColorForSource-terminalStyle")
  private var mBackColorFor_terminalStyle : Color = .white

  @AppStorage("ItalicForSource-terminalStyle")
  private var mItalicFor_terminalStyle : Bool = false

  @AppStorage("ColorForSource-nonTerminalStyle")
  private var mColorFor_nonTerminalStyle : Color = .black

  @AppStorage("BoldForSource-nonTerminalStyle")
  private var mBoldFor_nonTerminalStyle : Bool = false

  @AppStorage("BackColorForSource-nonTerminalStyle")
  private var mBackColorFor_nonTerminalStyle : Color = .white

  @AppStorage("ItalicForSource-nonTerminalStyle")
  private var mItalicFor_nonTerminalStyle : Bool = false

  @AppStorage("ColorForSource-integerStyle")
  private var mColorFor_integerStyle : Color = .black

  @AppStorage("BoldForSource-integerStyle")
  private var mBoldFor_integerStyle : Bool = false

  @AppStorage("BackColorForSource-integerStyle")
  private var mBackColorFor_integerStyle : Color = .white

  @AppStorage("ItalicForSource-integerStyle")
  private var mItalicFor_integerStyle : Bool = false

  @AppStorage("ColorForSource-floatStyle")
  private var mColorFor_floatStyle : Color = .black

  @AppStorage("BoldForSource-floatStyle")
  private var mBoldFor_floatStyle : Bool = false

  @AppStorage("BackColorForSource-floatStyle")
  private var mBackColorFor_floatStyle : Color = .white

  @AppStorage("ItalicForSource-floatStyle")
  private var mItalicFor_floatStyle : Bool = false

  @AppStorage("ColorForSource-characterStyle")
  private var mColorFor_characterStyle : Color = .black

  @AppStorage("BoldForSource-characterStyle")
  private var mBoldFor_characterStyle : Bool = false

  @AppStorage("BackColorForSource-characterStyle")
  private var mBackColorFor_characterStyle : Color = .white

  @AppStorage("ItalicForSource-characterStyle")
  private var mItalicFor_characterStyle : Bool = false

  @AppStorage("ColorForSource-stringStyle")
  private var mColorFor_stringStyle : Color = .black

  @AppStorage("BoldForSource-stringStyle")
  private var mBoldFor_stringStyle : Bool = false

  @AppStorage("BackColorForSource-stringStyle")
  private var mBackColorFor_stringStyle : Color = .white

  @AppStorage("ItalicForSource-stringStyle")
  private var mItalicFor_stringStyle : Bool = false

  @AppStorage("ColorForSource-commentStyle")
  private var mColorFor_commentStyle : Color = .black

  @AppStorage("BoldForSource-commentStyle")
  private var mBoldFor_commentStyle : Bool = false

  @AppStorage("BackColorForSource-commentStyle")
  private var mBackColorFor_commentStyle : Color = .white

  @AppStorage("ItalicForSource-commentStyle")
  private var mItalicFor_commentStyle : Bool = false

  @AppStorage("ColorForSource_lexical_error")
  private var mColorFor_lexical_error : Color = .red

  @AppStorage("BackColorForSource_lexical_error")
  private var mBackColorFor_lexical_error : Color = .white

  @AppStorage("BoldForSource_lexical_error")
  private var mBoldFor_lexical_error : Bool = false

  @AppStorage("ItalicForSource_lexical_error")
  private var mItalicFor_lexical_error : Bool = false

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  var body : some View {
    Form {
      LabeledContent ("Font") { CustomFontPicker (fontBinding: self.$mFont) }
      Picker("Line Height", selection: self.$mLineHeight) {
        Text("1.0").tag(10)
        Text("1.1").tag(11)
        Text("1.2").tag(12)
        Text("1.5").tag(15)
        Text("1.7").tag(17)
        Text("2.0").tag(20)
      }.pickerStyle(.automatic)
      LabeledContent ("Default Color") {
        HStack {
          ColorPicker ("", selection: self.$mDefaultColor).labelsHidden ()
          Toggle ("Bold", isOn: self.$mUnused).hidden () // Hidden, unused
          Toggle ("Italic", isOn: self.$mUnused).hidden () // Hidden, unused
        }
      }
      LabeledContent ("Keywords") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_keywordsStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_keywordsStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_keywordsStyle)
          ColorPicker ("", selection: self.$mBackColorFor_keywordsStyle).labelsHidden ()
        }
      }
      LabeledContent ("Attributes (#...)") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_attributeStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_attributeStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_attributeStyle)
          ColorPicker ("", selection: self.$mBackColorFor_attributeStyle).labelsHidden ()
        }
      }
      LabeledContent ("Type Names (@...)") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_typeNameStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_typeNameStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_typeNameStyle)
          ColorPicker ("", selection: self.$mBackColorFor_typeNameStyle).labelsHidden ()
        }
      }
      LabeledContent ("Delimiters") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_delimitersStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_delimitersStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_delimitersStyle)
          ColorPicker ("", selection: self.$mBackColorFor_delimitersStyle).labelsHidden ()
        }
      }
      LabeledContent ("Argument Labels") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_argLabelStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_argLabelStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_argLabelStyle)
          ColorPicker ("", selection: self.$mBackColorFor_argLabelStyle).labelsHidden ()
        }
      }
      LabeledContent ("Terminal Symbols") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_terminalStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_terminalStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_terminalStyle)
          ColorPicker ("", selection: self.$mBackColorFor_terminalStyle).labelsHidden ()
        }
      }
      LabeledContent ("Non Terminal Symbols") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_nonTerminalStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_nonTerminalStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_nonTerminalStyle)
          ColorPicker ("", selection: self.$mBackColorFor_nonTerminalStyle).labelsHidden ()
        }
      }
      LabeledContent ("Integer Constants") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_integerStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_integerStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_integerStyle)
          ColorPicker ("", selection: self.$mBackColorFor_integerStyle).labelsHidden ()
        }
      }
      LabeledContent ("Floating Point Constants") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_floatStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_floatStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_floatStyle)
          ColorPicker ("", selection: self.$mBackColorFor_floatStyle).labelsHidden ()
        }
      }
      LabeledContent ("Character Constants") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_characterStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_characterStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_characterStyle)
          ColorPicker ("", selection: self.$mBackColorFor_characterStyle).labelsHidden ()
        }
      }
      LabeledContent ("String Constants") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_stringStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_stringStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_stringStyle)
          ColorPicker ("", selection: self.$mBackColorFor_stringStyle).labelsHidden ()
        }
      }
      LabeledContent ("Comments") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_commentStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_commentStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_commentStyle)
          ColorPicker ("", selection: self.$mBackColorFor_commentStyle).labelsHidden ()
        }
      }
      LabeledContent ("Lexical Error") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_lexical_error).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_lexical_error)
          Toggle ("Italic", isOn: self.$mItalicFor_lexical_error)
          ColorPicker ("", selection: self.$mBackColorFor_lexical_error).labelsHidden ()
        }
      }
    }.padding (20)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------

struct LexicalStyleSnapShot {
  fileprivate(set) var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))
  fileprivate(set) var mLineHeight : Int = 12
  fileprivate(set) var mDefaultColor : Color = .black
  fileprivate var mColorFor_keywordsStyle : Color = .black
  fileprivate var mBackColorFor_keywordsStyle : Color = .white
  fileprivate var mBoldFor_keywordsStyle : Bool = false
  fileprivate var mItalicFor_keywordsStyle : Bool = false
  fileprivate var mColorFor_attributeStyle : Color = .black
  fileprivate var mBackColorFor_attributeStyle : Color = .white
  fileprivate var mBoldFor_attributeStyle : Bool = false
  fileprivate var mItalicFor_attributeStyle : Bool = false
  fileprivate var mColorFor_typeNameStyle : Color = .black
  fileprivate var mBackColorFor_typeNameStyle : Color = .white
  fileprivate var mBoldFor_typeNameStyle : Bool = false
  fileprivate var mItalicFor_typeNameStyle : Bool = false
  fileprivate var mColorFor_delimitersStyle : Color = .black
  fileprivate var mBackColorFor_delimitersStyle : Color = .white
  fileprivate var mBoldFor_delimitersStyle : Bool = false
  fileprivate var mItalicFor_delimitersStyle : Bool = false
  fileprivate var mColorFor_argLabelStyle : Color = .black
  fileprivate var mBackColorFor_argLabelStyle : Color = .white
  fileprivate var mBoldFor_argLabelStyle : Bool = false
  fileprivate var mItalicFor_argLabelStyle : Bool = false
  fileprivate var mColorFor_terminalStyle : Color = .black
  fileprivate var mBackColorFor_terminalStyle : Color = .white
  fileprivate var mBoldFor_terminalStyle : Bool = false
  fileprivate var mItalicFor_terminalStyle : Bool = false
  fileprivate var mColorFor_nonTerminalStyle : Color = .black
  fileprivate var mBackColorFor_nonTerminalStyle : Color = .white
  fileprivate var mBoldFor_nonTerminalStyle : Bool = false
  fileprivate var mItalicFor_nonTerminalStyle : Bool = false
  fileprivate var mColorFor_integerStyle : Color = .black
  fileprivate var mBackColorFor_integerStyle : Color = .white
  fileprivate var mBoldFor_integerStyle : Bool = false
  fileprivate var mItalicFor_integerStyle : Bool = false
  fileprivate var mColorFor_floatStyle : Color = .black
  fileprivate var mBackColorFor_floatStyle : Color = .white
  fileprivate var mBoldFor_floatStyle : Bool = false
  fileprivate var mItalicFor_floatStyle : Bool = false
  fileprivate var mColorFor_characterStyle : Color = .black
  fileprivate var mBackColorFor_characterStyle : Color = .white
  fileprivate var mBoldFor_characterStyle : Bool = false
  fileprivate var mItalicFor_characterStyle : Bool = false
  fileprivate var mColorFor_stringStyle : Color = .black
  fileprivate var mBackColorFor_stringStyle : Color = .white
  fileprivate var mBoldFor_stringStyle : Bool = false
  fileprivate var mItalicFor_stringStyle : Bool = false
  fileprivate var mColorFor_commentStyle : Color = .black
  fileprivate var mBackColorFor_commentStyle : Color = .white
  fileprivate var mBoldFor_commentStyle : Bool = false
  fileprivate var mItalicFor_commentStyle : Bool = false
  fileprivate var mColorFor_lexical_error : Color = .red
  fileprivate var mBackColorFor_lexical_error : Color = .white
  fileprivate var mBoldFor_lexical_error : Bool = false
  fileprivate var mItalicFor_lexical_error : Bool = false
  fileprivate(set) var mAttributeArray = [[NSAttributedString.Key : Any]?] ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  init () {
    _ = self.stylesDidChange ()
    self.buildAttributeArray ()
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  fileprivate mutating func buildAttributeArray () {
    let fontManager = NSFontManager.shared
    let boldFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .boldFontMask)
    let italicFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .italicFontMask)
    let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)
    self.mAttributeArray.removeAll (keepingCapacity: true)
    var attributes = [NSAttributedString.Key : Any] ()
  //--- Attributes for keywordsStyle
    if self.mColorFor_keywordsStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_keywordsStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_keywordsStyle)
    if self.mBoldFor_keywordsStyle && self.mItalicFor_keywordsStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_keywordsStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_keywordsStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for attributeStyle
    if self.mColorFor_attributeStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_attributeStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_attributeStyle)
    if self.mBoldFor_attributeStyle && self.mItalicFor_attributeStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_attributeStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_attributeStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for typeNameStyle
    if self.mColorFor_typeNameStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_typeNameStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_typeNameStyle)
    if self.mBoldFor_typeNameStyle && self.mItalicFor_typeNameStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_typeNameStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_typeNameStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for delimitersStyle
    if self.mColorFor_delimitersStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_delimitersStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_delimitersStyle)
    if self.mBoldFor_delimitersStyle && self.mItalicFor_delimitersStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_delimitersStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_delimitersStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for argLabelStyle
    if self.mColorFor_argLabelStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_argLabelStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_argLabelStyle)
    if self.mBoldFor_argLabelStyle && self.mItalicFor_argLabelStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_argLabelStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_argLabelStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for terminalStyle
    if self.mColorFor_terminalStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_terminalStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_terminalStyle)
    if self.mBoldFor_terminalStyle && self.mItalicFor_terminalStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_terminalStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_terminalStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for nonTerminalStyle
    if self.mColorFor_nonTerminalStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_nonTerminalStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_nonTerminalStyle)
    if self.mBoldFor_nonTerminalStyle && self.mItalicFor_nonTerminalStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_nonTerminalStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_nonTerminalStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for integerStyle
    if self.mColorFor_integerStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_integerStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_integerStyle)
    if self.mBoldFor_integerStyle && self.mItalicFor_integerStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_integerStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_integerStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for floatStyle
    if self.mColorFor_floatStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_floatStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_floatStyle)
    if self.mBoldFor_floatStyle && self.mItalicFor_floatStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_floatStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_floatStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for characterStyle
    if self.mColorFor_characterStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_characterStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_characterStyle)
    if self.mBoldFor_characterStyle && self.mItalicFor_characterStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_characterStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_characterStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for stringStyle
    if self.mColorFor_stringStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_stringStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_stringStyle)
    if self.mBoldFor_stringStyle && self.mItalicFor_stringStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_stringStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_stringStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for commentStyle
    if self.mColorFor_commentStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_commentStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_commentStyle)
    if self.mBoldFor_commentStyle && self.mItalicFor_commentStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_commentStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_commentStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Lexical error
    if self.mColorFor_lexical_error != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_lexical_error)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_lexical_error)
    if self.mBoldFor_lexical_error && self.mItalicFor_lexical_error {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_lexical_error {
      attributes [.font] = boldFont
    }else if self.mItalicFor_lexical_error {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  mutating func stylesDidChange () -> Bool {
    var didChange = false
    let ud = UserDefaults.standard
    if let s = ud.string (forKey: "FontForSource"), let v = CustomFont (rawValue: s) {
      if self.mFont != v {
        self.mFont = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "LineHeightForSource"), let v = Int (s) {
      if self.mLineHeight != v {
        self.mLineHeight = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource"), let v = Color (rawValue: s) {
      if self.mDefaultColor != v {
        self.mDefaultColor = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-keywordsStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_keywordsStyle != v {
        self.mColorFor_keywordsStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-keywordsStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_keywordsStyle != v {
        self.mBackColorFor_keywordsStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-keywordsStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-keywordsStyle")
      if self.mBoldFor_keywordsStyle != v {
        self.mBoldFor_keywordsStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-keywordsStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-keywordsStyle")
      if self.mItalicFor_keywordsStyle != v {
        self.mItalicFor_keywordsStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-attributeStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_attributeStyle != v {
        self.mColorFor_attributeStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-attributeStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_attributeStyle != v {
        self.mBackColorFor_attributeStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-attributeStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-attributeStyle")
      if self.mBoldFor_attributeStyle != v {
        self.mBoldFor_attributeStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-attributeStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-attributeStyle")
      if self.mItalicFor_attributeStyle != v {
        self.mItalicFor_attributeStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-typeNameStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_typeNameStyle != v {
        self.mColorFor_typeNameStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-typeNameStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_typeNameStyle != v {
        self.mBackColorFor_typeNameStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-typeNameStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-typeNameStyle")
      if self.mBoldFor_typeNameStyle != v {
        self.mBoldFor_typeNameStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-typeNameStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-typeNameStyle")
      if self.mItalicFor_typeNameStyle != v {
        self.mItalicFor_typeNameStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-delimitersStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_delimitersStyle != v {
        self.mColorFor_delimitersStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-delimitersStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_delimitersStyle != v {
        self.mBackColorFor_delimitersStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-delimitersStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-delimitersStyle")
      if self.mBoldFor_delimitersStyle != v {
        self.mBoldFor_delimitersStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-delimitersStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-delimitersStyle")
      if self.mItalicFor_delimitersStyle != v {
        self.mItalicFor_delimitersStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-argLabelStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_argLabelStyle != v {
        self.mColorFor_argLabelStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-argLabelStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_argLabelStyle != v {
        self.mBackColorFor_argLabelStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-argLabelStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-argLabelStyle")
      if self.mBoldFor_argLabelStyle != v {
        self.mBoldFor_argLabelStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-argLabelStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-argLabelStyle")
      if self.mItalicFor_argLabelStyle != v {
        self.mItalicFor_argLabelStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-terminalStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_terminalStyle != v {
        self.mColorFor_terminalStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-terminalStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_terminalStyle != v {
        self.mBackColorFor_terminalStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-terminalStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-terminalStyle")
      if self.mBoldFor_terminalStyle != v {
        self.mBoldFor_terminalStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-terminalStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-terminalStyle")
      if self.mItalicFor_terminalStyle != v {
        self.mItalicFor_terminalStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-nonTerminalStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_nonTerminalStyle != v {
        self.mColorFor_nonTerminalStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-nonTerminalStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_nonTerminalStyle != v {
        self.mBackColorFor_nonTerminalStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-nonTerminalStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-nonTerminalStyle")
      if self.mBoldFor_nonTerminalStyle != v {
        self.mBoldFor_nonTerminalStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-nonTerminalStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-nonTerminalStyle")
      if self.mItalicFor_nonTerminalStyle != v {
        self.mItalicFor_nonTerminalStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-integerStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_integerStyle != v {
        self.mColorFor_integerStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-integerStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_integerStyle != v {
        self.mBackColorFor_integerStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-integerStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-integerStyle")
      if self.mBoldFor_integerStyle != v {
        self.mBoldFor_integerStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-integerStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-integerStyle")
      if self.mItalicFor_integerStyle != v {
        self.mItalicFor_integerStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-floatStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_floatStyle != v {
        self.mColorFor_floatStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-floatStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_floatStyle != v {
        self.mBackColorFor_floatStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-floatStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-floatStyle")
      if self.mBoldFor_floatStyle != v {
        self.mBoldFor_floatStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-floatStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-floatStyle")
      if self.mItalicFor_floatStyle != v {
        self.mItalicFor_floatStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-characterStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_characterStyle != v {
        self.mColorFor_characterStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-characterStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_characterStyle != v {
        self.mBackColorFor_characterStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-characterStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-characterStyle")
      if self.mBoldFor_characterStyle != v {
        self.mBoldFor_characterStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-characterStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-characterStyle")
      if self.mItalicFor_characterStyle != v {
        self.mItalicFor_characterStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-stringStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_stringStyle != v {
        self.mColorFor_stringStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-stringStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_stringStyle != v {
        self.mBackColorFor_stringStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-stringStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-stringStyle")
      if self.mBoldFor_stringStyle != v {
        self.mBoldFor_stringStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-stringStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-stringStyle")
      if self.mItalicFor_stringStyle != v {
        self.mItalicFor_stringStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "ColorForSource-commentStyle"), let v = Color (rawValue: s) {
      if self.mColorFor_commentStyle != v {
        self.mColorFor_commentStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorForSource-commentStyle"), let v = Color (rawValue: s) {
      if self.mBackColorFor_commentStyle != v {
        self.mBackColorFor_commentStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldForSource-commentStyle") != nil {
      let v = ud.bool (forKey: "BoldForSource-commentStyle")
      if self.mBoldFor_commentStyle != v {
        self.mBoldFor_commentStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicForSource-commentStyle") != nil {
      let v = ud.bool (forKey: "ItalicForSource-commentStyle")
      if self.mItalicFor_commentStyle != v {
        self.mItalicFor_commentStyle = v
        didChange = true
      }
    }
      if let s = ud.string (forKey: "ColorFor_lexical_error"), let v = Color (rawValue: s) {
      if self.mColorFor_lexical_error != v {
        self.mColorFor_lexical_error = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: "BackColorFor_lexical_error"), let v = Color (rawValue: s) {
      if self.mBackColorFor_lexical_error != v {
        self.mBackColorFor_lexical_error = v
        didChange = true
      }
    }
    if ud.string (forKey: "BoldFor_lexical_error") != nil {
      let v = ud.bool (forKey: "BoldFor_lexical_error")
      if self.mBoldFor_lexical_error != v {
        self.mBoldFor_lexical_error = v
        didChange = true
      }
    }
    if ud.string (forKey: "ItalicFor_lexical_error") != nil {
      let v = ud.bool (forKey: "ItalicFor_lexical_error")
      if self.mItalicFor_lexical_error != v {
        self.mItalicFor_lexical_error = v
        didChange = true
      }
    }
  //--- Update mAttributeArray ?
    if didChange {
      self.buildAttributeArray ()
    }
    return didChange
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
