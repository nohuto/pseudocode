/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1C01F8458
 * Callers:
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C00D4C20 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00D6324 (NtfsAddDeallocatedRecords.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00D6630 (NtfsInitializeRecordAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFreeBitmapBuffer @ 0x1C01621F4 (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsBlockMftRecordAllocation(__int64 a1, __int64 *a2, unsigned int a3)
{
  int v6; // r9d
  char v7; // di
  __int64 v8; // r13
  __int64 v9; // r12
  int v11; // r15d
  char v12; // al
  __int64 v13; // rcx
  char v14; // r9
  __int64 v15; // r15
  unsigned int v16; // edi
  ULONG v17; // esi
  ULONG v18; // ebx
  char v19; // bl
  _QWORD *v20; // rsi
  _QWORD *i; // rax
  _QWORD *v22; // rdi
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  unsigned int v26; // eax
  unsigned __int64 v27; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *v29; // rcx
  PVOID *v30; // rax
  _QWORD *v31; // rdx
  PVOID *v32; // rcx
  __int64 v33; // r13
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  char v39; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-A0h]
  int v44[38]; // [rsp+80h] [rbp-98h] BYREF
  ULONG v45; // [rsp+128h] [rbp+10h]
  int v47; // [rsp+138h] [rbp+20h]

  Bcb = 0LL;
  BitMapHeader = 0LL;
  memset(v44, 0, 0x58uLL);
  v7 = 0;
  v8 = *a2;
  v9 = *(_QWORD *)(*a2 + 176);
  v43 = v9;
  if ( v8 == *(_QWORD *)(v9 + 48) && a3 < 0x10 )
    return 0;
  BitMapBuffer = 0LL;
  v11 = *((_DWORD *)a2 + 7);
  v45 = *((_DWORD *)a2 + 9);
  v47 = *((_DWORD *)a2 + 8);
  if ( !a2[1] || !*(_BYTE *)(v8 + 680) )
  {
    v12 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8LL),
            176,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v44);
    v14 = 0;
    if ( !v12 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        272675,
        0,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A500042923LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 272675LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
        272675LL);
    }
    if ( !a2[1] && *(_BYTE *)(*(_QWORD *)v44 + 8LL) )
      NtfsUninitializeRecordAllocation(a2);
    if ( *(_BYTE *)(v8 + 680) == v14 )
      NtfsInitializeRecordAllocation(a1, v8, (__int64 *)v44, v11, v47, v45, (__int64)a2);
    NtfsCleanupAttributeContext(v13, v44);
  }
  v15 = a2[1];
  if ( v15 )
  {
    if ( (*(_DWORD *)(v15 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2[1], 0LL, v6);
    if ( !*(_QWORD *)(v15 + 264) )
      NtfsCreateInternalAttributeStream(a1, v15, 0, 0, (__int64)L"$&", 0LL);
    v16 = (a3 >> 3) & 0x1FFFF000;
    v17 = a3 & 0x7FFF;
    v18 = (*((_DWORD *)a2 + 4) >> 3) - v16;
    if ( v18 > 0x1000 )
      v18 = 4096;
    NtfsPinStream(a1, v15, (LARGE_INTEGER)v16, v18, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v18);
    v19 = 1;
    v7 = NtfsAddDeallocatedRecords(v9, v8, v16, 1, (SIZE_T)&BitMapHeader);
    v39 = v7;
    if ( !RtlAreBitsSet(&BitMapHeader, v17, 1u) )
    {
      if ( v7 )
      {
        NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
        v39 = 0;
      }
      v20 = (_QWORD *)(a1 + 160);
      for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
      {
        v22 = 0LL;
        if ( i == v20 )
          break;
        v22 = i - 2;
        if ( i[2] == v8 )
          break;
      }
      if ( !v22 )
      {
        v22 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList);
        v23 = *(_QWORD **)(v8 + 552);
        if ( *v23 != v8 + 544 )
          goto LABEL_54;
        *v22 = v8 + 544;
        v22[1] = v23;
        *v23 = v22;
        *(_QWORD *)(v8 + 552) = v22;
        v24 = v22 + 2;
        v25 = *(_QWORD **)(a1 + 168);
        if ( (_QWORD *)*v25 != v20 )
          goto LABEL_54;
        *v24 = v20;
        v22[3] = v25;
        *v25 = v24;
        *(_QWORD *)(a1 + 168) = v24;
        v22[4] = v8;
        *((_DWORD *)v22 + 10) = 32;
        *((_DWORD *)v22 + 11) = 0;
      }
      v26 = *((_DWORD *)v22 + 10);
      if ( *((_DWORD *)v22 + 11) != v26 )
      {
LABEL_50:
        *((_DWORD *)v22 + (unsigned int)(*((_DWORD *)v22 + 11))++ + 12) = a3;
        v37 = *(_DWORD *)(v9 + 5256);
        if ( (v37 & 1) != 0 )
        {
          v38 = *(_QWORD *)(v9 + 48);
          if ( a3 == *(_DWORD *)(v38 + 672) )
          {
            *(_DWORD *)(v9 + 5256) = v37 & 0xFFFFFFFE;
            *(_DWORD *)(v38 + 672) = 0;
          }
        }
        v7 = v39;
        goto LABEL_59;
      }
      v27 = 8LL * v26;
      if ( v27 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272887LL);
        ExRaiseStatus(-1073741437);
      }
      if ( (int)v27 + 48 < (unsigned int)v27 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272891LL);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v27 + 48), 0x4246744Eu);
      memset(PoolWithTag, 0, (unsigned int)(v27 + 48));
      memmove(PoolWithTag, v22, ((unsigned int)v27 >> 1) + 48);
      *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v22 + 10);
      v29 = (_QWORD *)*v22;
      v30 = (PVOID *)v22[1];
      if ( *(_QWORD **)(*v22 + 8LL) == v22 && *v30 == v22 )
      {
        *v30 = v29;
        v29[1] = v30;
        v31 = (_QWORD *)v22[2];
        v32 = (PVOID *)v22[3];
        if ( (_QWORD *)v31[1] == v22 + 2 && *v32 == v22 + 2 )
        {
          *v32 = v31;
          v31[1] = v32;
          v33 = v8 + 544;
          v34 = *(_QWORD **)(v33 + 8);
          if ( *v34 == v33 )
          {
            *PoolWithTag = v33;
            PoolWithTag[1] = v34;
            *v34 = PoolWithTag;
            *(_QWORD *)(v33 + 8) = PoolWithTag;
            v35 = PoolWithTag + 2;
            v36 = *(_QWORD **)(a1 + 168);
            if ( (_QWORD *)*v36 == v20 )
            {
              *v35 = v20;
              PoolWithTag[3] = v36;
              *v36 = v35;
              *(_QWORD *)(a1 + 168) = v35;
              if ( *((_DWORD *)v22 + 10) == 32 )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v22);
              else
                ExFreePoolWithTag(v22, 0);
              v22 = PoolWithTag;
              v9 = v43;
              v19 = 1;
              goto LABEL_50;
            }
          }
        }
      }
LABEL_54:
      __fastfail(3u);
    }
  }
  v19 = 0;
LABEL_59:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  return v19;
}
