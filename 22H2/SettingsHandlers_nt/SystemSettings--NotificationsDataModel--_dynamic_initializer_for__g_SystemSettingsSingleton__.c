/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180006300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E170, 0, 0);
  dword_18033E198 = 0;
  InitializeCriticalSectionEx(&stru_18033E1A0, 0, 0);
  qword_18033E1C8 = 0LL;
  qword_18033E1D8 = 0LL;
  qword_18033E160 = (__int64)&qword_18033E158;
  qword_18033E158 = (__int64)&qword_18033E158;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18033E1D0 = 0;
  LODWORD(dword_18033E1E0) = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_SystemSettingsSingleton__);
}
