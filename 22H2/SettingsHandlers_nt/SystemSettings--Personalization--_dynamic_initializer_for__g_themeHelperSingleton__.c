/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x1800073D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033F8C0, 0, 0);
  dword_18033F8E8 = 0;
  InitializeCriticalSectionEx(&stru_18033F8F0, 0, 0);
  qword_18033F918 = 0LL;
  qword_18033F8B0 = (__int64)&qword_18033F8A8;
  qword_18033F8A8 = (__int64)&qword_18033F8A8;
  byte_18033F920 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_18033F938 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_18033F928 = 0LL;
  dword_18033F930 = -2147418113;
  xmmword_18033F940 = 0LL;
  InitializeSRWLock(&stru_18033F950);
  qword_18033F958 = 0LL;
  xmmword_18033FB80 = 0LL;
  xmmword_18033FB90 = 0LL;
  xmmword_18033FBB0 = 0LL;
  xmmword_18033FBC0 = 0LL;
  qword_18033FB68 = 0LL;
  qword_18033FB74 = 0LL;
  byte_18033FB7C = 0;
  word_18033FBA0 = 0;
  qword_18033FBA8 = 0LL;
  dword_18033FBD0 = 0;
  qword_18033FBD8 = 0LL;
  qword_18033FBE0 = 0LL;
  byte_18033FBE8 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__);
}
