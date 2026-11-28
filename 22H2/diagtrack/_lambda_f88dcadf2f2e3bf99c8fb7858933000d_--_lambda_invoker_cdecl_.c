/*
 * XREFs of _lambda_f88dcadf2f2e3bf99c8fb7858933000d_::_lambda_invoker_cdecl_ @ 0x1801ACC60
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@E@?$wnf_subscription_state@E@details@wil@@QEAAXPEBEK@Z @ 0x1801ACE4C (--$InternalCallback@E@-$wnf_subscription_state@E@details@wil@@QEAAXPEBEK@Z.c)
 */

__int64 __fastcall lambda_f88dcadf2f2e3bf99c8fb7858933000d_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<unsigned char>::InternalCallback<unsigned char>(a4, a5, a6);
  return 0LL;
}
