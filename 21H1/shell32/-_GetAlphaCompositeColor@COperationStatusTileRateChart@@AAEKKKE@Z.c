/*
 * XREFs of ?_GetAlphaCompositeColor@COperationStatusTileRateChart@@AAEKKKE@Z @ 0x69B251D2
 * Callers:
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z @ 0x69B252B3 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

int __thiscall COperationStatusTileRateChart::_GetAlphaCompositeColor(
        COperationStatusTileRateChart *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  unsigned int v4; // ebx
  double v5; // st7

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = (double)a4 / 255.0;
    return (((unsigned __int8)(int)((double)BYTE1(a3) * (1.0 - v5) + (double)BYTE1(a2) * v5) | ((unsigned __int8)(int)((double)BYTE2(a3) * (1.0 - v5) + (double)BYTE2(a2) * v5) << 8)) << 8) | (unsigned __int8)(int)(v5 * (double)(unsigned __int8)a2 + (1.0 - v5) * (double)(unsigned __int8)a3);
  }
  return v4;
}
