/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00D2F20
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0019B30 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2DEC (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D2E7C (NtfsCleanupLinkForRemoval.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D3FA0 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckFileForDelete @ 0x1C00FE43C (NtfsCheckFileForDelete.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0103768 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveHashEntry @ 0x1C0132CA0 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0133000 (NtfsRemovePrefix.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 *     TxfCheckForLockConflict @ 0x1C013B280 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178434 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C020D264 (NtfsIsPosixRenameAllowed.c)
 *     NtfsFixupQuota @ 0x1C0236A18 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD *v12; // r15
  __int64 v13; // r9
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 Fcb; // rax
  __int64 v21; // rdx
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // al
  __int64 v26; // rsi
  __int64 v27; // rcx
  _QWORD *NextChildScb; // r13
  int v29; // eax
  char v30; // r12
  __int64 v31; // r15
  int v32; // r14d
  __int64 Lcb; // rsi
  __int64 v34; // rdx
  int v35; // r14d
  __int64 result; // rax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r11
  __int64 v40; // rcx
  int v41; // eax
  unsigned int m; // eax
  __int64 v43; // rdx
  __int64 v44; // rsi
  int v45; // esi
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r14
  __int64 v51; // rsi
  char v52; // al
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *v58; // rax
  int v59; // eax
  __int64 v60; // r8
  int v61; // eax
  int v62; // eax
  __int64 v63; // rcx
  unsigned int i; // ecx
  int v65; // eax
  __int64 v66; // r15
  BOOLEAN v67; // r14
  unsigned int j; // eax
  __int64 v69; // rcx
  int IsPosixRenameAllowed; // eax
  unsigned __int32 v71; // esi
  __int64 v72; // r8
  unsigned __int32 v73; // eax
  __int64 v74; // rdx
  int v75; // eax
  int v76; // ecx
  unsigned int k; // eax
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // [rsp+38h] [rbp-80h]
  int v82; // [rsp+58h] [rbp-60h] BYREF
  unsigned int v83; // [rsp+5Ch] [rbp-5Ch]
  __int64 v84; // [rsp+60h] [rbp-58h]
  __int64 v85; // [rsp+68h] [rbp-50h]
  __int64 v86; // [rsp+70h] [rbp-48h]
  char v87; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v88; // [rsp+C8h] [rbp+10h]
  __int64 v89; // [rsp+D0h] [rbp+18h]
  _QWORD *v90; // [rsp+D8h] [rbp+20h]

  v90 = a4;
  v89 = a3;
  v88 = a2;
  v12 = a4;
  v13 = *(_QWORD *)(a3 + 168);
  v15 = a12;
  v16 = 0LL;
  LODWORD(a3) = 0;
  v17 = *(_QWORD *)(a1 + 96);
  v84 = v17;
  v82 = 0;
  v87 = 1;
  v85 = 0LL;
  v18 = *(_QWORD *)(v13 + 312);
  if ( v18 != *(_QWORD *)(*(_QWORD *)(v18 + 16) + 6296LL) )
  {
    if ( v18 )
      a3 = *(_QWORD *)(v13 + 312);
    else
      a3 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 6296LL);
  }
  v19 = a6;
  Fcb = NtfsCreateFcb(a1, v17, a3, *v12, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, (__int64)&v82);
  v21 = Fcb;
  *(_QWORD *)(v15 + 16) = Fcb;
  *(_BYTE *)(v15 + 40) |= 0x10u;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v60 = 991417LL;
    goto LABEL_84;
  }
  if ( !*(_QWORD *)(Fcb + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      v62 = *(_DWORD *)(a1 + 12);
      if ( (v62 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v62 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991440LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 0);
    }
    *(_BYTE *)(v15 + 40) |= 8u;
    v55 = *(_QWORD *)(v15 + 16);
    if ( !*(_QWORD *)(v55 + 112) )
    {
      NtfsAddPagingIoToFcb(a1, v55, 0);
      v55 = *(_QWORD *)(v15 + 16);
    }
    if ( *(_WORD *)(v55 + 32) > 1u )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991489LL);
    NtfsReleaseFcbEx(a1, v55, 0);
    *(_BYTE *)(v15 + 40) &= ~8u;
    v21 = *(_QWORD *)(v15 + 16);
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, v21, 0) )
  {
    v22 = 0;
    v23 = *(_QWORD *)(v15 + 16);
    while ( v22 < 2 )
    {
      v24 = *(_QWORD *)(a1 + 8LL * v22 + 40);
      if ( !v24 || v24 == v23 )
      {
        *(_QWORD *)(a1 + 8LL * v22 + 40) = v23;
        v23 = *(_QWORD *)(v15 + 16);
        break;
      }
      ++v22;
    }
    if ( NtfsAcquireExclusiveFcb(a1, v23, 0LL, 2) )
    {
      *(_BYTE *)(v15 + 40) |= 8u;
    }
    else
    {
      v63 = *(_QWORD *)(v15 + 16);
      if ( *(_WORD *)v63 != 1794 )
        v63 = *(_QWORD *)(v63 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v63 + 112));
      for ( i = 0; i < 2; ++i )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(v15 + 16) )
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
      }
      v65 = *(_DWORD *)(a1 + 12);
      if ( (v65 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v65 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991526LL);
      }
    }
  }
  else
  {
    v61 = *(_DWORD *)(a1 + 12);
    if ( (v61 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v61 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991512LL);
    }
  }
  v25 = *(_BYTE *)(v15 + 40);
  if ( (v25 & 8) != 0 )
    goto LABEL_12;
  v66 = *(_QWORD *)(v15 + 16);
  v67 = 0;
  if ( *(_WORD *)v66 == 1794 )
  {
    v16 = *(_QWORD *)(v15 + 16);
  }
  else if ( *(_QWORD *)(v66 + 16) )
  {
    v16 = *(_QWORD *)(v66 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v16 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 2168LL)) )
    {
      if ( v67 )
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v16 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_118;
    }
    if ( v67 )
      break;
