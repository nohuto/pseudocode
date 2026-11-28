/*
 * XREFs of ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CGX_N@Z @ 0x104062E6
 * Callers:
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AAEXW4DEVICESFLOW_FLAGS@@@Z @ 0x10405B4F (-_HandleInvokeDevicesUI@DeviceHierarchy@@AAEXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AAEXXZ @ 0x10405CA7 (-_LaunchTapSend@DeviceHierarchy@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

void __fastcall DeviceHierarchy::_TraceConnectCharmDisplayUI(char a1)
{
  int v1; // ecx
  _BYTE v2[16]; // [esp+4h] [ebp-14h] BYREF

  if ( a1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_Stop,
        0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_EndToEnd_Stop,
          0);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_Start,
      0);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_EndToEnd_Start,
        v1,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v2);
  }
}
