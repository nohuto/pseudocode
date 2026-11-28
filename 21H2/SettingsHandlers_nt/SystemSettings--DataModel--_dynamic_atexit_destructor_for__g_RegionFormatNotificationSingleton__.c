/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__ @ 0x180245D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__()
{
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  DeleteCriticalSection(&stru_180340748);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::g_RegionFormatNotificationSingleton);
}
