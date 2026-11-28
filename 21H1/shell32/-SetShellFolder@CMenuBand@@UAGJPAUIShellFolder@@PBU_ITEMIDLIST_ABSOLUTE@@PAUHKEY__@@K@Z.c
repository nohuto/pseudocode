/*
 * XREFs of ?SetShellFolder@CMenuBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CD5B40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z @ 0x698D045D (-_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CE1E25 (--0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 */

int __stdcall CMenuBand::SetShellFolder(
        CMenuBand *this,
        IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  CMenuSFToolbar *v5; // esi
  int v6; // edi
  int v7; // eax
  _DWORD **v9; // ecx
  HANDLE ProcessHeap; // eax
  void *v11; // eax
  LPCWSTR *v12; // ecx
  struct CMenuToolbarBase *v13; // esi
  SIZE_T v14; // [esp-4h] [ebp-30h]
  void *v15; // [esp+18h] [ebp-14h] BYREF
  int v16; // [esp+28h] [ebp-4h]

  v5 = 0;
  v6 = -2147024882;
  v7 = *((_DWORD *)this + 23);
  if ( v7 && *(_DWORD *)(v7 + 44) )
    return -2147483638;
  v9 = (_DWORD **)*((_DWORD *)this + 14);
  if ( v9 )
  {
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v9)(
           **v9,
           v9,
           &_GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1,
           &v15);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, IUnknown *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)v15 + 12))(
             *(_DWORD *)(*(_DWORD *)v15 + 12),
             v15,
             a2,
             a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
  }
  else
  {
    LODWORD(v14) = 400;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, v14);
    v15 = v11;
    v16 = 0;
    v12 = (LPCWSTR *)((char *)this - 60);
    if ( v11 )
    {
      v5 = CMenuSFToolbar::CMenuSFToolbar((CMenuSFToolbar *)v11, (CMenuBand *)((char *)this - 60), a2, a3, a4, a5);
      v12 = (LPCWSTR *)((char *)this - 60);
    }
    v16 = -1;
    v13 = v5 != 0 ? (CMenuSFToolbar *)((char *)v5 + 256) : 0;
    *((_DWORD *)this + 14) = v13;
    if ( v13 )
      return CMenuBand::_AddToolbar(v12, v13, a5);
  }
  return v6;
}
