/*
 * XREFs of TcpStopNewRenoModule @ 0x1C008B4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopNewRenoModule()
{
  TcpStartedModules &= ~0x20000000uLL;
}
