/*
 * XREFs of sub_18012BBFC @ 0x18012BBFC
 * Callers:
 *     sub_18012BB84 @ 0x18012BB84 (sub_18012BB84.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     sub_18012BD34 @ 0x18012BD34 (sub_18012BD34.c)
 */

__int64 *__fastcall sub_18012BBFC(__int64 *a1)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = sub_18004052C(0x48uLL);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *a1 = v2;
  sub_18012BD34(a1, -2147483646LL);
  sub_18012BD34(a1, -2147483647LL);
  return a1;
}
