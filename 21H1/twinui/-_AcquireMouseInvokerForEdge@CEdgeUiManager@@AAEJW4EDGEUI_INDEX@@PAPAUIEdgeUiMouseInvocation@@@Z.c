/*
 * XREFs of ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x102345F8
 * Callers:
 *     ?MouseDragStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233A00 (-MouseDragStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233A80 (-MouseDwelledCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_NPAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233AB0 (-MouseHitCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_NPAPAUIEdgeUiMouseIn.c)
 * Callees:
 *     ??$EdgeUiInvoked@AAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4EDGEUI_INDEX@@$$QAW4RAW_INPUT_TYPE@@@Z @ 0x102327E9 (--$EdgeUiInvoked@AAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4EDGEUI_INDEX@@$$QAW4.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459 (-_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CEdgeUiManager::_AcquireMouseInvokerForEdge(void *this, unsigned int a2, _DWORD *a3)
{
  _DWORD *v3; // esi
  unsigned int v6; // [esp+8h] [ebp-4h] BYREF

  v3 = a3;
  v6 = 1;
  *a3 = 0;
  EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(&a2, &v6);
  return CEdgeUiManager::_AcquireInvokerForComponent(
           (int)this,
           dword_10049250[a2],
           (int)&_GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
           v3);
}
