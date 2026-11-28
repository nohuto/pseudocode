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
    &unk_1803450A0,
    L"SystemSettings_Accessibility_Narrator_ModifierKey_106JapaneseKeyboard_NonConvert");
  dword_1803450C0 = 1;
  byte_1803450C4 = 0;
  qword_1803450D8 = 0LL;
  qword_1803450E0 = 7LL;
  word_1803450C8 = 0;
  std::wstring::assign(&word_1803450C8, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_1803450E8 = 2;
  byte_1803450EC = 0;
  xmmword_180345100 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_1803450F0 = 0;
  std::wstring::assign(
    &word_1803450F0,
    L"SystemSettings_Accessibility_Narrator_ModifierKey_106JapaneseKeyboard_NonConvertInsert");
  dword_180345110 = 3;
  byte_180345114 = 1;
  qword_180345128 = 0LL;
  qword_180345130 = 7LL;
  word_180345118 = 0;
  std::wstring::assign(
    &word_180345118,
    L"SystemSettings_Accessibility_Narrator_ModifierKey_106JapaneseKeyboard_Convert");
  dword_180345138 = 4;
  byte_18034513C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions160KeyJapaneseLayout__);
}
