/*
 * XREFs of sub_18033D82C @ 0x18033D82C
 * Callers:
 *     sub_18033D4AC @ 0x18033D4AC (sub_18033D4AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18033D82C(__int64 a1, HKEY a2, const WCHAR *a3, unsigned int a4)
{
  DWORD v6; // [rsp+30h] [rbp-28h] BYREF
  DWORD v7; // [rsp+34h] [rbp-24h] BYREF
  BYTE v8[8]; // [rsp+38h] [rbp-20h] BYREF

  v7 = 4;
  v6 = 4;
  if ( !RegQueryValueExW(a2, a3, 0LL, &v6, v8, &v7) && v6 == 4 )
    return *(unsigned int *)v8;
  return a4;
}
