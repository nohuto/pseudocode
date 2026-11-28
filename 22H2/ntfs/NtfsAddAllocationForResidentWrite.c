/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x1C0020D90
 * Callers:
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0021314 (NtfsMapUserBufferNoRaise.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsAddAllocationForResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        SIZE_T NumberOfBytes,
        char a7,
        char a8)
{
  char v11; // r13
  int v12; // r9d
  __int64 v13; // rcx
  int v14; // eax
  const void *v15; // rsi
  PVOID PoolWithTag; // rbx
  int v17; // eax
  int v19; // [rsp+28h] [rbp-D0h]
  int v20; // [rsp+30h] [rbp-C8h]
  int v21; // [rsp+38h] [rbp-C0h]
  int v22; // [rsp+40h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-98h]
  _QWORD v25[12]; // [rsp+70h] [rbp-88h] BYREF

  v11 = 0;
  memset(v25, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 168),
                           (PCUNICODE_STRING)(a4 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (unsigned int)v25)
    && (*(_DWORD *)(a4 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496184, v12, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002616B8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2496184LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 2496184LL);
  }
  v24 = v25[0];
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
                                        + ((*(_DWORD *)(v25[0] + 16LL) + 7) & 0xFFFFFFF8)
                                        - *(_DWORD *)(v25[1] + 24LL) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v17 = *(_DWORD *)(a1 + 12);
      if ( (v17 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 12) = v17 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 168) + 112LL)) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2496237LL);
        }
      }
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 168), v25);
    v11 = 1;
  }
  else
  {
    LOBYTE(v22) = 0;
    LOBYTE(v21) = 0;
    LOBYTE(v20) = 0;
    LOBYTE(v19) = 1;
    NtfsChangeAttributeValue(
      a1,
      *(_QWORD *)(a4 + 168),
      (unsigned int)(a5 + NumberOfBytes),
      0LL,
      0,
      v19,
      v20,
      v21,
      v22,
      v25,
      v25[0]);
    v13 = ((_DWORD)a5 + (_DWORD)NumberOfBytes + 7) & 0xFFFFFFF8;
    v14 = *(_DWORD *)(a4 + 184);
    if ( (v14 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v13 && *(_QWORD *)(a4 + 448) > v13 )
    {
      if ( (v14 & 0x200) != 0 )
      {
        v23 = v24;
        v11 = 0;
      }
      *(_QWORD *)(a4 + 448) = v13;
    }
    *(_QWORD *)(a4 + 24) = v13;
    *(_QWORD *)(a4 + 456) = v13;
    if ( (*(_DWORD *)(a1 + 12) & 8) == 0 && !a8 )
    {
      v15 = (const void *)NtfsMapUserBufferNoRaise(a2, 16LL);
      if ( v15 )
      {
        PoolWithTag = 0LL;
        if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5746744Eu);
          if ( memcmp(PoolWithTag, v15, (unsigned int)NumberOfBytes) )
            memmove(PoolWithTag, v15, (unsigned int)NumberOfBytes);
          v15 = PoolWithTag;
        }
        memmove((void *)(a5 + v23 + *(unsigned __int16 *)(v23 + 20)), v15, (unsigned int)NumberOfBytes);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
  NtfsCleanupAttributeContext(v13, v25);
  return v11;
}
