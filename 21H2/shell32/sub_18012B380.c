/*
 * XREFs of sub_18012B380 @ 0x18012B380
 * Callers:
 *     sub_1802CC3C4 @ 0x1802CC3C4 (sub_1802CC3C4.c)
 *     sub_18034602C @ 0x18034602C (sub_18034602C.c)
 * Callees:
 *     sub_18012B140 @ 0x18012B140 (sub_18012B140.c)
 *     sub_18012B2DC @ 0x18012B2DC (sub_18012B2DC.c)
 */

char __fastcall sub_18012B380(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012B140(a1, &v4);
  v2 = v4 & 1;
  sub_18012B2DC(a1, v4 & 1);
  return v2;
}
