/*
 * XREFs of ?FullScreenVisibilityChanged@CEdgeUiManager@@UAGJH@Z @ 0x10232FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AAEX_N@Z @ 0x100A1048 (-_HideHint@CEdgeUiManager@@AAEX_N@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

int __stdcall CEdgeUiManager::FullScreenVisibilityChanged(CEdgeUiManager *this, int a2)
{
  if ( *((_DWORD *)this + 14) )
  {
    *((_BYTE *)this + 84) = a2 != 0;
    CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 60), 1);
    CEdgeUiManager::_LayoutEdgeUiInputs((int)this - 60, 10);
  }
  return 0;
}
