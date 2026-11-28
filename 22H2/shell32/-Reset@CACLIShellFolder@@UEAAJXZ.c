/*
 * XREFs of ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800E21F0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x1800E2168 (-_Init@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E27EC (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::Reset(CACLIShellFolder *this)
{
  unsigned int v2; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 158) = 0;
  *((_DWORD *)this + 161) = 0;
  *(_DWORD *)&v4 &= ~1u;
  v2 = CACLIShellFolder::_Init(this);
  SHGetSetSettings(&v4, 1u, 0);
  *((_DWORD *)this + 160) = *(_BYTE *)&v4 & 1;
  CACLIShellFolder::_SetLocation(this, 0LL);
  return v2;
}
