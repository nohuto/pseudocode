/*
 * XREFs of ?Reset@CACLIShellFolder@@UAGJXZ @ 0x69B55020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@CACLIShellFolder@@AAEJXZ @ 0x698E4436 (-_Init@CACLIShellFolder@@AAEJXZ.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetLocation@CACLIShellFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B55518 (-_SetLocation@CACLIShellFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CACLIShellFolder::Reset(CACLIShellFolder *this)
{
  int v1; // esi
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [esp+Ch] [ebp-24h] BYREF

  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 144) = 0;
  *((_DWORD *)this + 147) = 0;
  *(_DWORD *)&v3 &= ~1u;
  v1 = CACLIShellFolder::_Init(this);
  SHGetSetSettings(&v3, 1u, 0);
  *((_DWORD *)this + 146) = *(_BYTE *)&v3 & 1;
  CACLIShellFolder::_SetLocation(this, 0);
  return v1;
}
