/*
 * XREFs of PathYetAnotherMakeUniqueName @ 0x18025E790
 * Callers:
 *     sub_18024FFA4 @ 0x18024FFA4 (sub_18024FFA4.c)
 *     SHELL32_971 @ 0x180250390 (SHELL32_971.c)
 *     sub_180457B6C @ 0x180457B6C (sub_180457B6C.c)
 *     sub_18049BC78 @ 0x18049BC78 (sub_18049BC78.c)
 *     sub_18049C72C @ 0x18049C72C (sub_18049C72C.c)
 *     sub_180515B5C @ 0x180515B5C (sub_180515B5C.c)
 * Callees:
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024E9EC @ 0x18024E9EC (sub_18024E9EC.c)
 *     sub_18025E8E8 @ 0x18025E8E8 (sub_18025E8E8.c)
 */

BOOL __stdcall PathYetAnotherMakeUniqueName(PWSTR pszUniqueName, PCWSTR pszPath, PCWSTR pszShort, PCWSTR pszFileSpec)
{
  char *v4; // rdi
  HLOCAL v6; // rbx
  LPWSTR v7; // rdx
  BOOL v8; // esi
  int v9; // eax
  HLOCAL v10; // rdi
  LPWSTR pszPatha; // [rsp+30h] [rbp-48h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-40h] BYREF

  v4 = (char *)pszPath;
  if ( pszPath && pszUniqueName )
  {
    v6 = 0LL;
    hMem = 0LL;
    if ( !pszShort )
    {
      PathFindFileNameW(pszPath);
      sub_18024E9EC(&pszPatha, v4, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = pszPatha;
      if ( pszPatha )
      {
        PathRemoveFileSpecW(pszPatha);
        v7 = pszPatha;
      }
      sub_180088D6C(&hMem, v7);
      v6 = hMem;
      if ( !hMem )
        return 0;
      v4 = (char *)hMem;
    }
    hMem = 0LL;
    sub_180088D6C(&hMem, 0LL);
    v9 = sub_18025E8E8((__int64)v4, 0LL, (__int64)&hMem);
    v10 = hMem;
    v8 = v9 >= 0 && hMem && (int)sub_180092E30(pszUniqueName, 260LL, (__int64)hMem) >= 0;
    if ( v10 )
      LocalFree(v10);
    if ( v6 )
      LocalFree(v6);
    return v8;
  }
  return 0;
}
