/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180008320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__()
{
  InitializeCriticalSectionEx(&stru_180342B20, 0, 0);
  dword_180342B48 = 0;
  InitializeCriticalSectionEx(&stru_180342B50, 0, 0);
  qword_180342B78 = 0LL;
  qword_180342B88 = 0LL;
  qword_180342B98 = 0LL;
  qword_180342B10 = (__int64)&qword_180342B08;
  qword_180342B08 = (__int64)&qword_180342B08;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = &SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  byte_180342B80 = 0;
  dword_180342B90 = -2147418113;
  byte_180342BA0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__);
}