LABEL_118:
    v67 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 112), 1u);
    if ( !v67 )
      goto LABEL_126;
  }
  v83 = 0;
  for ( j = 0; ; ++j )
  {
    v83 = j;
    if ( j >= 2 )
      break;
    v69 = *(_QWORD *)(a1 + 8LL * j + 40);
    if ( !v69 || v69 == v66 )
    {
      *(_QWORD *)(a1 + 8LL * j + 40) = v66;
      break;
    }
  }
LABEL_126:
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
  v25 = *(_BYTE *)(v15 + 40);
  v19 = a6;
  v12 = v90;
LABEL_12:
  *(_BYTE *)(v15 + 40) = v25 | 8;
  v26 = v84;
  ExAcquirePushLockSharedEx(v84 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL));
  ExReleasePushLockEx(v26 + 656, 0LL);
  *(_BYTE *)(v15 + 40) &= ~0x10u;
  if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 96LL) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v27 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v19 + 312) != *(_QWORD *)(v27 + 312) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 991622LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991622LL);
  }
  NextChildScb = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v27, (__int64)NextChildScb, 0);
    if ( !NextChildScb || (*(_DWORD *)(v27 + 176) & 0x10000000) != 0 && *((_DWORD *)NextChildScb + 60) == 160 )
      break;
    if ( (*(_DWORD *)(v27 + 176) & 0x10000000) == 0 && !*((_WORD *)NextChildScb + 124) )
    {
      v29 = *((_DWORD *)NextChildScb + 60);
      if ( v29 == 128 || !v29 && (NextChildScb[23] & 0x10) != 0 )
        break;
    }
  }
  v30 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v19, v27);
    v71 = IsPosixRenameAllowed;
    if ( IsPosixRenameAllowed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
        && IsPosixRenameAllowed != -1073741802
        && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
        && IsPosixRenameAllowed != -1073741608 )
      {
        v72 = 991659LL;
LABEL_142:
        NtfsStatusTraceAndDebugInternal(0LL, v71, v72);
      }
      return v71;
    }
  }
  v81 = (__int64)v12;
  v31 = a8;
  v32 = NtfsCheckFileForDelete(
          a1,
          (_DWORD)Irp,
          v89,
          a8,
          *(_QWORD *)(v15 + 16),
          (__int64)NextChildScb,
          v82 & 1,
          v81,
          v30,
          a10);
  if ( v32 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    v56 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    while ( 1 )
    {
      v58 = NtfsGetNextChildScb(*(_QWORD *)(v15 + 16), v56, 0);
      v56 = (__int64)v58;
      if ( !v58 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( v32 >= 0 )
        {
          v30 = a9;
          v31 = a8;
          goto LABEL_23;
        }
        if ( NtfsStatusDebugFlags
          && (unsigned int)v32 < 0xFFFFFFED
          && v32 != -1073741802
          && (unsigned int)(v32 + 2147483643) > 1
          && v32 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v32, 991762LL);
        }
        return (unsigned int)v32;
      }
      if ( *((_DWORD *)v58 + 60) == 128
        && *(_WORD *)v58 == 1797
        && (FsRtlCurrentBatchOplock((POPLOCK)v58 + 11) || FsRtlCurrentOplockH((POPLOCK)(v56 + 88))) )
      {
        v73 = FsRtlCheckOplock(
                (POPLOCK)(v56 + 88),
                Irp,
                PoolWithTag,
                NtfsRenameOplockComplete,
                NtfsRenameOplockPrePostIrp);
        v71 = v73;
        if ( v73 )
          break;
      }
    }
    if ( NtfsStatusDebugFlags
      && (((v73 - 294) & 0xFFFFFFFA) != 0 || v73 == 295)
      && v73 < 0xFFFFFFED
      && v73 != -1073741608
      && v73 != -1073741802
      && v73 + 2147483643 > 1
      && v73 != 259 )
    {
      v72 = 991734LL;
      goto LABEL_142;
    }
    return v71;
  }
