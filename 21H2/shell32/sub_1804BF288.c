/*
 * XREFs of sub_1804BF288 @ 0x1804BF288
 * Callers:
 *     sub_1804C15A0 @ 0x1804C15A0 (sub_1804C15A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C1A44 @ 0x1804C1A44 (sub_1804C1A44.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804BF288(__int64 a1)
{
  LPVOID v3; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-20h] BYREF

  punkSite = 0LL;
  sub_18001757C((__int64 *)&punkSite);
  if ( (int)sub_180055CD8((__int64 *)a1, &iid, (LPVOID *)&punkSite, 0) >= 0 )
  {
    v3 = 0LL;
    sub_180018090((__int64 *)&v3);
    if ( (int)sub_180055CD8((__int64 *)(a1 + 8), &riid, &v3, 0) >= 0 )
      sub_1804C1A44(punkSite, *(LPCWSTR *)(*(_QWORD *)(a1 + 32) + 8LL), *(_DWORD *)(a1 + 40), a1 + 48);
    sub_180018090((__int64 *)&v3);
  }
  return sub_18001757C((__int64 *)&punkSite);
}
