/*
 * XREFs of ?IsRemoteLibrary@@YGHPAUIShellItem@@@Z @ 0x69CA426F
 * Callers:
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __usercall IsRemoteLibrary@<eax>(_DWORD **a1@<ecx>, int a2@<esi>)
{
  BOOL IsNetworkPathW; // edi
  void *v4; // [esp+4h] [ebp-Ch] BYREF
  LPCWSTR pszPath; // [esp+8h] [ebp-8h] BYREF

  IsNetworkPathW = 0;
  if ( a1 && GetRelatedItem<IIdentityName>(a1, 0, (int)a1, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *, int))(*(_DWORD *)v4 + 20))(
           *(_DWORD *)(*(_DWORD *)v4 + 20),
           v4,
           -2147123200,
           &pszPath,
           a2) >= 0 )
    {
      IsNetworkPathW = PathIsNetworkPathW(pszPath);
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return IsNetworkPathW;
}
