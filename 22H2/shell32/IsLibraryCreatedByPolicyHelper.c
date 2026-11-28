/*
 * XREFs of IsLibraryCreatedByPolicyHelper @ 0x1800092E0
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x180009270 (ShouldAllowLibraryEditing.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18002642C (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsLibraryCreatedByPolicyHelper(int a1, _DWORD *a2)
{
  int Related; // ebx
  int v5; // r8d
  LPWSTR FileNameW; // rax
  int v8; // eax
  WCHAR *v9; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  Related = 0;
  if ( (unsigned int)IsLibraryPolicyEnabled() )
  {
    Related = GetRelatedItem<IIdentityName>(
                a1,
                0,
                v5,
                (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (__int64)&v11);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v11 + 40LL))(
                  v11,
                  2147844096LL,
                  &pszPath);
      if ( Related >= 0 )
      {
        FileNameW = PathFindFileNameW(pszPath);
        v8 = IsLibraryCreatedByPolicy(FileNameW);
        v9 = (WCHAR *)pszPath;
        *a2 = v8;
        CoTaskMemFree(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)Related;
}
