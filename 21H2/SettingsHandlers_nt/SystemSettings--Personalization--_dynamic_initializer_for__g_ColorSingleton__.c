/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x1800070C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803412A0, 0, 0);
  dword_1803412C8 = 0;
  InitializeCriticalSectionEx(&stru_1803412D0, 0, 0);
  qword_1803412F8 = 0LL;
  qword_180341308 = 0LL;
  qword_180341318 = 0LL;
  qword_180341328 = 0LL;
  qword_180341290 = (__int64)&qword_180341288;
  qword_180341288 = (__int64)&qword_180341288;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  byte_180341300 = 0;
  dword_180341310 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
