//--------------------------------------------------------------------------------------------------
//   EDITOR SETTING VIEW
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

fileprivate let PREFS_FontForSource = "FontForSource"
fileprivate let PREFS_LineHeightForSource = "LineHeightForSource"
fileprivate let PREFS_ColorForSource = "ColorForSource"

fileprivate let PREFS_ColorForSource_keywordsStyle = "ColorForSource-keywordsStyle"
fileprivate let PREFS_BackColorForSource_keywordsStyle = "BackColorForSource-keywordsStyle"
fileprivate let PREFS_BoldForSource_keywordsStyle = "BoldForSource-keywordsStyle"
fileprivate let PREFS_ItalicForSource_keywordsStyle = "ItalicForSource-keywordsStyle"

fileprivate let PREFS_ColorForSource_attributeStyle = "ColorForSource-attributeStyle"
fileprivate let PREFS_BackColorForSource_attributeStyle = "BackColorForSource-attributeStyle"
fileprivate let PREFS_BoldForSource_attributeStyle = "BoldForSource-attributeStyle"
fileprivate let PREFS_ItalicForSource_attributeStyle = "ItalicForSource-attributeStyle"

fileprivate let PREFS_ColorForSource_typeNameStyle = "ColorForSource-typeNameStyle"
fileprivate let PREFS_BackColorForSource_typeNameStyle = "BackColorForSource-typeNameStyle"
fileprivate let PREFS_BoldForSource_typeNameStyle = "BoldForSource-typeNameStyle"
fileprivate let PREFS_ItalicForSource_typeNameStyle = "ItalicForSource-typeNameStyle"

fileprivate let PREFS_ColorForSource_delimitersStyle = "ColorForSource-delimitersStyle"
fileprivate let PREFS_BackColorForSource_delimitersStyle = "BackColorForSource-delimitersStyle"
fileprivate let PREFS_BoldForSource_delimitersStyle = "BoldForSource-delimitersStyle"
fileprivate let PREFS_ItalicForSource_delimitersStyle = "ItalicForSource-delimitersStyle"

fileprivate let PREFS_ColorForSource_argLabelStyle = "ColorForSource-argLabelStyle"
fileprivate let PREFS_BackColorForSource_argLabelStyle = "BackColorForSource-argLabelStyle"
fileprivate let PREFS_BoldForSource_argLabelStyle = "BoldForSource-argLabelStyle"
fileprivate let PREFS_ItalicForSource_argLabelStyle = "ItalicForSource-argLabelStyle"

fileprivate let PREFS_ColorForSource_terminalStyle = "ColorForSource-terminalStyle"
fileprivate let PREFS_BackColorForSource_terminalStyle = "BackColorForSource-terminalStyle"
fileprivate let PREFS_BoldForSource_terminalStyle = "BoldForSource-terminalStyle"
fileprivate let PREFS_ItalicForSource_terminalStyle = "ItalicForSource-terminalStyle"

fileprivate let PREFS_ColorForSource_nonTerminalStyle = "ColorForSource-nonTerminalStyle"
fileprivate let PREFS_BackColorForSource_nonTerminalStyle = "BackColorForSource-nonTerminalStyle"
fileprivate let PREFS_BoldForSource_nonTerminalStyle = "BoldForSource-nonTerminalStyle"
fileprivate let PREFS_ItalicForSource_nonTerminalStyle = "ItalicForSource-nonTerminalStyle"

fileprivate let PREFS_ColorForSource_integerStyle = "ColorForSource-integerStyle"
fileprivate let PREFS_BackColorForSource_integerStyle = "BackColorForSource-integerStyle"
fileprivate let PREFS_BoldForSource_integerStyle = "BoldForSource-integerStyle"
fileprivate let PREFS_ItalicForSource_integerStyle = "ItalicForSource-integerStyle"

fileprivate let PREFS_ColorForSource_floatStyle = "ColorForSource-floatStyle"
fileprivate let PREFS_BackColorForSource_floatStyle = "BackColorForSource-floatStyle"
fileprivate let PREFS_BoldForSource_floatStyle = "BoldForSource-floatStyle"
fileprivate let PREFS_ItalicForSource_floatStyle = "ItalicForSource-floatStyle"

