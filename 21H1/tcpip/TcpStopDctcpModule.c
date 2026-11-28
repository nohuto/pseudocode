/*
 * XREFs of TcpStopDctcpModule @ 0x1C0080AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDctcpModule()
{
  TcpStartedModules &= ~0x40000000uLL;
}
