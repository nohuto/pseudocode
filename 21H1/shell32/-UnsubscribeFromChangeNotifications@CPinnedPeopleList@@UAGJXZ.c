/*
 * XREFs of ?UnsubscribeFromChangeNotifications@CPinnedPeopleList@@UAGJXZ @ 0x69B38130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x69B386A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __userpurge CPinnedPeopleList::UnsubscribeFromChangeNotifications@<eax>(
        struct wil::details::wnf_subscription_state_base *a1@<esi>,
        CPinnedPeopleList *this)
{
  wil::details *v2; // ebx
  DWORD LastError; // esi

  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 10);
  v2 = (wil::details *)*((_DWORD *)this + 9);
  if ( v2 )
  {
    LastError = GetLastError();
    wil::details::delete_wnf_subscription_state(v2, a1);
    SetLastError(LastError);
    *((_DWORD *)this + 9) = 0;
  }
  return 0;
}
