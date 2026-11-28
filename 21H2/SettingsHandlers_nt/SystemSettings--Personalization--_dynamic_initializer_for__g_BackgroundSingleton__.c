/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180006FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18012CA18 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340EC0, 0, 0);
  dword_180340EE8 = 0;
  InitializeCriticalSectionEx(&stru_180340EF0, 0, 0);
  qword_180340F18 = 0LL;
  qword_180340F28 = 0LL;
  qword_180340EB0 = (__int64)&qword_180340EA8;
  qword_180340EA8 = (__int64)&qword_180340EA8;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_180340F38 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_180340F20 = 0;
  dword_180340F30 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180340F40);
  qword_180341248 = 0LL;
  qword_180341260 = 0LL;
  xmmword_180341250 = 0LL;
  byte_180341240 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__);
}
