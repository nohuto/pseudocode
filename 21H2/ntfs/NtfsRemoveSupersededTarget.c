/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C0135C58
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014B20 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0122FB0 (NtfsRemovePrefix.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     TxfCheckForLockConflict @ 0x1C012B2B0 (TxfCheckForLockConflict.c)
 *     NtfsAddPagingIoToFcb @ 0x1C0135990 (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C0135AB0 (NtfsCleanupLinkForRemoval.c)
 *     NtfsCheckFileForDelete @ 0x1C01363F4 (NtfsCheckFileForDelete.c)
 *     NtfsLookupLcbByFlags @ 0x1C0136E30 (NtfsLookupLcbByFlags.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C013B8C0 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C0210E94 (NtfsIsPosixRenameAllowed.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        char a10,
        const void **a11,
        __int64 a12)
{
  __int64 *v12; // r15
  __int64 v13; // r9
  __int64 v15; // rbx
  __int64 v16; // rsi
  volatile signed __int32 *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r14
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // al
  __int64 v27; // rsi
  __int64 v28; // r9
  __int64 v29; // rcx
  _QWORD *NextChildScb; // r13
  int v31; // eax
  char v32; // r12
  int v33; // r14d
  _QWORD *Lcb; // rsi
  __int64 v35; // rdx
  __int64 result; // rax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r11
  __int64 v40; // rcx
  int v41; // eax
  unsigned int m; // eax
  __int64 v43; // rdx
  __int64 v44; // rsi
  __int64 v45; // rsi
  _QWORD *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r14
  __int64 v51; // rsi
  char v52; // al
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *v59; // rax
  int v60; // eax
  __int64 v61; // r8
  int v62; // eax
  int v63; // eax
  __int64 v64; // rcx
  unsigned int i; // ecx
  int v66; // eax
  __int64 v67; // r15
  BOOLEAN v68; // r14
  unsigned int j; // eax
  __int64 v70; // rcx
  int IsPosixRenameAllowed; // eax
  unsigned __int32 v72; // esi
  __int64 v73; // r8
  unsigned __int32 v74; // eax
  __int64 v75; // rdx
  int v76; // ecx
  unsigned int k; // eax
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // r8
  int v81; // [rsp+58h] [rbp-60h] BYREF
  unsigned int v82; // [rsp+5Ch] [rbp-5Ch]
  __int64 v83; // [rsp+60h] [rbp-58h]
  __int64 v84; // [rsp+68h] [rbp-50h]
  _QWORD *v85; // [rsp+70h] [rbp-48h]
  char v86; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v87; // [rsp+C8h] [rbp+10h]
  __int64 v88; // [rsp+D0h] [rbp+18h]
  __int64 *v89; // [rsp+D8h] [rbp+20h]

  v89 = a4;
  v88 = a3;
  v87 = a2;
  v12 = a4;
  v13 = *(_QWORD *)(a3 + 168);
  v15 = a12;
  v16 = 0LL;
  v17 = 0LL;
  v18 = *(_QWORD *)(a1 + 96);
  v83 = v18;
  v81 = 0;
  v86 = 1;
  v84 = 0LL;
  v19 = *(_QWORD *)(v13 + 320);
  if ( v19 != *(_QWORD *)(*(_QWORD *)(v19 + 16) + 6296LL) )
  {
    if ( v19 )
      v17 = *(volatile signed __int32 **)(v13 + 320);
    else
      v17 = *(volatile signed __int32 **)(*(_QWORD *)(v13 + 96) + 6296LL);
  }
  v20 = a6;
  v21 = NtfsCreateFcb(a1, v18, v17, *v12, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, &v81);
  v22 = v21;
  *(_QWORD *)(v15 + 16) = v21;
  *(_BYTE *)(v15 + 40) |= 0x10u;
  if ( (*(_DWORD *)(v21 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v61 = 991417LL;
    goto LABEL_84;
  }
  if ( !*(_QWORD *)(v21 + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, v21, 0LL, 2) )
    {
      v63 = *(_DWORD *)(a1 + 12);
      if ( (v63 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v63 | 0x100;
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
    v22 = *(_QWORD *)(v15 + 16);
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, v22, 0) )
  {
    v23 = 0;
    v24 = *(_QWORD *)(v15 + 16);
    while ( v23 < 2 )
    {
      v25 = *(_QWORD *)(a1 + 8LL * v23 + 40);
      if ( !v25 || v25 == v24 )
      {
        *(_QWORD *)(a1 + 8LL * v23 + 40) = v24;
        v24 = *(_QWORD *)(v15 + 16);
        break;
      }
      ++v23;
    }
    if ( NtfsAcquireExclusiveFcb(a1, v24, 0LL, 2) )
    {
      *(_BYTE *)(v15 + 40) |= 8u;
    }
    else
    {
      v64 = *(_QWORD *)(v15 + 16);
      if ( *(_WORD *)v64 != 1794 )
        v64 = *(_QWORD *)(v64 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v64 + 112));
      for ( i = 0; i < 2; ++i )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(v15 + 16) )
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
      }
      v66 = *(_DWORD *)(a1 + 12);
      if ( (v66 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v66 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991526LL);
      }
    }
  }
  else
  {
    v62 = *(_DWORD *)(a1 + 12);
    if ( (v62 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v62 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991512LL);
    }
  }
  v26 = *(_BYTE *)(v15 + 40);
  if ( (v26 & 8) != 0 )
    goto LABEL_12;
  v67 = *(_QWORD *)(v15 + 16);
  v68 = 0;
  if ( *(_WORD *)v67 == 1794 )
  {
    v16 = *(_QWORD *)(v15 + 16);
  }
  else if ( *(_QWORD *)(v67 + 16) )
  {
    v16 = *(_QWORD *)(v67 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v16 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 2168LL)) )
    {
      if ( v68 )
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v16 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_118;
    }
    if ( v68 )
      break;
LABEL_118:
    v68 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 112), 1u);
    if ( !v68 )
      goto LABEL_126;
  }
  v82 = 0;
  for ( j = 0; ; ++j )
  {
    v82 = j;
    if ( j >= 2 )
      break;
    v70 = *(_QWORD *)(a1 + 8LL * j + 40);
    if ( !v70 || v70 == v67 )
    {
      *(_QWORD *)(a1 + 8LL * j + 40) = v67;
      break;
    }
  }
