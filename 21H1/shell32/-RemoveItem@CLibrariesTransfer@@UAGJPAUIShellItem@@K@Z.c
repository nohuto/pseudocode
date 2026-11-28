/*
 * XREFs of ?RemoveItem@CLibrariesTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C40830
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AAEXPAUIShellItem@@@Z @ 0x69C41B40 (-_UnshareLocations@CLibrariesTransfer@@AAEXPAUIShellItem@@@Z.c)
 */

int __userpurge CLibrariesTransfer::RemoveItem@<eax>(
        int a1@<esi>,
        CLibrariesTransfer *this,
        struct IShellItem *a3,
        unsigned int a4)
{
  CLibrariesTransfer *v4; // ecx
  int Related; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, struct IShellItem *, unsigned int, int); // ecx
  int v7; // eax
  struct IShellItem *v9; // [esp+8h] [ebp-8h] BYREF

  Related = GetRelatedItem<IIdentityName>(a3, 0, (int)a3, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9);
  if ( Related >= 0 )
  {
    CLibrariesTransfer::_UnshareLocations(v4, v9);
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, unsigned int, int))(**((_DWORD **)this + 2) + 36);
    v7 = v6(v6, *((_DWORD *)this + 2), v9, a4, a1);
    Related = v7;
    if ( v7 < 0 && v7 != -2147024891 && IsLibrary(v9) )
    {
      *((_DWORD *)this + 3) = 1;
      Related = 2555907;
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
  }
  return Related;
}
