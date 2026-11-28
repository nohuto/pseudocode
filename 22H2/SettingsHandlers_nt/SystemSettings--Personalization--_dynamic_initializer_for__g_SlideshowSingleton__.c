/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180007230
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18012BC38 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033F410, 0, 0);
  dword_18033F438 = 0;
  InitializeCriticalSectionEx(&stru_18033F440, 0, 0);
  qword_18033F468 = 0LL;
  qword_18033F478 = 0LL;
  qword_18033F400 = (__int64)&qword_18033F3F8;
  qword_18033F3F8 = (__int64)&qword_18033F3F8;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_18033F488 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_18033F470 = 0;
  dword_18033F480 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)word_18033F490);
  qword_18033F7A8 = 0LL;
  qword_18033F7D0 = 0LL;
  xmmword_18033F798 = (__int128)GUID_NULL;
  dword_18033F790 = 1;
  byte_18033F794 = 0;
  xmmword_18033F7C0 = 0LL;
  xmmword_18033F7B0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__);
}