LABEL_126:
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
  v26 = *(_BYTE *)(v15 + 40);
  v20 = a6;
  v12 = v89;
LABEL_12:
  *(_BYTE *)(v15 + 40) = v26 | 8;
  v27 = v83;
  ExAcquirePushLockSharedEx(v83 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL));
  ExReleasePushLockEx(v27 + 656, 0LL);
  *(_BYTE *)(v15 + 40) &= ~0x10u;
  v28 = *(_QWORD *)(v15 + 16);
  if ( (*(_DWORD *)(v28 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v28, 0LL, 0LL);
    v56 = *(_QWORD *)(v15 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v56 + 96) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v56);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v29 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v20 + 320) != *(_QWORD *)(v29 + 320) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 991622LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991622LL);
  }
  NextChildScb = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v29, (__int64)NextChildScb, 0);
    if ( !NextChildScb || (*(_DWORD *)(v29 + 176) & 0x10000000) != 0 && *((_DWORD *)NextChildScb + 60) == 160 )
      break;
    if ( (*(_DWORD *)(v29 + 176) & 0x10000000) == 0 && !*((_WORD *)NextChildScb + 124) )
    {
      v31 = *((_DWORD *)NextChildScb + 60);
      if ( v31 == 128 || !v31 && (NextChildScb[23] & 0x10) != 0 )
        break;
    }
  }
  v32 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v20, v29);
    v72 = IsPosixRenameAllowed;
    if ( IsPosixRenameAllowed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
        && IsPosixRenameAllowed != -1073741802
        && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
        && IsPosixRenameAllowed != -1073741608 )
      {
        v73 = 991659LL;
LABEL_142:
        NtfsStatusTraceAndDebugInternal(0LL, v72, v73);
      }
      return v72;
    }
  }
  v33 = NtfsCheckFileForDelete(a1, *(_QWORD *)(v15 + 16), (__int64)NextChildScb, v81 & 1, (__int64)v12, v32, a10);
  if ( v33 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    v57 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    while ( 1 )
    {
      v59 = NtfsGetNextChildScb(*(_QWORD *)(v15 + 16), v57, 0);
      v57 = (__int64)v59;
      if ( !v59 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( v33 >= 0 )
        {
          v32 = a9;
          goto LABEL_23;
        }
        if ( NtfsStatusDebugFlags
          && (unsigned int)v33 < 0xFFFFFFED
          && v33 != -1073741802
          && (unsigned int)(v33 + 2147483643) > 1
          && v33 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 991762LL);
        }
        return (unsigned int)v33;
      }
      if ( *((_DWORD *)v59 + 60) == 128
        && *(_WORD *)v59 == 1797
        && (FsRtlCurrentBatchOplock((POPLOCK)v59 + 11) || FsRtlCurrentOplockH((POPLOCK)(v57 + 88))) )
      {
        v74 = FsRtlCheckOplock(
                (POPLOCK)(v57 + 88),
                Irp,
                PoolWithTag,
                NtfsRenameOplockComplete,
                NtfsRenameOplockPrePostIrp);
        v72 = v74;
        if ( v74 )
          break;
      }
    }
    if ( NtfsStatusDebugFlags
      && (((v74 - 294) & 0xFFFFFFFA) != 0 || v74 == 295)
      && v74 < 0xFFFFFFED
      && v74 != -1073741608
      && v74 != -1073741802
      && v74 + 2147483643 > 1
      && v74 != 259 )
    {
      v73 = 991734LL;
      goto LABEL_142;
    }
    return v72;
  }
