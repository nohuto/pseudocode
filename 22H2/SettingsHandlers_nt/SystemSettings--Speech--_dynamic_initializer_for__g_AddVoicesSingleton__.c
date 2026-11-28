/*
 * XREFs of SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x180006710
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180031990 (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800C5448 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 */

// Hidden C++ exception states: #wind=5
int SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E550, 0, 0);
  dword_18033E578 = 0;
  InitializeCriticalSectionEx(&stru_18033E580, 0, 0);
  qword_18033E5A8 = 0LL;
  byte_18033E5B0 = 0;
  qword_18033E5B8 = 0LL;
  dword_18033E5C0 = -2147418113;
  qword_18033E540 = (__int64)&qword_18033E538;
  qword_18033E538 = (__int64)&qword_18033E538;
  SystemSettings::Speech::g_AddVoicesSingleton = &SystemSettings::Speech::AddVoicesSingleton::`vftable';
  qword_18033E5C8 = 0LL;
  xmmword_18033E5D0 = 0LL;
  xmmword_18033E5E0 = 0LL;
  qword_18033E5F0 = 0LL;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(&unk_18033E5F8);
  qword_18033E648 = 0LL;
  qword_18033E650 = 7LL;
  LOWORD(qword_18033E638) = 0;
  std::unordered_map<std::wstring,CbsLanguageFeature>::unordered_map<std::wstring,CbsLanguageFeature>(&unk_18033E658);
  qword_18033E698 = 0LL;
  dword_18033E528 = 2;
  return atexit((void (__cdecl *)())SystemSettings::Speech::_dynamic_atexit_destructor_for__g_AddVoicesSingleton__);
}
