/*
 * XREFs of _lambda_c4ee262c44d214e2c02c87cf0c4dc391_::_lambda_invoker_stdcall_ @ 0x1009EED0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QAEXPBKK@Z @ 0x1009EEEF (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QAEXPBKK@Z.c)
 */

NTSTATUS __stdcall lambda_c4ee262c44d214e2c02c87cf0c4dc391_::_lambda_invoker_stdcall_(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<unsigned long>::InternalCallback<unsigned long>(a5, a6);
  return 0;
}
