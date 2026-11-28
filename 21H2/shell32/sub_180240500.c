/*
 * XREFs of sub_180240500 @ 0x180240500
 * Callers:
 *     sub_180254F58 @ 0x180254F58 (sub_180254F58.c)
 *     sub_1804E39D8 @ 0x1804E39D8 (sub_1804E39D8.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023753C @ 0x18023753C (sub_18023753C.c)
 */

__int64 __fastcall sub_180240500(IUnknown *a1, __int64 *a2, unsigned int a3, __int64 a4, int a5, IUnknown *a6, int a7)
{
  int v8; // edi
  int v9; // esi
  int v11; // [rsp+30h] [rbp-28h] BYREF

  v8 = sub_18023753C(a1, (__int64)a2, a3, a4, (__int64)&a5, a6);
  if ( v8 >= 0 )
  {
    v9 = sub_180004228((__int64)a2, (unsigned __int16)word_18070072E, 0);
    if ( (unsigned int)sub_180004228((__int64)a2, (unsigned __int16)word_180700740, 0) == 2 || a5 == 2 && v9 == 2 )
    {
      v11 = a5;
      sub_180005BB0(a2, word_180700730, &v11, 4u);
      if ( a7 )
        OleSetClipboard(0LL);
    }
  }
  return (unsigned int)v8;
}
