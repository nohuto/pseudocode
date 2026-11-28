/*
 * XREFs of ?CDBurn_IsLiveFS@@YGXPBGPAH@Z @ 0x69A28B32
 * Callers:
 *     ?CDBurn_IsLiveFS@@YGXHPAH@Z @ 0x69A28AED (-CDBurn_IsLiveFS@@YGXHPAH@Z.c)
 *     ?Initialize@CCDBurn@@UAGJH@Z @ 0x69A2A170 (-Initialize@CCDBurn@@UAGJH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CGJPBGPAH1@Z @ 0x69A2F6E8 (-_GetCachedMediaCapabilities@CCDBurn@@CGJPBGPAH1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(int a1, _DWORD *a2)
{
  void *v3; // [esp+0h] [ebp-Ch]
  unsigned __int16 v4[2]; // [esp+4h] [ebp-8h] BYREF

  *a2 = 0;
  if ( CCDBurn::_GetCachedMediaInfo(v4, (const unsigned __int16 *)4, v3, *(unsigned int *)v4) >= 0 )
    *a2 = *(_DWORD *)v4;
}
