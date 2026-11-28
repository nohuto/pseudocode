/*
 * XREFs of sub_180504EC0 @ 0x180504EC0
 * Callers:
 *     sub_1805052D8 @ 0x1805052D8 (sub_1805052D8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180087780 @ 0x180087780 (sub_180087780.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013514C @ 0x18013514C (sub_18013514C.c)
 */

__int64 __fastcall sub_180504EC0(int **a1, const RECT *a2)
{
  __int64 v2; // rbx
  int i; // edi
  __int64 v6; // rsi
  RECT rc1; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  for ( i = 0; i < (int)sub_18013514C((unsigned int **)a1); ++i )
  {
    v6 = sub_180049680(*a1, i);
    if ( (unsigned int)sub_180087780(*(HMONITOR *)(v6 + 1480), &rc1, 0) && EqualRect(&rc1, a2) )
      return v6;
  }
  return v2;
}
