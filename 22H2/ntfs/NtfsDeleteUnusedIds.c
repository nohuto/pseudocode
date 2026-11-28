/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C02363BC
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C02385B0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtOfsFreeReadContext @ 0x1C0105D40 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0105D94 (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtOfsDeleteRecords @ 0x1C02807E8 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C028095C (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  char v4; // r14
  int v5; // r15d
  __int64 v6; // r13
  __int64 v7; // r12
  unsigned int *PoolWithTag; // rdi
  PVOID v9; // r15
  unsigned int v10; // r14d
  __int64 v11; // r15
  int v12; // [rsp+20h] [rbp-C8h]
  __int128 v13; // [rsp+58h] [rbp-90h] BYREF
  PVOID P; // [rsp+68h] [rbp-80h]
  unsigned int *v15; // [rsp+70h] [rbp-78h]
  unsigned int v16; // [rsp+78h] [rbp-70h]
  int Records; // [rsp+7Ch] [rbp-6Ch]
  PVOID v18; // [rsp+80h] [rbp-68h] BYREF
  __int128 *v19; // [rsp+88h] [rbp-60h]
  unsigned int *v20; // [rsp+90h] [rbp-58h]
  __int64 v21; // [rsp+98h] [rbp-50h]
  __int64 v22; // [rsp+A0h] [rbp-48h]
  int v23; // [rsp+100h] [rbp+18h] BYREF
  __int64 v24; // [rsp+108h] [rbp+20h] BYREF

  v13 = 0LL;
  v4 = 0;
  v5 = 0;
  v23 = 0;
  v6 = *(_QWORD *)(a2 + 136);
  v21 = v6;
  v7 = *(_QWORD *)(a2 + 144);
  v22 = v7;
  v18 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  LODWORD(v24) = 68;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  v15 = PoolWithTag;
  v23 = *(_DWORD *)(a2 + 4688);
  LODWORD(v13) = 4;
  *((_QWORD *)&v13 + 1) = &v23;
  v19 = &v13;
  while ( v5 >= 0 )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
    {
      NtfsReleaseVcb(a1, a2);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2753499LL);
      v4 = 0;
      PoolWithTag = v15;
      break;
    }
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    NtfsAcquireExclusiveScbEx(a1, v7, 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
    v4 = 1;
    if ( *(_DWORD *)(a2 + 4520) != *(_QWORD *)(a1 + 200) )
    {
      *(_DWORD *)(a2 + 4508) &= 0xFFFFF8FF;
      *(_DWORD *)(a2 + 4508) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753522LL);
    }
    v9 = P;
    Records = NtOfsReadRecords(
                (_DWORD *)a1,
                v6,
                (__int64 *)&v18,
                (__int64)v19,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v24,
                PoolWithTag,
                0x1000u,
                (char *)P);
    if ( Records < 0 )
      goto LABEL_20;
    v20 = PoolWithTag;
    v10 = 0;
    v16 = 0;
    while ( v10 < (unsigned int)v24 )
    {
      v11 = *((_QWORD *)PoolWithTag + 3);
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4528), PoolWithTag + 1) || *(_QWORD *)(v11 + 8) )
        {
          *(_DWORD *)(v11 + 4) &= ~4u;
          PoolWithTag[4] = 48;
          LODWORD(v13) = 4;
          *((_QWORD *)&v13 + 1) = &v23;
          NtOfsUpdateRecord(a1, v6, v12, 0LL, 0LL);
        }
        else
        {
          LODWORD(v13) = 4;
          *((_QWORD *)&v13 + 1) = &v23;
          NtOfsDeleteRecords(a1, v6);
          *((_QWORD *)&v13 + 1) = v11 + 48;
          LODWORD(v13) = RtlLengthSid((PSID)(v11 + 48));
          NtOfsDeleteRecords(a1, v7);
        }
      }
      v16 = ++v10;
      PoolWithTag += 8;
      v20 = PoolWithTag;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
    NtfsReleaseVcb(a1, a2);
    v4 = 0;
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
    PoolWithTag = v15;
    *(_DWORD *)(a2 + 4688) = **(_DWORD **)&v15[8 * (unsigned int)(v24 - 1) + 2];
    v19 = 0LL;
    v5 = Records;
  }
  v9 = P;
LABEL_20:
  ExFreePoolWithTag(v9, 0);
  if ( v4 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
    NtfsReleaseVcb(a1, a2);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v18 )
    NtOfsFreeReadContext(v18);
}
