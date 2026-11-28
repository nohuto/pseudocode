/*
 * XREFs of DeleteFromIndex @ 0x1C0127AA4
 * Callers:
 *     NtfsDeleteIndexEntry @ 0x1C01275DC (NtfsDeleteIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024CAC4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024CF58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtOfsDeleteRecords @ 0x1C02807E8 (NtOfsDeleteRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsAddRecords @ 0x1C01055C8 (NtOfsAddRecords.c)
 *     PruneIndex @ 0x1C0126134 (PruneIndex.c)
 *     DeleteSimple @ 0x1C0127FB4 (DeleteSimple.c)
 *     NtfsAddIndexEntry @ 0x1C0131878 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x1C0131B2C (AddToIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FC4D4 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FD518 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int16 *PoolWithTag; // rbx
  __int64 v7; // r13
  unsigned __int16 *v8; // r12
  unsigned __int64 v9; // r15
  unsigned int *v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // r8
  unsigned __int16 *v14; // r15
  __int64 v15; // r13
  int v16; // [rsp+20h] [rbp-98h]
  _QWORD v17[2]; // [rsp+70h] [rbp-48h] BYREF
  __int128 v18; // [rsp+80h] [rbp-38h]
  void *Src; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = a3[38];
  v8 = 0LL;
  v20 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  Src = (void *)v9;
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = (unsigned __int16 *)v9;
    v20 = v7;
    v7 = a3[13];
    a3[38] = v7;
    v10 = (unsigned int *)(*(_QWORD *)(v7 + 8) + 24LL);
    v11 = (unsigned __int64)v10 + *v10;
    if ( v11 < (unsigned __int64)v10
      || (v12 = *(_QWORD *)(v7 + 8) + 24LL + *(unsigned int *)(*(_QWORD *)(v7 + 8) + 32LL), v11 + 16 > v12) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (int)a1,
        *(_QWORD *)(a2 + 168) + 8,
        1319330,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x125001421A2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1319330LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319330LL);
    }
    do
    {
      v9 = v11;
      Src = (void *)v11;
      v11 += *(unsigned __int16 *)(v11 + 8);
      if ( v11 < (unsigned __int64)v10 || v11 + 16 > v12 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          *(_QWORD *)(a2 + 168) + 8,
          1319341,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x126001421ADLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1319341LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319341LL);
      }
      if ( !*(_WORD *)(v11 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset((int)a1, v16, a2, (__int64)a3, v7, 0LL, v11);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1319353LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319353LL);
      }
    }
    while ( (*(_BYTE *)(v11 + 12) & 2) == 0 );
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)528,
                                        *(unsigned __int16 *)(v9 + 8) + 8LL,
                                        0x4946744Eu);
    memmove(PoolWithTag, (const void *)v9, *(unsigned __int16 *)(v9 + 8));
  }
  DeleteSimple(a1, a2, v9, a3);
  v14 = 0LL;
  Src = 0LL;
  if ( v7 == a3[12] )
  {
    v15 = 0LL;
  }
  else
  {
    PruneIndex((__int64)a1, a2, (__int64)a3, (unsigned __int64 *)&Src);
    v15 = a3[38];
    v14 = (unsigned __int16 *)Src;
  }
  if ( v8 )
  {
    if ( v20 == a3[12] )
      v8 = *(unsigned __int16 **)(v20 + 24);
    Src = *(void **)((char *)v8 + v8[4] - 8);
    a3[38] = v20;
    DeleteSimple(a1, a2, v8, a3);
    if ( v8 == v14 )
    {
      v14 = 0LL;
      Src = 0LL;
    }
    else
    {
      PoolWithTag[6] |= 1u;
      PoolWithTag[4] += 8;
      *(_QWORD *)((char *)PoolWithTag + PoolWithTag[4] - 8) = Src;
      if ( (unsigned __int8)AddToIndex((_DWORD)a1, a2, 0LL, 1) )
        v15 += 64LL;
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( v14 )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v14[4], 0x4946744Eu);
    memmove(PoolWithTag, v14, v14[4]);
    PoolWithTag[6] &= ~1u;
    PoolWithTag[4] -= 8;
    a3[38] = v15;
    DeleteSimple(a1, a2, v14, a3);
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v17[0] = 0LL;
      v18 = 0LL;
      v17[1] = PoolWithTag + 8;
      LODWORD(v17[0]) = PoolWithTag[5];
      *((_QWORD *)&v18 + 1) = (char *)PoolWithTag + *PoolWithTag;
      LODWORD(v18) = PoolWithTag[1];
      NtOfsAddRecords(a1, a2, v13, (__int64)v17);
    }
    else
    {
      NtfsAddIndexEntry((int)a1, a2, (_DWORD)PoolWithTag + 16, (__int64)PoolWithTag, 0LL, 0LL);
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