fileprivate let PREFS_ColorForSource_characterStyle = "ColorForSource-characterStyle"
fileprivate let PREFS_BackColorForSource_characterStyle = "BackColorForSource-characterStyle"
fileprivate let PREFS_BoldForSource_characterStyle = "BoldForSource-characterStyle"
fileprivate let PREFS_ItalicForSource_characterStyle = "ItalicForSource-characterStyle"

fileprivate let PREFS_ColorForSource_stringStyle = "ColorForSource-stringStyle"
fileprivate let PREFS_BackColorForSource_stringStyle = "BackColorForSource-stringStyle"
fileprivate let PREFS_BoldForSource_stringStyle = "BoldForSource-stringStyle"
fileprivate let PREFS_ItalicForSource_stringStyle = "ItalicForSource-stringStyle"

fileprivate let PREFS_ColorForSource_commentStyle = "ColorForSource-commentStyle"
fileprivate let PREFS_BackColorForSource_commentStyle = "BackColorForSource-commentStyle"
fileprivate let PREFS_BoldForSource_commentStyle = "BoldForSource-commentStyle"
fileprivate let PREFS_ItalicForSource_commentStyle = "ItalicForSource-commentStyle"


fileprivate let PREFS_ColorForSource_lexical_error = "ColorForSource-lexical-error"
fileprivate let PREFS_BackColorForSource_lexical_error = "BackColorForSource-lexical-error"
fileprivate let PREFS_BoldForSource_lexical_error = "BoldForSource-lexical-error"
fileprivate let PREFS_ItalicForSource_lexical_error = "ItalicForSource-lexical-error"

//--------------------------------------------------------------------------------------------------

struct EditorSettingView : View {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @State private var mUnused = false

