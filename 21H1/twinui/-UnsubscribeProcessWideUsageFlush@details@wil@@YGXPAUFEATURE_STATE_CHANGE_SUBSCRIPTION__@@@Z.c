/*
 * XREFs of ?UnsubscribeProcessWideUsageFlush@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x101A7540
 * Callers:
 *     <none>
 * Callees:
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x101A74B6 (-Unsubscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAUFEATURE_STATE_CHANGE_SUBSCRIP.c)
 */

void __stdcall wil::details::UnsubscribeProcessWideUsageFlush(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( this )
  {
    if ( dword_104407A8 )
      wil::details_abi::SubscriptionList::Unsubscribe(
        (_RTL_CRITICAL_SECTION *)&dword_104407A8[28],
        dword_104407A8,
        this);
  }
}
