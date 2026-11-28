/*
 * XREFs of _lambda_55bc98fb6cae96f634af68372abf4140_::_lambda_invoker_stdcall_ @ 0x102480A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QAEXPBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z @ 0x102481DB (--$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@-$wnf_subscription_state@.c)
 */

NTSTATUS __stdcall lambda_55bc98fb6cae96f634af68372abf4140_::_lambda_invoker_stdcall_(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::InternalCallback<CreativeFramework::Triggers::WnfContentIdPathData>(
      a4,
      a5,
      a6);
  return 0;
}
