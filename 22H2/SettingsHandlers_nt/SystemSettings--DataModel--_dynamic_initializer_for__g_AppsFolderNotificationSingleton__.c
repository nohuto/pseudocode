/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180007CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340460, 0, 0);
  dword_180340488 = 0;
  InitializeCriticalSectionEx(&stru_180340490, 0, 0);
  qword_1803404B8 = 0LL;
  qword_1803404C8 = 0LL;
  dword_1803404F8 = 0;
  qword_180340450 = (__int64)&qword_180340448;
  qword_180340448 = (__int64)&qword_180340448;
  qword_1803404F0 = 0LL;
  qword_1803404E8 = (__int64)&qword_1803404E0;
  qword_1803404E0 = (__int64)&qword_1803404E0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803404D8 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_1803404C0 = 0;
  dword_1803404D0 = -2147418113;
  dword_180340438 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AppsFolderNotificationSingleton__);
}
