/*
 * XREFs of _lambda_52c6bb130d1f28db87bd9b50690d14b5_::_lambda_invoker_stdcall_ @ 0x103B6D90
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QAEXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z @ 0x103B6DDE (--$InternalCallback@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@-$wnf_array_subscription_state@U_WNF_KSCAM.c)
 */

NTSTATUS __stdcall lambda_52c6bb130d1f28db87bd9b50690d14b5_::_lambda_invoker_stdcall_(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::InternalCallback<_WNF_KSCAMERA_STREAMSTATE_INFO>(
    a4,
    a5,
    a6);
  return 0;
}
