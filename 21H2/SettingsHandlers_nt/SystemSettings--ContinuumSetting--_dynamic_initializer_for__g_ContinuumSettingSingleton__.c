/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x1800083D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180342BE0, 0, 0);
  dword_180342C08 = 0;
  InitializeCriticalSectionEx(&stru_180342C10, 0, 0);
  qword_180342C38 = 0LL;
  qword_180342C48 = 0LL;
  qword_180342C58 = 0LL;
  qword_180342C60 = 0LL;
  dword_180342C68 = 0;
  dword_180342C6C = 0;
  qword_180342BD0 = (__int64)&qword_180342BC8;
  qword_180342BC8 = (__int64)&qword_180342BC8;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  byte_180342C40 = 0;
  dword_180342C50 = -2147418113;
  dword_180342C78 = 10000;
  dword_180342BB8 = 2;
  return atexit((void (__cdecl *)())SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__g_ContinuumSettingSingleton__);
}
