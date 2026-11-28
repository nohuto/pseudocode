/*
 * XREFs of sub_18037FE3C @ 0x18037FE3C
 * Callers:
 *     sub_18037F5F0 @ 0x18037F5F0 (sub_18037F5F0.c)
 *     sub_1804DC9E0 @ 0x1804DC9E0 (sub_1804DC9E0.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053F060 @ 0x18053F060 (sub_18053F060.c)
 */

int __fastcall sub_18037FE3C(const ITEMIDLIST *a1)
{
  int result; // eax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v6; // ebx
  _DWORD *i; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetPathFromIDListEx(a1, pszPath, 0x104u, 0);
  v6 = 0;
  if ( result )
  {
    result = sub_18053F060(v3, v2, v4, v5, (__int64)pszPath);
    if ( result )
    {
      for ( i = &unk_1805E2298; result != *i; i += 4 )
      {
        if ( ++v6 )
          return result;
      }
      return (*((__int64 (__fastcall **)(WCHAR *))&unk_1805E2298 + 2 * v6 + 1))(pszPath);
    }
  }
  return result;
}
