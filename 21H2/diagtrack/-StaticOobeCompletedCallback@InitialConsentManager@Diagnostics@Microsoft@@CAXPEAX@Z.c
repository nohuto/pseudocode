/*
 * XREFs of ?StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801B0E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?CaptureDmaApplicability@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801749F0 (-CaptureDmaApplicability@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistDmaApplicabilityToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017BB44 (-PersistDmaApplicabilityToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801B0A70 (-IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B0AC0 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 */

void __fastcall Microsoft::Diagnostics::InitialConsentManager::StaticOobeCompletedCallback(
        Microsoft::Diagnostics::InitialConsentManager *a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(a1) )
    Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData((__int64)a1, 1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    Microsoft::Diagnostics::LifetimeManager::CaptureDmaApplicability((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v2 = Microsoft::Diagnostics::LifetimeManager::PersistDmaApplicabilityToRegistry((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        111LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\initialconsentmanager.cpp",
        (const char *)(unsigned int)v2);
  }
}
