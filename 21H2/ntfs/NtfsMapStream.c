/*
 * XREFs of NtfsMapStream @ 0x1C011538C
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0025264 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsLockFileRange @ 0x1C00296EC (NtfsLockFileRange.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00D6630 (NtfsInitializeRecordAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C0112A18 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsRunIsClearOrSet @ 0x1C0115114 (NtfsRunIsClearOrSet.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C013DE3C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C015C79C (NtfsMapOrPinPageInBitmap.c)
 *     NtfsScanEntireBitmap @ 0x1C019B2CC (NtfsScanEntireBitmap.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C01ABB44 (NtfsReserveMftRecord.c)
 *     NtfsGetMftRecord @ 0x1C021A4F8 (NtfsGetMftRecord.c)
 *     NtfsCleanDirectory @ 0x1C0231780 (NtfsCleanDirectory.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0244BBC (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
