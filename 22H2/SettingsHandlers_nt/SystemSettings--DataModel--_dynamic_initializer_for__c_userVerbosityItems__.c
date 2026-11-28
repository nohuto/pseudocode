/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_userVerbosityItems__ @ 0x180004DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
int SystemSettings::DataModel::_dynamic_initializer_for__c_userVerbosityItems__()
{
  std::wstring::assign(&unk_180342D90, L"SystemSettings_Accessibility_Narrator_UserVerbosityAmount1");
  dword_180342DB0 = 1;
  byte_180342DB4 = 0;
  qword_180342DC8 = 0LL;
  qword_180342DD0 = 7LL;
  word_180342DB8 = 0;
  std::wstring::assign(&word_180342DB8, L"SystemSettings_Accessibility_Narrator_UserVerbosityAmount2");
  dword_180342DD8 = 2;
  byte_180342DDC = 0;
  xmmword_180342DF0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_180342DE0 = 0;
  std::wstring::assign(&word_180342DE0, L"SystemSettings_Accessibility_Narrator_UserVerbosityAmount3");
  dword_180342E00 = 3;
  byte_180342E04 = 1;
  qword_180342E18 = 0LL;
  qword_180342E20 = 7LL;
  word_180342E08 = 0;
  std::wstring::assign(&word_180342E08, L"SystemSettings_Accessibility_Narrator_UserVerbosityAmount4");
  dword_180342E28 = 4;
  byte_180342E2C = 0;
  xmmword_180342E40 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_180342E30 = 0;
  std::wstring::assign(&word_180342E30, L"SystemSettings_Accessibility_Narrator_UserVerbosityAmount5");
  dword_180342E50 = 5;
  byte_180342E54 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_userVerbosityItems__);
}
