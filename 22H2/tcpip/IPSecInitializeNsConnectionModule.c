/*
 * XREFs of IPSecInitializeNsConnectionModule @ 0x1C02440C0
 * Callers:
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreateLookasideListSimple @ 0x1C014AA1C (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     WfpCreateFastRWLock @ 0x1C014B778 (WfpCreateFastRWLock.c)
 *     IPSecCreateHashTable @ 0x1C02461E0 (IPSecCreateHashTable.c)
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( FastRWLock
    || (WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 0x65736349u),
        *a1 = 1,
        word_1C020A820 = -2,
        (FastRWLock = IPSecCreateHashTable(
                        0LL,
                        IPSecNsConnWireInfoHashCalculationCallback,
                        IPSecNsConnWireInfoLookupComparisonCallback,
                        &IPSecNsConnectionWireInfoHashTable)) != 0)
    || (FastRWLock = IPSecCreateHashTable(
                       1LL,
                       IPSecNsConnHostInfoHashCalculationCallback,
                       IPSecNsConnHostInfoLookupComparisonCallback,
                       &IPSecNsConnectionHostInfoHashTable)) != 0 )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecInitializeNsConnectionModule");
  }
  return FastRWLock;
}
