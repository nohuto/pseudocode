/*
 * XREFs of ?OnStateChange@FeatureStateManager@details@wil@@QAEXXZ @ 0x69A24AD3
 * Callers:
 *     ?_lambda_invoker_stdcall_@_lambda_2db1b15d8c93e1cfe28aefcf59e3dc08_@@CGJU__WIL__WNF_STATE_NAME@@KPAU__WIL__WNF_TYPE_ID@@PAXPBXK@Z @ 0x69982770 (-_lambda_invoker_stdcall_@_lambda_2db1b15d8c93e1cfe28aefcf59e3dc08_@@CGJU__WIL__WNF_STATE_NAME@@.c)
 *     ?_lambda_invoker_stdcall_@_lambda_916099de8e98bbd3652c02d0a4306512_@@CGXPAX@Z @ 0x69982790 (-_lambda_invoker_stdcall_@_lambda_916099de8e98bbd3652c02d0a4306512_@@CGXPAX@Z.c)
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z @ 0x69A2493C (-OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z.c)
 */

void __thiscall wil::details::FeatureStateManager::OnStateChange(wil::details::FeatureStateManager *this)
{
  if ( *(_BYTE *)this )
    wil::details_abi::SubscriptionList::OnSignaled(
      (_RTL_CRITICAL_SECTION *)((char *)this + 52),
      (RTL_SRWLOCK *)this + 4);
}
