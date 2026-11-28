/*
 * XREFs of sub_1802CD734 @ 0x1802CD734
 * Callers:
 *     sub_1802CCFB0 @ 0x1802CCFB0 (sub_1802CCFB0.c)
 *     sub_1802CD448 @ 0x1802CD448 (sub_1802CD448.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802CD230 @ 0x1802CD230 (sub_1802CD230.c)
 */

__int64 __fastcall sub_1802CD734(__int64 a1, int a2)
{
  int v3; // ebx
  const WCHAR *v4; // r8
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszSubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v3 = sub_1802CD230(a1, (char *)pszSubKey);
  if ( v3 >= 0 )
  {
    pcbData[0] = 0;
    v4 = L"Implementing";
    v3 = 1;
    if ( !a2 )
      v4 = L"Requiring";
    if ( !SHRegGetValueW(HKEY_CURRENT_USER, pszSubKey, v4, 8, 0LL, 0LL, pcbData) )
      return pcbData[0] < 0x1C;
  }
  return (unsigned int)v3;
}
