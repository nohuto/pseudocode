/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180006870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803406D0, 0, 0);
  dword_1803406F8 = 0;
  InitializeCriticalSectionEx(&stru_180340700, 0, 0);
  qword_180340728 = 0LL;
  qword_180340738 = 0LL;
  qword_1803406C0 = (__int64)&qword_1803406B8;
  qword_1803406B8 = (__int64)&qword_1803406B8;
  byte_180340730 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_180340740 = -2147418113;
  InitializeCriticalSectionEx(&stru_180340748, 0, 0);
  byte_180340770 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__);
}
