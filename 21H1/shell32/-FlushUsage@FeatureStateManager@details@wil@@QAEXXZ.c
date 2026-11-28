/*
 * XREFs of ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x69A24815
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E9D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ @ 0x6990E05B (-EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x6990EC3A (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z @ 0x69A2493C (-OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z.c)
 */

void __thiscall wil::details::FeatureStateManager::FlushUsage(wil::details::FeatureStateManager *this)
{
  if ( !wil::ProcessShutdownInProgress(this) && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this) )
    wil::details_abi::SubscriptionList::OnSignaled(
      (wil::details_abi::SubscriptionList *)(*((_DWORD *)this + 3) + 112),
      *((struct wil::srwlock **)this + 3));
}
