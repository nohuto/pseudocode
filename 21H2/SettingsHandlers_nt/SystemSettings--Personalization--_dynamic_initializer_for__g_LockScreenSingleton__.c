/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180007170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__()
{
  InitializeCriticalSectionEx(&stru_180341360, 0, 0);
  dword_180341388 = 0;
  InitializeCriticalSectionEx(&stru_180341390, 0, 0);
  qword_1803413B8 = 0LL;
  qword_1803413C8 = 0LL;
  qword_1803413D8 = 0LL;
  qword_180341350 = (__int64)&qword_180341348;
  qword_180341348 = (__int64)&qword_180341348;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  byte_1803413C0 = 0;
  dword_1803413D0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__);
}
