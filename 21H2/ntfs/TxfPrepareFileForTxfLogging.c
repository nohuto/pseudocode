/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C01718D0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888 (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002A42C (NtfsFindMatchingLcbPair.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C005969C (TxfClearTxfDataAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     TxfCreateTxfFcb @ 0x1C0125E10 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C0146974 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C017127C (TxfAddTxfFcbToNoRenameList.c)
 *     TxfAddTxfFileId @ 0x1C01721F4 (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1C01723A4 (TxfAddTxfDataAttribute.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0173B74 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01741C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C0174438 (TxfSearchNoRenameList.c)
 *     TxfGetImplicitTrans @ 0x1C01744B8 (TxfGetImplicitTrans.c)
 *     TxfReadTxfEpoch @ 0x1C01880E8 (TxfReadTxfEpoch.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C0270E0C (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfPrepareFileForTxfLogging(
        __int64 a1,
        PERESOURCE a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  PERESOURCE *TxfFcb; // rdi
  char v12; // r12
  char v13; // si
  int v14; // eax
  char *v15; // r10
  __int64 v16; // rdi
  __int64 v17; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v19; // rdi
  int v20; // eax
  int v21; // ecx
  char v22; // si
  PVOID *v23; // rdi
  PVOID v24; // r13
  PSLIST_ENTRY Scb; // r14
  __int64 v26; // r12
  __int64 v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // r8
  int v30; // edx
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v32; // r10
  char v33; // al
  int v34; // ecx
  __int64 v35; // rdx
  char v36; // al
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // ecx
  size_t Size; // [rsp+38h] [rbp-130h]
  char v42; // [rsp+50h] [rbp-118h]
  __int64 v43; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v44; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v45; // [rsp+88h] [rbp-E0h]
  PVOID P[2]; // [rsp+98h] [rbp-D0h]
  __int64 v47; // [rsp+A8h] [rbp-C0h]
  __int64 v48; // [rsp+B0h] [rbp-B8h]
  __int64 v49; // [rsp+B8h] [rbp-B0h]
  __int128 v50; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v51[19]; // [rsp+D0h] [rbp-98h] BYREF
  int v53; // [rsp+180h] [rbp+18h] BYREF

  TxfFcb = *(PERESOURCE **)(a3 + 328);
  v48 = 0LL;
  v43 = 0LL;
  v50 = 0LL;
  v12 = 0;
  v42 = 0;
  v53 = 0;
  v13 = 0;
  memset(v51, 0, 0x58uLL);
  if ( !TxfFcb )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(a3 + 96),
                             *(volatile signed __int32 **)(a3 + 320),
                             (_QWORD *)(a3 + 8),
                             *(_WORD *)(a3 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(a3 + 328) = TxfFcb;
  }
  v14 = *(_DWORD *)(a3 + 8);
  if ( v14 != 5 && *(_DWORD *)(*(_QWORD *)(a3 + 320) + 88LL) != v14 )
  {
    v44 = 0LL;
    v45 = 0LL;
    P[0] = 0LL;
    v47 = 0LL;
    LODWORD(v44) = 2;
    P[1] = a2;
    ExAcquireResourceSharedLite(TxfFcb[17], 1u);
    if ( TxfFcb[19] && TxfFcb[3] == a2 )
    {
      if ( a4
        && *(_WORD *)(a3 + 190) != 1
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 104LL) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 168LL), a4[3], 0);
        v13 = 1;
      }
      if ( !a4
        || *(_WORD *)(a3 + 190) == 1
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 104LL) + 64LL))
        && (v38 = *(_QWORD *)(a4[3] + 168LL), (v39 = *(_QWORD *)(v38 + 328)) != 0)
        && ((v40 = *(_DWORD *)(v38 + 8), v40 == 5)
         || *(_DWORD *)(*(_QWORD *)(v38 + 320) + 88LL) == v40
         || *(PERESOURCE *)(v39 + 24) == a2
         || (unsigned __int8)TxfSearchNoRenameList(a2)) )
      {
        if ( v13 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 168LL), 0);
        ExReleaseResourceLite(TxfFcb[17]);
        return;
      }
      if ( v13 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 168LL), 0);
      a6 = 0;
      v12 = 1;
    }
    ExReleaseResourceLite(TxfFcb[17]);
    v15 = 0LL;
    if ( a8 )
    {
      *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(a3 + 8);
      if ( v12 )
        *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 8LL);
      ExRaiseStatus(-1073741608);
    }
    v16 = a3;
    *((_QWORD *)&v45 + 1) = a3;
    v17 = v48;
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      do
      {
        NextChildScb = NtfsGetNextChildScb(a3, v17, 0);
        v17 = (__int64)NextChildScb;
      }
      while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
    }
    if ( a4 )
    {
      v19 = a4[24];
      v49 = v19;
      if ( (*(_BYTE *)(v19 + 65) & 3) == 2 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
        if ( MatchingLcbPair )
        {
          v19 = MatchingLcbPair[24];
          v49 = v19;
        }
        else
        {
          v33 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v32,
                  (__int64)v32,
                  (char)v32,
                  v32,
                  (int)v32,
                  (__int64)v51);
          while ( v33 )
          {
            v19 = v51[0] + *(unsigned __int16 *)(v51[0] + 20);
            v49 = v19;
            if ( (*(_BYTE *)(v19 + 65) & 3) == 1 )
              break;
            if ( v51[5] )
            {
              LODWORD(Size) = 0;
              v33 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v51);
            }
            else
            {
              v33 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
            }
          }
        }
      }
      v20 = TxfBuildNameWalkUpFunction(a1, a3, v17, v19, (__int64)&v44);
      v16 = *(_QWORD *)(a4[3] + 168LL);
      v15 = 0LL;
    }
    else
    {
      v20 = 0;
    }
    v21 = (int)v15;
    if ( !v12 )
      v21 = v20;
    if ( v21 )
    {
      v22 = 0;
LABEL_32:
      if ( v47 )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), v47, 0, 0LL);
        v15 = 0LL;
      }
      v23 = (PVOID *)P[0];
      v24 = P[0];
      if ( v22 )
      {
        Scb = (PSLIST_ENTRY)a4[3];
        v26 = *((_QWORD *)&Scb[10].Next + 1);
      }
      else
      {
        Scb = (PSLIST_ENTRY)*((_QWORD *)P[0] + 1);
        v26 = *((_QWORD *)P[0] + 2);
      }
      v27 = (__int64)P[0];
      if ( !v22 )
      {
        P[0] = *(PVOID *)P[0];
        ExFreePoolWithTag((PVOID)v27, 0);
        v23 = (PVOID *)P[0];
        v24 = P[0];
        v27 = (__int64)P[0];
        v15 = 0LL;
      }
      v28 = (__int64)v15;
      while ( 1 )
      {
        if ( !v27 )
        {
LABEL_53:
          if ( a6 != (_BYTE)v15 )
          {
            if ( !Scb )
            {
              Scb = NtfsCreateScb(a1, v26, 160, (const void **)&NtfsFileNameIndex, (char)v15, (__int64)v15, v15);
              v15 = 0LL;
            }
            if ( LOWORD(Scb[39].Next) == (_WORD)v15 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *((_QWORD *)&Scb[10].Next + 1),
                (__int64)Scb,
                0,
                (__int64)v15,
                (__int64)v15,
                &Scb[39]);
              LOBYTE(v15) = 0;
            }
            TxfAllocateAndStoreNameForTxfLogging(
              a1,
              (_DWORD)Scb,
              a3,
              (unsigned __int64)&v50 & -(__int64)(v28 != 0),
              (char)v15);
            v23 = (PVOID *)P[0];
            LOBYTE(v15) = 0;
          }
          while ( v23 )
          {
            P[0] = *v23;
            NtfsReleaseFcbEx(a1, (__int64)v23[2], 0);
            ExFreePoolWithTag(v23, 0);
            v23 = (PVOID *)P[0];
            LOBYTE(v15) = 0;
          }
          if ( v26 && v42 == (_BYTE)v15 )
            NtfsReleaseFcbEx(a1, v26, 0);
          NtfsCleanupAttributeContext(v27, v51);
          return;
        }
        v28 = (__int64)v23[2];
        WORD1(v50) = *((_WORD *)v23 + 12);
        LOWORD(v50) = WORD1(v50);
        *((_QWORD *)&v50 + 1) = v27 + 26;
        if ( (unsigned __int8)TxfReadTxfEpoch(a1, v28, &v53) && v53 != *(_DWORD *)(*(_QWORD *)(v28 + 320) + 584LL) )
        {
          TxfClearTxfDataAttribute(a1, v28);
          v37 = *(_QWORD *)(v28 + 320);
          if ( v37 != *(_QWORD *)(*(_QWORD *)(v37 + 16) + 6296LL) )
            TxfAddTxfDataAttribute(a1, v37, v28, 0, *(_DWORD *)(v37 + 88) == *(_DWORD *)(v28 + 8), 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        if ( (*(_DWORD *)(v28 + 4) & 0x40000) == 0 )
        {
          if ( v42 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2168LL)) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626795LL);
          }
          v30 = v43;
          if ( !v43 )
          {
            TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 320), v29, &v43);
            v30 = v43;
            if ( !v43 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2626815LL);
              NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626815LL);
            }
          }
          TxfAddTxfFileId(a1, v30, v28, (_DWORD)Scb, (__int64)&v50);
        }
        v27 = *(unsigned int *)(v28 + 8);
        if ( (_DWORD)v27 == 5 || *(_DWORD *)(*(_QWORD *)(v28 + 320) + 88LL) == (_DWORD)v27 )
          goto LABEL_60;
        if ( v28 != *((_QWORD *)&v45 + 1) )
          break;
        v15 = 0LL;
        if ( a7 )
          break;
