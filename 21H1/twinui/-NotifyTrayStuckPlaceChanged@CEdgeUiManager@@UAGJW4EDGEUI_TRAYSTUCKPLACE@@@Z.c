/*
 * XREFs of ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UAGJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x10124980
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

int __stdcall CEdgeUiManager::NotifyTrayStuckPlaceChanged(int a1, int a2)
{
  if ( *(_DWORD *)(a1 + 272) != a2 )
  {
    *(_DWORD *)(a1 + 272) = a2;
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 68, 9);
  }
  return 0;
}
