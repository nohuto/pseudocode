/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__ @ 0x180004B80
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__()
{
  std::wstring::assign(&unk_180344C20, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CtrlAlt");
  dword_180344C40 = 1;
  byte_180344C44 = 1;
  qword_180344C58 = 0LL;
  qword_180344C60 = 7LL;
  word_180344C48 = 0;
  std::wstring::assign(&word_180344C48, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Caps");
  dword_180344C68 = 2;
  byte_180344C6C = 0;
  xmmword_180344C80 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_180344C70 = 0;
  std::wstring::assign(&word_180344C70, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Insert");
  dword_180344C90 = 4;
  byte_180344C94 = 0;
  qword_180344CA8 = 0LL;
  qword_180344CB0 = 7LL;
  word_180344C98 = 0;
  std::wstring::assign(&word_180344C98, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CapsInsert");
  dword_180344CB8 = 6;
  byte_180344CBC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModifierKeyOptions__);
}
