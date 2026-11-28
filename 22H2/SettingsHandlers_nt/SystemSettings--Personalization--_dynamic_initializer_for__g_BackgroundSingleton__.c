/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180006FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18012BC38 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033EEC0, 0, 0);
  dword_18033EEE8 = 0;
  InitializeCriticalSectionEx(&stru_18033EEF0, 0, 0);
  qword_18033EF18 = 0LL;
  qword_18033EF28 = 0LL;
  qword_18033EEB0 = (__int64)&qword_18033EEA8;
  qword_18033EEA8 = (__int64)&qword_18033EEA8;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_18033EF38 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_18033EF20 = 0;
  dword_18033EF30 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_18033EF40);
  qword_18033F248 = 0LL;
  qword_18033F260 = 0LL;
  xmmword_18033F250 = 0LL;
  byte_18033F240 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__);
}
