/*
 * XREFs of _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x1800080F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180342840, 0, 0);
  dword_180342868 = 0;
  InitializeCriticalSectionEx(&stru_180342870, 0, 0);
  qword_180342898 = 0LL;
  qword_1803428A8 = 0LL;
  dword_1803428D8 = 0;
  qword_180342830 = (__int64)&qword_180342828;
  qword_180342828 = (__int64)&qword_180342828;
  qword_1803428D0 = 0LL;
  qword_1803428C8 = (__int64)&qword_1803428C0;
  qword_1803428C0 = (__int64)&qword_1803428C0;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803428B8 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_1803428A0 = 0;
  dword_1803428B0 = -2147418113;
  dword_180342818 = 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__);
}
