/*
 * XREFs of NtOfsDeleteRecords @ 0x1C02807E8
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004DAC0 (NtfsRepairObjectId.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015DF70 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01EE230 (NtfsDeleteReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C02355F8 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0235DE4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C02363BC (NtfsDeleteUnusedIds.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0239C6C (NtfsVerifyOwnerIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C024000C (NtfsUpdateSecurityIndexes.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0248394 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C02486B0 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DADB0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E1350 (FindNextIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C01061EC (NtfsReinitializeIndexContext.c)
 *     NtfsCleanupIndexContext @ 0x1C0127940 (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C0127AA4 (DeleteFromIndex.c)
 */

void __fastcall NtOfsDeleteRecords(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // ebx
  __int64 v8[46]; // [rsp+60h] [rbp-198h] BYREF

  memset(v8, 0, sizeof(v8));
  v8[12] = (__int64)&v8[14];
  LOWORD(v8[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v8);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v8, 0, 0LL) )
      DeleteFromIndex(a1, a2, v8);
    NtfsReinitializeIndexContext(a1, (__int64)v8);
    a4 += 16LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v8);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
}
