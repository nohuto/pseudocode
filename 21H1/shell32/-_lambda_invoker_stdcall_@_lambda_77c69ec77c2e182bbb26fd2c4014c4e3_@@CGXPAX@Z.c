/*
 * XREFs of ?_lambda_invoker_stdcall_@_lambda_77c69ec77c2e182bbb26fd2c4014c4e3_@@CGXPAX@Z @ 0x69A23F80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z @ 0x69A2493C (-OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z.c)
 */

void __stdcall _lambda_77c69ec77c2e182bbb26fd2c4014c4e3_::_lambda_invoker_stdcall_(char *a1)
{
  if ( *a1 )
    wil::details_abi::SubscriptionList::OnSignaled(
      (wil::details_abi::SubscriptionList *)(a1 + 92),
      (struct wil::srwlock *)(a1 + 16));
}
