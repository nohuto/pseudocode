/*
 * XREFs of ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F2580
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x18001AD10 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDwelledCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiMouseInvocation **a3)
{
  char *v3; // rbx
  int v5; // eax

  *a3 = 0LL;
  v3 = (char *)this - 152;
  v5 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 152, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2);
  return CEdgeUiManager::_AcquireMouseInvokerForEdge((__int64)v3, v5, a3);
}
