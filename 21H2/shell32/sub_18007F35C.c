/*
 * XREFs of sub_18007F35C @ 0x18007F35C
 * Callers:
 *     sub_18007E32C @ 0x18007E32C (sub_18007E32C.c)
 *     sub_18047E9E0 @ 0x18047E9E0 (sub_18047E9E0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     sub_18007FEF4 @ 0x18007FEF4 (sub_18007FEF4.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18007F35C(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  HRESULT v5; // eax
  void *ppv; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  sub_18007FEF4(a1);
  if ( a3 )
  {
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v5 = SHCreateItemFromIDList(a3, &riid, &ppv);
    if ( v5 < 0 )
      sub_180121B74(
        retaddr,
        572LL,
        "onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        (unsigned int)v5);
    else
      sub_18007F9B0(a1, ppv);
    sub_180018090((__int64 *)&ppv);
  }
  return a1;
}
