/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C023A2A4
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C023C680 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     Feature_189250872__private_IsEnabledDeviceUsage @ 0x1C00357C4 (Feature_189250872__private_IsEnabledDeviceUsage.c)
 *     Feature_781348155__private_IsEnabledDeviceUsage @ 0x1C0035914 (Feature_781348155__private_IsEnabledDeviceUsage.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C02856E4 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  int v4; // r12d
  __int64 v5; // r15
  __int64 v6; // r13
  int *PoolWithTag; // rbx
  char v8; // r14
  PVOID v9; // r12
  unsigned int v10; // r12d
  __int64 v11; // r14
  int v12; // edx
  int v13; // [rsp+20h] [rbp-C8h]
  __int128 v14; // [rsp+58h] [rbp-90h] BYREF
  PVOID P; // [rsp+68h] [rbp-80h]
  int *v16; // [rsp+70h] [rbp-78h]
  unsigned int v17; // [rsp+78h] [rbp-70h]
  int Records; // [rsp+7Ch] [rbp-6Ch]
  PVOID v19; // [rsp+80h] [rbp-68h] BYREF
  __int64 v20; // [rsp+88h] [rbp-60h]
  __int128 *v21; // [rsp+90h] [rbp-58h]
  int *v22; // [rsp+98h] [rbp-50h]
  __int64 v23; // [rsp+A0h] [rbp-48h]
  __int64 v24; // [rsp+A8h] [rbp-40h]
  int v25; // [rsp+100h] [rbp+18h] BYREF
  __int64 v26; // [rsp+108h] [rbp+20h] BYREF

  v14 = 0LL;
  v4 = 0;
  v25 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v23 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v20 = v6;
  v24 = v6;
  v19 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  LODWORD(v26) = 68;
  PoolWithTag = (int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  v16 = PoolWithTag;
  v25 = *(_DWORD *)(a2 + 4688);
  LODWORD(v14) = 4;
  *((_QWORD *)&v14 + 1) = &v25;
  v21 = &v14;
LABEL_2:
  v8 = 0;
  if ( v4 < 0 )
    goto LABEL_25;
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    NtfsReleaseVcb(a1, a2);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2753512LL);
    PoolWithTag = v16;
LABEL_25:
    v9 = P;
    goto LABEL_26;
  }
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v8 = 1;
  if ( *(_DWORD *)(a2 + 4520) != *(_QWORD *)(a1 + 200) )
  {
    *(_DWORD *)(a2 + 4508) &= 0xFFFFF8FF;
    *(_DWORD *)(a2 + 4508) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753535LL);
  }
  v9 = P;
  Records = NtOfsReadRecords(
              (_DWORD *)a1,
              v5,
              (__int64 *)&v19,
              (__int64)v21,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v26,
              PoolWithTag,
              0x1000u,
              (char *)P);
  if ( Records >= 0 )
  {
    v22 = PoolWithTag;
    v10 = 0;
    v17 = 0;
    while ( 1 )
    {
      if ( v10 >= (unsigned int)v26 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
        v6 = v20;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 168), 0);
        NtfsReleaseVcb(a1, a2);
        *(_DWORD *)(a1 + 4) |= 0x40400u;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
        PoolWithTag = v16;
        *(_DWORD *)(a2 + 4688) = **(_DWORD **)&v16[8 * (unsigned int)(v26 - 1) + 2];
        v21 = 0LL;
        v4 = Records;
        goto LABEL_2;
      }
      v11 = *((_QWORD *)PoolWithTag + 3);
      if ( (unsigned int)Feature_189250872__private_IsEnabledDeviceUsage() )
      {
        if ( (unsigned int)PoolWithTag[4] < 0x38 )
          break;
      }
      if ( (unsigned int)Feature_781348155__private_IsEnabledDeviceUsage()
        && RtlLengthSid((PSID)(v11 + 48)) + 48 > PoolWithTag[4] )
      {
        break;
      }
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4528), PoolWithTag + 1) || *(_QWORD *)(v11 + 8) )
        {
          *(_DWORD *)(v11 + 4) &= ~4u;
          PoolWithTag[4] = 48;
          LODWORD(v14) = 4;
          *((_QWORD *)&v14 + 1) = &v25;
          LOBYTE(v13) = 0;
          NtOfsUpdateRecord(a1, v5, v13, 0LL, 0LL);
          goto LABEL_23;
        }
        LODWORD(v14) = 4;
        *((_QWORD *)&v14 + 1) = &v25;
        NtOfsDeleteRecords(a1, v5);
        *((_QWORD *)&v14 + 1) = v11 + 48;
        LODWORD(v14) = RtlLengthSid((PSID)(v11 + 48));
        v12 = v20;
        goto LABEL_14;
      }
LABEL_23:
      v17 = ++v10;
      PoolWithTag += 8;
      v22 = PoolWithTag;
    }
    v12 = v5;
LABEL_14:
    NtOfsDeleteRecords(a1, v12);
    goto LABEL_23;
  }
LABEL_26:
  ExFreePoolWithTag(v9, 0);
  if ( v8 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    NtfsReleaseVcb(a1, a2);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v19 )
    NtOfsFreeReadContext(v19);
}
