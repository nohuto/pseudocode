/*
 * XREFs of InetStopPortPoolModule @ 0x1C00F2240
 * Callers:
 *     <none>
 * Callees:
 *     PtClientUninitialize @ 0x1C01B2F00 (PtClientUninitialize.c)
 */

__int64 InetStopPortPoolModule()
{
  __int64 result; // rax

  if ( PortTrackerEnabled )
  {
    result = PtClientUninitialize();
    PortTrackerEnabled = 0;
  }
  return result;
}
