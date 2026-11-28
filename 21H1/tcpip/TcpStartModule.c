/*
 * XREFs of TcpStartModule @ 0x1C00FDC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C020187A = 21496104;
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 30LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 1uLL;
  return result;
}
