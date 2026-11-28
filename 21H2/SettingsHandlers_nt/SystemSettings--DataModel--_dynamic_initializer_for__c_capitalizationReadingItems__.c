/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__ @ 0x180005380
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__()
{
  std::wstring::assign(&unk_180345140, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_180345160 = 0;
  byte_180345164 = 1;
  qword_180345178 = 0LL;
  qword_180345180 = 7LL;
  word_180345168 = 0;
  std::wstring::assign(&word_180345168, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich");
  dword_180345188 = 1;
  byte_18034518C = 0;
  xmmword_1803451A0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  word_180345190 = 0;
  std::wstring::assign(&word_180345190, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_1803451B0 = 2;
  byte_1803451B4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
