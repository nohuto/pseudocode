/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x1400227D8
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x140022AD8 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
