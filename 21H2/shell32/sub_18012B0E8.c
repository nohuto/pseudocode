/*
 * XREFs of sub_18012B0E8 @ 0x18012B0E8
 * Callers:
 *     sub_18012A490 @ 0x18012A490 (sub_18012A490.c)
 * Callees:
 *     sub_18012A388 @ 0x18012A388 (sub_18012A388.c)
 *     sub_18012A7E4 @ 0x18012A7E4 (sub_18012A7E4.c)
 */

char __fastcall sub_18012B0E8(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_18012A388(a1, &v4);
  v2 = v4 & 1;
  sub_18012A7E4(a1, v4 & 1, 0);
  return v2;
}
