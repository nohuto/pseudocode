/*
 * XREFs of NtfsRepairObjectId @ 0x1C004F170
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     NtfsQueryMftRecord @ 0x1C002A650 (NtfsQueryMftRecord.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0031014 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtOfsDeleteRecords @ 0x1C02856E4 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int Records; // r13d
  __int64 v3; // r14
  __int64 v4; // r8
  __int64 v5; // rsi
  char v6; // r12
  char v7; // r15
  int v8; // eax
  void *v9; // r12
  __int64 PoolWithTag; // r15
  __int64 v11; // r9
  unsigned int v12; // r12d
  __int64 v13; // r13
  int v14; // ecx
  __int64 v15; // r8
  char v16; // [rsp+52h] [rbp-106h]
  unsigned int v17; // [rsp+54h] [rbp-104h]
  __int16 v18[2]; // [rsp+58h] [rbp-100h] BYREF
  unsigned int v19; // [rsp+5Ch] [rbp-FCh] BYREF
  int v20; // [rsp+60h] [rbp-F8h] BYREF
  int v21[2]; // [rsp+68h] [rbp-F0h]
  __int64 v22; // [rsp+70h] [rbp-E8h]
  PVOID v23; // [rsp+78h] [rbp-E0h]
  unsigned int v24; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v26; // [rsp+90h] [rbp-C8h]
  __int64 v27; // [rsp+98h] [rbp-C0h]
  __int64 v28; // [rsp+A0h] [rbp-B8h]
  __int128 v29; // [rsp+A8h] [rbp-B0h]
  void *v30; // [rsp+D0h] [rbp-88h]
  _BYTE v31[64]; // [rsp+E0h] [rbp-78h] BYREF

  v26 = a1;
  Records = 0;
  v17 = 0;
  v16 = 0;
  v28 = *(_QWORD *)(a1 + 96);
  v3 = v28;
  *(_QWORD *)v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v29 = 0LL;
  memset(v31, 0, sizeof(v31));
  v18[0] = 0;
  v20 = 0;
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v28, v4);
  if ( (*(_DWORD *)(v28 + 4) & 1) == 0 || (v5 = *(_QWORD *)(v28 + 160)) == 0 || (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475341LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475341LL);
  }
  *(_QWORD *)v21 = *(_QWORD *)(v28 + 160);
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v5, 1, 0);
  NtfsReleaseVcb(a1, v28);
  v7 = 0;
  if ( (*(_DWORD *)(v28 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3475350LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475350LL);
  }
  v8 = *(_DWORD *)(v28 + 4700);
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)(v28 + 4700) = v8 | 2;
    v16 = 1;
    v9 = 0LL;
    v30 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x4F46744Eu);
    v19 = 73;
    PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x920uLL, 0x4F46744Eu);
    v22 = PoolWithTag;
    *((_QWORD *)&v29 + 1) = v31;
    LODWORD(v29) = 16;
    Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v19, PoolWithTag, 4096, P);
    v17 = Records;
    while ( 1 )
    {
      if ( Records < 0 )
      {
LABEL_25:
        ExFreePoolWithTag(P, 0);
        if ( v9 )
        {
          CcUnpinData(v9);
          v30 = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
        v6 = 0;
        if ( PoolWithTag )
          ExFreePoolWithTag((PVOID)PoolWithTag, 0);
        if ( v23 )
          NtOfsFreeReadContext(v23);
        LOBYTE(v15) = 1;
        NtfsAcquireExclusiveVcb(a1, v3, v15);
        v7 = 1;
        if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475578LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475578LL);
        }
        NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
        NtfsPurgeFileRecordCache(a1);
        NtfsCheckpointCurrentTransaction(a1);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3475415LL);
        Records = -1073741202;
        v17 = -1073741202;
        v5 = *(_QWORD *)v21;
        PoolWithTag = v22;
        v9 = v30;
        goto LABEL_25;
      }
      v27 = PoolWithTag;
      v12 = 0;
      v24 = 0;
      while ( v12 < v19 )
      {
        if ( *(_DWORD *)(PoolWithTag + 16) != 56 )
        {
          NtOfsDeleteRecords(a1, v5);
          goto LABEL_22;
        }
        v13 = *(_QWORD *)(PoolWithTag + 24);
        v14 = a1;
        if ( (*(_QWORD *)v13 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 492) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
          goto LABEL_21;
        NtfsQueryMftRecord(a1, v3, v13, v11, v18, 0LL, &v20);
        if ( (v20 & 9) != 1 || v18[0] != *(_WORD *)(v13 + 6) || (v20 & 2) == 0 )
        {
          v14 = a1;
LABEL_21:
          NtOfsDeleteRecords(v14, v5);
        }
LABEL_22:
        v24 = ++v12;
        PoolWithTag += 32LL;
        v27 = PoolWithTag;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v5 = *(_QWORD *)v21;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v21, 0);
      if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475522LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475522LL);
      }
      v19 = 73;
      PoolWithTag = v22;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v19, v22, 4096, P);
      v17 = Records;
      v9 = v30;
    }
  }
  if ( v16 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      v6 = 1;
    }
    *(_DWORD *)(v3 + 4700) &= ~2u;
  }
  if ( !v6 )
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
  NtfsDecrementCloseCounts(a1, v5, 0LL, 1, 0, 0, 0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
  if ( v7 )
    NtfsReleaseVcb(a1, v3);
  if ( Records < 0 )
  {
    if ( NtfsStatusDebugFlags && v17 < 0xFFFFFFED && v17 != -1073741802 && v17 + 2147483643 > 1 && v17 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v17, 3475669LL);
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 3475669LL);
  }
}
