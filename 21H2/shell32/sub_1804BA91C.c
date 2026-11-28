/*
 * XREFs of sub_1804BA91C @ 0x1804BA91C
 * Callers:
 *     sub_1804B9A60 @ 0x1804B9A60 (sub_1804B9A60.c)
 *     sub_1804BA3E4 @ 0x1804BA3E4 (sub_1804BA3E4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

DWORD __fastcall sub_1804BA91C(__int64 a1)
{
  DWORD result; // eax
  DWORD nLength; // [rsp+20h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+30h] [rbp-228h] BYREF

  nLength = 260;
  LocalName[0] = 0;
  sub_180092E30(LocalName, 3LL, a1 + 52);
  result = WNetGetConnectionW(LocalName, RemoteName, &nLength);
  *(_DWORD *)(a1 + 584) = result;
  return result;
}
