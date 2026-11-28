/*
 * XREFs of ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x100B9990 (-DismissedUI@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233790 (-InputObserveStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z.c)
 *     ?MouseDragStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233A00 (-MouseDragStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233A80 (-MouseDwelledCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_NPAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233AB0 (-MouseHitCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_NPAPAUIEdgeUiMouseIn.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiTouchInvocation@@PAH@Z @ 0x10233EC0 (-TouchExtendedSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiTouchInvocation@@PAH@Z.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocation@@4@Z @ 0x10233F70 (-TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocati.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

unsigned int __thiscall CEdgeUiManager::_IndexFromEdgeInput(int ***this, int **a2)
{
  int v2; // ebx
  int ***v3; // edi
  unsigned int v4; // esi

  v2 = -1;
  v3 = this + 54;
  v4 = 0;
  while ( !SHIsSameObject(*v3, a2) )
  {
    ++v4;
    ++v3;
    if ( v4 >= 9 )
      return v2;
  }
  return v4;
}
