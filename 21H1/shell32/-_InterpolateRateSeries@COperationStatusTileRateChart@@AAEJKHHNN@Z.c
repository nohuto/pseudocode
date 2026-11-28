/*
 * XREFs of ?_InterpolateRateSeries@COperationStatusTileRateChart@@AAEJKHHNN@Z @ 0x69B26EC0
 * Callers:
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z @ 0x69B2BAD7 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEJKNHH@Z @ 0x69B2BA6B (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEJKNHH@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_InterpolateRateSeries(
        COperationStatusTileRateChart *this,
        unsigned int a2,
        int a3,
        int a4,
        double a5,
        double a6)
{
  int v6; // esi
  int result; // eax
  double v9; // st6
  double v10; // st7
  double v11; // [esp-8h] [ebp-2Ch]
  double i; // [esp+14h] [ebp-10h]

  v6 = a3;
  result = 0;
  v9 = (a6 - a5) / (double)(a4 - a3 + 1);
  v10 = a5;
  for ( i = v9; v6 <= a4; v9 = i )
  {
    if ( result < 0 )
      break;
    HIDWORD(v11) = v6;
    LODWORD(v11) = v6;
    result = COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
               this,
               a2,
               v11,
               COERCE_UNSIGNED_INT64(v10 + v9 * (double)(1 - a3 + v6)),
               HIDWORD(COERCE_UNSIGNED_INT64(v10 + v9 * (double)(1 - a3 + v6))));
    v10 = a5;
    ++v6;
  }
  return result;
}
