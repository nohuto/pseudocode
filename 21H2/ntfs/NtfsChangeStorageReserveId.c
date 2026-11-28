/*
 * XREFs of NtfsChangeStorageReserveId @ 0x1C0135248
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C013518C (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsCheckForAvailableSpace @ 0x1C0013200 (NtfsCheckForAvailableSpace.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002F350 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C0034C98 (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0034EBC (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0034F0C (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C0035FE8 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C013585C (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C025555C (NtfsAdjustStorageReserveClusterCount.c)
 */

__int64 __fastcall NtfsChangeStorageReserveId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, signed int a5, char a6)
{
  int v9; // edi
  __int64 v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // r9
  bool v33; // cc
  unsigned int v34; // eax
  int v35; // eax
  PSLIST_ENTRY v36; // rax
  int Next_high; // edx
  __int64 v38; // r9
  char v39; // [rsp+30h] [rbp-68h]
  char v40; // [rsp+31h] [rbp-67h]
  __int64 v41; // [rsp+38h] [rbp-60h]
  __int64 v42; // [rsp+40h] [rbp-58h]
  __int64 v43; // [rsp+50h] [rbp-48h]
  __int64 v45; // [rsp+B0h] [rbp+18h]

  v9 = 0;
  v10 = *(_QWORD *)(a1 + 96);
  v39 = 0;
  v40 = 0;
  if ( *(unsigned __int8 *)(a3 + 37) == a5 )
    return 0LL;
  NtfsAcquireExclusiveStorageReserveTable(a1, v10, 1u);
  v13 = a5;
  v43 = a5;
  if ( !a5 )
  {
    v43 = 0LL;
    goto LABEL_10;
  }
  if ( *(_QWORD *)(v10 + 8LL * a5 + 9944) )
  {
LABEL_10:
    if ( (a6 & 0xF) != 0 )
    {
      if ( NtfsEffectiveMode(a2) )
      {
        if ( !a4 || (v12 = 512LL, (*(_WORD *)(a4 + 104) & 0x200) == 0) )
        {
          v9 = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_107;
          v14 = 4525455LL;
          goto LABEL_7;
        }
      }
    }
    if ( a5 && (v15 = *(_QWORD *)(v10 + 8LL * a5 + 9944)) != 0 && (*(_DWORD *)(v15 + 4) & 1) != 0
      || (v16 = *(unsigned __int8 *)(a3 + 37), (_BYTE)v16)
      && (v12 = *(_QWORD *)(v10 + 8 * v16 + 9944)) != 0
      && (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      v17 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v17 == 6
        && *(_DWORD *)(v17 + 16) == 74
        && a1 == *(_QWORD *)(a1 + 136)
        && !*((_BYTE *)IoGetTopLevelIrp() + 1) )
      {
        if ( NtfsEffectiveMode(a2) )
        {
          if ( !a4 || (v12 = 512LL, (*(_WORD *)(a4 + 104) & 0x200) == 0) )
          {
            v9 = -1073741790;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_107;
            v14 = 4525483LL;
            goto LABEL_7;
          }
        }
      }
    }
    if ( *(_BYTE *)(a3 + 37) )
    {
      if ( a5 )
      {
        v18 = *(_QWORD *)(a3 + 40);
        v42 = v18;
      }
      else
      {
        v18 = 0LL;
        v42 = 0LL;
      }
    }
    else
    {
      v18 = NtfsCalculateFcbAllocatedClusterCount(a1, a3);
      v42 = v18;
    }
    while ( 1 )
    {
      NtfsAcquireExclusiveStorageReserveAllocation(v12, v10);
      v40 = 1;
      v19 = 0LL;
      v45 = 0LL;
      v20 = 0LL;
      if ( *(_BYTE *)(a3 + 37) )
      {
        v21 = *(unsigned __int8 *)(a3 + 37);
        v22 = *(unsigned int *)(*(_QWORD *)(v10 + 8 * v21 + 9944) + 8LL)
            - (*(_QWORD *)(v10 + 8 * v21 + 10200)
             + **(unsigned int **)(v10 + 8 * v21 + 10072)
             - *(_QWORD *)(a3 + 40));
        if ( v22 <= 0 )
          v22 = 0LL;
        v20 = v22 - *(_QWORD *)(v10 + 8 * v21 + 10328);
        v19 = 0LL;
      }
      if ( a5 )
      {
        v23 = *(unsigned int *)(*(_QWORD *)(v10 + 8 * v13 + 9944) + 8LL)
            - (v18
             + *(_QWORD *)(v10 + 8 * v13 + 10200)
             + **(unsigned int **)(v10 + 8 * v13 + 10072));
        if ( v23 <= 0 )
          v23 = 0LL;
        v19 = v23 - *(_QWORD *)(v10 + 8 * v13 + 10328);
        v45 = v19;
      }
      v24 = v19 + v20;
      v41 = v19 + v20;
      if ( v19 + v20 <= 0 || (a6 & 0xA) != 0 )
        break;
      if ( v39 )
        goto LABEL_51;
      v39 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0LL, 2);
      if ( v39 )
        goto LABEL_51;
      NtfsReleaseStorageReserveAllocation(v25, v10);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0LL, 0);
      v39 = 1;
      v13 = v43;
    }
    if ( v39 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0);
      v39 = 0;
    }
