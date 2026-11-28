/*
 * XREFs of sub_18012C9EC @ 0x18012C9EC
 * Callers:
 *     sub_18012C7E4 @ 0x18012C7E4 (sub_18012C7E4.c)
 * Callees:
 *     sub_18012C2EC @ 0x18012C2EC (sub_18012C2EC.c)
 *     sub_18012C808 @ 0x18012C808 (sub_18012C808.c)
 */

char __fastcall sub_18012C9EC(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_18012C2EC(a1, &v4);
  v2 = v4 & 1;
  sub_18012C808(a1, v4 & 1);
  return v2;
}
