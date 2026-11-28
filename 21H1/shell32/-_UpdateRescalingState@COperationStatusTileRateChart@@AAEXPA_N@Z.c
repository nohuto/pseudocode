/*
 * XREFs of ?_UpdateRescalingState@COperationStatusTileRateChart@@AAEXPA_N@Z @ 0x69B2BE02
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z @ 0x69B2B784 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z.c)
 * Callees:
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AAENXZ @ 0x69B2563D (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AAENXZ.c)
 */

void __thiscall COperationStatusTileRateChart::_UpdateRescalingState(DirectUI::Element **this, bool *a2)
{
  double v3; // st7
  double v4; // st6

  *a2 = 0;
  v3 = 1.0 - COperationStatusTileRateChart::_GetRateRescalingFactor(this);
  v4 = *((double *)this + 14);
  if ( *((double *)this + 4) * v3 < v4 )
  {
    *a2 = 1;
    *((double *)this + 254) = v4 / (v3 * 0.7);
  }
}
