/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180007230
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18012CA18 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__()
{
  InitializeCriticalSectionEx(&stru_180341410, 0, 0);
  dword_180341438 = 0;
  InitializeCriticalSectionEx(&stru_180341440, 0, 0);
  qword_180341468 = 0LL;
  qword_180341478 = 0LL;
  qword_180341400 = (__int64)&qword_1803413F8;
  qword_1803413F8 = (__int64)&qword_1803413F8;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_180341488 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_180341470 = 0;
  dword_180341480 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)word_180341490);
  qword_1803417A8 = 0LL;
  qword_1803417D0 = 0LL;
  xmmword_180341798 = (__int128)GUID_NULL;
  dword_180341790 = 1;
  byte_180341794 = 0;
  xmmword_1803417C0 = 0LL;
  xmmword_1803417B0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__);
}
