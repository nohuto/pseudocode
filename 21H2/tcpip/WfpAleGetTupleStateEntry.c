/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x1C0088058
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C006D4B0 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0087EB8 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpGetConnectionContext @ 0x1C0124F08 (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C01255A4 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013DEA8 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(void *Buf1, __int64 a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  __int16 v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+22h] [rbp-16h]

  TupleStateEntry = 0LL;
  v8 = 0;
  v9 = 0;
  if ( dword_1C0208B44 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v8);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpRemoveEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        _InterlockedDecrement(&dword_1C0208B44);
        if ( (unsigned int)(LODWORD((*a4)[5].Linkage.Blink) - 2) <= 1 )
          _InterlockedDecrement(&dword_1C0208B48);
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, (int)"WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
