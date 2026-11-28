/*
 * XREFs of ?_GetInfo@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUtagSMINFO@@@Z @ 0x69CE485D
 * Callers:
 *     ?_RefreshInfo@CMenuSFToolbar@@IAEXXZ @ 0x69CE58EF (-_RefreshInfo@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_TBStyleForPidl@CMenuSFToolbar@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z @ 0x69CE5EC0 (-_TBStyleForPidl@CMenuSFToolbar@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

int __thiscall CMenuSFToolbar::_GetInfo(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2, struct tagSMINFO *a3)
{
  DWORD dwMask; // eax
  int v5; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, int, struct _ITEMID_CHILD **, int *); // ecx
  int v7; // esi
  struct _ITEMID_CHILD *v9; // [esp+Ch] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-8h] BYREF

  v9 = a2;
  dwMask = a3->dwMask;
  if ( (a3->dwMask & 1) != 0 )
    a3->dwType = 2;
  if ( (dwMask & 2) != 0 )
    a3->dwFlags = 5;
  if ( (dwMask & 4) != 0 )
  {
    a3->iIcon = -1;
    a3->dwMask = dwMask & 0xFFFFFFFB;
  }
  v5 = 0x20000000;
  v10 = 0x20000000;
  if ( a2 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, struct _ITEMID_CHILD **, int *))(**((_DWORD **)this + 38) + 36);
    v7 = v6(v6, *((_DWORD *)this + 38), 1, &v9, &v10);
    v5 = v10;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0
    && (v5 & 0x20000000) != 0
    && ((*((_BYTE *)this + 280) & 0x10) == 0 || SHIsExpandableFolder(*((_DWORD *)this + 38), v9)) )
  {
    a3->dwFlags |= 8u;
  }
  CMenuSFToolbar::CallCB(this, v9, 6u, 0, (int)a3);
  return v7;
}