LABEL_51:
    v26 = a6;
    if ( (a6 & 1) != 0 && v24 < 0
      || (a6 & 2) != 0 && v24 > 0
      || (a6 & 4) != 0 && a5 && v18
      || (a6 & 8) != 0 && *(_BYTE *)(a3 + 37) && *(_QWORD *)(a3 + 40) )
    {
      if ( (a6 & 8) != 0 )
      {
        v27 = *(unsigned __int8 *)(a3 + 37);
        if ( (_BYTE)v27 )
        {
          v28 = *(_QWORD *)(a3 + 40);
          if ( v28 )
          {
            v29 = *(_QWORD *)(v10 + 8 * v27 + 9944);
            v30 = -v28;
            if ( v30 <= -(__int64)*(unsigned int *)(v29 + 8) )
              v30 = -(__int64)*(unsigned int *)(v29 + 8);
            NtfsAdjustStorageReserveClusterCount(a1, v10, *(unsigned __int8 *)(a3 + 37), v30);
            v24 = v45;
            v41 = v45;
            v26 = a6;
          }
        }
      }
      if ( (v26 & 4) != 0 && a5 && v18 )
      {
        v31 = *(unsigned int *)(*(_QWORD *)(v10 + 8LL * *(unsigned __int8 *)(a3 + 37) + 9944) + 8LL);
        v32 = v18;
        if ( v18 >= 0xFFFFFFFFLL - v31 )
          v32 = 0xFFFFFFFFLL - v31;
        NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, v32);
        v24 -= v45;
        v41 = v24;
        v26 = a6;
      }
      if ( (v26 & 2) != 0 && v24 > 0 )
      {
        NtfsAdjustStorageReserveClusterCount(a1, v10, *(unsigned __int8 *)(a3 + 37), -v24);
        v24 = 0LL;
        v41 = 0LL;
      }
      if ( (a6 & 1) != 0 )
      {
        v33 = v24 <= 0;
        if ( v24 >= 0 )
        {
LABEL_80:
          if ( !v33 )
          {
            v34 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v24, 0);
            if ( NtfsStatusDebugFlags
              && v34
              && v34 != 294
              && v34 - 298 > 1
              && v34 < 0xFFFFFFED
              && v34 != -1073741802
              && v34 + 2147483643 > 1
              && v34 != 259
              && v34 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v34, 4525755LL);
            }
            v9 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v41, 0);
            if ( v9 < 0 )
              goto LABEL_107;
            v18 = v42;
          }
          if ( (*(_DWORD *)(v10 + 9936) & 1) != 0
            && (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v10 + 10568) )
          {
            v35 = *(unsigned __int16 *)(v10 + 10564);
            if ( _bittest(&v35, a5) )
            {
              if ( *(int *)(v10 + 10560) >= 0 )
                *(_DWORD *)(v10 + 10560) = -1073740624;
            }
          }
          v36 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
          Next_high = HIDWORD(v36->Next);
          if ( (Next_high & 0x200) == 0 )
          {
            *((_BYTE *)&v36[5].Next + 13) = *(_BYTE *)(a3 + 37);
            v12 = *(_QWORD *)(a3 + 40);
            v36[6].Next = (_SLIST_ENTRY *)v12;
            HIDWORD(v36->Next) = Next_high | 0x200;
          }
          *(_DWORD *)(a1 + 8) |= 1u;
          if ( *(_BYTE *)(a3 + 37) )
          {
            v38 = *(_QWORD *)(a3 + 40);
            if ( v38 )
              NtfsAdjustStorageReserveClustersUsed(v12, v10, *(unsigned __int8 *)(a3 + 37), -v38);
          }
          if ( a5 && v18 )
            NtfsAdjustStorageReserveClustersUsed(v12, v10, (unsigned int)a5, v18);
          *(_BYTE *)(a3 + 37) = a5;
          *(_QWORD *)(a3 + 40) = v18;
          *(_DWORD *)(a3 + 4) |= 0x10u;
          goto LABEL_107;
        }
        NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, -v24);
        v24 = 0LL;
        v41 = 0LL;
      }
    }
    v33 = v24 <= 0;
    goto LABEL_80;
  }
  v9 = -1073740626;
  if ( NtfsStatusDebugFlags )
  {
    v14 = 4525436LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, v14);
  }
LABEL_107:
  if ( v40 )
    NtfsReleaseStorageReserveAllocation(v12, v10);
  if ( v39 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0);
  NtfsReleaseStorageReserveTable(v12, v10);
  return (unsigned int)v9;
}
