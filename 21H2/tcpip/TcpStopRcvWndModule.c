/*
 * XREFs of TcpStopRcvWndModule @ 0x1C0119750
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F16D8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopRcvWndModule()
{
  _QWORD *result; // rax

  TcpRcvWndGlobals = 0;
  result = InetReleaseFsbPool(qword_1C02081D8);
  TcpStartedModules &= ~0x800000uLL;
  return result;
}
