/*
 * XREFs of _ComputePenaltyFromList@12 @ 0x69A14AA5
 * Callers:
 *     _ChooseBestFont@24 @ 0x69A148C7 (_ChooseBestFont@24.c)
 * Callees:
 *     <none>
 */

int __fastcall ComputePenaltyFromList(_DWORD *a1, unsigned int a2, unsigned int nDenominator)
{
  int v5; // eax
  int v6; // ecx

  if ( a2 == nDenominator )
    return 0;
  if ( a2 >= nDenominator )
  {
    v5 = MulDiv(a1[3], nDenominator, a2);
    v6 = a1[3] + a1[2];
  }
  else
  {
    v5 = MulDiv(a1[1], a2, nDenominator);
    v6 = *a1 + a1[1];
  }
  return v6 - v5;
}
