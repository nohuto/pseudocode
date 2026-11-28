/*
 * XREFs of _lambda_3568eeefb5420b21574806b0b7bc4f21_::_lambda_invoker_stdcall_ @ 0x1009E820
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QAEXPBHK@Z @ 0x1009E83F (--$InternalCallback@H@-$wnf_subscription_state@H@details@wil@@QAEXPBHK@Z.c)
 */

NTSTATUS __stdcall lambda_3568eeefb5420b21574806b0b7bc4f21_::_lambda_invoker_stdcall_(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<int>::InternalCallback<int>(a4, a5, a6);
  return 0;
}
