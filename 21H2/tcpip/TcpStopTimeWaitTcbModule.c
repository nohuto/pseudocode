/*
 * XREFs of TcpStopTimeWaitTcbModule @ 0x1C0111690
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F16D8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopTimeWaitTcbModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TimeWaitTcbPool);
  TcpStartedModules &= ~0x20uLL;
  return result;
}
