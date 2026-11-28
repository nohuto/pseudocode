/*
 * XREFs of _lambda_6122d9faa959124f80e71c6558a87cc8_::_lambda_invoker_stdcall_ @ 0x101B4280
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QAEXPBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@K@Z @ 0x101B44C8 (--$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@-$wnf_subscription_state@U_POWER.c)
 */

NTSTATUS __stdcall lambda_6122d9faa959124f80e71c6558a87cc8_::_lambda_invoker_stdcall_(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::InternalCallback<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
      a4,
      a5,
      a6);
  return 0;
}
