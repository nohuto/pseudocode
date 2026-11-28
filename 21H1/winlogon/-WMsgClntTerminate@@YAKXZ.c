/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x14002AB28
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x14002AE28 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
