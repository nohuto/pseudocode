/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x140022098
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x140022398 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
