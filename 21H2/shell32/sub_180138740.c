/*
 * XREFs of sub_180138740 @ 0x180138740
 * Callers:
 *     sub_1804B4310 @ 0x1804B4310 (sub_1804B4310.c)
 *     sub_1805183A0 @ 0x1805183A0 (sub_1805183A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804B44DC @ 0x1804B44DC (sub_1804B44DC.c)
 */

__int64 __fastcall sub_180138740(int a1, __int64 a2, int a3, IUnknown *punk)
{
  int v5[4]; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+40h] [rbp-18h]

  v6 = 0;
  *(_OWORD *)v5 = 0LL;
  return sub_1804B44DC((int)v5, a1, a3, a3, punk);
}
