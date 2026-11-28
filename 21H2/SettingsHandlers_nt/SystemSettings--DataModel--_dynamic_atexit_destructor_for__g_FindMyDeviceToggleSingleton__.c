/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__ @ 0x180246760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__()
{
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  if ( SubscriptionHandle )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(SubscriptionHandle);
    SubscriptionHandle = 0LL;
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::g_FindMyDeviceToggleSingleton);
}
