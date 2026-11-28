/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions160KeyJapaneseLayout__ @ 0x180004C80
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions160KeyJapaneseLayout__()
{
  std::wstring::assign(&unk_180344CC0, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CtrlAlt");
  dword_180344CE0 = 1;
  byte_180344CE4 = 1;
  qword_180344CF8 = 0LL;
  qword_180344D00 = 7LL;
  word_180344CE8 = 0;
  std::wstring::assign(
    &word_180344CE8,
    L"SystemSettings_Accessibility_Magnifier_ModifierKey_106JapaneseKeyboard_NonConvert");
  dword_180344D08 = 2;
  byte_180344D0C = 0;
  xmmword_180344D20 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_180344D10 = 0;
  std::wstring::assign(&word_180344D10, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Insert");
  dword_180344D30 = 4;
  byte_180344D34 = 0;
  qword_180344D48 = 0LL;
  qword_180344D50 = 7LL;
  word_180344D38 = 0;
  std::wstring::assign(
    &word_180344D38,
    L"SystemSettings_Accessibility_Magnifier_ModifierKey_106JapaneseKeyboard_NonConvertInsert");
  dword_180344D58 = 6;
  byte_180344D5C = 0;
  xmmword_180344D70 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_180344D60 = 0;
  std::wstring::assign(
    &word_180344D60,
    L"SystemSettings_Accessibility_Magnifier_ModifierKey_106JapaneseKeyboard_Convert");
  dword_180344D80 = 8;
  byte_180344D84 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModifierKeyOptions160KeyJapaneseLayout__);
}