LABEL_23:
  LOBYTE(v89) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v88, *(_QWORD *)(v15 + 16), a11, (char)v89, (__int64)&v86);
  v85 = Lcb;
  if ( v87 )
    v35 = *(_QWORD *)(v87 + 232);
  else
    v35 = 0LL;
  if ( (unsigned int)TxfCheckForLockConflict(a1, v35, *(_QWORD *)(v15 + 16), 0x10000, 7, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 991798LL);
    return 3222863873LL;
  }
  result = TxfOpenFileProcessing(a1, *(_QWORD *)(v15 + 16), 0LL, (__int64)Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
  if ( (_DWORD)result )
    return result;
  if ( v87 )
  {
    result = TxfPrepareFileForPotentialTxLinkDelete(a1);
    if ( (int)result < 0 )
      return result;
  }
  NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v15 + 16), v88, v81 & 1);
  if ( v87 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 320LL) + 80LL), 0);
    *(_BYTE *)(v15 + 46) = 1;
  }
  v37 = v83;
  v38 = *(_QWORD *)(v83 + 160);
  if ( v38 )
  {
    NtfsAcquireExclusiveScbEx(a1, v38, 0);
    *(_BYTE *)(v15 + 40) |= 1u;
    v37 = v83;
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
  if ( v87 )
  {
    v75 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v75 + 188) == 1 )
    {
      if ( *(_WORD *)(*(_QWORD *)(v75 + 328) + 144LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v61 = 991880LL;
        goto LABEL_84;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, v75, 0LL, 0LL, 0LL);
      v75 = *(_QWORD *)(v15 + 16);
    }
    else if ( *((_DWORD *)Lcb + 8) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v61 = 991904LL;
      goto LABEL_84;
    }
    TxfDeleteFile(a1, v75, v15 + 46, 0LL, 0LL);
    goto LABEL_215;
  }
  LOBYTE(a6) = 1;
  LOBYTE(v37) = *(_BYTE *)(Lcb[24] + 65LL) & 3;
  v39 = *(_QWORD *)(v15 + 16);
  if ( (unsigned __int8)(v37 - 1) > 1u )
  {
    v40 = 0LL;
  }
  else
  {
    LOBYTE(v38) = ((_BYTE)v37 == 1) + 1;
    v40 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), v38, v37, 0LL);
    v84 = v40;
  }
  v41 = *((_DWORD *)Lcb + 47);
  if ( *(_WORD *)(v39 + 190) != 1 )
  {
    if ( v41 || v40 && *(_DWORD *)(v40 + 188) )
    {
      v76 = *((_DWORD *)Lcb + 1);
      if ( (v76 & 0x40) == 0 && v32 )
      {
        if ( (v76 & 1) == 0 && (!(_BYTE)v37 || (*(_DWORD *)(Lcb[6] + 4LL) & 0x20) == 0) )
        {
          --*(_WORD *)(v39 + 188);
          if ( (*((_DWORD *)Lcb + 1) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)Lcb + 1, 1u);
          if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
        }
LABEL_188:
        NtfsRenameToPrivateDir(a1, (__int64)Lcb, v88, 0, (__int64)&a6);
        *(_BYTE *)(v15 + 42) |= 0x20u;
        return 0LL;
      }
      v40 = v84;
    }
    if ( v41 || v40 && *(_DWORD *)(v40 + 188) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v61 = 992184LL;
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
      v39 = *(_QWORD *)(v15 + 16);
      break;
    }
    NtfsRemoveLink(a1, v39, v88, 0LL, 0LL);
    v79 = 0LL;
    if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
      v79 = Lcb[24];
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v15 + 16), 0LL, 0LL, v79);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
    NtfsUpdateFcbTimestamps(*(_QWORD *)(v15 + 16), 0x80000000LL, v80);