LABEL_23:
  LOBYTE(v90) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v89, *(_QWORD *)(v15 + 16), a11, (char)v90, (__int64)&v87);
  v86 = Lcb;
  if ( v88 )
    v34 = *(_QWORD *)(v88 + 232);
  else
    LODWORD(v34) = 0;
  v35 = 7;
  if ( (unsigned int)TxfCheckForLockConflict(a1, v34, *(_QWORD *)(v15 + 16), 0x10000, 7, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 991798LL);
    return 3222863873LL;
  }
  result = TxfOpenFileProcessing(a1, 0x10000, 0, 0LL, 0LL, 0LL);
  if ( (_DWORD)result )
    return result;
  if ( v88 )
  {
    result = TxfPrepareFileForPotentialTxLinkDelete(a1);
    if ( (int)result < 0 )
      return result;
  }
  NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v15 + 16), v89, v82 & 1);
  if ( v88 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 312LL) + 80LL), 0);
    *(_BYTE *)(v15 + 46) = 1;
  }
  v37 = v84;
  v38 = *(_QWORD *)(v84 + 160);
  if ( v38 )
  {
    NtfsAcquireExclusiveScbEx(a1, v38, 0);
    *(_BYTE *)(v15 + 40) |= 1u;
    v37 = v84;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 176LL) & 0x400) != 0 )
  {
    v38 = *(_QWORD *)(v37 + 152);
    if ( v38 )
    {
      NtfsAcquireExclusiveScbEx(a1, v38, 0);
      *(_BYTE *)(v15 + 40) |= 4u;
    }
  }
  if ( v88 )
  {
    v74 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v74 + 188) == 1 )
    {
      if ( *(_WORD *)(*(_QWORD *)(v74 + 320) + 144LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v60 = 991880LL;
        goto LABEL_84;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, v74, -2147483136, 0, 0LL, 0LL, 0LL);
      v74 = *(_QWORD *)(v15 + 16);
    }
    else if ( *(_DWORD *)(Lcb + 32) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v60 = 991904LL;
      goto LABEL_84;
    }
    v75 = *(_DWORD *)(v31 + 4);
    if ( (v75 & 1) == 0
      || (v75 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Lcb + 24) + 168LL) + 16LL) & 0x400) != 0 )
    {
      v35 = 6;
    }
    TxfDeleteFile(a1, v74, Lcb, v35, v15 + 46, 0LL, 0LL);
    goto LABEL_219;
  }
  LOBYTE(a6) = 1;
  LOBYTE(v37) = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
  v39 = *(_QWORD *)(v15 + 16);
  if ( (unsigned __int8)(v37 - 1) > 1u )
  {
    v40 = 0LL;
  }
  else
  {
    LOBYTE(v38) = ((_BYTE)v37 == 1) + 1;
    v40 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), v38, v37, 0LL);
    v85 = v40;
  }
  v41 = *(_DWORD *)(Lcb + 188);
  if ( *(_WORD *)(v39 + 190) != 1 )
  {
    if ( v41 || v40 && *(_DWORD *)(v40 + 188) )
    {
      v76 = *(_DWORD *)(Lcb + 4);
      if ( (v76 & 0x40) == 0 && v30 )
      {
        if ( (v76 & 1) == 0 && (!(_BYTE)v37 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
        {
          --*(_WORD *)(v39 + 188);
          if ( (*(_DWORD *)(Lcb + 4) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(Lcb + 4), 1u);
          if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
        }
LABEL_192:
        NtfsRenameToPrivateDir(a1, Lcb, v89, 0, (__int64)&a6);
        *(_BYTE *)(v15 + 42) |= 0x20u;
        return 0LL;
      }
      v40 = v85;
    }
    if ( v41 || v40 && *(_DWORD *)(v40 + 188) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v60 = 992184LL;
      goto LABEL_84;
    }
    for ( k = 0; k < 2; ++k )
    {
      v78 = *(_QWORD *)(a1 + 8LL * k + 40);
      if ( v78 )
      {
        v39 = *(_QWORD *)(v15 + 16);
        if ( v78 != v39 )
          continue;
      }
      *(_QWORD *)(a1 + 8LL * k + 40) = v39;
      break;
    }
    NtfsRemoveLink(a1, 0LL, 0LL);
    v79 = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 2 )
      v79 = *(_QWORD *)(Lcb + 192);
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v15 + 16), -2147418112, 0, 0LL, 0LL, v79);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
    NtfsUpdateFcbTimestamps(*(_QWORD *)(v15 + 16), 0x80000000LL, v80);
LABEL_219:
    v45 = v89;
    goto LABEL_49;
  }
  if ( v41 || v40 && *(_DWORD *)(v40 + 188) )
  {
    v59 = *(_DWORD *)(Lcb + 4);
    if ( (v59 & 0x40) == 0 )
    {
      if ( v30 )
      {
        if ( (v59 & 1) == 0 && (!(_BYTE)v37 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
        {
          --*(_WORD *)(v39 + 188);
          if ( (*(_DWORD *)(Lcb + 4) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(Lcb + 4), 1u);
          if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
        }
        goto LABEL_192;
      }
    }
  }
  if ( *(_DWORD *)(v39 + 20) )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v60 = 992042LL;
LABEL_84:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v60);
    return 3221225506LL;
  }
  for ( m = 0; m < 2; ++m )
  {
    v43 = *(_QWORD *)(a1 + 8LL * m + 40);
    if ( v43 )
    {
      v39 = *(_QWORD *)(v15 + 16);
      if ( v43 != v39 )
        continue;
    }
    *(_QWORD *)(a1 + 8LL * m + 40) = v39;
    break;
  }
  v44 = v84;
  ExAcquirePushLockSharedEx(v84 + 656, 0LL);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL), 1u);
  ExReleasePushLockEx(v44 + 656, 0LL);
  *(_BYTE *)(v15 + 40) |= 0x80u;
  v45 = v89;
  NtfsDeleteFile(a1, 0LL, 0LL);
