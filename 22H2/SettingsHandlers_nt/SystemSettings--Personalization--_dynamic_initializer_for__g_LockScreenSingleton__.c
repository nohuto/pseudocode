/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180007170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033F360, 0, 0);
  dword_18033F388 = 0;
  InitializeCriticalSectionEx(&stru_18033F390, 0, 0);
  qword_18033F3B8 = 0LL;
  qword_18033F3C8 = 0LL;
  qword_18033F3D8 = 0LL;
  qword_18033F350 = (__int64)&qword_18033F348;
  qword_18033F348 = (__int64)&qword_18033F348;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  byte_18033F3C0 = 0;
  dword_18033F3D0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__);
}
