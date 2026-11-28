/*
 * XREFs of sub_180207314 @ 0x180207314
 * Callers:
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     sub_1803AEB20 @ 0x1803AEB20 (sub_1803AEB20.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180207C4C @ 0x180207C4C (sub_180207C4C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180207314(__int64 a1, unsigned int a2, __int64 a3, const ITEMIDLIST *a4)
{
  void *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  ppv = 0LL;
  if ( a4 )
  {
    sub_180018090((__int64 *)&ppv);
    SHCreateItemFromIDList(a4, &riid, &ppv);
    v7 = ppv;
  }
  if ( (unsigned __int8)sub_18007DF00(a1) )
  {
    sub_18007DF24(v8, (void (*)(void))sub_180110F60);
    sub_180207C4C(v9, a2, a3, v7);
  }
  return sub_180018090((__int64 *)&ppv);
}
