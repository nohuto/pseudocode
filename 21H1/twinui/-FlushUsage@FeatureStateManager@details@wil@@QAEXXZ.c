/*
 * XREFs of ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x101A60C4
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x1009FADF (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ @ 0x10106F61 (-EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z @ 0x101A6767 (-OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z.c)
 */

void __thiscall wil::details::FeatureStateManager::FlushUsage(wil::details::FeatureStateManager *this)
{
  if ( !wil::ProcessShutdownInProgress(this) && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this) )
    wil::details_abi::SubscriptionList::OnSignaled(
      (wil::details_abi::SubscriptionList *)(*((_DWORD *)this + 3) + 112),
      *((struct wil::srwlock **)this + 3));
}
