/*
 * XREFs of TcpStartLedbatModule @ 0x1C01152C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C01151E4 (TcpCheckLedbatTargetDelay.c)
 */

__int64 TcpStartLedbatModule()
{
  TcpStartedModules |= 0x80000000uLL;
  TcpCheckLedbatTargetDelay();
  return 0LL;
}
