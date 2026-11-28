/*
 * XREFs of TcpStopNewRenoModule @ 0x1C0089930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopNewRenoModule()
{
  TcpStartedModules &= ~0x20000000uLL;
}
