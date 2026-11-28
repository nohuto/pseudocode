/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x1800073D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803418C0, 0, 0);
  dword_1803418E8 = 0;
  InitializeCriticalSectionEx(&stru_1803418F0, 0, 0);
  qword_180341918 = 0LL;
  qword_1803418B0 = (__int64)&qword_1803418A8;
  qword_1803418A8 = (__int64)&qword_1803418A8;
  byte_180341920 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_180341938 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_180341928 = 0LL;
  dword_180341930 = -2147418113;
  xmmword_180341940 = 0LL;
  InitializeSRWLock(&stru_180341950);
  qword_180341958 = 0LL;
  xmmword_180341B80 = 0LL;
  xmmword_180341B90 = 0LL;
  xmmword_180341BB0 = 0LL;
  xmmword_180341BC0 = 0LL;
  qword_180341B68 = 0LL;
  qword_180341B74 = 0LL;
  byte_180341B7C = 0;
  word_180341BA0 = 0;
  qword_180341BA8 = 0LL;
  dword_180341BD0 = 0;
  qword_180341BD8 = 0LL;
  qword_180341BE0 = 0LL;
  byte_180341BE8 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__);
}
