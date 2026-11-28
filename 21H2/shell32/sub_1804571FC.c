/*
 * XREFs of sub_1804571FC @ 0x1804571FC
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 * Callees:
 *     sub_180017C74 @ 0x180017C74 (sub_180017C74.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180027BC0 @ 0x180027BC0 (sub_180027BC0.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804571FC(IUnknown *punk)
{
  bool v2; // di
  HRESULT v3; // eax
  __int64 v4; // r8
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  IID v7; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  v3 = SHGetItemFromObject(punk, &riid, &ppv);
  if ( v3 >= 0 )
  {
    if ( (int)sub_180027BC0((__int64)ppv, &v7, v4) >= 0 )
      v2 = sub_180017C74((__int64)ppv);
  }
  else
  {
    sub_180121B74((int)retaddr, 359, (int)"shell\\shell32\\fsdrptgt.cpp", v3);
  }
  sub_180018090((__int64 *)&ppv);
  return v2;
}
