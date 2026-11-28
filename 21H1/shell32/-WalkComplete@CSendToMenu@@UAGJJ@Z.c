/*
 * XREFs of ?WalkComplete@CSendToMenu@@UAGJJ@Z @ 0x69C6D350
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSendToMenu::WalkComplete(void *ecx0, CSendToMenu *this, int a3)
{
  _BYTE v4[16]; // [esp+0h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)SendTo_Populate_Stop,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
