/*
 * XREFs of ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180046C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18004A0C0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::NotifyAutohideImmuneWorkAreaMayHaveChanged(CEdgeUiManager *this, struct tagRECT *a2)
{
  *(struct tagRECT *)((char *)this + 140) = *a2;
  CEdgeUiManager::_LayoutEdgeUiInputs((char *)this - 136, 4LL);
  return 0LL;
}
