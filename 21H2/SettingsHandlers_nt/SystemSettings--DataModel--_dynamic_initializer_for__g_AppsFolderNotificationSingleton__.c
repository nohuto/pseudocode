/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180007CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180342460, 0, 0);
  dword_180342488 = 0;
  InitializeCriticalSectionEx(&stru_180342490, 0, 0);
  qword_1803424B8 = 0LL;
  qword_1803424C8 = 0LL;
  dword_1803424F8 = 0;
  qword_180342450 = (__int64)&qword_180342448;
  qword_180342448 = (__int64)&qword_180342448;
  qword_1803424F0 = 0LL;
  qword_1803424E8 = (__int64)&qword_1803424E0;
  qword_1803424E0 = (__int64)&qword_1803424E0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803424D8 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_1803424C0 = 0;
  dword_1803424D0 = -2147418113;
  dword_180342438 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AppsFolderNotificationSingleton__);
}
