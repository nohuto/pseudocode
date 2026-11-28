/*
 * XREFs of sub_18007A460 @ 0x18007A460
 * Callers:
 *     sub_1800590DC @ 0x1800590DC (sub_1800590DC.c)
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800696EC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_180079DB0 @ 0x180079DB0 (sub_180079DB0.c)
 *     sub_1805810D0 @ 0x1805810D0 (sub_1805810D0.c)
 *     sub_18059BDCC @ 0x18059BDCC (sub_18059BDCC.c)
 *     sub_18059BE74 @ 0x18059BE74 (sub_18059BE74.c)
 * Callees:
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 */

int __fastcall sub_18007A460(__int64 a1, int *a2, int *a3)
{
  int result; // eax
  int nDenominator; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  result = sub_18007A4D0(a1, &nDenominator, &v7);
  if ( a2 )
  {
    result = MulDiv(*a2, 96, nDenominator);
    *a2 = result;
  }
  if ( a3 )
  {
    result = MulDiv(*a3, 96, v7);
    *a3 = result;
  }
  return result;
}
