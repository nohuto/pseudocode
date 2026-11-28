/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions160KeyJapaneseLayout__ @ 0x180005280
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions160KeyJapaneseLayout__()
{
  std::wstring::assign(
    &unk_1803430A0,
    L"SystemSettings_Accessibility_Narrator_ModifierKey_106JapaneseKeyboard_NonConvert");
  dword_1803430C0 = 1;
  byte_1803430C4 = 0;
  qword_1803430D8 = 0LL;
  qword_1803430E0 = 7LL;
  word_1803430C8 = 0;
  std::wstring::assign(&word_1803430C8, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_1803430E8 = 2;
  byte_1803430EC = 0;
  xmmword_180343100 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_1803430F0 = 0;
  std::wstring::assign(
    &word_1803430F0,
    L"SystemSettings_Accessibility_Narrator_ModifierKey_106JapaneseKeyboard_NonConvertInsert");
  dword_180343110 = 3;
  byte_180343114 = 1;
  qword_180343128 = 0LL;
  qword_180343130 = 7LL;
  word_180343118 = 0;
  std::wstring::assign(
    &word_180343118,
    L"SystemSettings_Accessibility_Narrator_ModifierKey_106JapaneseKeyboard_Convert");
  dword_180343138 = 4;
  byte_18034313C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions160KeyJapaneseLayout__);
}
