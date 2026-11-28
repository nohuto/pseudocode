/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenMouseTrackingModes__ @ 0x180004A80
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenMouseTrackingModes__()
{
  std::wstring::assign(&unk_180344B80, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling");
  dword_180344BA0 = 0;
  byte_180344BA4 = 1;
  qword_180344BB8 = 0LL;
  qword_180344BC0 = 7LL;
  word_180344BA8 = 0;
  std::wstring::assign(&word_180344BA8, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_Centered");
  dword_180344BC8 = 1;
  byte_180344BCC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierFullscreenMouseTrackingModes__);
}
