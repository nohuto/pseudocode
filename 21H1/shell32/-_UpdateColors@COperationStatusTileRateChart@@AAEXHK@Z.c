/*
 * XREFs of ?_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2B61D
 * Callers:
 *     ?SetToActive@COperationStatusTileRateChart@@QAEXXZ @ 0x69B2181F (-SetToActive@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?SetToError@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21861 (-SetToError@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?SetToIdle@COperationStatusTileRateChart@@QAEXXZ @ 0x69B218BD (-SetToIdle@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21924 (-ThemeChange@COperationStatusTileRateChart@@QAEXXZ.c)
 * Callees:
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A22B (-_SetFrameColor@COperationStatusTileRateChart@@AAEXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A2A1 (-_SetGridlineColor@COperationStatusTileRateChart@@AAEXHK@Z.c)
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A752 (-_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 *     ?_UpdateIndeterminateColorsIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B907 (-_UpdateIndeterminateColorsIfNeeded@COperationStatusTileRateChart@@AAEXXZ.c)
 */

void __thiscall COperationStatusTileRateChart::_UpdateColors(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  *((_DWORD *)this + 499) = a2;
  COperationStatusTileRateChart::_SetFrameColor(this, a2, a3);
  COperationStatusTileRateChart::_SetGridlineColor(this, a2, a3);
  COperationStatusTileRateChart::_SetSeriesColors(this, a2, a3);
  COperationStatusTileRateChart::_UpdateIndeterminateColorsIfNeeded(this);
}