LABEL_49:
  if ( !v88 )
  {
    v46 = NtfsCreateLcb(a1, v45, *(_QWORD *)(v15 + 16), a11, (char)v90, (__int64)&v87);
    v50 = v46;
    if ( v46 )
    {
      v51 = 0LL;
      v53 = *(_QWORD *)(v46 + 192);
      v52 = *(_BYTE *)(v53 + 65) & 3;
      LOBYTE(v53) = v52 - 1;
      if ( (unsigned __int8)(v52 - 1) <= 1u )
      {
        LOBYTE(v47) = (v52 == 1) + 1;
        v51 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), v47, v48, v49);
      }
      NtfsRemovePrefix(v53, v50);
      v54 = *(unsigned int *)(v50 + 4);
      if ( (v54 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v50 + 48) + 96LL) + 4976LL, *(unsigned int *)(v50 + 184), v50);
        *(_DWORD *)(v50 + 184) = 0;
        if ( (*(_DWORD *)(v50 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v50 + 4), 0xFFFFFFDF);
      }
      if ( (*(_DWORD *)(v50 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v50 + 4), 2u);
      *(_DWORD *)(v50 + 180) = 0;
      *(_DWORD *)(v50 + 156) = 0;
      if ( v51 )
      {
        NtfsRemovePrefix(v54, v51);
        if ( (*(_DWORD *)(v51 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v51 + 48) + 96LL) + 4976LL, *(unsigned int *)(v51 + 184), v51);
          *(_DWORD *)(v51 + 184) = 0;
          if ( (*(_DWORD *)(v51 + 4) & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v51 + 4), 0xFFFFFFDF);
        }
        if ( (*(_DWORD *)(v51 + 4) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v51 + 4), 2u);
        *(_DWORD *)(v51 + 180) = 0;
        *(_DWORD *)(v51 + 156) = 0;
      }
    }
    NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, *(_QWORD *)(v15 + 16));
    --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
    --*(_WORD *)(*(_QWORD *)(v15 + 16) + 190LL);
  }
  return 0LL;
}
