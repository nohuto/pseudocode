/*
 * XREFs of TcpStopDelayModule @ 0x1C01162C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C0209CA8, 0);
  TcpStartedModules &= ~0x8000uLL;
}
