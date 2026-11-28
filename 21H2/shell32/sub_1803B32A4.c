/*
 * XREFs of sub_1803B32A4 @ 0x1803B32A4
 * Callers:
 *     sub_1803BB770 @ 0x1803BB770 (sub_1803BB770.c)
 *     sub_1804CE080 @ 0x1804CE080 (sub_1804CE080.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803B1B5C @ 0x1803B1B5C (sub_1803B1B5C.c)
 *     sub_1803B1BE8 @ 0x1803B1BE8 (sub_1803B1BE8.c)
 *     sub_1803B4020 @ 0x1803B4020 (sub_1803B4020.c)
 *     sub_1803B938C @ 0x1803B938C (sub_1803B938C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B32A4(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  int v5; // edi
  bool v7; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0;
  v5 = 0;
  if ( (unsigned __int8)sub_1803B938C(a2) )
  {
    *a3 = 1;
  }
  else
  {
    v9 = 0LL;
    sub_180020794(&v9);
    v5 = sub_1803B4020(a2);
    if ( v5 >= 0 )
    {
      v5 = sub_1803B1B5C(&v9, (__int64)L"Online", &v7);
      if ( v5 >= 0 )
      {
        *a3 = v7;
        if ( (int)sub_1803B1BE8(&v9, (__int64)L"WOLMACAddresses", &pv) >= 0 )
        {
          *a3 |= 2u;
          CoTaskMemFree(pv);
        }
      }
    }
    sub_180020794(&v9);
  }
  return (unsigned int)v5;
}
