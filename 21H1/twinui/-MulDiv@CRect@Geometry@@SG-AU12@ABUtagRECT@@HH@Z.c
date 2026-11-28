/*
 * XREFs of ?MulDiv@CRect@Geometry@@SG?AU12@ABUtagRECT@@HH@Z @ 0x101D5F2C
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F (-ShowPicker@CSharePickerExperienceManager@@AAEJXZ.c)
 *     s_OnDrawItem @ 0x103D5FD5 (s_OnDrawItem.c)
 * Callees:
 *     <none>
 */

int *__fastcall Geometry::CRect::MulDiv(int *a1, int *a2, int nNumerator, int nDenominator)
{
  int v5; // edi
  int v6; // esi
  int v8; // [esp+8h] [ebp-Ch]

  v8 = MulDiv(a2[3], nNumerator, nDenominator);
  v5 = MulDiv(a2[2], nNumerator, nDenominator);
  v6 = MulDiv(a2[1], nNumerator, nDenominator);
  *a1 = MulDiv(*a2, nNumerator, nDenominator);
  a1[2] = v5;
  a1[1] = v6;
  a1[3] = v8;
  return a1;
}
