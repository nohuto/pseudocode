/*
 * XREFs of ?UnsubscribeProcessWideUsageFlush@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x69A24F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x69A24ED5 (-Unsubscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAUFEATURE_STATE_CHANGE_SUBSCRIP.c)
 */

void __stdcall wil::details::UnsubscribeProcessWideUsageFlush(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( this )
  {
    if ( dword_69D447C8 )
      wil::details_abi::SubscriptionList::Unsubscribe((LPCRITICAL_SECTION)&dword_69D447C8[28], dword_69D447C8, this);
  }
}
