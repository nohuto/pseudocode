/*
 * XREFs of IPSecNsCreateICMPEntry @ 0x1C0244470
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C0243F38 (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014AC64 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C02441A0 (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsCreateICMPEntry(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v5; // rcx
  int v6; // r10d
  int v7; // r9d
  struct _LOCK_STATE_EX v9; // [rsp+40h] [rbp+8h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  *(_WORD *)(a1 + 68) = -1;
  v2 = 0LL;
  v3 = 0;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v9);
  while ( IPSecLookupInboundHostConnectionEntry(a1) )
  {
    if ( (*(_WORD *)(a1 + 68))-- == 1 )
      goto LABEL_6;
  }
  v3 = 1;
LABEL_6:
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v9);
  if ( v3 )
  {
    v6 = *(unsigned __int16 *)(a1 + 66);
    v7 = *(unsigned __int16 *)(a1 + 68);
    *(_DWORD *)(a1 + 136) = v7 + ((unsigned int)~v6 >> 16) + (unsigned __int16)~*(_WORD *)(a1 + 66);
    *(_DWORD *)(a1 + 140) = v6 + 0xFFFF + (unsigned __int16)~(_WORD)v7;
  }
  else
  {
    v2 = WfpReportAppErrorAsNtStatus(v5, (int)"IPSecNsCreateICMPEntry", -1073741823);
  }
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecNsCreateICMPEntry");
  return v2;
}
