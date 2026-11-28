/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x18034C714
 * Callers:
 *     _wil::details::wnf_subscription_state_CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_::wnf_subscription_state_CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA__::_1_::dtor$0 @ 0x18034C4DA (_wil--details--wnf_subscription_state_CPinnedPeopleList--PINNED_PEOPLE_CHANGED_DATA_--wnf_subscr.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  *(_QWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  if ( *((_QWORD *)this + 1) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
}
