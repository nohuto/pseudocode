/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x1800060F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033FEF0, 0, 0);
  dword_18033FF18 = 0;
  InitializeCriticalSectionEx(&stru_18033FF20, 0, 0);
  qword_18033FF48 = 0LL;
  qword_18033FF58 = 0LL;
  qword_18033FEE0 = (__int64)&qword_18033FED8;
  qword_18033FED8 = (__int64)&qword_18033FED8;
  SystemSettings::DataModel::g_ShareEnabledSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18033FF50 = 0;
  dword_18033FF60 = -2147418113;
  byte_18033FF68 = 0;
  dword_18033FF6C = 5;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ShareEnabledSingleton__);
}
