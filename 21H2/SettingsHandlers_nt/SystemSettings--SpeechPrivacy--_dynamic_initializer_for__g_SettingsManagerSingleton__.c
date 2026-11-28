/*
 * XREFs of SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180006550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803403F0, 0, 0);
  dword_180340418 = 0;
  InitializeCriticalSectionEx(&stru_180340420, 0, 0);
  qword_180340448 = 0LL;
  qword_180340458 = 0LL;
  qword_1803403E0 = (__int64)&qword_1803403D8;
  qword_1803403D8 = (__int64)&qword_1803403D8;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = &SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  byte_180340450 = 0;
  dword_180340460 = -2147418113;
  byte_180340468 = 0;
  return atexit((void (__cdecl *)())SystemSettings::SpeechPrivacy::_dynamic_atexit_destructor_for__g_SettingsManagerSingleton__);
}
