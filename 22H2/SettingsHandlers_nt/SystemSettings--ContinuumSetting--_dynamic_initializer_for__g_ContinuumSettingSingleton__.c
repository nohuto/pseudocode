/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x1800083D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340BE0, 0, 0);
  dword_180340C08 = 0;
  InitializeCriticalSectionEx(&stru_180340C10, 0, 0);
  qword_180340C38 = 0LL;
  qword_180340C48 = 0LL;
  qword_180340C58 = 0LL;
  qword_180340C60 = 0LL;
  dword_180340C68 = 0;
  dword_180340C6C = 0;
  qword_180340BD0 = (__int64)&qword_180340BC8;
  qword_180340BC8 = (__int64)&qword_180340BC8;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  byte_180340C40 = 0;
  dword_180340C50 = -2147418113;
  dword_180340C78 = 10000;
  dword_180340BB8 = 2;
  return atexit((void (__cdecl *)())SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__g_ContinuumSettingSingleton__);
}
