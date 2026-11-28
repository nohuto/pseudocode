/*
 * XREFs of NtOfsReadRecords @ 0x1C013E1D8
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004F170 (NtfsRepairObjectId.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C013DE3C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryFsControlInfo @ 0x1C0186A40 (NtfsQueryFsControlInfo.c)
 *     NtfsGetNextViewEntry @ 0x1C01A7710 (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0239458 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0239C94 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C023A2A4 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C023AA4C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023DE90 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C013E680 (NtfsReinitializeIndexContext.c)
 */

__int64 __fastcall NtOfsReadRecords(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        int *a8,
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
  unsigned __int16 *v19; // r13
  int v20; // eax
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  unsigned int v23; // ecx
  char *v24; // r9
  unsigned int v25; // ecx
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rdx
  void *v29; // rcx
  char v31; // [rsp+40h] [rbp-58h] BYREF
  int v32; // [rsp+44h] [rbp-54h]
  unsigned int v33; // [rsp+48h] [rbp-50h]
  _QWORD *v34; // [rsp+50h] [rbp-48h]
  char v36; // [rsp+B0h] [rbp+18h]
  unsigned __int16 v38; // [rsp+C0h] [rbp+28h]
  unsigned int v39; // [rsp+C0h] [rbp+28h]
  unsigned int v40; // [rsp+C0h] [rbp+28h]
  PVOID v41; // [rsp+C8h] [rbp+30h]
  unsigned int v42; // [rsp+E0h] [rbp+48h]
  char *v43; // [rsp+E8h] [rbp+50h]

  v11 = a2;
  v13 = 0;
  v31 = 0;
  v14 = 0;
  v32 = 0;
  v15 = 0;
  v36 = 0;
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
  v34 = v16;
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
      if ( FindNextIndexEntry((__int64)a1, v11, 0LL, 1, 0, (__int64)v16, v36, &v31) )
      {
        if ( v14 == *a7 )
          break;
        v36 = 1;
        v19 = *(unsigned __int16 **)(v16[38] + 24LL);
        v20 = *v19;
        if ( (unsigned __int16)v20 < 0x10u
          || (v21 = v19[4], v20 + (unsigned int)v19[1] > (unsigned int)v21)
          || (v22 = v19[5], v38 = v19[5], v22 + 16 > v21) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2951154LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2951154LL);
        }
        if ( (unsigned int)v22 > a9 )
          goto LABEL_31;
        memmove(a10, v19 + 8, v19[5]);
        *((_QWORD *)a8 + 1) = a10;
        *a8 = v38;
        v23 = (v38 + 3) & 0xFFFFFFFC;
        v24 = &a10[v23];
        v43 = v24;
        v42 = a9 - v23;
        v33 = v42;
        v39 = v19[1];
        if ( v39 > v42 )
        {
LABEL_31:
          v11 = a2;
          break;
        }
        memmove(v24, (char *)v19 + *v19, v19[1]);
        *((_QWORD *)a8 + 3) = v43;
        a8[4] = v39;
        v25 = (v39 + 3) & 0xFFFFFFFC;
        a10 = &v43[v25];
        a9 = v42 - v25;
        v33 = a9;
        v26 = *a3;
        v27 = *a8;
        if ( (unsigned int)*a8 > *(_DWORD *)(*a3 + 384) )
        {
          v40 = (v27 + 19) & 0xFFFFFFFC;
          v41 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v40, 0x7646744Eu);
          v28 = *a3;
          v29 = *(void **)(*a3 + 376);
          if ( v29 != (void *)(*a3 + 388) )
          {
            ExFreePoolWithTag(v29, 0);
            v28 = *a3;
          }
          *(_QWORD *)(v28 + 376) = v41;
          *(_DWORD *)(*a3 + 384) = v40;
          v27 = *a8;
          v26 = *a3;
        }
        memmove(*(void **)(v26 + 376), *((const void **)a8 + 1), v27);
        *(_DWORD *)(*a3 + 368) = *a8;
        a8 += 8;
        v32 = ++v14;
        v11 = a2;
      }
      else
      {
        if ( !v31 )
        {
          *(_DWORD *)(*a3 + 368) = 0;
          if ( v14 || !a4 )
          {
            v15 = -1073741197;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_13;
            v18 = 2951117LL;
          }
          else
          {
            v15 = -1073741198;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_13;
            v18 = 2951115LL;
          }
          goto LABEL_12;
        }
        NtfsReinitializeIndexContext(a1);
        FindFirstIndexEntry(a1, v11, *a3 + 368, (__int64)v16);
        v36 = 1;
      }
    }
  }
  else
  {
    v15 = -1073741197;
    if ( NtfsStatusDebugFlags )
    {
      v18 = 2951049LL;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v18);
    }
LABEL_13:
    v14 = v32;
  }
  NtfsReinitializeIndexContext(a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 168), 0);
  *a7 = v14;
  if ( !v14 )
    return v15;
  return v13;
}
