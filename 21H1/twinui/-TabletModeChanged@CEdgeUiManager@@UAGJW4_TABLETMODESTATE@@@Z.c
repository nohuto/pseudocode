/*
 * XREFs of ?TabletModeChanged@CEdgeUiManager@@UAGJW4_TABLETMODESTATE@@@Z @ 0x10233E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AAEXXZ @ 0x102346A8 (-_DismissAllInputObservers@CEdgeUiManager@@AAEXXZ.c)
 */

int __stdcall CEdgeUiManager::TabletModeChanged(int a1, int a2)
{
  if ( *(_DWORD *)(a1 + 44) )
  {
    CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)(a1 - 80));
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 80, 3);
  }
  return 0;
}
