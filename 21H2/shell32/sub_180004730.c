/*
 * XREFs of sub_180004730 @ 0x180004730
 * Callers:
 *     sub_1800045C0 @ 0x1800045C0 (sub_1800045C0.c)
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 *     sub_18000BEA0 @ 0x18000BEA0 (sub_18000BEA0.c)
 *     sub_18024A6D0 @ 0x18024A6D0 (sub_18024A6D0.c)
 *     sub_18024A760 @ 0x18024A760 (sub_18024A760.c)
 *     sub_18024A7C0 @ 0x18024A7C0 (sub_18024A7C0.c)
 *     sub_18024A800 @ 0x18024A800 (sub_18024A800.c)
 * Callees:
 *     sub_18000476C @ 0x18000476C (sub_18000476C.c)
 */

__int64 __fastcall sub_180004730(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return sub_18000476C(a1 - 8, 327680LL, a2, a3, v5);
}
