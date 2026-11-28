/*
 * XREFs of TcpStopSecurityModule @ 0x1C0114470
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C01142D4 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}
