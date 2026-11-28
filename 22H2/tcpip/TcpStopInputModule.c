/*
 * XREFs of TcpStopInputModule @ 0x1C01163B0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EFFC8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopInputModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpInputPool);
  TcpStartedModules &= ~0x80000uLL;
  return result;
}
