/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__ @ 0x180004B00
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__()
{
  std::wstring::assign(&unk_180342BD0, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling");
  dword_180342BF0 = 0;
  byte_180342BF4 = 0;
  qword_180342C08 = 0LL;
  qword_180342C10 = 7LL;
  word_180342BF8 = 0;
  std::wstring::assign(&word_180342BF8, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_Centered");
  dword_180342C18 = 1;
  byte_180342C1C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierFullscreenCaretTrackingModes__);
}
