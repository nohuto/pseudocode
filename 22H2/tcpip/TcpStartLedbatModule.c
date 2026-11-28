/*
 * XREFs of TcpStartLedbatModule @ 0x1C0114DF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C0114D1C (TcpCheckLedbatTargetDelay.c)
 */

__int64 TcpStartLedbatModule()
{
  TcpStartedModules |= 0x80000000uLL;
  TcpCheckLedbatTargetDelay();
  return 0LL;
}
