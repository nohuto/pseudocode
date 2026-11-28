/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__ @ 0x180005140
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__()
{
  std::wstring::assign(&unk_180344FD0, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern");
  dword_180344FF0 = 1;
  byte_180344FF4 = 1;
  qword_180345008 = 0LL;
  qword_180345010 = 7LL;
  word_180344FF8 = 0;
  std::wstring::assign(&word_180344FF8, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic");
  dword_180345018 = 0;
  byte_18034501C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
