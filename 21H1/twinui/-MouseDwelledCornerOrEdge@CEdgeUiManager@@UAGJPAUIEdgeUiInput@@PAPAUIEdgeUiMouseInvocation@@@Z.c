/*
 * XREFs of ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x102345F8 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714 (-_IndexFromEdgeInput@CEdgeUiManager@@AAE-AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z.c)
 */

int __stdcall CEdgeUiManager::MouseDwelledCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiMouseInvocation **a3)
{
  int v3; // eax

  *a3 = 0;
  v3 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 76, a2);
  return CEdgeUiManager::_AcquireMouseInvokerForEdge((char *)this - 76, v3, a3);
}
