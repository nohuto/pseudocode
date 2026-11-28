/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C0194E88
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C01965A8 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1549506875__private_IsEnabledDeviceUsage @ 0x1C003571C (Feature_1549506875__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C013D92C (NtOfsAddRecords.c)
 *     NtOfsCreateIndex @ 0x1C0195730 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0195A9C (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023BA28 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsCloseIndex @ 0x1C0285464 (NtOfsCloseIndex.c)
 *     NtOfsDeleteIndex @ 0x1C0285490 (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rsi
  char v7; // r12
  _QWORD *v8; // r14
  int Record; // eax
  __int64 v10; // r8
  unsigned int v11; // ecx
  PVOID PoolWithTag; // rax
  __int64 v13; // rdx
  unsigned __int8 result; // al
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v17; // [rsp+38h] [rbp-120h]
  int v18; // [rsp+38h] [rbp-120h]
  int v19; // [rsp+50h] [rbp-108h] BYREF
  char v20; // [rsp+54h] [rbp-104h]
  int v21[4]; // [rsp+58h] [rbp-100h] BYREF
  __int128 v22; // [rsp+68h] [rbp-F0h]
  __int64 v23; // [rsp+78h] [rbp-E0h]
  const wchar_t *v24; // [rsp+80h] [rbp-D8h]
  __int64 v25[2]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-C0h]
  __int64 v27; // [rsp+A8h] [rbp-B0h]
  _DWORD *v28; // [rsp+B0h] [rbp-A8h]
  int v29[4]; // [rsp+B8h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+C8h] [rbp-90h]
  __int128 v31; // [rsp+D8h] [rbp-80h] BYREF
  __int128 v32; // [rsp+E8h] [rbp-70h]
  __int128 v33; // [rsp+F8h] [rbp-60h]
  __int64 v34; // [rsp+108h] [rbp-50h]
  int v35; // [rsp+110h] [rbp-48h]

  v28 = a1;
  v27 = a3;
  v19 = 0;
  *(_OWORD *)v29 = 0LL;
  v30 = 0LL;
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  *(_OWORD *)v25 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v23 = 393220LL;
  v24 = L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4632));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4528),
    NtfsQuotaTableCompare,
    NtfsQuotaTableAllocate,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  v6 = (__int64 *)(a3 + 136);
  do
  {
    v7 = 0;
    v20 = 0;
    NtOfsCreateIndex((int)a1, TableContext, 16, (__int64)NtOfsCollateUlong, v17, (__int64)v6);
    v24 = L"$O";
    v8 = (_QWORD *)(a3 + 144);
    NtOfsCreateIndex((int)a1, TableContexta, 17, (__int64)NtOfsCollateSid, v18, a3 + 144);
    v6 = (__int64 *)(a3 + 136);
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4520) = 1;
    v19 = 1;
    v29[0] = 4;
    v21[0] = 4;
    *(_QWORD *)&v29[2] = &v19;
    *(_QWORD *)&v21[2] = &v19;
    *(_QWORD *)&v30 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)v29, (__int64)v21, (__int64)v25, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 2755471LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2755471LL);
        }
        v19 = 1;
        v34 = 0LL;
        v35 = 0;
        v31 = 0x100000002uLL;
        *((_QWORD *)&v32 + 1) = -1LL;
        v33 = 0xFFFFFFFFFFFFFFFFuLL;
        *(_QWORD *)&v32 = MEMORY[0xFFFFF78000000014];
        v21[0] = 4;
        *(_QWORD *)&v21[2] = &v19;
        LODWORD(v22) = 48;
        *((_QWORD *)&v22 + 1) = &v31;
        NtOfsAddRecords(a1, *v6, v10, (__int64)v21);
        *(_DWORD *)(a3 + 4516) = 256;
        *(_DWORD *)(a3 + 4512) = DWORD1(v31);
        v7 = v20;
      }
LABEL_15:
      v19 = -1;
      v21[0] = 4;
      *(_QWORD *)&v21[2] = &v19;
      if ( (int)NtOfsFindLastRecord((int)a1, *v6, (int)v21, (__int64)v25) >= 0 )
      {
        v11 = **(_DWORD **)&v21[2] + 1;
        v19 = v11;
        if ( v11 < 0x100 )
          v11 = 256;
        v19 = v11;
        *(_DWORD *)(a3 + 4516) = v11;
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        *(_DWORD *)(a3 + 4696) = NtfsGetOwnerId((int)a1, SeExports->SeAliasAdminsSid);
        if ( (*(_DWORD *)(a3 + 4512) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4704) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4704) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4704) + 2LL) = 104;
        }
        v13 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 168LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4512LL) & 0x10) != 0 )
          NtfsFixupQuota((int)a1, v13);
      }
      else
      {
        *(_DWORD *)(a3 + 4512) |= 0x400u;
      }
      goto LABEL_28;
    }
    if ( (!(unsigned int)Feature_1549506875__private_IsEnabledDeviceUsage() || (unsigned int)v22 >= 0x30)
      && **((_DWORD **)&v22 + 1) <= 2u )
    {
      if ( **((_DWORD **)&v22 + 1) < 2u )
      {
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        ++*(_DWORD *)(a2 + 20);
        NtOfsDeleteIndex((int)a1, a2);
        NtOfsCloseIndex(a1, *v6);
        *v6 = 0LL;
        NtOfsDeleteIndex((int)a1, a2);
        NtOfsCloseIndex(a1, *v8);
        *v8 = 0LL;
        NtfsCommitCurrentTransaction((__int64)a1);
        --*(_DWORD *)(a2 + 20);
        v24 = L"$Q";
        v7 = 1;
        goto LABEL_28;
      }
      *(_DWORD *)(a3 + 4512) = *(_DWORD *)(*((_QWORD *)&v22 + 1) + 4LL);
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
      goto LABEL_15;
    }
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    NtOfsCloseIndex(a1, *v6);
    *v6 = 0LL;
LABEL_28:
    if ( *v6 )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v6 + 168), 0);
  }
  while ( v7 );
  result = (*(_DWORD *)(a3 + 4512) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4512) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1);
  return result;
}
