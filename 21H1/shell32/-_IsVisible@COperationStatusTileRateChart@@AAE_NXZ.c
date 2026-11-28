/*
 * XREFs of ?_IsVisible@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B27287
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___::DoInvoke @ 0x69B1CE70 (DirectUI--SimpleTimer--InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___--DoInvoke.c)
 *     ?Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z @ 0x69B21A53 (-Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B22273 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall COperationStatusTileRateChart::_IsVisible(COperationStatusTileRateChart *this)
{
  char v2; // bl
  DirectUI::Element *Parent; // eax
  DirectUI::Element *v4; // eax

  v2 = 0;
  if ( IsWindowVisible(*((HWND *)this + 3)) )
  {
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1));
    v4 = DirectUI::Element::GetParent(Parent);
    return DirectUI::Element::GetLayoutPos(v4) != -3;
  }
  return v2;
}
