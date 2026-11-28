/*
 * XREFs of SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180006550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E3F0, 0, 0);
  dword_18033E418 = 0;
  InitializeCriticalSectionEx(&stru_18033E420, 0, 0);
  qword_18033E448 = 0LL;
  qword_18033E458 = 0LL;
  qword_18033E3E0 = (__int64)&qword_18033E3D8;
  qword_18033E3D8 = (__int64)&qword_18033E3D8;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = &SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  byte_18033E450 = 0;
  dword_18033E460 = -2147418113;
  byte_18033E468 = 0;
  return atexit((void (__cdecl *)())SystemSettings::SpeechPrivacy::_dynamic_atexit_destructor_for__g_SettingsManagerSingleton__);
}
