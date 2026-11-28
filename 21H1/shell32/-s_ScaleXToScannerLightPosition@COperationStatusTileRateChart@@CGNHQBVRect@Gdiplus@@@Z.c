/*
 * XREFs of ?s_ScaleXToScannerLightPosition@COperationStatusTileRateChart@@CGNHQBVRect@Gdiplus@@@Z @ 0x69B2D530
 * Callers:
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z @ 0x69B2404C (-_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall COperationStatusTileRateChart::s_ScaleXToScannerLightPosition(int a1, int a2)
{
  return (double)(unsigned int)(1000 * a1) / (double)*(int *)(a2 + 8);
}
