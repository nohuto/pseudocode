/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180008320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340B20, 0, 0);
  dword_180340B48 = 0;
  InitializeCriticalSectionEx(&stru_180340B50, 0, 0);
  qword_180340B78 = 0LL;
  qword_180340B88 = 0LL;
  qword_180340B98 = 0LL;
  qword_180340B10 = (__int64)&qword_180340B08;
  qword_180340B08 = (__int64)&qword_180340B08;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = &SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  byte_180340B80 = 0;
  dword_180340B90 = -2147418113;
  byte_180340BA0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__);
}
