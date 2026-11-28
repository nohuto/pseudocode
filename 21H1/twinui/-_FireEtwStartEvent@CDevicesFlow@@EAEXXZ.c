/*
 * XREFs of ?_FireEtwStartEvent@CDevicesFlow@@EAEXXZ @ 0x1036F980
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

void __thiscall CDevicesFlow::_FireEtwStartEvent(CDevicesFlow *this)
{
  int v1; // ecx
  _BYTE v2[16]; // [esp+0h] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 160) )
  {
    if ( *((_DWORD *)this + 10) == 255 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayHierarchyUI_Start,
          (int)this,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v2);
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
}
