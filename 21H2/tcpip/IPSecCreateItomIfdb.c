/*
 * XREFs of IPSecCreateItomIfdb @ 0x1C02448F4
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C024E9A8 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpCreateFastRWLock @ 0x1C014CFE8 (WfpCreateFastRWLock.c)
 */

__int64 IPSecCreateItomIfdb()
{
  __int64 FastRWLock; // rax
  __int64 v2; // rbx

  if ( gItomIfdbInitialized )
    return 0LL;
  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock);
  v2 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateItomIfdb");
  }
  else
  {
    gIPSecIfdbEpoch = 1;
    qword_1C0203F58 = (__int64)&gIPSecItomIfDb;
    gIPSecItomIfDb = (__int64)&gIPSecItomIfDb;
    gItomIfdbInitialized = 1;
  }
  return v2;
}
