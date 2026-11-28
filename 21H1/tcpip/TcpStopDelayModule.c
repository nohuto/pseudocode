/*
 * XREFs of TcpStopDelayModule @ 0x1C0117D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C0209A10, 0);
  TcpStartedModules &= ~0x8000uLL;
}
