/*
 * XREFs of NtfsCreateLcb @ 0x1C0101FE0
 * Callers:
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F2600 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsOpenSubdirectory @ 0x1C0100334 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C01363F4 (NtfsCheckFileForDelete.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0136E68 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0137784 (NtfsRenameLinkInDir.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0164478 (NtfsAcquireParentForSystemFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0175638 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsReplaceLinkInDir @ 0x1C02114EC (NtfsReplaceLinkInDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C000B958 (NtfsGetNextParentLcb.c)
 *     NtfsFindExistingLcb @ 0x1C000BA80 (NtfsFindExistingLcb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00FFD4C (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

_QWORD *__fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  __int64 v9; // r15
  char *v10; // rdi
  __int64 v11; // r10
  __int64 v12; // rdx
  char v13; // r15
  _QWORD *result; // rax
  int v15; // eax
  _DWORD *v16; // rdi
  __int16 v17; // r12
  __int64 v18; // rdx
  _QWORD *v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rcx
  bool v22; // cf
  _QWORD *v23; // r8
  _QWORD *v24; // r9
  _QWORD *v25; // rax
  _QWORD *v26; // rdx
  __int64 v27; // rdx
  __int64 NextParentLcb; // rax
  char v29; // r8
  PWSTR v30; // rcx
  __int64 v31; // r8
  size_t v32; // r8
  int v33; // eax
  int v34; // [rsp+28h] [rbp-60h]
  _QWORD *PoolWithTag; // [rsp+50h] [rbp-38h]
  __int64 v36; // [rsp+90h] [rbp+8h]
  char v37; // [rsp+98h] [rbp+10h] BYREF

  v36 = a1;
  v9 = a1;
  v37 = 1;
  v10 = &v37;
  if ( a6 )
    v10 = (char *)a6;
  v11 = *(_QWORD *)(a2 + 168);
  v12 = *(_QWORD *)(v11 + 320);
  if ( v12 )
  {
    a1 = *(_QWORD *)(a3 + 320);
    if ( a1 )
    {
      if ( a1 != v12 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 8) == 0
          || (v33 = *(_DWORD *)(a3 + 8), v33 != 5) && *(_DWORD *)(a1 + 88) != v33
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6296LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 2239512, (_DWORD)a4, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x13700222C18LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 2239512LL);
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2239512LL);
        }
      }
    }
  }
  v13 = a5;
  result = NtfsFindExistingLcb(a1, v11, a3, a4, a5, 1);
  if ( result )
  {
    *v10 = 1;
  }
  else if ( *v10 )
  {
    *v10 = 0;
    v15 = *(_DWORD *)(a3 + 4);
    if ( (v15 & 0x200) == 0 || (v16 = (_DWORD *)(a3 + 1112), *(_WORD *)(a3 + 1112)) )
    {
      if ( (v15 & 0x400) == 0 || (v16 = (_DWORD *)(a3 + 1304), *(_WORD *)(a3 + 1304)) )
      {
        v16 = ExAllocateFromNPagedLookasideList(&NtfsLcbLookasideList);
        LOBYTE(v17) = 0;
      }
      else
      {
        LOBYTE(v17) = 17;
      }
    }
    else
    {
      LOBYTE(v17) = 17;
    }
    memset(v16, 0, 0xD4uLL);
    *v16 = 14157579;
    v18 = *(unsigned __int16 *)a4;
    if ( (unsigned __int8)v17 < (unsigned __int16)((unsigned __int16)v18 >> 1) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v18 + 66, 0x7346744Eu);
      *((_QWORD *)v16 + 24) = PoolWithTag;
      v17 = *(_WORD *)a4 >> 1;
      v19 = PoolWithTag;
    }
    else
    {
      v19 = v16 + 36;
      *((_QWORD *)v16 + 24) = v16 + 36;
    }
    *v19 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
    *(_BYTE *)(*((_QWORD *)v16 + 24) + 64LL) = *(_WORD *)a4 >> 1;
    *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) = v13;
    *((_QWORD *)v16 + 10) = *((_QWORD *)v16 + 24) + 66LL;
    *((_WORD *)v16 + 36) = *(_WORD *)a4;
    *((_WORD *)v16 + 37) = 2 * (unsigned __int8)v17;
    memmove(*((void **)v16 + 10), a4[1], *(unsigned __int16 *)a4);
    v21 = *(unsigned __int8 *)(*((_QWORD *)v16 + 24) + 65LL);
    LOBYTE(v21) = v21 & 3;
    v22 = (_BYTE)v21 == 1;
    LOBYTE(v21) = v21 - 1;
    if ( v22 || (_BYTE)v21 == 1 )
      NtfsSyncLinkShareAccessInternal((__int64)v16, a3, 1, v20);
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      v27 = 0LL;
      while ( 1 )
      {
        NextParentLcb = NtfsGetNextParentLcb(v21, a3, v27);
        v27 = NextParentLcb;
        if ( !NextParentLcb )
          break;
        if ( (*(_DWORD *)(NextParentLcb + 4) & 2) == 0 )
        {
          if ( ((v29 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3, v29 != 2)
             || (v21 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v21) = v21 & 3,
                 (_BYTE)v21 != 1))
            && (v29 != 1
             || (v21 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v21) = v21 & 3,
                 (_BYTE)v21 != 2))
            || a2 != *(_QWORD *)(NextParentLcb + 24) )
          {
            a6 = 0x17600222CB1LL;
            NtfsAttachCorruptionSimple(v36, 2, 2, 2239665, 0, v34);
            NtfsAttachRepairInfoPriv(v36, 0, 0LL, (_LIST_ENTRY *)0x17600222CB1LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v36, 3221225522LL, 2239665LL);
            NtfsRaiseStatusInternal(v36, -1073741774, 0, 0, 2239665LL);
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    v23 = v16 + 2;
    v24 = *(_QWORD **)(a2 + 616);
    if ( *v24 != a2 + 608 )
      goto LABEL_46;
    *v23 = a2 + 608;
    *((_QWORD *)v16 + 2) = v24;
    *v24 = v23;
    *(_QWORD *)(a2 + 616) = v23;
    *((_QWORD *)v16 + 3) = a2;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v25 = v16 + 14;
    v26 = *(_QWORD **)(a3 + 56);
    if ( *v26 != a3 + 48 )
LABEL_46:
      __fastfail(3u);
    *v25 = a3 + 48;
    *((_QWORD *)v16 + 8) = v26;
    *v26 = v25;
    *(_QWORD *)(a3 + 56) = v25;
    *((_QWORD *)v16 + 6) = a3;
    *((_QWORD *)v16 + 16) = v16 + 30;
    *((_QWORD *)v16 + 15) = v16 + 30;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( TxfSearchingForSystemRoot )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 16LL) + 48LL) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 632) )
        {
          v30 = RtlGetNtSystemRoot() + 2;
          v31 = -1LL;
          do
            ++v31;
          while ( v30[v31] );
          v32 = 2 * v31;
          if ( *(unsigned __int16 *)(a2 + 624) == v32 && !memcmp(v30, *(const void **)(a2 + 632), v32) )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) |= 0x800000u;
            TxfSearchingForSystemRoot = 0;
          }
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x1800000) != 0 )
      *(_DWORD *)(a3 + 4) |= 0x1000000u;
    return v16;
  }
  else
  {
    return 0LL;
  }
  return result;
}
