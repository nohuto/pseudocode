/*
 * XREFs of TcpStopConfigModule @ 0x1C00FA760
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C00F50A4 (InetStopNsiProvider.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C00F994C (TcpPortPropertyResetAllObjects.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider((__int64)&TcpInetTransport);
  if ( qword_1C0209B10 )
  {
    ExFreePoolWithTag(&qword_1C0209B10, 0x4E706354u);
    qword_1C0209B10 = 0LL;
    off_1C01FF478 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
