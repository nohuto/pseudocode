/*
 * XREFs of TcpStopConfigModule @ 0x1C00F9000
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C00F3934 (InetStopNsiProvider.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C00F81EC (TcpPortPropertyResetAllObjects.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider((__int64)&TcpInetTransport);
  if ( qword_1C0209D70 )
  {
    ExFreePoolWithTag(&qword_1C0209D70, 0x4E706354u);
    qword_1C0209D70 = 0LL;
    off_1C01FF558 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
