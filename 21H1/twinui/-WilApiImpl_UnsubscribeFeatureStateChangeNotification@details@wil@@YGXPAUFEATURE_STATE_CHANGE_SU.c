/*
 * XREFs of ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x101A75A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x101A74B6 (-Unsubscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAUFEATURE_STATE_CHANGE_SUBSCRIP.c)
 */

void __stdcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        int this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v2; // eax
  _RTL_CRITICAL_SECTION *v3; // ecx

  v2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
  if ( this >= 0 )
  {
    if ( !wil::details::g_featureStateManager )
      return;
    v3 = (_RTL_CRITICAL_SECTION *)&unk_104407D0;
  }
  else
  {
    if ( !wil::details::g_featureStateManager )
      return;
    v2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(this & 0x7FFFFFFF);
    v3 = (_RTL_CRITICAL_SECTION *)&unk_104407F8;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_104407AC, v2);
}
