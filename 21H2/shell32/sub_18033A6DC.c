/*
 * XREFs of sub_18033A6DC @ 0x18033A6DC
 * Callers:
 *     sub_180339F14 @ 0x180339F14 (sub_180339F14.c)
 * Callees:
 *     sub_180331A08 @ 0x180331A08 (sub_180331A08.c)
 */

void __fastcall sub_18033A6DC(double *a1, _BYTE *a2)
{
  double v4; // xmm0_8
  double v5; // xmm2_8

  *a2 = 0;
  v4 = sub_180331A08((__int64)a1);
  v5 = a1[17];
  if ( v5 > (1.0 - v4) * a1[7] )
  {
    *a2 = 1;
    a1[263] = v5 / ((1.0 - v4) * 0.7);
  }
}
