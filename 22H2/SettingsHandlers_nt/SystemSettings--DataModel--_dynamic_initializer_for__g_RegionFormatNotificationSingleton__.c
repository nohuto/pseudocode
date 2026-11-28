/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180006870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E6D0, 0, 0);
  dword_18033E6F8 = 0;
  InitializeCriticalSectionEx(&stru_18033E700, 0, 0);
  qword_18033E728 = 0LL;
  qword_18033E738 = 0LL;
  qword_18033E6C0 = (__int64)&qword_18033E6B8;
  qword_18033E6B8 = (__int64)&qword_18033E6B8;
  byte_18033E730 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_18033E740 = -2147418113;
  InitializeCriticalSectionEx(&stru_18033E748, 0, 0);
  byte_18033E770 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__);
}
