/*
 * XREFs of sub_1805A9F90 @ 0x1805A9F90
 * Callers:
 *     sub_1805AA0A0 @ 0x1805AA0A0 (sub_1805AA0A0.c)
 *     sub_1805AA2A0 @ 0x1805AA2A0 (sub_1805AA2A0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805A9F90(double *a1, double a2, double *a3, double *a4)
{
  double v4; // xmm2_8
  double v5; // xmm3_8
  double v6; // xmm4_8
  double v7; // xmm0_8
  double v8; // xmm1_8

  v4 = a1[1] * (a2 * a2);
  v5 = a2 * a2 * *a1;
  v6 = (a1[1] + a1[1]) * a2;
  v7 = v5 * a2;
  v8 = a1[2] * a2;
  *a4 = v6 + v5 * 3.0 + a1[2];
  *a3 = v4 + v7 + v8 + a1[3];
}
