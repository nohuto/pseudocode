/*
 * XREFs of ?GetSubMenu@CMenuToolbarBase@@QAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CDEE29
 * Callers:
 *     ?PositionSubmenu@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF29C (-PositionSubmenu@CMenuToolbarBase@@QAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetTrackMenuPopup@CMenuBand@@QAEXPAUIUnknown@@@Z @ 0x69CD5CAC (-SetTrackMenuPopup@CMenuBand@@QAEXPAUIUnknown@@@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IAEJPAUIShellMenu@@@Z @ 0x69CE1435 (-_SetMenuBand@CMenuToolbarBase@@IAEJPAUIShellMenu@@@Z.c)
 */

int __thiscall CMenuToolbarBase::GetSubMenu(
        CMenuBand **this,
        void *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  int v7; // eax
  LPARAM v9; // [esp+0h] [ebp-1Ch]
  struct IShellMenu *v10; // [esp+10h] [ebp-Ch] BYREF
  HWND phwnd; // [esp+14h] [ebp-8h] BYREF

  *a5 = 0;
  if ( ((*((int (__thiscall **)(CMenuBand **, void *))*this + 15))(this, a2) & 0x200) != 0
    || (*((_BYTE *)this[5] + 168) & 8) != 0 )
  {
    v6 = (*((int (__thiscall **)(CMenuBand **, void *, GUID *, void **))*this + 36))(
           this,
           a2,
           &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
           a5);
    if ( v6 >= 0 )
      CMenuBand::SetTrackMenuPopup(this[5], (struct IUnknown *)*a5);
  }
  else
  {
    v6 = (*((int (__thiscall **)(CMenuBand **, void *, _DWORD, GUID *, struct IShellMenu **))*this + 11))(
           this,
           a2,
           0,
           &_GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
           &v10);
    if ( v6 >= 0 )
    {
      if ( this[3]
        && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellMenu *, const IID *const, void **), struct IShellMenu *, GUID *, HWND *))v10->lpVtbl->QueryInterface)(
             v10->lpVtbl->QueryInterface,
             v10,
             &_GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
             &phwnd) >= 0 )
      {
        if ( this[4] )
          (*(void (__thiscall **)(_DWORD, HWND, CMenuBand *))(*(_DWORD *)phwnd + 60))(
            *(_DWORD *)(*(_DWORD *)phwnd + 60),
            phwnd,
            this[4]);
        (*(void (__thiscall **)(_DWORD, HWND, CMenuBand *))(*(_DWORD *)phwnd + 64))(
          *(_DWORD *)(*(_DWORD *)phwnd + 64),
          phwnd,
          this[3]);
        (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)phwnd + 8))(*(_DWORD *)(*(_DWORD *)phwnd + 8), phwnd);
      }
      CMenuBand::SetTracked(this[5], (HWND *)this);
      v6 = CMenuToolbarBase::_SetMenuBand((CMenuToolbarBase *)this, v10);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellMenu *), struct IShellMenu *))v10->lpVtbl->Release)(
        v10->lpVtbl->Release,
        v10);
      if ( v6 >= 0 )
      {
        (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this[5] + 44))(
          ***((_DWORD ***)this[5] + 44),
          *((_DWORD *)this[5] + 44),
          &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
          a5);
        phwnd = 0;
        IUnknown_GetWindow(*((IUnknown **)this[5] + 44), &phwnd);
        v7 = *((_DWORD *)this[5] + 38);
        if ( v7 )
          PostMessageW(*(HWND *)(v7 + 20), g_nMBAutomation, (unsigned int)phwnd | 0xFFFFFFFF00000000uLL, v9);
      }
    }
  }
  return v6;
}
