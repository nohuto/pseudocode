/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C014AE24
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F4350 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertAttribute @ 0x1C00DBF78 (NtfsRestartInsertAttribute.c)
 *     NtfsChangeAttributeSize @ 0x1C00DD148 (NtfsChangeAttributeSize.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartRemoveAttribute @ 0x1C014A4E0 (NtfsRestartRemoveAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  const void **v6; // r12
  int v7; // r9d
  LARGE_INTEGER *v8; // r13
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // r14d
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  char *PoolWithTag; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // [rsp+70h] [rbp-B8h] BYREF
  char *v24; // [rsp+78h] [rbp-B0h]
  __int64 v25[21]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+148h] [rbp+20h] BYREF

  v24 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 240) == 128 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    memset(v25, 0, 0x58uLL);
    while ( 1 )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v25)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212681, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033EC9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212681LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 212681LL);
      }
      v8 = (LARGE_INTEGER *)v25[1];
      v25[12] = v25[1];
      v9 = v25[0];
      v25[13] = v25[0];
      v10 = *(unsigned __int16 *)(v25[0] + 10);
      if ( !(_WORD)v10 )
        v10 = *(unsigned __int16 *)(v25[0] + 32);
      v11 = (a3 != 0 ? 72 : 64) - v10;
      if ( v11 <= 0 )
        break;
      v23 = 0LL;
      v27 = 0LL;
      if ( *(_DWORD *)(v25[1] + 28) - *(_DWORD *)(v25[1] + 24) < (unsigned int)v11
        && v25[1] + *(unsigned __int16 *)(v25[1] + 20) == v25[0]
        && *(_DWORD *)(*(unsigned int *)(v25[0] + 4) + v25[0]) == -1 )
      {
        NtfsLookupRealAllocationInternal(a1, a2, 0, *(_QWORD *)(v25[0] + 24), &v23, &v27, 0LL, 0LL);
        v23 = 0LL;
        v27 = *(_QWORD *)(v9 + 24) + 1LL;
        NtfsAddAttributeAllocation(a1, a2, v25, &v23, &v27, 1);
      }
      else
      {
        v12 = *(_DWORD *)(v25[0] + 4);
        if ( v11 + v12 < v12 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 212748LL);
          ExRaiseStatus(-1073741437);
        }
        if ( NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 168), v11 + v12, v25) )
          break;
      }
      NtfsCleanupAttributeContext(v13, v25);
      memset(v25, 0, 0x58uLL);
    }
    v14 = *(_QWORD *)(a2 + 168);
    if ( v25[6] )
      v15 = *(unsigned int *)(v25[4] + 16);
    else
      v15 = *(unsigned int *)(v14 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
      (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v14 + 96) + 360LL),
      (PVOID *)&v25[2]);
    PoolWithTag = (char *)ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x10),
                            (unsigned int)(v11 + *(_DWORD *)(v9 + 4)),
                            0x4146744Eu);
    v24 = PoolWithTag;
    *(_OWORD *)PoolWithTag = *(_OWORD *)v9;
    *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v9 + 16);
    *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(v9 + 32);
    *((_OWORD *)PoolWithTag + 3) = *(_OWORD *)(v9 + 48);
    if ( *(_WORD *)(v9 + 10) )
    {
      *((_WORD *)PoolWithTag + 5) += v11;
      v6 = (const void **)(a2 + 248);
      memmove(
        &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 5)],
        *(const void **)(a2 + 256),
        *(unsigned __int16 *)(a2 + 248));
    }
    *((_WORD *)PoolWithTag + 16) += v11;
    *((_DWORD *)PoolWithTag + 1) += v11;
    memmove(
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 32)),
      *(_DWORD *)(v9 + 4) - (unsigned int)*(unsigned __int16 *)(v9 + 32));
    if ( a3 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 456);
    v17 = *(_QWORD *)(a2 + 168);
    if ( v25[6] )
      v18 = *(unsigned int *)(v25[4] + 16);
    else
      v18 = *(unsigned int *)(v17 + 8);
    v19 = v9 - (_DWORD)v8;
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v25[2],
              6,
              0LL,
              0,
              5,
              (__int64 *)v9,
              *(_DWORD *)(v9 + 4),
              v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL),
              (unsigned __int16)v9 - (unsigned __int16)v8,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
    NtfsRestartRemoveAttribute((__int64)v8, v9 - (_DWORD)v8);
    v20 = *(_QWORD *)(a2 + 168);
    if ( v25[6] )
      v21 = *(unsigned int *)(v25[4] + 16);
    else
      v21 = *(unsigned int *)(v20 + 8);
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v25[2],
              5,
              (__int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
              v19,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
    NtfsRestartInsertAttribute(
      (__int64)v8,
      v19,
      (__int64)PoolWithTag,
      v6,
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v22, v25);
  }
}
