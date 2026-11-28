/*
 * XREFs of _CreateItemFromUserInput@12 @ 0x69CB93DA
 * Callers:
 *     ?_ValidatePath@CScopeDialog@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69A59073 (-_ValidatePath@CScopeDialog@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SetDefaultShellPath@4 @ 0x698E431F (_SetDefaultShellPath@4.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __thiscall CreateItemFromUserInput(const ITEMIDLIST *this, void **a2)
{
  HRESULT v2; // edi
  int v3; // eax
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-8h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-4h] BYREF

  pidl = this;
  *a2 = 0;
  v2 = CoCreateInstance(&CLSID_ShellUrl, 0, 1u, &_GUID_4f33718d_bae1_4f9b_96f2_d2a16e683346, &ppv);
  if ( v2 >= 0 )
  {
    SetDefaultShellPath(ppv);
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 92))(*(_DWORD *)(*(_DWORD *)ppv + 92), ppv, 0);
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, LPCITEMIDLIST, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           pidl,
           v3 | 0x85);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, LPCITEMIDLIST *))(*(_DWORD *)ppv + 28))(
             *(_DWORD *)(*(_DWORD *)ppv + 28),
             ppv,
             &pidl);
      if ( v2 >= 0 )
      {
        v2 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
