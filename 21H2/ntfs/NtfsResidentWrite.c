/*
 * XREFs of NtfsResidentWrite @ 0x1C0001F90
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0002A70 (NtfsMapUserBufferNoRaise.c)
 *     NtfsSetBothCacheSizes @ 0x1C0002C20 (NtfsSetBothCacheSizes.c)
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C0017544 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C0048E04 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0048E94 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        char a7,
        char a8)
{
  PVOID PoolWithTag; // r14
  char v12; // r12
  __int64 v13; // rax
  __int64 v14; // rcx
  const void *v15; // rsi
  int v16; // r9d
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned int v23; // ecx
  int v25; // [rsp+28h] [rbp-180h]
  int v26; // [rsp+30h] [rbp-178h]
  int v27; // [rsp+38h] [rbp-170h]
  int v28; // [rsp+40h] [rbp-168h]
  __int16 v29; // [rsp+50h] [rbp-158h]
  unsigned int v31; // [rsp+68h] [rbp-140h]
  __int64 v32; // [rsp+80h] [rbp-128h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-120h] BYREF
  __int64 v34; // [rsp+90h] [rbp-118h]
  __int64 v35; // [rsp+98h] [rbp-110h]
  __int64 v36; // [rsp+A0h] [rbp-108h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+A8h] [rbp-100h] BYREF
  _QWORD v38[12]; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v39[8]; // [rsp+120h] [rbp-88h] BYREF

  v34 = a1;
  v35 = a2;
  v36 = a3;
  PoolWithTag = 0LL;
  memset(v39, 0, sizeof(v39));
  memset(v38, 0, 0x58uLL);
  HIBYTE(v29) = 0;
  v12 = 0;
  if ( (*(_BYTE *)(a6 + 1) & 1) != 0 )
    v13 = NtfsMapUserBufferNoRaise(a2, 32LL);
  else
    v13 = NtfsMapUserBuffer(a2, 16LL);
  v15 = (const void *)v13;
  if ( v13 )
  {
    if ( (*(_BYTE *)(a6 + 1) & 1) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      memmove(PoolWithTag, v15, a5);
      v15 = PoolWithTag;
    }
  }
  else
  {
    LODWORD(v39[1]) = 64;
    v39[4] = 0LL;
    v39[5] = 0x2000LL;
    v15 = (const void *)NtfsReservedMapBuffer(
                          *(_QWORD *)(a1 + 96) + 5496LL,
                          *(_QWORD *)(a2 + 8),
                          v39,
                          0LL,
                          *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL));
    HIBYTE(v29) = 1;
  }
  if ( *(_DWORD *)(a3 + 240) != 224 )
  {
    v12 = 1;
    LOBYTE(v29) = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v38)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2495970, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002615E2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495970LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2495970LL);
    }
    v32 = v38[0];
    v31 = *(_DWORD *)(v38[1] + 44LL);
    if ( (*(_BYTE *)(a6 + 1) & 1) == 0 && a7 )
    {
      LOBYTE(v28) = 0;
      LOBYTE(v27) = 0;
      LOBYTE(v26) = 0;
      LOBYTE(v25) = a5 + a4 > *(_DWORD *)(v38[0] + 16LL);
      NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 168), a4, v15, a5, v25, v26, v27, v28, v38, v29);
      NtfsSetBothCacheSizes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), a3 + 24, a3);
    }
    else
    {
      if ( a8 )
        goto LABEL_17;
      v17 = a5 + a4;
      if ( a5 + a4 >= *(_DWORD *)(v38[0] + 16LL) )
        v17 = *(_DWORD *)(v38[0] + 16LL);
      if ( memcmp((const void *)(v38[0] + a4 + *(unsigned __int16 *)(v38[0] + 20LL)), v15, v17 - a4) )
      {
LABEL_17:
        v21 = *(_QWORD *)(v36 + 168);
        if ( v38[6] )
          v22 = *(unsigned int *)(v38[4] + 16LL);
        else
          v22 = *(unsigned int *)(v21 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v21 + 96) + 48LL),
          v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v21 + 96) + 360LL),
          &v38[2]);
        v23 = a5 + a4;
        if ( a5 + a4 >= *(_DWORD *)(v32 + 16) )
          v23 = *(_DWORD *)(v32 + 16);
        memmove((void *)(v32 + a4 + *(unsigned __int16 *)(v32 + 20)), v15, v23 - a4);
        CcSetDirtyPinnedData((PVOID)v38[2], 0LL);
      }
      NtfsCleanupAttributeContext(v18, v38);
      v12 = 0;
      if ( a8 )
      {
        IoStatus = 0LL;
        FileOffset.QuadPart = 0LL;
        v19 = *(_QWORD *)(a1 + 96);
        FileOffset.QuadPart = (unsigned __int64)v31 << *(_BYTE *)(v19 + 492);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v19 + 48) + 272LL) + 16LL),
          &FileOffset,
          *(_DWORD *)(v19 + 360),
          &IoStatus);
        LOBYTE(v20) = 1;
        NtfsCleanupTransaction(a1, (unsigned int)IoStatus.Status, v20);
      }
    }
  }
  *(_QWORD *)(a2 + 56) = a5;
  if ( HIBYTE(v29) )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 96) + 5496LL, v39);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v38);
  return 0LL;
}
