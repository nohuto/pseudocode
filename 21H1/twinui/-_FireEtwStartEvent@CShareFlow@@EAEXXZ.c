/*
 * XREFs of ?_FireEtwStartEvent@CShareFlow@@EAEXXZ @ 0x1037C700
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

void __thiscall CShareFlow::_FireEtwStartEvent(CShareFlow *this)
{
  _BYTE v1[16]; // [esp+0h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Share_InitUI_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v1);
}
