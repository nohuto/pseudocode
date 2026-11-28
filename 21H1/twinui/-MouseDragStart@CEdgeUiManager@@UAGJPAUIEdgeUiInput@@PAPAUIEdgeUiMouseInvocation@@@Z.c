/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233A00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIA.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x102345F8 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714 (-_IndexFromEdgeInput@CEdgeUiManager@@AAE-AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z.c)
 *     ?_IsTopEdge@CEdgeUiManager@@CG_NW4EDGEUI_INDEX@@@Z @ 0x10234A22 (-_IsTopEdge@CEdgeUiManager@@CG_NW4EDGEUI_INDEX@@@Z.c)
 */

int __stdcall CEdgeUiManager::MouseDragStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiMouseInvocation **a3)
{
  int v3; // esi
  int v4; // ebx

  v3 = -2147024809;
  *a3 = 0;
  v4 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 76, a2);
  if ( (unsigned __int8)CEdgeUiManager::_IsTopEdge(v4) )
  {
    if ( !*((_BYTE *)this + 68) )
    {
      v3 = CEdgeUiManager::_AcquireMouseInvokerForEdge((char *)this - 76, v4, a3);
      if ( v3 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(
          (int *)this + 52,
          (int)a2);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Continuous_Start,
            dword_10049250[v4]);
      }
    }
  }
  return v3;
}
