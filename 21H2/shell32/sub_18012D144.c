/*
 * XREFs of sub_18012D144 @ 0x18012D144
 * Callers:
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1800E4B58 @ 0x1800E4B58 (sub_1800E4B58.c)
 *     sub_1800F52AC @ 0x1800F52AC (sub_1800F52AC.c)
 * Callees:
 *     sub_18012CF04 @ 0x18012CF04 (sub_18012CF04.c)
 *     sub_18012D0A0 @ 0x18012D0A0 (sub_18012D0A0.c)
 */

char __fastcall sub_18012D144(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012CF04(a1, &v4);
  v2 = v4 & 1;
  sub_18012D0A0(a1, v4 & 1);
  return v2;
}
