/*
 * XREFs of SHValidateUNC @ 0x18028BB90
 * Callers:
 *     sub_180060888 @ 0x180060888 (sub_180060888.c)
 *     sub_18053D204 @ 0x18053D204 (sub_18053D204.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024E9EC @ 0x18024E9EC (sub_18024E9EC.c)
 *     sub_18028AF04 @ 0x18028AF04 (sub_18028AF04.c)
 *     sub_18028B120 @ 0x18028B120 (sub_18028B120.c)
 *     sub_18028B214 @ 0x18028B214 (sub_18028B214.c)
 */

BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  __int64 v3; // rdi
  UINT v4; // r14d
  char v5; // r15
  __int64 v8; // rsi
  unsigned int v9; // esi
  const WCHAR *v10; // rcx
  _BOOL8 v11; // rbx
  int v12; // eax
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR RemoteName[264]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = -1LL;
  v4 = fConnect & 4;
  v5 = fConnect;
  v8 = -1LL;
  do
    ++v8;
  while ( pszFile[v8] );
  v9 = v8 + 1;
  sub_18024E9EC(pszPath, (char *)pszFile, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = pszPath[0];
  if ( pszPath[0] )
  {
    PathStripToRootW(pszPath[0]);
    v10 = pszPath[0];
  }
  if ( PathIsRootW(v10) )
  {
    if ( (v5 & 1) != 0 || (v12 = sub_18028B120(pszFile, pszPath[0], v4), v12 == 1) )
    {
      if ( !v4 && (unsigned int)sub_18028AF04(pszPath[0], RemoteName)
        || (v12 = sub_18028B214(hwndOwner, pszPath[0], v5, RemoteName)) == 0 && !v4 )
      {
        do
          ++v3;
        while ( pszPath[0][v3] );
        sub_1800AF960(RemoteName, 260LL, (__int64)&pszFile[v3]);
        sub_180092E30(pszFile, v9, (__int64)RemoteName);
        if ( v9 >= 4 && !pszFile[2] )
          *((_DWORD *)pszFile + 1) = 92;
        v12 = sub_18028B120(pszFile, pszPath[0], 0);
      }
    }
    v11 = v12 == 0;
  }
  else
  {
    SetLastError(3u);
    LODWORD(v11) = 0;
  }
  if ( pszPath[0] )
    LocalFree(pszPath[0]);
  return v11;
}
