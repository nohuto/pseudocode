/*
 * XREFs of TcpStopConfigModule @ 0x1C00FA720
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C00F5054 (InetStopNsiProvider.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C00F990C (TcpPortPropertyResetAllObjects.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider((__int64)&TcpInetTransport);
  if ( qword_1C020AF90 )
  {
    ExFreePoolWithTag(&qword_1C020AF90, 0x4E706354u);
    qword_1C020AF90 = 0LL;
    off_1C0200598 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
