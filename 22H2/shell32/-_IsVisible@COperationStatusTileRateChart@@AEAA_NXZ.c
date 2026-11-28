/*
 * XREFs of ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180332D30
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x180324DC0 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x18032B678 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x18032C0D8 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x18033A48C (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall COperationStatusTileRateChart::_IsVisible(COperationStatusTileRateChart *this)
{
  char v2; // bl
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax

  v2 = 0;
  if ( IsWindowVisible(*((HWND *)this + 3)) )
  {
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1));
    v4 = DirectUI::Element::GetParent(Parent);
    return DirectUI::Element::GetLayoutPos(v4) != -3;
  }
  return v2;
}
