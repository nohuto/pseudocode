/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1C024CA08
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairClearInUse @ 0x1C024C340 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildLcb @ 0x1C00169A4 (NtfsGetNextChildLcb.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E07F0 (NtfsDeleteIndexEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0122FB0 (NtfsRemovePrefix.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByName(
        LARGE_INTEGER *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int8 *a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v7; // rdi
  PSLIST_ENTRY Scb; // rsi
  char *v10; // r15
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rbx
  char *v13; // r12
  __int64 v14; // rcx
  _QWORD *NextChildLcb; // rax
  size_t v16; // r8
  __int64 v17; // rbx
  char *PoolWithTag; // rax
  size_t v19; // rbx
  char v21; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v22[15]; // [rsp+41h] [rbp-47h] BYREF
  _SLIST_ENTRY *v23; // [rsp+50h] [rbp-38h]
  char *v24; // [rsp+58h] [rbp-30h]
  __int64 v25; // [rsp+98h] [rbp+10h]
  _QWORD *v26; // [rsp+98h] [rbp+10h]

  v25 = a2;
  v7 = a2;
  *(_QWORD *)&v22[7] = 0LL;
  Scb = 0LL;
  v23 = 0LL;
  *(_WORD *)v22 = 0;
  v21 = 0;
  v10 = 0LL;
  v24 = 0LL;
  if ( a2 )
  {
    Scb = *(PSLIST_ENTRY *)(a2 + 24);
    v23 = Scb;
  }
  else
  {
    *(_DWORD *)&v22[3] = NtfsTryOpenFcb((__int64)a1, a1[12], 12, (__int64 *)&v22[7], *a3);
    if ( *(int *)&v22[3] < 0 )
      goto LABEL_32;
    Scb = NtfsCreateScb((__int64)a1, *(__int64 *)&v22[7], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v23 = Scb;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)Scb, 0);
  v22[1] = 1;
  NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (int)a4, (__int64)a5, 0, v22);
  if ( !v7 )
  {
    v12 = Scb + 9;
    v13 = (char *)(&Scb[6].Next + 1);
    FsRtlAcquireHeaderMutex(&Scb[6].Next + 1, &Scb[9]);
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v14, (unsigned __int16 *)Scb, (_QWORD *)v7);
      v7 = (__int64)NextChildLcb;
      v26 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      if ( (*((_DWORD *)NextChildLcb + 1) & 2) == 0 && (PSLIST_ENTRY)NextChildLcb[3] == Scb )
      {
        v16 = *((unsigned __int16 *)NextChildLcb + 36);
        if ( v16 == 2LL * a4[64] )
        {
          v14 = NextChildLcb[24];
          if ( *(_BYTE *)(v14 + 65) == a4[65] && !memcmp(a4 + 66, (const void *)NextChildLcb[10], v16) )
          {
            NtfsRemovePrefix(v14, v7);
            if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (__int64)a1,
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4976LL),
                *(_DWORD *)(v7 + 184),
                v7);
              *(_DWORD *)(v7 + 184) = 0;
              if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFDF);
            }
            if ( (*(_DWORD *)(v7 + 4) & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v7 + 4), 2u);
            *((_DWORD *)v26 + 45) = 0;
            *((_DWORD *)v26 + 39) = 0;
            Scb = v23;
            v10 = v24;
            break;
          }
        }
      }
    }
    FsRtlReleaseHeaderMutex(v13, v12);
    v7 = 0LL;
    v25 = 0LL;
  }
  if ( v22[0] )
  {
    if ( a6 )
    {
      v17 = a4[64];
      *(_DWORD *)(a6 + 12) |= 1u;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v17 + 1), 0x4846744Eu);
      v10 = PoolWithTag;
      v24 = PoolWithTag;
      if ( PoolWithTag )
      {
        v19 = 2 * v17;
        memmove(PoolWithTag, a4 + 66, v19);
        *(_WORD *)&v10[v19] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065LL, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL), v10);
      }
    }
  }
  if ( v7 )
  {
    NtfsRemovePrefix(v11, v7);
    if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        (__int64)a1,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4976LL),
        *(_DWORD *)(v7 + 184),
        v7);
      *(_DWORD *)(v7 + 184) = 0;
      if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFDF);
    }
    if ( (*(_DWORD *)(v7 + 4) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v7 + 4), 2u);
    *(_DWORD *)(v25 + 180) = 0;
    *(_DWORD *)(v25 + 156) = 0;
    Scb = v23;
    v10 = v24;
  }
LABEL_32:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v22[1] )
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)&Scb[10].Next + 1), 0);
  if ( *(_QWORD *)&v22[7] )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)&v22[7] + 96LL) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v22[7] + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v22[7] + 96LL) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)&v22[7], 0LL, 0, &v21);
    if ( !v21 )
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)&v22[7], 0);
  }
  return v22[0];
}
