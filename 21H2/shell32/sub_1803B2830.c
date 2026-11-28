/*
 * XREFs of sub_1803B2830 @ 0x1803B2830
 * Callers:
 *     sub_180446050 @ 0x180446050 (sub_180446050.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803B1BE8 @ 0x1803B1BE8 (sub_1803B1BE8.c)
 *     sub_1803B4020 @ 0x1803B4020 (sub_1803B4020.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_1803B2830(LPCWCH lpString1)
{
  char v2; // di
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  sub_180020794(&v5);
  if ( (int)sub_1803B4020(lpString1) >= 0 && (int)sub_1803B1BE8(&v5, (__int64)L"WOLMACAddresses", &pv) >= 0 )
  {
    v2 = 1;
    CoTaskMemFree(pv);
  }
  sub_180020794(&v5);
  return v2;
}
