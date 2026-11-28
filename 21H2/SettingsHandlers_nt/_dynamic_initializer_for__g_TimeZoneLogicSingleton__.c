/*
 * XREFs of _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180006990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_TimeZoneLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803407C0, 0, 0);
  dword_1803407E8 = 0;
  InitializeCriticalSectionEx(&stru_1803407F0, 0, 0);
  qword_180340818 = 0LL;
  qword_1803407B0 = (__int64)&qword_1803407A8;
  qword_1803407A8 = (__int64)&qword_1803407A8;
  byte_180340820 = 0;
  qword_180340850 = 0LL;
  qword_180340828 = 0LL;
  qword_180340848 = (__int64)&qword_180340840;
  qword_180340840 = (__int64)&qword_180340840;
  dword_180340830 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180340838 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_180340858 = 257;
  xmmword_180340960 = 0LL;
  xmmword_180340970 = 0LL;
  word_180340980 = 0;
  InitializeCriticalSectionEx(&stru_180340988, 0, 0);
  qword_1803409B0 = 0LL;
  dword_1803409B8 = 0;
  word_18034085A = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__);
}
