/*
 * XREFs of NtfsFlushFcbFileRecords @ 0x1C01586B4
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushBootCritical @ 0x1C01584A4 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcb @ 0x1C0213178 (NtfsFlushFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFlushFcbFileRecords(__int64 a1, __int64 a2, int a3)
{
  char v6; // al
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // r10
  char v10; // cl
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rax
  unsigned int v14; // r8d
  size_t Size; // [rsp+38h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  __int64 v18[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  IoStatus = 0LL;
  FileOffset.QuadPart = -1LL;
  memset(v18, 0, 0x58uLL);
  v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a3 != 0 ? 0x80 : 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
  if ( v6 )
    goto LABEL_7;
  if ( !a3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1120318, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x850011183ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1120318LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1120318LL);
  }
  while ( v6 )
  {
LABEL_7:
    v9 = *(_QWORD *)(a2 + 96);
    v10 = *(_BYTE *)(v9 + 492);
    if ( v18[6] )
      v11 = *(unsigned int *)(v18[4] + 16);
    else
      v11 = *(unsigned int *)(a2 + 8);
    if ( v11 << v10 != FileOffset.QuadPart && (!a3 || !*(_BYTE *)(v18[0] + 8) && *(_DWORD *)(v18[0] + 16)) )
    {
      v13 = v18[6] ? *(unsigned int *)(v18[4] + 16) : *(unsigned int *)(a2 + 8);
      FileOffset.QuadPart = v13 << v10;
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 272LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v9 + 360),
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        IoStatus.Status = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        break;
      }
    }
    if ( a3 )
    {
      if ( v18[5] )
      {
        v14 = 128;
        goto LABEL_21;
      }
      v12 = 128;
LABEL_13:
      v6 = NtfsLookupInFileRecord(a1, a2, 0LL, v12, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
    }
    else
    {
      if ( !v18[5] )
      {
        v12 = 0;
        goto LABEL_13;
      }
      v14 = 0;
LABEL_21:
      LODWORD(Size) = 0;
      v6 = NtfsLookupExternalAttribute(a1, a2, v14, 0LL, 0LL, 0, 0LL, Size, (__int64)v18);
    }
  }
  NtfsCleanupAttributeContext(v7, v18);
  return (unsigned int)IoStatus.Status;
}
