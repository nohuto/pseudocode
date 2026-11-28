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
  std::wstring::assign(&unk_180342FD0, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern");
  dword_180342FF0 = 1;
  byte_180342FF4 = 1;
  qword_180343008 = 0LL;
  qword_180343010 = 7LL;
  word_180342FF8 = 0;
  std::wstring::assign(&word_180342FF8, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic");
  dword_180343018 = 0;
  byte_18034301C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
