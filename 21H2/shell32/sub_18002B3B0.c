/*
 * XREFs of sub_18002B3B0 @ 0x18002B3B0
 * Callers:
 *     sub_18002B340 @ 0x18002B340 (sub_18002B340.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002B3B0(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  __int64 v5; // r8
  LPWSTR FileNameW; // rax
  int v8; // eax
  WCHAR *v9; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( (unsigned int)IsLibraryPolicyEnabled() )
  {
    v4 = sub_18001DC5C(a1, 0LL, v5, (__int64)&riid, &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v11 + 40LL))(v11, 2147844096LL, &pszPath);
      if ( v4 >= 0 )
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
  return (unsigned int)v4;
}
