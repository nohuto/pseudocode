/*
 * XREFs of sub_18012CA64 @ 0x18012CA64
 * Callers:
 *     sub_1802E60D8 @ 0x1802E60D8 (sub_1802E60D8.c)
 * Callees:
 *     sub_18012C4DC @ 0x18012C4DC (sub_18012C4DC.c)
 *     sub_18012C948 @ 0x18012C948 (sub_18012C948.c)
 */

char __fastcall sub_18012CA64(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012C4DC(a1, &v4);
  v2 = v4 & 1;
  sub_18012C948(a1, v4 & 1);
  return v2;
}
