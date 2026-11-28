/*
 * XREFs of TcpStopSackModule @ 0x1C0118100
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EFFC8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopSackModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpSackPool);
  TcpStartedModules &= ~0x10000uLL;
  return result;
}
