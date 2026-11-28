/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x1800049C0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::assign(&unk_180344B00, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_180344B20 = 1;
  byte_180344B24 = 0;
  qword_180344B38 = 0LL;
  qword_180344B40 = 7LL;
  word_180344B28 = 0;
  std::wstring::assign(&word_180344B28, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_180344B48 = 2;
  byte_180344B4C = 1;
  xmmword_180344B60 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_180344B50 = 0;
  std::wstring::assign(&word_180344B50, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_180344B70 = 3;
  byte_180344B74 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
