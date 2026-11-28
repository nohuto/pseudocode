/*
 * XREFs of ?ModeChanged@CEdgeUiManager@@UAGJW4IMM_SYSTEM_MODE@@@Z @ 0x102339C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

int __stdcall CEdgeUiManager::ModeChanged(int a1, int a2)
{
  if ( *(_DWORD *)(a1 + 52) )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 52, 3);
  return 0;
}
