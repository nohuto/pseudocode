/*
 * XREFs of ?DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B44D0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B3D50 (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::SystemIconList::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  wil::details::runtime_init_wrapper *v2; // rcx

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    CoIncrementMTAUsage(this + 37);
    SystemSettings::NotificationsDataModel::SystemIconListHelper::EnumerateTrayItems((SystemSettings::NotificationsDataModel::SystemIconListHelper *)(this + 38));
    RoUninitialize(v2);
  }
}
