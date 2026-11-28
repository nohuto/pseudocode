/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x1800061A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033DFF0, 0, 0);
  dword_18033E018 = 0;
  InitializeCriticalSectionEx(&stru_18033E020, 0, 0);
  qword_18033E048 = 0LL;
  qword_18033E058 = 0LL;
  qword_18033E068 = 0LL;
  word_18033E070 = 0;
  qword_18033DFE0 = (__int64)&qword_18033DFD8;
  qword_18033DFD8 = (__int64)&qword_18033DFD8;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = &SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  qword_18033E078 = 0LL;
  qword_18033E080 = 0LL;
  byte_18033E050 = 0;
  dword_18033E060 = -2147418113;
  dword_18033DFC8 = 2;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
