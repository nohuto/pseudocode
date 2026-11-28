/*
 * XREFs of sub_180013100 @ 0x180013100
 * Callers:
 *     sub_180013044 @ 0x180013044 (sub_180013044.c)
 *     sub_180326F44 @ 0x180326F44 (sub_180326F44.c)
 *     sub_180331B54 @ 0x180331B54 (sub_180331B54.c)
 * Callees:
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 *     sub_18007A58C @ 0x18007A58C (sub_18007A58C.c)
 */

double __fastcall sub_180013100(__int64 a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF
  char v4; // [rsp+48h] [rbp+20h] BYREF

  sub_18007A4D0(a1, &v2, &v3);
  sub_18007A58C(&v3, &v4);
  return (double)v2 / (double)v3;
}
