/*
 * XREFs of NtfsCreateLcb @ 0x1C00D8A10
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3AB8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00D5D60 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D7210 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00DA080 (NtfsWalkUpTree.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E3230 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsCheckFileForDelete @ 0x1C00FE43C (NtfsCheckFileForDelete.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FECD4 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00FF5F0 (NtfsRenameLinkInDir.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017DC38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 *     NtfsReplaceLinkInDir @ 0x1C020D8BC (NtfsReplaceLinkInDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C00022A8 (NtfsGetNextParentLcb.c)
 *     NtfsFindExistingLcb @ 0x1C00029D0 (NtfsFindExistingLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D5BB0 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v20; // rcx
  bool v21; // cf
  _QWORD *v22; // r8
  _QWORD *v23; // r9
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  __int64 v26; // rdx
  __int64 NextParentLcb; // rax
  char v28; // r8
  PWSTR v29; // rcx
  __int64 v30; // r8
  size_t v31; // r8
  int v32; // eax
  int v33; // [rsp+28h] [rbp-60h]
  _QWORD *PoolWithTag; // [rsp+50h] [rbp-38h]
  __int64 v35; // [rsp+90h] [rbp+8h]
  char v36; // [rsp+98h] [rbp+10h] BYREF

  v35 = a1;
  v9 = a1;
  v36 = 1;
  v10 = &v36;
  if ( a6 )
    v10 = (char *)a6;
  v11 = *(_QWORD *)(a2 + 168);
  v12 = *(_QWORD *)(v11 + 312);
  if ( v12 )
  {
    a1 = *(_QWORD *)(a3 + 312);
    if ( a1 )
    {
      if ( a1 != v12 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 8) == 0
          || (v32 = *(_DWORD *)(a3 + 8), v32 != 5) && *(_DWORD *)(a1 + 88) != v32
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6296LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 2239511, (_DWORD)a4, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x13700222C17LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 2239511LL);
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2239511LL);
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
    v20 = *(unsigned __int8 *)(*((_QWORD *)v16 + 24) + 65LL);
    LOBYTE(v20) = v20 & 3;
    v21 = (_BYTE)v20 == 1;
    LOBYTE(v20) = v20 - 1;
    if ( v21 || (_BYTE)v20 == 1 )
      NtfsSyncLinkShareAccessInternal((__int64)v16, a3, 1);
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      v26 = 0LL;
      while ( 1 )
      {
        NextParentLcb = NtfsGetNextParentLcb(v20, a3, v26);
        v26 = NextParentLcb;
        if ( !NextParentLcb )
          break;
        if ( (*(_DWORD *)(NextParentLcb + 4) & 2) == 0 )
        {
          if ( ((v28 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3, v28 != 2)
             || (v20 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v20) = v20 & 3,
                 (_BYTE)v20 != 1))
            && (v28 != 1
             || (v20 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v20) = v20 & 3,
                 (_BYTE)v20 != 2))
            || a2 != *(_QWORD *)(NextParentLcb + 24) )
          {
            a6 = 0x17600222CB0LL;
            NtfsAttachCorruptionSimple(v35, 2, 2, 2239664, 0, v33);
            NtfsAttachRepairInfoPriv(v35, 0, 0LL, (_LIST_ENTRY *)0x17600222CB0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v35, 3221225522LL, 2239664LL);
            NtfsRaiseStatusInternal(v35, -1073741774, 0, 0, 2239664LL);
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    v22 = v16 + 2;
    v23 = *(_QWORD **)(a2 + 616);
    if ( *v23 != a2 + 608 )
      goto LABEL_46;
    *v22 = a2 + 608;
    *((_QWORD *)v16 + 2) = v23;
    *v23 = v22;
    *(_QWORD *)(a2 + 616) = v22;
    *((_QWORD *)v16 + 3) = a2;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v24 = v16 + 14;
    v25 = *(_QWORD **)(a3 + 56);
    if ( *v25 != a3 + 48 )
LABEL_46:
      __fastfail(3u);
    *v24 = a3 + 48;
    *((_QWORD *)v16 + 8) = v25;
    *v25 = v24;
    *(_QWORD *)(a3 + 56) = v24;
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
          v29 = RtlGetNtSystemRoot() + 2;
          v30 = -1LL;
          do
            ++v30;
          while ( v29[v30] );
          v31 = 2 * v30;
          if ( *(unsigned __int16 *)(a2 + 624) == v31 && !memcmp(v29, *(const void **)(a2 + 632), v31) )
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
