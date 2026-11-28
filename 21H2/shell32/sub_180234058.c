/*
 * XREFs of sub_180234058 @ 0x180234058
 * Callers:
 *     sub_18023DEB8 @ 0x18023DEB8 (sub_18023DEB8.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023CFA0 @ 0x18023CFA0 (sub_18023CFA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180234058(unsigned __int16 *a1, IID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // edi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = stru_180625EE0;
  pv = 0LL;
  v3 = sub_18004BD04(a1, (__int64 *)&pv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = sub_18023CFA0(pv, a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = -2147023728;
      if ( v5 != -2147023728 )
      {
        sub_1800D1940(
          (int)retaddr,
          2921,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
          v5);
        v4 = v6;
      }
    }
  }
  else
  {
    sub_1800D1940(
      (int)retaddr,
      2920,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v3);
  }
  CoTaskMemFree(pv);
  return v4;
}
