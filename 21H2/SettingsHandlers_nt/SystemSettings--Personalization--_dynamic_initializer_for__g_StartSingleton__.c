/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x180007330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__()
{
  InitializeCriticalSectionEx(&stru_180341810, 0, 0);
  dword_180341838 = 0;
  InitializeCriticalSectionEx(&stru_180341840, 0, 0);
  qword_180341868 = 0LL;
  qword_180341878 = 0LL;
  qword_180341800 = (__int64)&qword_1803417F8;
  qword_1803417F8 = (__int64)&qword_1803417F8;
  SystemSettings::Personalization::g_StartSingleton = &SystemSettings::Personalization::CStartSingleton::`vftable';
  byte_180341870 = 0;
  dword_180341880 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_StartSingleton__);
}
