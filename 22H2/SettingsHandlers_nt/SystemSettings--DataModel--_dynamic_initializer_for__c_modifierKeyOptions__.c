/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__ @ 0x1800051C0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__()
{
  std::wstring::assign(&unk_180343020, L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_180343040 = 1;
  byte_180343044 = 0;
  qword_180343058 = 0LL;
  qword_180343060 = 7LL;
  word_180343048 = 0;
  std::wstring::assign(&word_180343048, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_180343068 = 2;
  byte_18034306C = 0;
  xmmword_180343080 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_180343070 = 0;
  std::wstring::assign(&word_180343070, L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_180343090 = 3;
  byte_180343094 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
