/*
 * XREFs of _lambda_145053e798d1df391b855b7a9baa0d98_::_lambda_invoker_stdcall_ @ 0x102FE0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@G@?$wnf_array_subscription_state@G@details@wil@@QAEXPBGK@Z @ 0x102FE13A (--$InternalCallback@G@-$wnf_array_subscription_state@G@details@wil@@QAEXPBGK@Z.c)
 */

NTSTATUS __stdcall lambda_145053e798d1df391b855b7a9baa0d98_::_lambda_invoker_stdcall_(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  wil::details::wnf_array_subscription_state<unsigned short>::InternalCallback<unsigned short>(a4, a5, a6);
  return 0;
}
