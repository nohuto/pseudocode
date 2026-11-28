/*
 * XREFs of _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x1800080F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340840, 0, 0);
  dword_180340868 = 0;
  InitializeCriticalSectionEx(&stru_180340870, 0, 0);
  qword_180340898 = 0LL;
  qword_1803408A8 = 0LL;
  dword_1803408D8 = 0;
  qword_180340830 = (__int64)&qword_180340828;
  qword_180340828 = (__int64)&qword_180340828;
  qword_1803408D0 = 0LL;
  qword_1803408C8 = (__int64)&qword_1803408C0;
  qword_1803408C0 = (__int64)&qword_1803408C0;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803408B8 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_1803408A0 = 0;
  dword_1803408B0 = -2147418113;
  dword_180340818 = 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__);
}
