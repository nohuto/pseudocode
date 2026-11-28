/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180006300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340170, 0, 0);
  dword_180340198 = 0;
  InitializeCriticalSectionEx(&stru_1803401A0, 0, 0);
  qword_1803401C8 = 0LL;
  qword_1803401D8 = 0LL;
  qword_180340160 = (__int64)&qword_180340158;
  qword_180340158 = (__int64)&qword_180340158;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803401D0 = 0;
  LODWORD(dword_1803401E0) = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_SystemSettingsSingleton__);
}
