/*
 * XREFs of ?ThreadProcNoContent@CAutoplayDialog@@SGKPAX@Z @ 0x101D1910
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ @ 0x101CAE8D (-CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4788 (-RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z.c)
 */

int __thiscall CAutoplayDialog::ThreadProcNoContent(void *this, LONG dwNewLong)
{
  int Chooser; // ebx
  CAutoplayUIManager *v3; // ecx
  int v4; // ecx
  _BYTE v6[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)AutoPlay_DialogNoContentThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  Chooser = CAutoPlayHandlerChooser::CreateChooser(dwNewLong);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(
      23,
      (int)WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 14),
      *((_DWORD *)WPP_GLOBAL_Control + 15));
  }
  Sleep(0xBB8u);
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(dwNewLong + 256) + 12))(
    *(_DWORD *)(**(_DWORD **)(dwNewLong + 256) + 12),
    *(_DWORD *)(dwNewLong + 256),
    *(_DWORD *)(dwNewLong + 8));
  CAutoplayUIManager::RemoveUIData(v3, *(const unsigned __int16 **)(dwNewLong + 8));
  SetEvent(*(HANDLE *)(dwNewLong + 252));
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)dwNewLong);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)AutoPlay_DialogNoContentThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return Chooser;
}
