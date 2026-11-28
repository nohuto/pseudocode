/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x1800061A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033FFF0, 0, 0);
  dword_180340018 = 0;
  InitializeCriticalSectionEx(&stru_180340020, 0, 0);
  qword_180340048 = 0LL;
  qword_180340058 = 0LL;
  qword_180340068 = 0LL;
  word_180340070 = 0;
  qword_18033FFE0 = (__int64)&qword_18033FFD8;
  qword_18033FFD8 = (__int64)&qword_18033FFD8;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = &SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  qword_180340078 = 0LL;
  qword_180340080 = 0LL;
  byte_180340050 = 0;
  dword_180340060 = -2147418113;
  dword_18033FFC8 = 2;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
