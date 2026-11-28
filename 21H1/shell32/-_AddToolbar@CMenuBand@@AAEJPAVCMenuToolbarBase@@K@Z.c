/*
 * XREFs of ?_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z @ 0x698D045D
 * Callers:
 *     ?SetMenu@CMenuBand@@UAGJPAUHMENU__@@PAUHWND__@@K@Z @ 0x698CF540 (-SetMenu@CMenuBand@@UAGJPAUHMENU__@@PAUHWND__@@K@Z.c)
 *     ?SetMenuToolbar@CMenuBand@@UAGJPAUIUnknown@@K@Z @ 0x69CD5A50 (-SetMenuToolbar@CMenuBand@@UAGJPAUIUnknown@@K@Z.c)
 *     ?SetShellFolder@CMenuBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CD5B40 (-SetShellFolder@CMenuBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetToTop@CMenuToolbarBase@@QAEXH@Z @ 0x698D0564 (-SetToTop@CMenuToolbarBase@@QAEXH@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QAEJPBG@Z @ 0x698D07C9 (-SetTheme@CMenuToolbarBase@@QAEJPBG@Z.c)
 */

int __thiscall CMenuBand::_AddToolbar(LPCWSTR *this, struct CMenuToolbarBase *a2, unsigned int a3)
{
  LPCWSTR v4; // eax
  CMenuToolbarBase *v5; // ecx
  int v6; // eax
  int v7; // edx
  const WCHAR *v8; // eax
  CMenuToolbarBase *v10; // ecx

  if ( this[27] )
    CMenuToolbarBase::SetTheme(a2, this[27]);
  v4 = this[26];
  if ( v4 )
    *((_DWORD *)a2 + 4) = v4;
  (*(void (__thiscall **)(_DWORD, char *, char *))(*((_DWORD *)a2 + 1) + 12))(
    *(_DWORD *)(*((_DWORD *)a2 + 1) + 12),
    (char *)a2 + 4,
    (char *)this + 56);
  if ( !this[25]
    || (v7 = (*(int (__thiscall **)(struct CMenuToolbarBase *, LPCWSTR))(*(_DWORD *)a2 + 96))(a2, this[25]), v7 >= 0) )
  {
    if ( (a3 & 0x20000000) != 0 )
    {
      v10 = (CMenuToolbarBase *)this[31];
      if ( v10 )
      {
        this[30] = (LPCWSTR)v10;
        CMenuToolbarBase::SetToTop(v10, 1);
      }
      this[31] = (LPCWSTR)a2;
      v6 = 0;
    }
    else
    {
      v5 = (CMenuToolbarBase *)this[30];
      if ( v5 )
      {
        this[31] = (LPCWSTR)v5;
        CMenuToolbarBase::SetToTop(v5, 0);
      }
      this[30] = (LPCWSTR)a2;
      v6 = 1;
    }
    CMenuToolbarBase::SetToTop(a2, v6);
    v8 = this[30];
    if ( !v8 )
    {
      v8 = this[31];
      this[30] = v8;
    }
    if ( !this[31] )
      this[31] = v8;
  }
  return v7;
}
