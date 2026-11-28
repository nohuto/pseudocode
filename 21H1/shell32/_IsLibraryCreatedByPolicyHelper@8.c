/*
 * XREFs of _IsLibraryCreatedByPolicyHelper@8 @ 0x69CA5206
 * Callers:
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IsLibraryCreatedByPolicyHelper(_DWORD **a1, _DWORD *a2)
{
  int Related; // edi
  int v5; // ecx
  LPWSTR FileNameW; // eax
  int v7; // eax
  WCHAR *v9; // [esp-4h] [ebp-1Ch]
  void *v10; // [esp+Ch] [ebp-Ch] BYREF
  LPCWSTR pszPath; // [esp+10h] [ebp-8h] BYREF

  Related = 0;
  *a2 = 0;
  if ( IsLibraryPolicyEnabled() )
  {
    Related = GetRelatedItem<IIdentityName>(a1, 0, v5, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10);
    if ( Related >= 0 )
    {
      Related = (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v10 + 20))(
                  *(_DWORD *)(*(_DWORD *)v10 + 20),
                  v10,
                  -2147123200,
                  &pszPath);
      if ( Related >= 0 )
      {
        FileNameW = PathFindFileNameW(pszPath);
        v7 = IsLibraryCreatedByPolicy(FileNameW);
        v9 = (WCHAR *)pszPath;
        *a2 = v7;
        CoTaskMemFree(v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
  }
  return Related;
}
