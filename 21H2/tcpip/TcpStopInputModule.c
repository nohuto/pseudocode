/*
 * XREFs of TcpStopInputModule @ 0x1C0117AD0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F16D8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopInputModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpInputPool);
  TcpStartedModules &= ~0x80000uLL;
  return result;
}
