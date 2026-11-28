/*
 * XREFs of sub_1805AA2A0 @ 0x1805AA2A0
 * Callers:
 *     sub_1805AA1C0 @ 0x1805AA1C0 (sub_1805AA1C0.c)
 * Callees:
 *     sub_1805A9F90 @ 0x1805A9F90 (sub_1805A9F90.c)
 *     sub_1805AA0A0 @ 0x1805AA0A0 (sub_1805AA0A0.c)
 */

__int64 __fastcall sub_1805AA2A0(double *a1, double a2, double *a3)
{
  double *v3; // rbx
  double v4; // xmm2_8
  double v5; // xmm0_8
  double v8; // xmm1_8
  unsigned int v9; // edi
  double v10; // xmm0_8
  double v12; // [rsp+30h] [rbp+8h] BYREF
  double v13; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1 + 18;
  v4 = a1[7];
  v5 = a1[12] - a2;
  v8 = a1[5];
  v9 = -2147467259;
  a1[21] = v5;
  *(_QWORD *)&v10 = sub_1805AA0A0(a1 + 18, v8, v4, a2).m128_u64[0];
  *a3 = v10;
  sub_1805A9F90(v3, v10, &v12, &v13);
  if ( fabs(v12) >= 0.000001 )
    *a3 = 0.0;
  else
    return 0;
  return v9;
}
