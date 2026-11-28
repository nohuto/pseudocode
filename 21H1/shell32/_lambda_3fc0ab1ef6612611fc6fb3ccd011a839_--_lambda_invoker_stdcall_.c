/*
 * XREFs of _lambda_3fc0ab1ef6612611fc6fb3ccd011a839_::_lambda_invoker_stdcall_ @ 0x69B367B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QAEXPBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@K@Z @ 0x69B369AD (--$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@-$wnf_subscription_state@UPI.c)
 */

NTSTATUS __stdcall lambda_3fc0ab1ef6612611fc6fb3ccd011a839_::_lambda_invoker_stdcall_(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::InternalCallback<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
      a4,
      a5,
      a6);
  return 0;
}
