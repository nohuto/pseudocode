/*
 * XREFs of SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x180006710
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180031990 (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800C6228 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 */

// Hidden C++ exception states: #wind=5
int SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340550, 0, 0);
  dword_180340578 = 0;
  InitializeCriticalSectionEx(&stru_180340580, 0, 0);
  qword_1803405A8 = 0LL;
  byte_1803405B0 = 0;
  qword_1803405B8 = 0LL;
  dword_1803405C0 = -2147418113;
  qword_180340540 = (__int64)&qword_180340538;
  qword_180340538 = (__int64)&qword_180340538;
  SystemSettings::Speech::g_AddVoicesSingleton = &SystemSettings::Speech::AddVoicesSingleton::`vftable';
  qword_1803405C8 = 0LL;
  xmmword_1803405D0 = 0LL;
  xmmword_1803405E0 = 0LL;
  qword_1803405F0 = 0LL;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(&unk_1803405F8);
  qword_180340648 = 0LL;
  qword_180340650 = 7LL;
  LOWORD(qword_180340638) = 0;
  std::unordered_map<std::wstring,CbsLanguageFeature>::unordered_map<std::wstring,CbsLanguageFeature>(&unk_180340658);
  qword_180340698 = 0LL;
  dword_180340528 = 2;
  return atexit((void (__cdecl *)())SystemSettings::Speech::_dynamic_atexit_destructor_for__g_AddVoicesSingleton__);
}
