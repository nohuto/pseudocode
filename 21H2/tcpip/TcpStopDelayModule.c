/*
 * XREFs of TcpStopDelayModule @ 0x1C01179E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C020AEC0, 0);
  TcpStartedModules &= ~0x8000uLL;
}
