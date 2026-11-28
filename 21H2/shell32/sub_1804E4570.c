/*
 * XREFs of sub_1804E4570 @ 0x1804E4570
 * Callers:
 *     sub_1804E4110 @ 0x1804E4110 (sub_1804E4110.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804E3FF0 @ 0x1804E3FF0 (sub_1804E3FF0.c)
 *     sub_1804E4BB0 @ 0x1804E4BB0 (sub_1804E4BB0.c)
 */

__int64 __fastcall sub_1804E4570(__int64 a1, const WCHAR *a2, char a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  LSTATUS v8; // r14d
  __int64 result; // rax
  __int64 v10; // rax
  HKEY phkResult; // [rsp+50h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-50h] BYREF

  if ( *(_DWORD *)(a1 + 1112) && (a3 & 4) != 0 )
    return 2147500037LL;
  if ( !a2 )
    return 2147942487LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( v7 > 0x103 )
    return 2147942487LL;
  if ( a3 < 0 )
  {
    if ( RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme\\Location",
           0,
           0LL,
           0,
           4u,
           0LL,
           &hKey,
           0LL) )
    {
      return 2147500037LL;
    }
    v8 = RegCreateKeyExW(hKey, a2, 0, 0LL, 0, 0x20006u, 0LL, &phkResult, 0LL);
    if ( !v8 )
      RegCloseKey(phkResult);
    RegCloseKey(hKey);
    if ( v8 )
      return 2147500037LL;
  }
  if ( (a3 & 4) != 0 )
  {
    result = sub_180055704(a1, (__int64)a2, (int)a2, v7, 1LL, (__int64 *)&phkResult);
    if ( (int)result < 0 )
      return result;
    LocalFree(*(HLOCAL *)(a1 + 1080));
    *(_QWORD *)(a1 + 1080) = phkResult;
  }
  if ( (a3 & 8) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a2[v10] );
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
        L"Display",
        1u,
        a2,
        2 * v10 + 2);
    }
    if ( (a3 & 2) != 0 )
    {
      do
        ++v6;
      while ( a2[v6] );
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
        L"Edit",
        1u,
        a2,
        2 * v6 + 2);
    }
  }
  if ( (a3 & 0x30) != 0 )
  {
    sub_1804E4BB0(a1 - 8);
    sub_1804E3FF0((_DWORD *)(a1 - 8), (a3 & 0x10) != 0 ? 45 : 9);
  }
  return 0LL;
}
