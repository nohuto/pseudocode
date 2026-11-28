/*
 * XREFs of sub_1800DB31C @ 0x1800DB31C
 * Callers:
 *     sub_1800DB058 @ 0x1800DB058 (sub_1800DB058.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_1800DB31C(__int16 *a1)
{
  __int16 v1; // ax
  unsigned int v2; // ebx
  int v3; // r8d
  __int64 v4; // rdx
  DWORD pcbData; // [rsp+30h] [rbp-1078h] BYREF
  _BYTE pvData[12]; // [rsp+34h] [rbp-1074h] BYREF
  WCHAR pszValue[2088]; // [rsp+40h] [rbp-1068h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = 0;
  if ( *a1 )
  {
    v4 = 0LL;
    do
    {
      if ( v1 == 63 )
        break;
      ++v4;
      ++v3;
      v1 = a1[v4];
    }
    while ( v1 );
  }
  if ( (int)sub_1800C6D7C(pszValue, 2084LL, (__int64)a1, v3) >= 0 )
  {
    pcbData = 4;
    LOBYTE(v2) = SHGetValueW(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Internet Explorer\\SearchProviders\\",
                   pszValue,
                   0LL,
                   pvData,
                   &pcbData) == 0;
  }
  return v2;
}
