/*
 * XREFs of ?_FillDPA@CMenuSFToolbar@@MEAAXK@Z @ 0x18056F480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x1805616C0 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18056CB84 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

void __fastcall CMenuSFToolbar::_FillDPA(CMenuSFToolbar *this, unsigned int a2)
{
  unsigned int v3[2]; // [rsp+30h] [rbp-18h] BYREF

  *((_DWORD *)this + 124) &= ~0x10u;
  v3[0] = a2;
  CMenuSFToolbar::CallCB(this, 0LL, 0x13u, (__int64)v3, 0LL);
  CSFToolbar::_FillDPA(this, v3[0]);
}
