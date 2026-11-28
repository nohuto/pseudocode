/*
 * XREFs of ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z @ 0x18056FCEC
 * Callers:
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x180571208 (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_TBStyleForPidl@CMenuSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x180571980 (-_TBStyleForPidl@CMenuSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18056CB84 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetInfo(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2, struct tagSMINFO *a3)
{
  DWORD dwMask; // eax
  int v6; // eax
  int v7; // esi
  struct _ITEMID_CHILD *v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  dwMask = a3->dwMask;
  v9 = a2;
  if ( (dwMask & 1) != 0 )
    a3->dwType = 2;
  if ( (dwMask & 2) != 0 )
    a3->dwFlags = 5;
  if ( (dwMask & 4) != 0 )
  {
    a3->iIcon = -1;
    a3->dwMask = dwMask & 0xFFFFFFFB;
  }
  v6 = 0x20000000;
  v10 = 0x20000000;
  if ( a2 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _ITEMID_CHILD **, int *))(**((_QWORD **)this + 27) + 72LL))(
           *((_QWORD *)this + 27),
           1LL,
           &v9,
           &v10);
    v6 = v10;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0
    && (v6 & 0x20000000) != 0
    && ((*((_BYTE *)this + 424) & 0x10) == 0 || (unsigned int)SHIsExpandableFolder(*((_QWORD *)this + 27), v9)) )
  {
    a3->dwFlags |= 8u;
  }
  CMenuSFToolbar::CallCB(this, v9, 6u, 0LL, (__int64)a3);
  return (unsigned int)v7;
}
