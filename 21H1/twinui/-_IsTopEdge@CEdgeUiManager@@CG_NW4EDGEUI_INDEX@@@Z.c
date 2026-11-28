/*
 * XREFs of ?_IsTopEdge@CEdgeUiManager@@CG_NW4EDGEUI_INDEX@@@Z @ 0x10234A22
 * Callers:
 *     ?MouseDragStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233A00 (-MouseDragStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiTouchInvocation@@PAH@Z @ 0x10233EC0 (-TouchExtendedSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiTouchInvocation@@PAH@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CEdgeUiManager::_IsTopEdge(void *this)
{
  return this == (void *)2 || this == (void *)8;
}
