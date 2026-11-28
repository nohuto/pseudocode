/*
 * XREFs of ?FireEtwEndEvent@DeviceHierarchy@@UAEXJ@Z @ 0x104054F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

void __thiscall DeviceHierarchy::FireEtwEndEvent(DeviceHierarchy *this, int a2)
{
  _BYTE v2[16]; // [esp+0h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayHierarchyUI_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v2);
}
