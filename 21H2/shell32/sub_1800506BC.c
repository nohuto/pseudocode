/*
 * XREFs of sub_1800506BC @ 0x1800506BC
 * Callers:
 *     sub_1800505F0 @ 0x1800505F0 (sub_1800505F0.c)
 * Callees:
 *     <none>
 */

double __fastcall sub_1800506BC(__int64 a1, int a2, int a3)
{
  double result; // xmm0_8

  if ( *(_BYTE *)(a1 + 220) || *(_BYTE *)(a1 + 221) )
    return 0.0;
  *(_QWORD *)&result = COERCE_UNSIGNED_INT((float)(a2 % a3));
  *(float *)&result = *(float *)&result / (float)a3;
  return result;
}
