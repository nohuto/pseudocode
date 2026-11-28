/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180006260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803400C0, 0, 0);
  dword_1803400E8 = 0;
  InitializeCriticalSectionEx(&stru_1803400F0, 0, 0);
  qword_180340118 = 0LL;
  qword_180340128 = 0LL;
  qword_1803400B0 = (__int64)&qword_1803400A8;
  qword_1803400A8 = (__int64)&qword_1803400A8;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180340120 = 0;
  dword_180340130 = -2147418113;
  byte_180340138 = 1;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TrayEnabledSingleton__);
}
