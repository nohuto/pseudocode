/*
 * XREFs of PushIndexRoot @ 0x1C00D69C0
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C0121ADC (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C0232E70 (NtfsPushIndexRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     GetIndexBuffer @ 0x1C00D7E44 (GetIndexBuffer.c)
 *     NtfsAllocateAttribute @ 0x1C00DC0CC (NtfsAllocateAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     FindMoveableIndexRoot @ 0x1C00E2AD0 (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall PushIndexRoot(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned int v6; // r14d
  _DWORD *PoolWithTag; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // edx
  __int64 v11; // r14
  unsigned __int16 v12; // dx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  _QWORD *v15; // r14
  unsigned int *v16; // r15
  __int64 v17; // rdx
  unsigned int v18; // r12d
  __int64 v19; // r9
  __int64 v20; // rax
  signed __int64 v21; // r9
  signed __int64 v22; // rcx
  int v23; // edx
  bool v24; // zf
  signed __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v29; // [rsp+30h] [rbp-1B8h]
  int v30; // [rsp+30h] [rbp-1B8h]
  size_t v31; // [rsp+40h] [rbp-1A8h]
  int v32; // [rsp+40h] [rbp-1A8h]
  int v33; // [rsp+40h] [rbp-1A8h]
  __int64 v34; // [rsp+70h] [rbp-178h]
  __int16 v35; // [rsp+78h] [rbp-170h]
  __int64 IndexBuffer; // [rsp+80h] [rbp-168h]
  LARGE_MCB Mcb; // [rsp+90h] [rbp-158h] BYREF
  _QWORD v38[12]; // [rsp+B0h] [rbp-138h] BYREF
  _BYTE v39[96]; // [rsp+110h] [rbp-D8h] BYREF
  __int128 v40; // [rsp+170h] [rbp-78h] BYREF
  __int128 v41; // [rsp+180h] [rbp-68h]
  __int128 v42; // [rsp+190h] [rbp-58h]
  __int64 v43; // [rsp+1A0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v34 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v38, 0, 0x58uLL);
  memset(v39, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x4946744Eu);
  v35 = *(_WORD *)(*(_QWORD *)a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(*((_QWORD *)a3 + 12) + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7LL, a3);
  LODWORD(v31) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          0LL,
                          0,
                          0LL,
                          v31,
                          (__int64)v38) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v38[0]);
  }
  else
  {
    v8 = *(unsigned int *)(a2 + 704);
    v34 = v8;
    v9 = *(_QWORD *)(a2 + 176);
    v10 = *(_DWORD *)(v9 + 356);
    v11 = (unsigned int)v8;
    if ( (unsigned int)v8 < v10 )
    {
      v8 = v10;
      v34 = *(unsigned int *)(v9 + 356);
      v11 = v10;
    }
    NtfsAllocateAttribute(a1, a2, 0, 1, 1, v8, 0LL);
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 448) > v11 )
      *(_QWORD *)(a2 + 448) = v11;
    *(_QWORD *)(a2 + 24) = v11;
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    LOBYTE(v32) = 1;
    LOWORD(v29) = 0;
    NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 168), 176LL, a2 + 248, &NtfsLarge0, 8, v29, 0LL, v32, v39);
  }
  v12 = a3[164];
  v13 = *((_QWORD *)a3 + 12);
  v14 = (unsigned __int64)v12 << 6;
  if ( *(_QWORD *)(v14 + v13 - 64) )
  {
    CcUnpinData(*(PVOID *)(v14 + v13 - 64));
    *(_QWORD *)(((unsigned __int64)a3[164] << 6) + *((_QWORD *)a3 + 12) - 64) = 0LL;
    v12 = a3[164];
    v13 = *((_QWORD *)a3 + 12);
  }
  memmove((void *)(v13 + 128), (const void *)(v13 + 64), ((unsigned __int64)v12 << 6) - 128);
  v15 = (_QWORD *)*((_QWORD *)a3 + 12);
  v15[8] = 0LL;
  *((_QWORD *)a3 + 13) += 64LL;
  *((_QWORD *)a3 + 38) += 64LL;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v16 = (unsigned int *)v15[10];
  v17 = (unsigned int)*PoolWithTag;
  v18 = PoolWithTag[1] - v17;
  v19 = *v16;
  if ( (unsigned int)v19 + v18 > v16[2] )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1318286, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x200141D8ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318286LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318286LL);
  }
  memmove((char *)v16 + v19, (char *)PoolWithTag + v17, v18);
  v15[11] = (char *)v16 + v15[3] + (int)(*v16 - *PoolWithTag) - v15[2];
  v15[12] = *(_QWORD *)(IndexBuffer + 16);
  v16[1] += v18;
  *((_BYTE *)v16 + 12) = *((_BYTE *)PoolWithTag + 12);
  v20 = NtfsWriteLog(
          a1,
          a2,
          v15[8],
          8,
          IndexBuffer,
          v16[1] + 24,
          0,
          0LL,
          0,
          *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 709),
          0,
          0,
          *(_DWORD *)(a2 + 704));
  v15[13] = v20;
  *(_QWORD *)(IndexBuffer + 8) = v20;
  v22 = v34;
  if ( v34 > *(_QWORD *)(a2 + 40) )
  {
    v23 = *(_DWORD *)(a2 + 184);
    if ( (v23 & 0x200) != 0 )
    {
      v23 = *(_DWORD *)(a2 + 184);
      v22 = v34;
    }
    if ( (v23 & 0x20000) == 0 )
      goto LABEL_35;
    v21 = *(_QWORD *)(a2 + 448);
    if ( v21 >= v22 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v22 )
      {
LABEL_35:
        *(_QWORD *)(a2 + 40) = v22;
        LOBYTE(v21) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v21, 1, 1);
        goto LABEL_36;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        v25 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v25 < v21 )
        {
          if ( (v23 & 0x200) != 0 )
            v22 = v34;
          *(_QWORD *)(a2 + 448) = v25;
        }
        goto LABEL_35;
      }
      if ( (v23 & 0x200) == 0 )
      {
LABEL_34:
        *(_QWORD *)(a2 + 448) = v22;
        goto LABEL_35;
      }
      v24 = v21 == v22;
    }
    else
    {
      v24 = (v23 & 0x200) == 0;
    }
    if ( !v24 )
      v22 = v34;
    goto LABEL_34;
  }
LABEL_36:
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v40) = 0;
  else
    LODWORD(v40) = *(_DWORD *)(a2 + 648);
  DWORD1(v40) = *(_DWORD *)(a2 + 656);
  DWORD2(v40) = *(_DWORD *)(a2 + 704);
  BYTE12(v40) = *(_BYTE *)(a2 + 708);
  LODWORD(v41) = 16;
  *(_QWORD *)((char *)&v41 + 4) = 0x2800000028LL;
  BYTE12(v41) |= 1u;
  WORD4(v42) = 24;
  WORD6(v42) = 3;
  v43 = *(_QWORD *)(IndexBuffer + 16);
  NtfsCleanupAttributeContext(v22, a3);
  memset(a3, 0, 0x58uLL);
  LOBYTE(v33) = 1;
  LOWORD(v30) = v35;
  NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 168), 144LL, a2 + 248, &v40, 56, v30, 0LL, v33, a3);
  FindMoveableIndexRoot(a1, a2, a3);
  v15[3] = v15[2] + *(unsigned int *)v15[2];
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v26, v38);
  return NtfsCleanupAttributeContext(v27, v39);
}
