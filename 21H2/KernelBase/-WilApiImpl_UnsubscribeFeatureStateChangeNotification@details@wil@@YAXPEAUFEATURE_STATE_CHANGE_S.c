/*
 * XREFs of ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800957A0
 * Callers:
 *     wil_UninitializeFeatureStaging @ 0x180095E40 (wil_UninitializeFeatureStaging.c)
 *     UnsubscribeFeatureUsageFlush @ 0x1800B3BC0 (UnsubscribeFeatureUsageFlush.c)
 * Callees:
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800954BC (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@PEAUFEATURE_STATE_CHANGE_SU.c)
 */

void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v2; // r8
  _RTL_CRITICAL_SECTION *v3; // rcx

  if ( ((unsigned int)this & 0x80000000) != 0 )
  {
    if ( !wil::details::g_featureStateManager[0] )
      return;
    v2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)this & 0xFFFFFFFF7FFFFFFFuLL);
    v3 = (_RTL_CRITICAL_SECTION *)&unk_1802B9790;
  }
  else
  {
    if ( !wil::details::g_featureStateManager[0] )
      return;
    v2 = this;
    v3 = &stru_1802B9730;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, (struct wil::rtlsrwlock *)&unk_1802B9708, v2);
}
