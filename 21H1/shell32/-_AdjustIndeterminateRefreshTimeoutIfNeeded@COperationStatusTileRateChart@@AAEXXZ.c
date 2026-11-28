/*
 * XREFs of ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B22273
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___::DoInvoke @ 0x69B1CE70 (DirectUI--SimpleTimer--InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___--DoInvoke.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x69B1CD01 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B27287 (-_IsVisible@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B365 (-_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?s_IsSameTimeInMilliseconds@COperationStatusTileRateChart@@CG_NMM@Z @ 0x69B2D3FB (-s_IsSameTimeInMilliseconds@COperationStatusTileRateChart@@CG_NMM@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(
        COperationStatusTileRateChart *this)
{
  int v2; // eax
  float v3; // [esp+Ch] [ebp-8h]
  float v4; // [esp+10h] [ebp-4h]
  float v5; // [esp+10h] [ebp-4h]

  v2 = *((_DWORD *)this + 500);
  if ( *(_DWORD *)v2 )
  {
    v3 = *(float *)(v2 + 8);
    v4 = (float)(COperationStatusTileRateChart::_IsVisible(this) ? 22 : 250);
    v5 = v4 * 0.001000000047497451;
    if ( !COperationStatusTileRateChart::s_IsSameTimeInMilliseconds(v3, v5)
      && COperationStatusTileRateChart::_TryStopRefreshing(this) )
    {
      *(float *)(*((_DWORD *)this + 500) + 8) = v5;
      DirectUI::SimpleTimer::DelayedStart(
        *((DirectUI::SimpleTimer **)this + 500),
        *(float *)(*((_DWORD *)this + 500) + 8));
    }
  }
}
