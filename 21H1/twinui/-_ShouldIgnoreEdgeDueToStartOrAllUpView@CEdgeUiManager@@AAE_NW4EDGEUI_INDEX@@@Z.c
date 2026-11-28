/*
 * XREFs of ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AAE_NW4EDGEUI_INDEX@@@Z @ 0x10234B30
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_NPAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233AB0 (-MouseHitCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_NPAPAUIEdgeUiMouseIn.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocation@@4@Z @ 0x10233F70 (-TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocati.c)
 * Callees:
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AAE_NXZ @ 0x102347DD (-_IsStartScreenVisible@CEdgeUiManager@@AAE_NXZ.c)
 *     ?_IsTaskViewVisible@CEdgeUiManager@@AAE_NXZ @ 0x102349A3 (-_IsTaskViewVisible@CEdgeUiManager@@AAE_NXZ.c)
 */

bool __thiscall CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(IUnknown **this, int a2)
{
  return a2 == 2 && (CEdgeUiManager::_IsTaskViewVisible(this) || CEdgeUiManager::_IsStartScreenVisible(this));
}
