/*
 * XREFs of sub_18012CEC8 @ 0x18012CEC8
 * Callers:
 *     sub_180358F60 @ 0x180358F60 (sub_180358F60.c)
 * Callees:
 *     sub_18012CC88 @ 0x18012CC88 (sub_18012CC88.c)
 *     sub_18012CE24 @ 0x18012CE24 (sub_18012CE24.c)
 */

char __fastcall sub_18012CEC8(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012CC88(a1, &v4);
  v2 = v4 & 1;
  sub_18012CE24(a1, v4 & 1);
  return v2;
}
