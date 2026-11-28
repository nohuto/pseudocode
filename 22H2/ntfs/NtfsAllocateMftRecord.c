/*
 * XREFs of NtfsAllocateMftRecord @ 0x1C012F544
 * Callers:
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C0172D1C (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsAllocateRecord @ 0x1C012F7B0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01A26B0 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F450C (NtfsAllocateMftReservedRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateMftRecord(__int64 a1, __int64 a2, int a3)
{
  int v6; // r9d
  int v8; // [rsp+28h] [rbp-B0h]
  PVOID v9[15]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v10; // [rsp+F8h] [rbp+20h]

  HIWORD(v10) = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          0xB0u,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v9) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1508283,
      v6,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xDE001703BBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1508283LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508283LL);
  }
  if ( (*(_DWORD *)(a2 + 5256) & 1) == 0 )
    NtfsReserveMftRecord(a1, a2);
  WORD2(v10) = 0;
  if ( a3 )
  {
    LODWORD(v10) = NtfsAllocateMftReservedRecord(a1);
    if ( !(_DWORD)v10 )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1508323, 0, v8);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDF001703E3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1508323LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1508323LL);
    }
  }
  else
  {
    LODWORD(v10) = NtfsAllocateRecord(a1);
  }
  if ( v9[2] )
  {
    CcUnpinData(v9[2]);
    v9[2] = 0LL;
  }
  if ( v9[5] )
  {
    CcUnpinData(v9[5]);
    v9[5] = 0LL;
  }
  if ( v9[9] )
  {
    CcUnpinData(v9[9]);
    v9[9] = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
  return v10;
}
