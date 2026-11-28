/*
 * XREFs of NtOfsReadRecords @ 0x1C0105D94
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004DAC0 (NtfsRepairObjectId.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0105AD8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryFsControlInfo @ 0x1C0179460 (NtfsQueryFsControlInfo.c)
 *     NtfsGetNextViewEntry @ 0x1C019C814 (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C02355F8 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0235DE4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C02363BC (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C0236B08 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0239C6C (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DADB0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E1350 (FindNextIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C01061EC (NtfsReinitializeIndexContext.c)
 */

__int64 __fastcall NtOfsReadRecords(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        unsigned int *a8,
        unsigned int a9,
        char *a10)
{
  __int64 v11; // r13
  unsigned int v13; // edi
  unsigned int v14; // r14d
  unsigned int v15; // esi
  _QWORD *v16; // rbx
  char *PoolWithTag; // rbx
  __int64 v18; // r8
  char *v19; // r9
  unsigned __int16 *v21; // rax
  __int64 v22; // rax
  unsigned int v23; // ecx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rdx
  void *v28; // rcx
  char v30; // [rsp+40h] [rbp-58h] BYREF
  int v31; // [rsp+44h] [rbp-54h]
  unsigned int v32; // [rsp+48h] [rbp-50h]
  _QWORD *v33; // [rsp+50h] [rbp-48h]
  char v35; // [rsp+B0h] [rbp+18h]
  unsigned int v37; // [rsp+C0h] [rbp+28h]
  unsigned int v38; // [rsp+C0h] [rbp+28h]
  unsigned int v39; // [rsp+C0h] [rbp+28h]
  unsigned __int16 *v40; // [rsp+C8h] [rbp+30h]
  PVOID v41; // [rsp+C8h] [rbp+30h]
  unsigned int v42; // [rsp+E0h] [rbp+48h]
  char *v43; // [rsp+E8h] [rbp+50h]

  v11 = a2;
  v13 = 0;
  v30 = 0;
  v14 = 0;
  v31 = 0;
  v15 = 0;
  v35 = 0;
  v16 = (_QWORD *)*a3;
  if ( !*a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x190uLL, 0x7646744Eu);
    *a3 = (__int64)PoolWithTag;
    memset(PoolWithTag, 0, 0x170uLL);
    *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 112;
    *((_WORD *)PoolWithTag + 164) = 3;
    *(_QWORD *)(*a3 + 376) = *a3 + 388;
    *(_DWORD *)(*a3 + 368) = 0;
    *(_DWORD *)(*a3 + 384) = 12;
    v16 = (_QWORD *)*a3;
  }
  v33 = v16;
  v16[42] = a5;
  v16[43] = a6;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 168), v11, 0);
  if ( a4 )
  {
    FindFirstIndexEntry(a1, v11, a4, (__int64)v16);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*a3 + 368) )
  {
LABEL_5:
    while ( v14 <= *a7 )
    {
      if ( FindNextIndexEntry((__int64)a1, a2, 0LL, 1, 0, (__int64)v16, v35, &v30) )
      {
        if ( v14 == *a7 )
          break;
        v35 = 1;
        v21 = *(unsigned __int16 **)(v16[38] + 24LL);
        v40 = v21;
        v37 = v21[5];
        if ( v37 > a9 )
          break;
        memmove(a10, v21 + 8, v21[5]);
        *((_QWORD *)a8 + 1) = a10;
        *a8 = v37;
        v22 = (v37 + 3) & 0xFFFFFFFC;
        v19 = &a10[v22];
        v43 = &a10[v22];
        v42 = a9 - v22;
        v32 = v42;
        v38 = v40[1];
        if ( v38 > v42 )
          break;
        memmove(v19, (char *)v40 + *v40, v40[1]);
        *((_QWORD *)a8 + 3) = v43;
        a8[4] = v38;
        v23 = (v38 + 3) & 0xFFFFFFFC;
        a10 = &v43[v23];
        a9 = v42 - v23;
        v32 = a9;
        v24 = *a3;
        v25 = *a8;
        if ( *a8 > *(_DWORD *)(*a3 + 384) )
        {
          v39 = (v25 + 19) & 0xFFFFFFFC;
          v41 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v39, 0x7646744Eu);
          v27 = *a3;
          v28 = *(void **)(*a3 + 376);
          if ( v28 != (void *)(*a3 + 388) )
          {
            ExFreePoolWithTag(v28, 0);
            v27 = *a3;
          }
          *(_QWORD *)(v27 + 376) = v41;
          *(_DWORD *)(*a3 + 384) = v39;
          v25 = *a8;
          v24 = *a3;
        }
        memmove(*(void **)(v24 + 376), *((const void **)a8 + 1), v25);
        *(_DWORD *)(*a3 + 368) = *a8;
        a8 += 8;
        v31 = ++v14;
      }
      else
      {
        if ( !v30 )
        {
          *(_DWORD *)(*a3 + 368) = 0;
          if ( v14 || !a4 )
          {
            v15 = -1073741197;
            if ( NtfsStatusDebugFlags )
            {
              v26 = 2951082LL;
              goto LABEL_16;
            }
          }
          else
          {
            v15 = -1073741198;
            if ( NtfsStatusDebugFlags )
            {
              v26 = 2951080LL;
LABEL_16:
              NtfsStatusTraceAndDebugInternal(0LL, v15, v26);
            }
          }
          v14 = v31;
          break;
        }
        NtfsReinitializeIndexContext(a1, v16, v18, v19);
        FindFirstIndexEntry(a1, a2, *a3 + 368, (__int64)v16);
        v35 = 1;
      }
    }
    v11 = a2;
  }
  else
  {
    v15 = -1073741197;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226099LL, 2951014LL);
    v14 = v31;
  }
  NtfsReinitializeIndexContext(a1, v16, v18, v19);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 168), 0);
  *a7 = v14;
  if ( !v14 )
    return v15;
  return v13;
}
