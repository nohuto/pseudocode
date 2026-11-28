/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x1C01860B4
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0247CFC (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     WfpHashtableCreate @ 0x1C014C96C (WfpHashtableCreate.c)
 *     WfpHashtableDestroy @ 0x1C014CA04 (WfpHashtableDestroy.c)
 *     WfpCreateFastRWLock @ 0x1C014D278 (WfpCreateFastRWLock.c)
 */

__int64 IPsecInitS2STunnelInterfaceTable()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock )
    goto LABEL_5;
  FastRWLock = WfpCreateFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
LABEL_5:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitS2STunnelInterfaceTable");
    return FastRWLock;
  }
  gIPsecS2STunnelInterfaceTableInit = 1;
  return FastRWLock;
}
