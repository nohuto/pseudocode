/*
 * XREFs of TcpStopBandwidthModule @ 0x1C010DF80
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EFFC8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopBandwidthModule()
{
  _QWORD *result; // rax

  InetReleaseFsbPool(TcpBwBucketPool);
  result = InetReleaseFsbPool(TcpRcvBwPool);
  TcpStartedModules &= ~0x8000000uLL;
  return result;
}
