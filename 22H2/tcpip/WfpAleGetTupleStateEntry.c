/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x1C0086B80
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0018F60 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C00869E0 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpGetConnectionContext @ 0x1C0123770 (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0123E0C (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013C454 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(void *Buf1, __int64 a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  struct _LOCK_STATE_EX v8[8]; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  *(_WORD *)&v8[0].OldIrql = 0;
  v8[0].Flags = 0;
  if ( dword_1C0207A04 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, v8);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpRemoveEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        _InterlockedDecrement(&dword_1C0207A04);
        if ( (unsigned int)(LODWORD((*a4)[5].Linkage.Blink) - 2) <= 1 )
          _InterlockedDecrement(&dword_1C0207A08);
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, v8);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, (int)"WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