LABEL_50:
        if ( v28 == a3 )
        {
          if ( (*(_DWORD *)(v28 + 176) & 0x10000000) == 0 || v42 || Scb && LOWORD(Scb[39].Next) )
          {
            v23 = (PVOID *)P[0];
            goto LABEL_53;
          }
          NtfsReleaseFcbEx(a1, v26, 0);
          v26 = (__int64)v23[2];
          v28 = 0LL;
        }
        else
        {
          NtfsReleaseFcbEx(a1, v26, 0);
          v26 = (__int64)v23[2];
        }
        Scb = (PSLIST_ENTRY)*((_QWORD *)v24 + 1);
        P[0] = *(PVOID *)v24;
        ExFreePoolWithTag(v24, 0);
        v23 = (PVOID *)P[0];
        v24 = P[0];
        v27 = (__int64)P[0];
        v15 = 0LL;
      }
      TxfAddTxfFcbToNoRenameList((__int64)a2, v28);
LABEL_60:
      v15 = 0LL;
      goto LABEL_50;
    }
    if ( a4 )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL)) )
      {
        v34 = *(_DWORD *)(v16 + 8);
        if ( (v34 == 5
           || *(_DWORD *)(*(_QWORD *)(v16 + 320) + 88LL) == v34
           || (v35 = *(_QWORD *)(v16 + 328)) != 0
           && (*(PERESOURCE *)(v35 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)))
          && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
        {
          v42 = 1;
        }
        else
        {
          v36 = NtfsAcquireExclusiveFcb(a1, v16, 0LL, 2);
          v15 = 0LL;
          if ( v36 )
            goto LABEL_29;
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2168LL)) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626575LL);
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 168LL), 0);
          if ( a5 )
            *(_DWORD *)(a5 + 156) &= ~0x400u;
          NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
          NtfsAcquireSharedFcb(a1, v16, 0LL, 0);
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
      }
      v15 = 0LL;
    }
LABEL_29:
    v22 = v42;
    if ( !v42 )
    {
      NtfsWalkUpTree(
        a1,
        v16,
        (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *, __int64))TxfBuildNameWalkUpFunction,
        (__int64)&v44,
        1);
      v15 = 0LL;
      if ( a4 )
      {
        NtfsReleaseFcbEx(a1, v16, 0);
        v15 = 0LL;
      }
    }
    goto LABEL_32;
  }
}
