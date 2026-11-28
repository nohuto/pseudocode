/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C0239458
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C023C680 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     Feature_189250872__private_IsEnabledDeviceUsage @ 0x1C00357C4 (Feature_189250872__private_IsEnabledDeviceUsage.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C013D92C (NtOfsAddRecords.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C025F644 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x1C02856E4 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r14
  __int64 v6; // r13
  PVOID PoolWithTag; // r12
  __int64 v8; // r8
  int Records; // eax
  int *v10; // rbx
  __int64 v11; // r12
  void *v12; // r12
  __int64 v13; // r8
  _DWORD *v14; // rcx
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-118h]
  int *P; // [rsp+58h] [rbp-E0h]
  PVOID v18; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-D0h]
  void *v20; // [rsp+70h] [rbp-C8h]
  int v21[4]; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+88h] [rbp-B0h]
  __int64 v23; // [rsp+90h] [rbp-A8h]
  __int128 v24; // [rsp+98h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+A8h] [rbp-90h]
  __int64 v26; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v27; // [rsp+C0h] [rbp-78h]
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  __int64 v29; // [rsp+D8h] [rbp-60h]
  int *v30; // [rsp+E0h] [rbp-58h]
  __int64 v31; // [rsp+E8h] [rbp-50h]
  __int64 v32; // [rsp+F0h] [rbp-48h]
  __int64 v33; // [rsp+150h] [rbp+18h] BYREF
  int v34; // [rsp+158h] [rbp+20h] BYREF

  v4 = 0;
  memset(v21, 0, sizeof(v21));
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v34 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v31 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v32 = v6;
  v18 = 0LL;
  v22 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v20 = PoolWithTag;
  LODWORD(v33) = 68;
  P = (int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2753023LL;
      goto LABEL_4;
    }
    goto LABEL_33;
  }
  v34 = *(_DWORD *)(a2 + 4688);
  v21[0] = 4;
  *(_QWORD *)&v21[2] = &v34;
  Records = NtOfsReadRecords(
              a1,
              v5,
              (__int64 *)&v18,
              (__int64)v21,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v33,
              P,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_33;
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = P;
    v30 = P;
    v19 = 0;
    while ( v4 < (unsigned int)v33 )
    {
      v11 = *((_QWORD *)v10 + 3);
      v29 = v11;
      if ( (unsigned int)Feature_189250872__private_IsEnabledDeviceUsage() && (unsigned int)v10[4] < 0x38 )
      {
        NtOfsDeleteRecords((int)a1, v5);
      }
      else
      {
        v12 = (void *)(v11 + 48);
        v21[0] = RtlLengthSid(v12);
        if ( v21[0] + 48 <= (unsigned int)v10[4] && RtlValidSid(v12) )
        {
          *(_QWORD *)&v21[2] = v12;
          if ( (int)NtOfsFindRecord(a1, v6, (__int64)v21, (__int64)&v24, (__int64)&v26, 0LL) < 0 )
          {
            v24 = *(_OWORD *)v21;
            LODWORD(v25) = *v10;
            *((_QWORD *)&v25 + 1) = *((_QWORD *)v10 + 1);
            NtOfsAddRecords(a1, v6, v13, (__int64)&v24);
            goto LABEL_22;
          }
          v14 = (_DWORD *)*((_QWORD *)v10 + 1);
          if ( *v14 == **((_DWORD **)&v25 + 1) )
            goto LABEL_20;
          if ( *v14 < **((_DWORD **)&v25 + 1) )
          {
            v24 = *(_OWORD *)v21;
            LODWORD(v25) = *v10;
            *((_QWORD *)&v25 + 1) = *((_QWORD *)v10 + 1);
            LOBYTE(v16) = 0;
            NtOfsUpdateRecord((int)a1, v6, v16, 0LL, 0LL);
LABEL_20:
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
LABEL_22:
            *(_QWORD *)(v29 + 8) = 0LL;
            v10[4] = 48;
            LOBYTE(v16) = 0;
            NtOfsUpdateRecord((int)a1, v5, v16, 0LL, 0LL);
            goto LABEL_26;
          }
          NtOfsDeleteRecords((int)a1, v5);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords((int)a1, v5);
        }
      }
LABEL_26:
      v19 = ++v4;
      v10 += 8;
      v30 = v10;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
    v4 = 0;
    NtfsReleaseVcb((__int64)a1, a2);
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    PoolWithTag = v20;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = **(_DWORD **)&P[8 * (unsigned int)(v33 - 1) + 2];
      *(_DWORD *)(a2 + 4688) = v15;
      if ( *(_DWORD *)(a2 + 4516) <= v15 )
        *(_DWORD *)(a2 + 4516) = v15 + 1;
      LODWORD(v33) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v5,
                  (__int64 *)&v18,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v33,
                  P,
                  0x1000u,
                  (char *)PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 2753246LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v8);
  }
LABEL_33:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseVcb((__int64)a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v18 )
    NtOfsFreeReadContext(v18);
}
