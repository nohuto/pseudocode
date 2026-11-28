/*
 * XREFs of ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x6990E02E
 * Callers:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z@Z @ 0x6990DEE0 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTI.c)
 * Callees:
 *     ?Subscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z2@Z @ 0x6990DF61 (-Subscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAPAUFEATURE_STATE_CHANGE_SUBSCRIP.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAU1@@Z$1?UnsubscribeProcessWideUsageFlush@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@XZ @ 0x69982E7B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@.c)
 */

void __thiscall wil::details::FeatureStateManager::EnsureSubscribedToProcessWideUsageFlushUnderLock(
        wil::details::FeatureStateManager *this)
{
  int v2; // edi
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **v3; // eax

  if ( !*((_DWORD *)this + 12) )
  {
    v2 = *((_DWORD *)this + 3);
    if ( v2 )
    {
      v3 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (__stdcall *)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::UnsubscribeProcessWideUsageFlush(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned int,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>>>::put();
      wil::details_abi::SubscriptionList::Subscribe(
        (wil::details_abi::SubscriptionList *)(v2 + 112),
        (void (__stdcall *)(PSRWLOCK))v2,
        v3,
        _lambda_77c69ec77c2e182bbb26fd2c4014c4e3_::_lambda_invoker_stdcall_,
        this);
    }
  }
}
