/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180006260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E0C0, 0, 0);
  dword_18033E0E8 = 0;
  InitializeCriticalSectionEx(&stru_18033E0F0, 0, 0);
  qword_18033E118 = 0LL;
  qword_18033E128 = 0LL;
  qword_18033E0B0 = (__int64)&qword_18033E0A8;
  qword_18033E0A8 = (__int64)&qword_18033E0A8;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18033E120 = 0;
  dword_18033E130 = -2147418113;
  byte_18033E138 = 1;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TrayEnabledSingleton__);
}
