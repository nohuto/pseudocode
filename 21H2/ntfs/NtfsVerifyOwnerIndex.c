/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C023DE90
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C023C680 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     Feature_1549506875__private_IsEnabledDeviceUsage @ 0x1C003571C (Feature_1549506875__private_IsEnabledDeviceUsage.c)
 *     Feature_189250872__private_IsEnabledDeviceUsage @ 0x1C00357C4 (Feature_189250872__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C02856E4 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  char *PoolWithTag; // r12
  __int64 v7; // r8
  int Records; // eax
  int *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r13
  unsigned int v13; // [rsp+54h] [rbp-D4h]
  unsigned int i; // [rsp+58h] [rbp-D0h]
  int *P; // [rsp+60h] [rbp-C8h]
  int *v16; // [rsp+68h] [rbp-C0h]
  int v17[2]; // [rsp+70h] [rbp-B8h] BYREF
  int *v18; // [rsp+78h] [rbp-B0h]
  __int64 v19; // [rsp+80h] [rbp-A8h]
  __int64 v20; // [rsp+88h] [rbp-A0h]
  __int64 v21; // [rsp+90h] [rbp-98h] BYREF
  __int128 v22; // [rsp+98h] [rbp-90h]
  PVOID Bcb; // [rsp+A8h] [rbp-80h]
  char *v24; // [rsp+B0h] [rbp-78h]
  __int64 v25; // [rsp+B8h] [rbp-70h]
  __int64 v26; // [rsp+C0h] [rbp-68h]
  __int128 v27; // [rsp+C8h] [rbp-60h] BYREF
  __int128 v28; // [rsp+D8h] [rbp-50h]
  __int64 v29; // [rsp+140h] [rbp+18h] BYREF
  PVOID v30; // [rsp+148h] [rbp+20h] BYREF

  *(_QWORD *)v17 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v13 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v25 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v26 = v5;
  v30 = 0LL;
  v19 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v24 = PoolWithTag;
  LODWORD(v29) = 341;
  P = (int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2758380LL;
      goto LABEL_4;
    }
    goto LABEL_37;
  }
  *(_QWORD *)P = 0LL;
  P[2] = 0;
  v17[0] = 12;
  v18 = P;
  Records = NtOfsReadRecords(
              a1,
              v5,
              (__int64 *)&v30,
              (__int64)v17,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v29,
              P,
              0x1000u,
              PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_37;
    NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    v9 = P;
    v16 = P;
    for ( i = 0; i < (unsigned int)v29; ++i )
    {
      if ( (unsigned int)Feature_1549506875__private_IsEnabledDeviceUsage() && v9[4] != 4 )
      {
        NtOfsDeleteRecords((int)a1, v5);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 2758419LL;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
      v17[0] = v9[4];
      v18 = (int *)*((_QWORD *)v9 + 3);
      if ( (int)NtOfsFindRecord(a1, v4, (__int64)v17, (__int64)&v27, (__int64)&v21, 0LL) >= 0 )
      {
        v11 = *((_QWORD *)&v28 + 1);
        if ( (unsigned int)Feature_189250872__private_IsEnabledDeviceUsage() && (unsigned int)v28 < 0x38 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords((int)a1, v5);
          NtOfsDeleteRecords((int)a1, v4);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 2758473LL;
LABEL_13:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226086LL, v10);
          }
LABEL_14:
          v13 = -1073741210;
          v9 = v16;
          goto LABEL_32;
        }
        if ( *v9 != (_DWORD)v28 - 48 || memcmp(*((const void **)v9 + 1), (const void *)(v11 + 48), (unsigned int)*v9) )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords((int)a1, v5);
          NtOfsDeleteRecords((int)a1, v4);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226086LL, 2758505LL);
          v13 = -1073741210;
          v9 = v16;
        }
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
LABEL_32:
      v9 += 8;
      v16 = v9;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 168), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
    NtfsReleaseVcb((__int64)a1, a2);
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      LODWORD(v29) = 341;
      Records = NtOfsReadRecords(
                  a1,
                  v5,
                  (__int64 *)&v30,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v29,
                  P,
                  0x1000u,
                  PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v7 = 2758546LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v7);
  }
LABEL_37:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseVcb((__int64)a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v30 )
    NtOfsFreeReadContext(v30);
  return v13;
}
