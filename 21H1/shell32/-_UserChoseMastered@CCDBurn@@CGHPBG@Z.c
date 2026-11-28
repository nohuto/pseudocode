/*
 * XREFs of ?_UserChoseMastered@CCDBurn@@CGHPBG@Z @ 0x69A347B5
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 */

int __cdecl CCDBurn::_UserChoseMastered()
{
  int v0; // esi
  void *v2; // [esp+0h] [ebp-Ch]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-8h] BYREF

  v0 = 0;
  if ( (CCDBurn::_GetCachedMediaInfo(L"Mastered", v3, (const unsigned __int16 *)4, v2, *(unsigned int *)v3) & 0x80000000) == 0 )
    return *(_DWORD *)v3;
  return v0;
}
