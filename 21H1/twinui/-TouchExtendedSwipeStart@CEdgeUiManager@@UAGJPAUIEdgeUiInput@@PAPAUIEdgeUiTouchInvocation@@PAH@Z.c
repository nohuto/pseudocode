/*
 * XREFs of ?TouchExtendedSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiTouchInvocation@@PAH@Z @ 0x10233EC0
 * Callers:
 *     <none>
 * Callees:
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459 (-_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714 (-_IndexFromEdgeInput@CEdgeUiManager@@AAE-AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z.c)
 *     ?_IsTopEdge@CEdgeUiManager@@CG_NW4EDGEUI_INDEX@@@Z @ 0x10234A22 (-_IsTopEdge@CEdgeUiManager@@CG_NW4EDGEUI_INDEX@@@Z.c)
 */

int __stdcall CEdgeUiManager::TouchExtendedSwipeStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiTouchInvocation **a3,
        int *a4)
{
  int v4; // esi
  int v5; // edi

  *a3 = 0;
  v4 = -2147024809;
  *a4 = 0;
  v5 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 76, a2);
  if ( (unsigned __int8)CEdgeUiManager::_IsTopEdge(v5) )
  {
    v4 = CEdgeUiManager::_AcquireInvokerForComponent(
           (char *)this - 76,
           5,
           &_GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
           a3);
    if ( v4 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Continuous_ExtendedStart,
        dword_10080D14[v5]);
  }
  return v4;
}
