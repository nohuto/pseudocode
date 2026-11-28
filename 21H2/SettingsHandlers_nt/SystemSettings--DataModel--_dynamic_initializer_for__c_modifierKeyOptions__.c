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
  std::wstring::assign(&unk_180345020, L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_180345040 = 1;
  byte_180345044 = 0;
  qword_180345058 = 0LL;
  qword_180345060 = 7LL;
  word_180345048 = 0;
  std::wstring::assign(&word_180345048, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_180345068 = 2;
  byte_18034506C = 0;
  xmmword_180345080 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_180345070 = 0;
  std::wstring::assign(&word_180345070, L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_180345090 = 3;
  byte_180345094 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
