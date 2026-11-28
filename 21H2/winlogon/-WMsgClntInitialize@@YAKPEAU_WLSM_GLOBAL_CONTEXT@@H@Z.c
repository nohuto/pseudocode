/*
 * XREFs of ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001413C
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     StartWMsgKServer @ 0x1400225DC (StartWMsgKServer.c)
 *     StartWMsgServer @ 0x1400227F0 (StartWMsgServer.c)
 *     RegisterWMsgServer @ 0x140033E54 (RegisterWMsgServer.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 */

__int64 __fastcall WMsgClntInitialize(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  _QWORD v5[9]; // [rsp+30h] [rbp-48h] BYREF

  memset_0(v5, 0, 0x40uLL);
  if ( !a2 )
    return StartWMsgServer();
  v5[0] = WMsgMessageHandler;
  v5[1] = WMsgKMessageHandler;
  v5[5] = WMsgNotifyHandler;
  v5[2] = WMsgPSPHandler;
  v5[3] = WMsgReconnectionUpdateHandler;
  v5[4] = WMsgGetSwitchUserLogonInfoHandler;
  RegisterWMsgServer(v5);
  return StartWMsgKServer(*(_QWORD *)a1 + 196LL);
}