LABEL_215:
    v45 = v88;
    goto LABEL_49;
  }
  if ( v41 || v40 && *(_DWORD *)(v40 + 188) )
  {
    v60 = *((_DWORD *)Lcb + 1);
    if ( (v60 & 0x40) == 0 )
    {
      if ( v32 )
      {
        if ( (v60 & 1) == 0 && (!(_BYTE)v37 || (*(_DWORD *)(Lcb[6] + 4LL) & 0x20) == 0) )
        {
          --*(_WORD *)(v39 + 188);
          if ( (*((_DWORD *)Lcb + 1) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)Lcb + 1, 1u);
          if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
        }
        goto LABEL_188;
      }
    }
  }
  if ( *(_DWORD *)(v39 + 20) )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v61 = 992042LL;
LABEL_84:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v61);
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
  v44 = v83;
  ExAcquirePushLockSharedEx(v83 + 656, 0LL);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL), 1u);
  ExReleasePushLockEx(v44 + 656, 0LL);
  *(_BYTE *)(v15 + 40) |= 0x80u;
  v45 = v88;
  NtfsDeleteFile(a1, *(_QWORD *)(v15 + 16), v88, &a6, 0LL, 0LL);
LABEL_49:
  if ( !v87 )
  {
    v46 = NtfsCreateLcb(a1, v45, *(_QWORD *)(v15 + 16), a11, (char)v89, (__int64)&v86);
    v50 = (__int64)v46;
    if ( v46 )
    {
      v51 = 0LL;
      v53 = v46[24];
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
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 48) + 96LL) + 4976LL),
          *(_DWORD *)(v50 + 184),
          v50);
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
          NtfsRemoveHashEntry(
            a1,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 48) + 96LL) + 4976LL),
            *(_DWORD *)(v51 + 184),
            v51);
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
