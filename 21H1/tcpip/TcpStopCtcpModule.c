/*
 * XREFs of TcpStopCtcpModule @ 0x1C01197E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopCtcpModule()
{
  __int64 result; // rax

  result = FsbDestroyPool(CTcpRttTrackingPool);
  TcpStartedModules &= ~0x2000000uLL;
  return result;
}