  @AppStorage(PREFS_FontForSource)
  private var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))

  @AppStorage(PREFS_LineHeightForSource)
  private var mLineHeight : Int = 12

  @AppStorage(PREFS_ColorForSource)
  private var mDefaultColor : Color = .black

  @AppStorage(PREFS_ColorForSource_keywordsStyle)
  private var mColorFor_keywordsStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_keywordsStyle)
  private var mBoldFor_keywordsStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_keywordsStyle)
  private var mBackColorFor_keywordsStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_keywordsStyle)
  private var mItalicFor_keywordsStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_attributeStyle)
  private var mColorFor_attributeStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_attributeStyle)
  private var mBoldFor_attributeStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_attributeStyle)
  private var mBackColorFor_attributeStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_attributeStyle)
  private var mItalicFor_attributeStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_typeNameStyle)
  private var mColorFor_typeNameStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_typeNameStyle)
  private var mBoldFor_typeNameStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_typeNameStyle)
  private var mBackColorFor_typeNameStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_typeNameStyle)
  private var mItalicFor_typeNameStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_delimitersStyle)
  private var mColorFor_delimitersStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_delimitersStyle)
  private var mBoldFor_delimitersStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_delimitersStyle)
  private var mBackColorFor_delimitersStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_delimitersStyle)
  private var mItalicFor_delimitersStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_argLabelStyle)
  private var mColorFor_argLabelStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_argLabelStyle)
  private var mBoldFor_argLabelStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_argLabelStyle)
  private var mBackColorFor_argLabelStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_argLabelStyle)
  private var mItalicFor_argLabelStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_terminalStyle)
  private var mColorFor_terminalStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_terminalStyle)
  private var mBoldFor_terminalStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_terminalStyle)
  private var mBackColorFor_terminalStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_terminalStyle)
  private var mItalicFor_terminalStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_nonTerminalStyle)
  private var mColorFor_nonTerminalStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_nonTerminalStyle)
  private var mBoldFor_nonTerminalStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_nonTerminalStyle)
  private var mBackColorFor_nonTerminalStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_nonTerminalStyle)
  private var mItalicFor_nonTerminalStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_integerStyle)
  private var mColorFor_integerStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_integerStyle)
  private var mBoldFor_integerStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_integerStyle)
  private var mBackColorFor_integerStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_integerStyle)
  private var mItalicFor_integerStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_floatStyle)
  private var mColorFor_floatStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_floatStyle)
  private var mBoldFor_floatStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_floatStyle)
  private var mBackColorFor_floatStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_floatStyle)
  private var mItalicFor_floatStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_characterStyle)
  private var mColorFor_characterStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_characterStyle)
  private var mBoldFor_characterStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_characterStyle)
  private var mBackColorFor_characterStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_characterStyle)
  private var mItalicFor_characterStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_stringStyle)
  private var mColorFor_stringStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_stringStyle)
  private var mBoldFor_stringStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_stringStyle)
  private var mBackColorFor_stringStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_stringStyle)
  private var mItalicFor_stringStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_commentStyle)
  private var mColorFor_commentStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_commentStyle)
  private var mBoldFor_commentStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_commentStyle)
  private var mBackColorFor_commentStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_commentStyle)
  private var mItalicFor_commentStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_lexical_error)
  private var mColorFor_lexical_error : Color = .red

  @AppStorage(PREFS_BackColorForSource_lexical_error)
  private var mBackColorFor_lexical_error : Color = .white

  @AppStorage(PREFS_BoldForSource_lexical_error)
  private var mBoldFor_lexical_error : Bool = false

  @AppStorage(PREFS_ItalicForSource_lexical_error)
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
      LabeledContent ("Type Names (names beginning with an uppercase letter)") {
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
    if let s = ud.string (forKey: PREFS_FontForSource), let v = CustomFont (rawValue: s) {
      if self.mFont != v {
        self.mFont = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_LineHeightForSource), let v = Int (s) {
      if self.mLineHeight != v {
        self.mLineHeight = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource), let v = Color (rawValue: s) {
      if self.mDefaultColor != v {
        self.mDefaultColor = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_keywordsStyle), let v = Color (rawValue: s) {
      if self.mColorFor_keywordsStyle != v {
        self.mColorFor_keywordsStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_keywordsStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_keywordsStyle != v {
        self.mBackColorFor_keywordsStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_keywordsStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_keywordsStyle)
      if self.mBoldFor_keywordsStyle != v {
        self.mBoldFor_keywordsStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_keywordsStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_keywordsStyle)
      if self.mItalicFor_keywordsStyle != v {
        self.mItalicFor_keywordsStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_attributeStyle), let v = Color (rawValue: s) {
      if self.mColorFor_attributeStyle != v {
        self.mColorFor_attributeStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_attributeStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_attributeStyle != v {
        self.mBackColorFor_attributeStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_attributeStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_attributeStyle)
      if self.mBoldFor_attributeStyle != v {
        self.mBoldFor_attributeStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_attributeStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_attributeStyle)
      if self.mItalicFor_attributeStyle != v {
        self.mItalicFor_attributeStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_typeNameStyle), let v = Color (rawValue: s) {
      if self.mColorFor_typeNameStyle != v {
        self.mColorFor_typeNameStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_typeNameStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_typeNameStyle != v {
        self.mBackColorFor_typeNameStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_typeNameStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_typeNameStyle)
      if self.mBoldFor_typeNameStyle != v {
        self.mBoldFor_typeNameStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_typeNameStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_typeNameStyle)
      if self.mItalicFor_typeNameStyle != v {
        self.mItalicFor_typeNameStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_delimitersStyle), let v = Color (rawValue: s) {
      if self.mColorFor_delimitersStyle != v {
        self.mColorFor_delimitersStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_delimitersStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_delimitersStyle != v {
        self.mBackColorFor_delimitersStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_delimitersStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_delimitersStyle)
      if self.mBoldFor_delimitersStyle != v {
        self.mBoldFor_delimitersStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_delimitersStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_delimitersStyle)
      if self.mItalicFor_delimitersStyle != v {
        self.mItalicFor_delimitersStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_argLabelStyle), let v = Color (rawValue: s) {
      if self.mColorFor_argLabelStyle != v {
        self.mColorFor_argLabelStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_argLabelStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_argLabelStyle != v {
        self.mBackColorFor_argLabelStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_argLabelStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_argLabelStyle)
      if self.mBoldFor_argLabelStyle != v {
        self.mBoldFor_argLabelStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_argLabelStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_argLabelStyle)
      if self.mItalicFor_argLabelStyle != v {
        self.mItalicFor_argLabelStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_terminalStyle), let v = Color (rawValue: s) {
      if self.mColorFor_terminalStyle != v {
        self.mColorFor_terminalStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_terminalStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_terminalStyle != v {
        self.mBackColorFor_terminalStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_terminalStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_terminalStyle)
      if self.mBoldFor_terminalStyle != v {
        self.mBoldFor_terminalStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_terminalStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_terminalStyle)
      if self.mItalicFor_terminalStyle != v {
        self.mItalicFor_terminalStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_nonTerminalStyle), let v = Color (rawValue: s) {
      if self.mColorFor_nonTerminalStyle != v {
        self.mColorFor_nonTerminalStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_nonTerminalStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_nonTerminalStyle != v {
        self.mBackColorFor_nonTerminalStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_nonTerminalStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_nonTerminalStyle)
      if self.mBoldFor_nonTerminalStyle != v {
        self.mBoldFor_nonTerminalStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_nonTerminalStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_nonTerminalStyle)
      if self.mItalicFor_nonTerminalStyle != v {
        self.mItalicFor_nonTerminalStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_integerStyle), let v = Color (rawValue: s) {
      if self.mColorFor_integerStyle != v {
        self.mColorFor_integerStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_integerStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_integerStyle != v {
        self.mBackColorFor_integerStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_integerStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_integerStyle)
      if self.mBoldFor_integerStyle != v {
        self.mBoldFor_integerStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_integerStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_integerStyle)
      if self.mItalicFor_integerStyle != v {
        self.mItalicFor_integerStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_floatStyle), let v = Color (rawValue: s) {
      if self.mColorFor_floatStyle != v {
        self.mColorFor_floatStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_floatStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_floatStyle != v {
        self.mBackColorFor_floatStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_floatStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_floatStyle)
      if self.mBoldFor_floatStyle != v {
        self.mBoldFor_floatStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_floatStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_floatStyle)
      if self.mItalicFor_floatStyle != v {
        self.mItalicFor_floatStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_characterStyle), let v = Color (rawValue: s) {
      if self.mColorFor_characterStyle != v {
        self.mColorFor_characterStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_characterStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_characterStyle != v {
        self.mBackColorFor_characterStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_characterStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_characterStyle)
      if self.mBoldFor_characterStyle != v {
        self.mBoldFor_characterStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_characterStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_characterStyle)
      if self.mItalicFor_characterStyle != v {
        self.mItalicFor_characterStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_stringStyle), let v = Color (rawValue: s) {
      if self.mColorFor_stringStyle != v {
        self.mColorFor_stringStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_stringStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_stringStyle != v {
        self.mBackColorFor_stringStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_stringStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_stringStyle)
      if self.mBoldFor_stringStyle != v {
        self.mBoldFor_stringStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_stringStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_stringStyle)
      if self.mItalicFor_stringStyle != v {
        self.mItalicFor_stringStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_commentStyle), let v = Color (rawValue: s) {
      if self.mColorFor_commentStyle != v {
        self.mColorFor_commentStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_commentStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_commentStyle != v {
        self.mBackColorFor_commentStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_commentStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_commentStyle)
      if self.mBoldFor_commentStyle != v {
        self.mBoldFor_commentStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_commentStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_commentStyle)
      if self.mItalicFor_commentStyle != v {
        self.mItalicFor_commentStyle = v
        didChange = true
      }
    }
      if let s = ud.string (forKey: PREFS_ColorForSource_lexical_error), let v = Color (rawValue: s) {
      if self.mColorFor_lexical_error != v {
        self.mColorFor_lexical_error = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_lexical_error), let v = Color (rawValue: s) {
      if self.mBackColorFor_lexical_error != v {
        self.mBackColorFor_lexical_error = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_lexical_error) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_lexical_error)
      if self.mBoldFor_lexical_error != v {
        self.mBoldFor_lexical_error = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_lexical_error) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_lexical_error)
      if self.mItalicFor_lexical_error != v {
        self.mItalicFor_lexical_error = v
        didChange = true
      }
    }
  //--- Update mAttributeArray ?
    if didChange {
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
  //---
    return didChange
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
