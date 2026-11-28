/*
 * XREFs of ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UAGJUtagRECT@@@Z @ 0x100AC3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

int __stdcall CEdgeUiManager::NotifyAutohideImmuneWorkAreaMayHaveChanged(struct tagRECT *this, struct tagRECT a2)
{
  this[7] = a2;
  CEdgeUiManager::_LayoutEdgeUiInputs(4);
  return 0;
}
