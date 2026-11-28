/*
 * XREFs of NtfsMapStream @ 0x1C01187E0
 * Callers:
 *     NtfsLockFileRange @ 0x1C0012DCC (NtfsLockFileRange.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0024374 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DD800 (NtfsReadMftRecord.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0105AD8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsMapAttributeValue @ 0x1C010DCB0 (NtfsMapAttributeValue.c)
 *     NtfsRunIsClearOrSet @ 0x1C0118568 (NtfsRunIsClearOrSet.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C01197B8 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsDeallocateRecord @ 0x1C012A5BC (NtfsDeallocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0147C54 (NtfsInitializeRecordAllocation.c)
 *     NtfsGetReparsePointValue @ 0x1C014DA18 (NtfsGetReparsePointValue.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C015B5DC (NtfsMapOrPinPageInBitmap.c)
 *     NtfsScanEntireBitmap @ 0x1C0182AE0 (NtfsScanEntireBitmap.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C01A26B0 (NtfsReserveMftRecord.c)
 *     NtfsGetMftRecord @ 0x1C0216878 (NtfsGetMftRecord.c)
 *     NtfsCleanDirectory @ 0x1C022D928 (NtfsCleanDirectory.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C024033C (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsMapStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5, PVOID *a6)
{
  BOOLEAN result; // al
  LARGE_INTEGER v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  if ( a3.QuadPart < 0 || a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329193, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000505E9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329193LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329193LL);
  }
  result = CcMapData(*(PFILE_OBJECT *)(a2 + 264), &v9, a4, 1u, a5, a6);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329220LL);
  return result;
}
