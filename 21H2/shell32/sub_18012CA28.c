/*
 * XREFs of sub_18012CA28 @ 0x18012CA28
 * Callers:
 *     sub_18012C5D4 @ 0x18012C5D4 (sub_18012C5D4.c)
 * Callees:
 *     sub_18012C3E4 @ 0x18012C3E4 (sub_18012C3E4.c)
 *     sub_18012C8A8 @ 0x18012C8A8 (sub_18012C8A8.c)
 */

char __fastcall sub_18012CA28(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_18012C3E4(a1, &v4);
  v2 = v4 & 1;
  sub_18012C8A8(a1, v4 & 1);
  return v2;
}
