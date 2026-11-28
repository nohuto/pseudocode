/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x18014ACD8
 * Callers:
 *     _wil::details::wnf_array_subscription_state_unsigned_short_::wnf_array_subscription_state_unsigned_short__::_1_::dtor$0 @ 0x1800F622E (_wil--details--wnf_array_subscription_state_unsigned_short_--wnf_array_subscription_state_unsign.c)
 *     _wil::details::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA__::_1_::dtor$0 @ 0x18014A903 (_wil--details--wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_--wnf_subscriptio.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    RtlUnsubscribeWnfNotificationWaitForCompletion(v1);
}
