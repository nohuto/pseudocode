/*
 * XREFs of InetStartPortPoolModule @ 0x1C00F39A0
 * Callers:
 *     <none>
 * Callees:
 *     PtClientInitialize @ 0x1C01B42C0 (PtClientInitialize.c)
 */

__int64 InetStartPortPoolModule()
{
  __int64 result; // rax

  result = 0LL;
  if ( TcpipPortTrackerMode )
  {
    result = PtClientInitialize();
    if ( (int)result >= 0 )
      PortTrackerEnabled = 1;
  }
  return result;
}
