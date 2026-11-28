/*
 * XREFs of sub_1805AA270 @ 0x1805AA270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805AA270(double *a1, double a2, double *a3)
{
  __int64 result; // rax

  *a3 = 0.0;
  result = 0LL;
  *a3 = (a1[2] - a1[1]) / a1[4] * (a2 - a1[3]) + a1[1];
  return result;
}
