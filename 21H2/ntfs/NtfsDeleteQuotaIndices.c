/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C0239C94
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004F914 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     Feature_1673419066__private_IsEnabledDeviceUsage @ 0x1C0035770 (Feature_1673419066__private_IsEnabledDeviceUsage.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 *     NtfsSaveQuotaFlags @ 0x1C023CFD8 (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C025F644 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x1C02856E4 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteQuotaIndices(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // r13
  char *PoolWithTag; // rbx
  int i; // eax
  int *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rbx
  void *v13; // rbx
  char v14; // [rsp+50h] [rbp-D8h]
  char *v15; // [rsp+58h] [rbp-D0h]
  int *P; // [rsp+60h] [rbp-C8h]
  PVOID v17; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-B8h]
  int v19[2]; // [rsp+78h] [rbp-B0h] BYREF
  int *v20; // [rsp+80h] [rbp-A8h]
  __int64 v21; // [rsp+88h] [rbp-A0h]
  __int64 v22; // [rsp+90h] [rbp-98h]
  int *v23; // [rsp+98h] [rbp-90h]
  __int64 v24; // [rsp+A0h] [rbp-88h]
  __int64 v25; // [rsp+A8h] [rbp-80h]
  __int64 v26; // [rsp+B0h] [rbp-78h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-70h]
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  _BYTE v29[88]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v30; // [rsp+140h] [rbp+18h] BYREF
  int v31; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  *(_QWORD *)v19 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  memset(v29, 0, 32);
  v26 = 0LL;
  v27 = 0LL;
  v31 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v24 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v25 = v6;
  v17 = 0LL;
  v14 = 0;
  v21 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v15 = PoolWithTag;
  LODWORD(v30) = 68;
  P = (int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v31 = 256;
    v19[0] = 4;
    v20 = &v31;
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
    v14 = 1;
    for ( i = NtOfsReadRecords(
                a1,
                v5,
                (__int64 *)&v17,
                (__int64)v19,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v30,
                P,
                0x1000u,
                PoolWithTag);
          ;
          i = NtOfsReadRecords(
                a1,
                v5,
                (__int64 *)&v17,
                (__int64)v19,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v30,
                P,
                0x1000u,
                v15) )
    {
      if ( i < 0 )
        goto LABEL_32;
      TxfPurgeTxfQuotaReferences(a2);
      v9 = P;
      v23 = P;
      v18 = 0;
      while ( v4 < (unsigned int)v30 )
      {
        if ( **((_DWORD **)v9 + 1) == *(_DWORD *)(a2 + 4696) )
        {
          if ( (unsigned int)v30 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v10 = 3221226099LL;
              v11 = 2758967LL;
              goto LABEL_13;
            }
            goto LABEL_14;
          }
        }
        else
        {
          NtOfsDeleteRecords((int)a1, v5);
          if ( (*(_DWORD *)(a2 + 4512) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
            *(_DWORD *)(a2 + 4512) |= 0x400u;
            *(_DWORD *)(a2 + 4508) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
            NtfsSaveQuotaFlags((int)a1);
          }
          v12 = *((_QWORD *)v9 + 3);
          if ( (unsigned int)Feature_1673419066__private_IsEnabledDeviceUsage() )
          {
            if ( (unsigned int)v9[4] < 0x38 )
              goto LABEL_25;
            v13 = (void *)(v12 + 48);
            if ( v9[4] < RtlLengthSid(v13) + 48 )
              goto LABEL_25;
          }
          else
          {
            v13 = (void *)(v12 + 48);
          }
          v20 = (int *)v13;
          if ( (int)NtOfsFindRecord(a1, v6, (__int64)v19, (__int64)v29, (__int64)&v26, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((int)a1, v6);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
LABEL_25:
        v18 = ++v4;
        v9 += 8;
        v23 = v9;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
      v4 = 0;
      v14 = 0;
      NtfsReleaseVcb((__int64)a1, a2);
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3221226094LL;
          v11 = 2759095LL;
LABEL_13:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
        }
LABEL_14:
        PoolWithTag = v15;
        goto LABEL_32;
      }
      if ( v17 )
      {
        NtOfsFreeReadContext(v17);
        v17 = 0LL;
      }
      v31 = 256;
      v20 = &v31;
      LODWORD(v30) = 68;
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
      v14 = 1;
      PoolWithTag = v15;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2758903LL);
LABEL_32:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v14 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  }
  NtfsReleaseVcb((__int64)a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v17 )
    NtOfsFreeReadContext(v17);
}
