/*
 * XREFs of ?_FireEtwStartEvent@CShareFlow@@EEAAXXZ @ 0x18038FA10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 */

void __fastcall CShareFlow::_FireEtwStartEvent(CShareFlow *this, __int64 a2, __int64 a3)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Share_InitUI_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
}
