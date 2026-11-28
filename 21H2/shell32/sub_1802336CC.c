/*
 * XREFs of sub_1802336CC @ 0x1802336CC
 * Callers:
 *     sub_1801D6FD8 @ 0x1801D6FD8 (sub_1801D6FD8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802336CC(const WCHAR *a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v3; // ebx
  const WCHAR *v5; // rax
  WCHAR *v6; // rdi
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v2 = a2;
  v3 = 0;
  v5 = StrChrW_0(a1, 0x25u);
  v6 = (WCHAR *)v5;
  if ( v5
    && !StrCmpNIW_0(v5, L"%userappdata%", 13)
    && SHGetSpecialFolderPathW_0(0LL, pszPath, 26, 1)
    && PathCchAppend(pszPath, 0x104uLL, v6 + 13) >= 0 )
  {
    return (unsigned int)sub_180092E30(v6, (int)(((__int64)a1 + 2 * v2 - (__int64)v6) >> 1), (__int64)pszPath);
  }
  return v3;
}
