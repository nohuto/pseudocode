/*
 * XREFs of ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26766
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusTileRateChart::_InitializeAccessibilityHelper(COperationStatusTileRateChart *this)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 212) )
    return -2147418113;
  *((_DWORD *)this + 212) = *((_DWORD *)this + 1);
  *((_DWORD *)this + 213) = 10000;
  return result;
}
