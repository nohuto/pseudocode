/*
 * XREFs of ?RecycleItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C40710
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AAEXPAUIShellItem@@@Z @ 0x69C41B40 (-_UnshareLocations@CLibrariesTransfer@@AAEXPAUIShellItem@@@Z.c)
 */

int __stdcall CLibrariesTransfer::RecycleItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  CLibrariesTransfer *v5; // ecx
  int Related; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, unsigned int, struct IShellItem **); // ecx
  struct IShellItem *v9; // [esp+10h] [ebp-8h] BYREF

  *a5 = 0;
  Related = GetRelatedItem<IIdentityName>(a2, 0, (int)a2, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9);
  if ( Related >= 0 )
  {
    CLibrariesTransfer::_UnshareLocations(v5, v9);
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, unsigned int, struct IShellItem **))(**((_DWORD **)this + 2) + 32);
    Related = v7(v7, *((_DWORD *)this + 2), v9, a3, a4, a5);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
  }
  return Related;
}
