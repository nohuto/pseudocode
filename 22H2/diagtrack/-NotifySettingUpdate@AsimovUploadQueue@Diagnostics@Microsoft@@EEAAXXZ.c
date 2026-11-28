/*
 * XREFs of ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801620C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161B08 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161B90 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::NotifySettingUpdate(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  Microsoft::Diagnostics::AsimovUploadQueue *v2; // rcx

  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v2);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(this);
}
