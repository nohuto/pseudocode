/*
 * XREFs of sub_180122E8C @ 0x180122E8C
 * Callers:
 *     sub_180007368 @ 0x180007368 (sub_180007368.c)
 * Callees:
 *     sub_1801226E0 @ 0x1801226E0 (sub_1801226E0.c)
 *     sub_180122CE0 @ 0x180122CE0 (sub_180122CE0.c)
 */

char __fastcall sub_180122E8C(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_1801226E0(a1, &v4);
  v2 = v4 & 1;
  sub_180122CE0(a1, v4 & 1);
  return v2;
}
