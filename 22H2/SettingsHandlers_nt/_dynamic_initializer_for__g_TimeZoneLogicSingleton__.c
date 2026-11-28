/*
 * XREFs of _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180006990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_TimeZoneLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E7C0, 0, 0);
  dword_18033E7E8 = 0;
  InitializeCriticalSectionEx(&stru_18033E7F0, 0, 0);
  qword_18033E818 = 0LL;
  qword_18033E7B0 = (__int64)&qword_18033E7A8;
  qword_18033E7A8 = (__int64)&qword_18033E7A8;
  byte_18033E820 = 0;
  qword_18033E850 = 0LL;
  qword_18033E828 = 0LL;
  qword_18033E848 = (__int64)&qword_18033E840;
  qword_18033E840 = (__int64)&qword_18033E840;
  dword_18033E830 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18033E838 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_18033E858 = 257;
  xmmword_18033E960 = 0LL;
  xmmword_18033E970 = 0LL;
  word_18033E980 = 0;
  InitializeCriticalSectionEx(&stru_18033E988, 0, 0);
  qword_18033E9B0 = 0LL;
  dword_18033E9B8 = 0;
  word_18033E85A = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__);
}
