/*
 * XREFs of IdpCreateStateEntry @ 0x1C01869F4
 * Callers:
 *     IdpProcessStateLookup @ 0x1C025374C (IdpProcessStateLookup.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C0096314 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0096390 (WfpHashtableInsert.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     ExFreeToNPagedLookasideList @ 0x1C014853C (ExFreeToNPagedLookasideList.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014A9C0 (WfpAllocFromNPagedLookasideList.c)
 *     WfpStartTimer @ 0x1C014B260 (WfpStartTimer.c)
 *     IdpComputeHashSignature @ 0x1C01869B0 (IdpComputeHashSignature.c)
 *     IdpFireOperationalEvent @ 0x1C025322C (IdpFireOperationalEvent.c)
 *     IdpStatsUpdateCurrentActiveStateEntries @ 0x1C02534E8 (IdpStatsUpdateCurrentActiveStateEntries.c)
 *     IdpStatsUpdateTotalStateEntries @ 0x1C0253590 (IdpStatsUpdateTotalStateEntries.c)
 *     IdpStateUpdatePerSessionCounter @ 0x1C0253980 (IdpStateUpdatePerSessionCounter.c)
 */

__int64 __fastcall IdpCreateStateEntry(unsigned __int8 *a1, _OWORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int64 v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbx
  int v6; // esi
  __int64 v11; // rcx
  __int64 started; // rdi
  __int64 v13; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+78h] [rbp+20h] BYREF

  v4 = (unsigned int)a4[13];
  v5 = 0LL;
  v6 = 0;
  Entry = 0LL;
  if ( qword_1C0202988 >= v4 )
  {
    IdpFireOperationalEvent(&WFP_IPSEC_DOSP_MAX_ENTRIES_EVENT);
    started = WfpReportSysErrorAsNtStatus(v11, (int)"IdpCreateStateEntry", -1070170108);
    goto LABEL_7;
  }
  v13 = WfpAllocFromNPagedLookasideList(&gIdpStateLookaside, &Entry);
  v5 = Entry;
  started = v13;
  if ( !v13 )
  {
    memset(Entry, 0, 0x110uLL);
    v5[1].Linkage = *(LIST_ENTRY *)a1;
    *(_OWORD *)&v5[1].Signature = *a2;
    Entry[9].Linkage.Blink = (_LIST_ENTRY *)(MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    v5 = Entry;
    Entry[9].Signature = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    LODWORD(v5[10].Linkage.Flink) = *a4;
    HIDWORD(v5[10].Linkage.Flink) = 2;
    v5->Signature = IdpComputeHashSignature(a1);
    started = WfpHashtableInsert(&gIdpStateTable, v5);
    if ( !started )
    {
      v6 = 1;
      WfpRestructureHashtable(&gIdpStateTable);
      started = WfpStartTimer(
                  (__int64)&IdpVerifyIdleCallback,
                  (unsigned int)v5[10].Linkage.Flink,
                  &v5->Linkage,
                  gIdpTimerManager,
                  (PKTIMER)&v5[2].Linkage.Blink);
      if ( !started )
      {
        IdpStatsUpdateTotalStateEntries();
        IdpStatsUpdateCurrentActiveStateEntries(1LL);
        IdpStateUpdatePerSessionCounter(a3, v5);
LABEL_7:
        if ( !started )
          return started;
      }
    }
  }
  if ( v5 )
  {
    if ( v6 )
      RtlRemoveEntryHashTable(&gIdpStateTable, v5, 0LL);
    ExFreeToNPagedLookasideList(&gIdpStateLookaside, v5);
  }
  if ( started )
    WfpReportError(started, (int)"IdpCreateStateEntry");
  return started;
}
