/*
 * XREFs of wil_details_RecordFeatureUsageReporting @ 0x1800961B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800956A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?ArmFeatureUsageSubscriberFlushNotification@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800B3614 (-ArmFeatureUsageSubscriberFlushNotification@FeatureStateManager@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil_details_RecordFeatureUsageReporting(
        wil::details *this,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d

  v5 = (unsigned int)this;
  if ( !a2 || a2 - 100 <= 0x31 )
    wil::details::WilApiImpl_RecordFeatureUsage(this, a2, a3);
  if ( *a5 && !_InterlockedExchange(&g_wil_details_featureUsageCached, 1) )
    wil::details::FeatureStateManager::ArmFeatureUsageSubscriberFlushNotification(wil::details::g_featureStateManager);
  v6 = a5[1];
  if ( v6 )
    wil::details::WilApiImpl_RecordFeatureUsage((wil::details *)v5, a5[2], v6);
}
