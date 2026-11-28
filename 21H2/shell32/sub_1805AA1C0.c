/*
 * XREFs of sub_1805AA1C0 @ 0x1805AA1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805AA2A0 @ 0x1805AA2A0 (sub_1805AA2A0.c)
 */

__int64 __fastcall sub_1805AA1C0(double *a1, __int64 a2, double *a3)
{
  unsigned int v5; // edi
  double v6; // xmm2_8
  double v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0.0;
  v5 = -2147467259;
  if ( (int)sub_1805AA2A0(a1, a2, &v8) >= 0 )
  {
    v5 = 0;
    v6 = v8 * a1[13] * (v8 * v8) + v8 * v8 * a1[14] + v8 * a1[15] + a1[16];
    *a3 = (1.0 - v6) * a1[1] + v6 * a1[2];
  }
  return v5;
}
