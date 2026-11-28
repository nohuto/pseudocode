/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x1800070C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033F2A0, 0, 0);
  dword_18033F2C8 = 0;
  InitializeCriticalSectionEx(&stru_18033F2D0, 0, 0);
  qword_18033F2F8 = 0LL;
  qword_18033F308 = 0LL;
  qword_18033F318 = 0LL;
  qword_18033F328 = 0LL;
  qword_18033F290 = (__int64)&qword_18033F288;
  qword_18033F288 = (__int64)&qword_18033F288;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  byte_18033F300 = 0;
  dword_18033F310 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
