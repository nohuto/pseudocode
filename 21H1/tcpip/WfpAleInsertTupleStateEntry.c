/*
 * XREFs of WfpAleInsertTupleStateEntry @ 0x1C013E218
 * Callers:
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0180380 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpAleComputeTupleHash @ 0x1C013DDB0 (WfpAleComputeTupleHash.c)
 *     WfpAleDestroyTupleEntry @ 0x1C013DF74 (WfpAleDestroyTupleEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013DFA4 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleInsertTupleStateEntry(char *Buf1, void *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rdi
  __int64 v5; // rcx
  int v6; // r8d
  __int64 TupleStateEntry; // rbx
  struct _LOCK_STATE_EX v9; // [rsp+50h] [rbp+18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // [rsp+58h] [rbp+20h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v4 = 0LL;
  v9.Flags = 0;
  v10 = 0LL;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v9);
  if ( dword_1C0207744 >= 5000 )
  {
    v6 = -1073740757;
LABEL_3:
    TupleStateEntry = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInsertTupleStateEntry", v6);
    goto LABEL_12;
  }
  TupleStateEntry = WfpAleFindTupleStateEntry((unsigned __int8 *)Buf1, *(_DWORD *)a2, (_LIST_ENTRY **)a2 + 18, &v10);
  if ( !TupleStateEntry )
  {
    if ( v10 )
    {
      v6 = 0x40000000;
      goto LABEL_3;
    }
    TupleStateEntry = WfpPoolAllocNonPaged(0x110uLL, 0x35506C41u, &v10);
    if ( !TupleStateEntry )
    {
      v4 = v10;
      *(_OWORD *)&v10[3].Linkage.Blink = *(_OWORD *)Buf1;
      v4[4] = *(_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(Buf1 + 16);
      v4[5].Linkage = *(LIST_ENTRY *)a2;
      *(_OWORD *)&v4[5].Signature = *((_OWORD *)a2 + 1);
      *(_OWORD *)&v4[6].Linkage.Blink = *((_OWORD *)a2 + 2);
      v4[7].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 3);
      *(_OWORD *)&v4[7].Signature = *((_OWORD *)a2 + 4);
      *(_OWORD *)&v4[8].Linkage.Blink = *((_OWORD *)a2 + 5);
      v4[9].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 6);
      *(_OWORD *)&v4[9].Signature = *((_OWORD *)a2 + 7);
      *(_OWORD *)&v4[10].Linkage.Blink = *((_OWORD *)a2 + 8);
      v4[11].Linkage.Flink = (_LIST_ENTRY *)*((_QWORD *)a2 + 18);
      memset(a2, 0, 0x98uLL);
      v4->Signature = WfpAleComputeTupleHash((unsigned __int8 *)Buf1);
      TupleStateEntry = WfpHashtableInsert(&gAleMasterHashTable, v4);
      if ( TupleStateEntry )
        goto LABEL_12;
      WfpInsertEntryLru(&gTupleState, 10LL, &v4[1]);
      _InterlockedIncrement(&dword_1C0207744);
      if ( (unsigned int)(LODWORD(v4[5].Linkage.Flink) - 2) <= 1 )
        _InterlockedIncrement(&dword_1C0207748);
    }
  }
  v4 = v10;
LABEL_12:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
  if ( TupleStateEntry )
  {
    WfpAleDestroyTupleEntry((__int64)v4);
    WfpReportError(TupleStateEntry, (int)"WfpAleInsertTupleStateEntry");
  }
  return TupleStateEntry;
}
