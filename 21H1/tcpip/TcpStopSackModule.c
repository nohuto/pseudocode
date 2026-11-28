/*
 * XREFs of TcpStopSackModule @ 0x1C0119BB0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1758 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopSackModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpSackPool);
  TcpStartedModules &= ~0x10000uLL;
  return result;
}
