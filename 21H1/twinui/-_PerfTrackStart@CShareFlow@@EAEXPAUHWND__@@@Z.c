/*
 * XREFs of ?_PerfTrackStart@CShareFlow@@EAEXPAUHWND__@@@Z @ 0x1037C770
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

void __thiscall CShareFlow::_PerfTrackStart(CShareFlow *this, HWND a2)
{
  int v2; // ecx
  _BYTE v3[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)PerfTrack_Share_ShowFlow_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)PerfTrack_Share_TimeToApp_Start,
        (char)a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)PerfTrack_Share_InvokeToApplistShown_Start,
          v2,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v3);
    }
  }
}
