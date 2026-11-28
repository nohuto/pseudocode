/*
 * XREFs of sub_1803B769C @ 0x1803B769C
 * Callers:
 *     sub_180446130 @ 0x180446130 (sub_180446130.c)
 *     sub_1804A5B30 @ 0x1804A5B30 (sub_1804A5B30.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803B1B5C @ 0x1803B1B5C (sub_1803B1B5C.c)
 *     sub_1803B1BE8 @ 0x1803B1BE8 (sub_1803B1BE8.c)
 *     sub_1803B4020 @ 0x1803B4020 (sub_1803B4020.c)
 *     sub_1803B79AC @ 0x1803B79AC (sub_1803B79AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B769C(LPCWCH lpString1)
{
  int Error; // eax
  int v3; // ebx
  bool v5; // [rsp+20h] [rbp-1D8h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-1D0h] BYREF
  __int64 v7[2]; // [rsp+30h] [rbp-1C8h] BYREF
  struct WSAData WSAData; // [rsp+40h] [rbp-1B8h] BYREF

  if ( !WSAStartup(0x202u, &WSAData) )
    goto LABEL_5;
  Error = WSAGetLastError();
  v3 = Error;
  if ( Error > 0 )
    v3 = (unsigned __int16)Error | 0x80070000;
  if ( v3 >= 0 )
  {
LABEL_5:
    v7[0] = 0LL;
    sub_180020794(v7);
    v3 = sub_1803B4020(lpString1, v7);
    if ( v3 >= 0
      && (int)sub_1803B1B5C(v7, (__int64)L"Online", &v5) >= 0
      && !v5
      && (int)sub_1803B1BE8(v7, (__int64)L"WOLMACAddresses", &pv) >= 0 )
    {
      sub_1803B79AC(pv);
      CoTaskMemFree(pv);
    }
    WSACleanup();
    sub_180020794(v7);
  }
  return (unsigned int)v3;
}
