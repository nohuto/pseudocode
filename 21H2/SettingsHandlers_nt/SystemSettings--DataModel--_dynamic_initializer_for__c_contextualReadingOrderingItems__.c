/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__ @ 0x180005040
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  std::wstring::assign(&unk_180344F30, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_180344F50 = 0;
  byte_180344F54 = 0;
  qword_180344F68 = 0LL;
  qword_180344F70 = 7LL;
  word_180344F58 = 0;
  std::wstring::assign(&word_180344F58, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_180344F78 = 1;
  byte_180344F7C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
