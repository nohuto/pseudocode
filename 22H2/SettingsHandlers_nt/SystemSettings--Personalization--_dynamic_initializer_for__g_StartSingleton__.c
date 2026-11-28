/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x180007330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033F810, 0, 0);
  dword_18033F838 = 0;
  InitializeCriticalSectionEx(&stru_18033F840, 0, 0);
  qword_18033F868 = 0LL;
  qword_18033F878 = 0LL;
  qword_18033F800 = (__int64)&qword_18033F7F8;
  qword_18033F7F8 = (__int64)&qword_18033F7F8;
  SystemSettings::Personalization::g_StartSingleton = &SystemSettings::Personalization::CStartSingleton::`vftable';
  byte_18033F870 = 0;
  dword_18033F880 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_StartSingleton__);
}
