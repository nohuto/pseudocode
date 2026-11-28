/*
 * XREFs of sub_18012B0AC @ 0x18012B0AC
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 * Callees:
 *     sub_18012A280 @ 0x18012A280 (sub_18012A280.c)
 *     sub_18012A740 @ 0x18012A740 (sub_18012A740.c)
 */

char __fastcall sub_18012B0AC(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012A280(a1, &v4);
  v2 = v4 & 1;
  sub_18012A740(a1, v4 & 1);
  return v2;
}
