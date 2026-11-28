/*
 * XREFs of ??_G?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@UAEPAXI@Z @ 0x101B4CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@UAE@XZ @ 0x101B4A23 (--1-$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@UAE@XZ.c)
 */

_DWORD *__thiscall wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::~wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
