/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__ @ 0x1800050C0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__()
{
  std::wstring::assign(&unk_180344F80, L"SystemSettings_Accessibility_Narrator_CursorMode_Normal");
  dword_180344FA0 = 2;
  byte_180344FA4 = 1;
  qword_180344FB8 = 0LL;
  qword_180344FC0 = 7LL;
  word_180344FA8 = 0;
  std::wstring::assign(&word_180344FA8, L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced");
  dword_180344FC8 = 1;
  byte_180344FCC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
