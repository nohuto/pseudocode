/*
 * XREFs of ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x69B386A0
 * Callers:
 *     ?UnsubscribeFromChangeNotifications@CPinnedPeopleList@@UAGJXZ @ 0x69B38130 (-UnsubscribeFromChangeNotifications@CPinnedPeopleList@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __userpurge wil::details::delete_wnf_subscription_state(
        wil::details *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  if ( this )
    (**(void (__thiscall ***)(wil::details *, int))this)(this, 1);
}
