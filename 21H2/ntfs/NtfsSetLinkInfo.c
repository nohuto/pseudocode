/*
 * XREFs of NtfsSetLinkInfo @ 0x1C0133620
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     TxfLinksVisibleToTransaction @ 0x1C002A594 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0034EBC (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0034F0C (NtfsReleaseStorageReserveTable.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsReportDirNotify @ 0x1C011A798 (NtfsReportDirNotify.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsAddLink @ 0x1C01210BC (NtfsAddLink.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     TxfAccessCheck @ 0x1C012CDF0 (TxfAccessCheck.c)
 *     NtfsTelemetryHardLink @ 0x1C0134ED8 (NtfsTelemetryHardLink.c)
 *     NtfsChangeStorageReserveId @ 0x1C0135248 (NtfsChangeStorageReserveId.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C013B8C0 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C013B960 (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C013BAB8 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C013BCB0 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C013BE64 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C013BF98 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C013C064 (NtfsFindTargetElements.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfGetCurrentFileInfo @ 0x1C0158C94 (TxfGetCurrentFileInfo.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 *     TxfAddLinkForRename @ 0x1C017139C (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C01749C4 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckLinkForNewLink @ 0x1C020FF0C (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C02114EC (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C023A814 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0258754 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     TxfAddHardLink @ 0x1C025A704 (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C0260C70 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0264BEC (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rcx
  unsigned int v21; // edi
  PIRP v22; // rbx
  __int64 v23; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v25; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned __int16 v29; // bx
  __int64 v30; // r13
  __int64 v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r12
  int v35; // r8d
  __int64 v36; // r8
  unsigned __int16 *v37; // r15
  ULONG CurrentFileInfo; // eax
  int v39; // eax
  char v40; // al
  __int64 v41; // r15
  int v42; // ecx
  unsigned int v43; // eax
  __int16 v44; // r12
  char *v45; // rbx
  __int64 v46; // rdx
  char *v47; // rax
  unsigned __int16 v48; // cx
  int v49; // eax
  size_t v50; // r12
  unsigned int v51; // ecx
  __int16 v52; // r15
  char *v53; // rbx
  __int64 v54; // rcx
  char *v55; // rax
  __int64 v56; // r15
  __int64 *v57; // rbx
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // r9d
  int v61; // ecx
  BOOL v62; // ecx
  BOOL v63; // ecx
  __int16 v64; // r15
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  int v68; // ecx
  int v69; // edx
  int v70; // r8d
  PVOID v71; // rcx
  __int64 v72; // r15
  __int64 v73; // rdx
  PVOID *v74; // rbx
  unsigned __int16 v75; // ax
  unsigned int v76; // r15d
  __int64 v77; // r8
  size_t v78; // r15
  unsigned int v79; // ebx
  __int64 v80; // rdx
  char *v81; // r9
  __int64 v82; // rcx
  __int64 v83; // rbx
  __int64 v84; // rax
  __int64 v85; // rdx
  NTSTATUS Status; // [rsp+80h] [rbp-248h]
  char v87; // [rsp+84h] [rbp-244h] BYREF
  char v88; // [rsp+85h] [rbp-243h]
  char v89; // [rsp+86h] [rbp-242h]
  char v90; // [rsp+87h] [rbp-241h]
  char v91[8]; // [rsp+88h] [rbp-240h] BYREF
  __int64 v92; // [rsp+90h] [rbp-238h]
  int v93; // [rsp+98h] [rbp-230h]
  __int64 v94[2]; // [rsp+A0h] [rbp-228h] BYREF
  __int128 v95; // [rsp+B0h] [rbp-218h]
  PVOID Bcb[2]; // [rsp+C0h] [rbp-208h] BYREF
  __int64 v97; // [rsp+D0h] [rbp-1F8h]
  void *Buf1[2]; // [rsp+D8h] [rbp-1F0h] BYREF
  int v99; // [rsp+E8h] [rbp-1E0h]
  __int16 v100; // [rsp+F0h] [rbp-1D8h] BYREF
  PIRP Irp; // [rsp+F8h] [rbp-1D0h]
  PVOID v102; // [rsp+100h] [rbp-1C8h] BYREF
  _UNICODE_STRING LinkName; // [rsp+108h] [rbp-1C0h] BYREF
  int v104; // [rsp+118h] [rbp-1B0h]
  unsigned int v105; // [rsp+11Ch] [rbp-1ACh]
  __int64 v106; // [rsp+120h] [rbp-1A8h]
  char *v107; // [rsp+128h] [rbp-1A0h]
  __int64 v108; // [rsp+130h] [rbp-198h]
  __int64 v109; // [rsp+138h] [rbp-190h] BYREF
  PVOID v110; // [rsp+140h] [rbp-188h]
  __int64 v111[2]; // [rsp+148h] [rbp-180h] BYREF
  __int64 v112; // [rsp+158h] [rbp-170h]
  _UNICODE_STRING FileName; // [rsp+160h] [rbp-168h] BYREF
  _QWORD *v114; // [rsp+170h] [rbp-158h]
  __int128 v115; // [rsp+178h] [rbp-150h] BYREF
  PVOID v116; // [rsp+188h] [rbp-140h]
  unsigned int v117; // [rsp+190h] [rbp-138h]
  int v118; // [rsp+194h] [rbp-134h] BYREF
  unsigned int v119; // [rsp+198h] [rbp-130h] BYREF
  __int64 v120; // [rsp+1A0h] [rbp-128h] BYREF
  _QWORD *v121; // [rsp+1A8h] [rbp-120h] BYREF
  __int64 v122; // [rsp+1B0h] [rbp-118h]
  PVOID P[2]; // [rsp+1B8h] [rbp-110h] BYREF
  __int64 v124; // [rsp+1C8h] [rbp-100h] BYREF
  __int64 v125; // [rsp+1D0h] [rbp-F8h]
  __int64 v126; // [rsp+1D8h] [rbp-F0h]
  PVOID *v127; // [rsp+1E0h] [rbp-E8h]
  __int64 v128; // [rsp+1E8h] [rbp-E0h]
  __int64 v129; // [rsp+1F0h] [rbp-D8h]
  PSECURITY_DESCRIPTOR v130; // [rsp+1F8h] [rbp-D0h]
  _QWORD *Lcb; // [rsp+200h] [rbp-C8h]
  _QWORD v132[14]; // [rsp+210h] [rbp-B8h] BYREF

  v108 = a4;
  v92 = a3;
  Irp = a2;
  v129 = a1;
  v128 = a3;
  v106 = a5;
  v7 = *((_QWORD *)a2 + 23);
  v8 = *(_QWORD *)(a5 + 72);
  v125 = v8;
  *(_OWORD *)Buf1 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v102 = 0LL;
  v100 = 0;
  v87 = 0;
  v120 = 0LL;
  v124 = 0LL;
  v122 = *(_QWORD *)(v7 + 24);
  *(_OWORD *)v111 = 0LL;
  v109 = 0LL;
  v90 = 10;
  v121 = 0LL;
  v9 = *(_QWORD *)(a1 + 392);
  v112 = v9;
  if ( v9 )
    v10 = *(_QWORD *)(v9 + 232);
  else
    v10 = 0LL;
  v88 = 0;
  memset(v132, 0, sizeof(v132));
  v114 = 0LL;
  v89 = 0;
  v11 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(v7 + 16) == 11 )
  {
    v93 = **(_BYTE **)(v11 + 24) != 0;
  }
  else
  {
    v93 = **(_DWORD **)(v11 + 24);
    if ( (v93 & 0xFFFFFE04) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 994924LL);
      return 3221225659LL;
    }
  }
  v94[1] = 0LL;
  v95 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v97 = 0LL;
  v94[0] = a1;
  v12 = v108;
  v13 = *(_QWORD *)(v108 + 168);
  v94[1] = v13;
  v110 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 994945LL;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v16 = *(_DWORD *)(v13 + 176);
  if ( (v16 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 994967LL;
LABEL_31:
        v21 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v17);
        return v21;
      }
      return (unsigned int)-1073741790;
    }
    if ( !v8
      || (*(_DWORD *)(v8 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL) & 0x20) != 0 )
    {
      v18 = *(_QWORD *)(v13 + 328);
      if ( v18 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
        v13 = v94[1];
      }
      if ( !v10 )
        v10 = 1LL;
      v19 = TxfLinksVisibleToTransaction(a1, v13, v10, 0LL, 0);
      v13 = v94[1];
      v20 = *(_QWORD *)(v94[1] + 328);
      if ( v20 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
        v13 = v94[1];
      }
      if ( !v19 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 995014LL;
          goto LABEL_31;
        }
        return (unsigned int)-1073741790;
      }
      if ( !v122 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v14 = 995025LL;
          goto LABEL_40;
        }
        return 3221225485LL;
      }
    }
    if ( v8 )
      *((_QWORD *)&v95 + 1) = *(_QWORD *)(v8 + 24);
    if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 995043LL;
        goto LABEL_40;
      }
      return 3221225485LL;
    }
    v22 = Irp;
    if ( !byte_1C0097762 && NtfsEffectiveMode((__int64)Irp) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      v23 = 0LL;
      v118 = 0;
      v119 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v25 = *(_QWORD *)(a1 + 392);
      if ( v25 )
        v23 = *(_QWORD *)(v25 + 232);
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v23,
                               *(_QWORD *)(v12 + 168),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v118,
                               0LL,
                               &v119,
                               0LL) )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryHardLinkWithNoAccessFailed(a3);
        if ( NtfsStatusDebugFlags )
        {
          v17 = 995096LL;
          goto LABEL_31;
        }
        return (unsigned int)-1073741790;
      }
      v22 = Irp;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)v22, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(Bcb[1]) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    v27 = *(_QWORD *)(v12 + 168);
    v28 = *(_QWORD *)(v27 + 296);
    if ( v28 && *(_DWORD *)(v28 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v27, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v122, DWORD2(v95), (unsigned int)&v120, (__int64)&v124, (__int64)&v115, (__int64)Buf1);
    v29 = (unsigned __int16)Buf1[0];
    if ( LOWORD(Buf1[0]) > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(Buf1, 0LL) )
    {
      v21 = -1073741773;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v33 = 995167LL;
      goto LABEL_71;
    }
    v30 = v120;
    v31 = v120 + 168;
    v126 = v120 + 168;
    v32 = *(_QWORD *)(v120 + 168);
    if ( (*(_DWORD *)(v32 + 4) & 0x100) != 0 && v120 != *(_QWORD *)(a3 + 32) )
    {
      v21 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_72:
        Status = v21;
LABEL_73:
        v34 = v92;
LABEL_236:
        NtfsRenameCleanup(v94);
        if ( v110 )
          ExFreePoolWithTag(v110, 0);
        if ( v116 )
          ExFreePoolWithTag(v116, 0);
        if ( v102 )
          ExFreePoolWithTag(v102, 0);
        if ( SLOBYTE(Bcb[1]) < 0 )
        {
          ExAcquirePushLockSharedEx(v34 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v95 + 28));
          ExReleasePushLockEx(v34 + 656, 0LL);
          v21 = Status;
        }
        if ( v114 == v132 && (_QWORD *)v132[3] != &v132[7] )
          ExFreePoolWithTag((PVOID)v132[3], 0);
        if ( v21 != 259 && ((__int64)Bcb[1] & 8) != 0 )
          NtfsTeardownStructures(a1, v95, 0LL, 0, 0LL);
        return v21;
      }
      v33 = 995178LL;
LABEL_71:
      NtfsStatusTraceAndDebugInternal(0LL, v21, v33);
      goto LABEL_72;
    }
    if ( *(int *)(v32 + 176) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v32 + 320) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, Buf1, 0LL) < 0 )
      {
        v21 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_90:
          Status = v21;
          goto LABEL_91;
        }
        v36 = 995191LL;
LABEL_89:
        NtfsStatusTraceAndDebugInternal(0LL, v21, v36);
        goto LABEL_90;
      }
      v30 = v120;
      v29 = (unsigned __int16)Buf1[0];
    }
    NtfsAcquireExclusiveScbEx(a1, v30, 0);
    if ( v112 )
    {
      if ( v30 == *((_QWORD *)&v95 + 1) )
        goto LABEL_82;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v30 != *((_QWORD *)&v95 + 1) )
    {
      BYTE2(Bcb[1]) |= 0x10u;
      if ( (*(_DWORD *)(*(_QWORD *)v31 + 176LL) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)v31, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v21 = -1073741183;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_72;
          v33 = 995283LL;
          goto LABEL_71;
        }
      }
      goto LABEL_93;
    }
LABEL_82:
    if ( v29 == *(_WORD *)(v8 + 72) && !memcmp(Buf1[1], *(const void **)(v8 + 80), v29) )
    {
      if ( (v93 & 1) != 0 )
      {
        v21 = 0;
        Status = 0;
        goto LABEL_91;
      }
      v21 = -1073741771;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v36 = 995252LL;
      goto LABEL_89;
    }
LABEL_93:
    v37 = (unsigned __int16 *)(v30 + 624);
    if ( !*(_WORD *)(v30 + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)v31, v30, 0, 0LL, 0LL, (_OWORD *)(v30 + 624));
    if ( *(_WORD *)(v94[1] + 190) >= 0x400u )
    {
      v21 = -1073741211;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v33 = 995305LL;
      goto LABEL_71;
    }
    v39 = *(_DWORD *)(v106 + 4);
    LOBYTE(v35) = (v39 & 1) != 0 && ((v39 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v31 + 16LL) & 0x400) == 0);
    v40 = NtfsLookupEntry(
            a1,
            v30,
            v35,
            (unsigned int)Buf1,
            (__int64)&v102,
            (__int64)&v100,
            0LL,
            (__int64)&v121,
            (__int64)Bcb,
            0LL);
    LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v40)) & 0x20;
    v21 = TxfCheckTargetForRename(a1, Buf1, v30);
    Status = v21;
    if ( v21 )
    {
LABEL_91:
      v34 = v92;
      goto LABEL_236;
    }
    if ( ((__int64)Bcb[1] & 0x20) != 0 )
    {
      v41 = (__int64)(v121 + 2);
      if ( (v93 & 1) == 0 )
      {
        v21 = -1073741771;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_72;
        v33 = 995367LL;
        goto LABEL_71;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(v94[1], (int)v121 + 16, *v121, (unsigned int)Buf1, (__int64)&Bcb[1]) )
      {
        v21 = 0;
        Status = 0;
        goto LABEL_73;
      }
      v90 = *(_BYTE *)(v41 + 65);
      if ( (BYTE1(Bcb[1]) & 1) != 0 )
      {
        v42 = *(unsigned __int16 *)(*((_QWORD *)&v95 + 1) + 624LL);
        v43 = v42 + LOWORD(Buf1[0]) + 2;
        v117 = v43;
        if ( v43 > 0xFFFE )
        {
          v21 = -1073741562;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_72;
          v33 = 995438LL;
          goto LABEL_71;
        }
        LOWORD(v109) = v42 + LOWORD(Buf1[0]) + 2;
        WORD1(v109) = v109;
        v44 = v109;
        v45 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v43, 0x4646744Eu);
        v110 = v45;
        memmove(
          v45,
          *(const void **)(*((_QWORD *)&v95 + 1) + 632LL),
          *(unsigned __int16 *)(*((_QWORD *)&v95 + 1) + 624LL));
        v46 = *(unsigned __int16 *)(*((_QWORD *)&v95 + 1) + 624LL);
        v47 = &v45[v46];
        v107 = &v45[v46];
        if ( (_WORD)v46 == 2 )
        {
          LOWORD(v109) = v44 - 2;
        }
        else
        {
          *(_WORD *)v47 = 92;
          v47 += 2;
          v107 = v47;
        }
        v111[1] = (__int64)v47;
        v8 = v125;
        v48 = (unsigned __int16)Buf1[0];
      }
      else
      {
        v47 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Buf1[0]), 0x4646744Eu);
        v111[1] = (__int64)v47;
        v110 = v47;
        v48 = (unsigned __int16)Buf1[0];
        WORD1(v111[0]) = Buf1[0];
        LOWORD(v109) = Buf1[0];
      }
      WORD1(v111[0]) = v48;
      LOWORD(v111[0]) = v48;
      memmove(v47, (const void *)(v41 + 66), v48);
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
      {
        if ( v112 )
        {
          v91[0] = 1;
          v88 = 1;
          Lcb = NtfsCreateLcb(a1, v30, v94[1], (const void **)v111, *(_BYTE *)(v41 + 65), (__int64)v91);
          v49 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          v21 = v49;
          Status = v49;
          if ( v49 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v49 < 0xFFFFFFED
              && v49 != -1073741802
              && (unsigned int)(v49 + 2147483643) > 1
              && v49 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v49, 995553LL);
            }
            ExRaiseStatus(Status);
          }
          v114 = v132;
          v132[1] = &v132[4];
          v132[3] = &v132[7];
          LODWORD(v132[0]) = 1572864;
          LODWORD(v132[2]) = 3407872;
          v89 = *(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL);
          TxfRemoveLink(a1, v94[1], 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, v94[1], v30, 0LL, 0LL);
          ++WORD2(Bcb[1]);
        }
        *(_DWORD *)(v94[1] + 4) &= ~0x4000u;
        *(_QWORD *)&v95 = v94[1];
      }
      else
      {
        v21 = NtfsRemoveSupersededTarget(
                a1,
                v41,
                v94[1],
                Irp,
                v106,
                (v93 & 2) != 0,
                (v93 & 0x40) != 0,
                (__int64)v111,
                (__int64)v94);
        Status = v21;
        if ( v21 )
          goto LABEL_91;
      }
      v37 = (unsigned __int16 *)(v30 + 624);
    }
    if ( v124 && (*(_DWORD *)(v124 + 4) & 8) != 0 || (BYTE1(Bcb[1]) & 1) != 0 && !*((_QWORD *)&v115 + 1) )
    {
      v50 = LOWORD(Buf1[0]);
      v51 = *v37 + LOWORD(Buf1[0]) + 2;
      v117 = v51;
      if ( v51 > 0xFFFE )
      {
        v21 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_90;
        v36 = 995612LL;
        goto LABEL_89;
      }
      LOWORD(v115) = v51;
      WORD1(v115) = v51;
      v52 = v51;
      v53 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v51, 0x4646744Eu);
      *((_QWORD *)&v115 + 1) = v53;
      v116 = v53;
      memmove(v53, *(const void **)(v30 + 632), *(unsigned __int16 *)(v30 + 624));
      v54 = *(unsigned __int16 *)(v30 + 624);
      v55 = &v53[v54];
      v107 = &v53[v54];
      if ( (_WORD)v54 == 2 )
      {
        LOWORD(v115) = v52 - 2;
      }
      else
      {
        *(_WORD *)v55 = 92;
        v55 += 2;
        v107 = v55;
      }
      memmove(v55, Buf1[1], v50);
    }
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    v56 = v106;
    v57 = (__int64 *)v126;
    NtfsCheckIndexForAddOrDelete(a1, v106);
    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v108 + 168), v56, 0x400000LL);
    NtfsAddLink(a1, 0LL, 0, v30, v94[1], (__int64)v102, 0LL, &v87, 0LL, 0LL, 0LL, 0LL);
    if ( v112 )
    {
      v61 = *(_DWORD *)(v56 + 4);
      if ( v88 )
      {
        v63 = (v61 & 1) != 0 && ((v61 & 0x4000000) != 0 || (*(_DWORD *)(*v57 + 16) & 0x400) == 0);
        TxfAddLinkForRename(a1, DWORD2(v95), v30, (_DWORD)v102, v89, v87, (__int64)v114, 0LL, 0LL, v63, v94[1]);
      }
      else
      {
        v62 = (v61 & 1) != 0 && ((v61 & 0x4000000) != 0 || (*(_DWORD *)(*v57 + 16) & 0x400) == 0);
        LOBYTE(v60) = v87;
        TxfAddHardLink(a1, v30, (_DWORD)v102, v60, 0LL, 0LL, v62, v94[1]);
      }
    }
    if ( v30 == *((_QWORD *)&v95 + 1)
      || (LOBYTE(v58) = *(_BYTE *)(v94[1] + 37), *(_BYTE *)(*v57 + 37) == (_BYTE)v58)
      || (v64 = v93, (v93 & 8) != 0) )
    {
      v34 = v92;
    }
    else
    {
      v34 = v92;
      NtfsAcquireExclusiveStorageReserveTable(v58, v92, 1u);
      BYTE2(Bcb[1]) |= 0x40u;
      v65 = *(unsigned __int8 *)(v94[1] + 37);
      if ( !(_BYTE)v65 || (v66 = *(_QWORD *)(v34 + 8 * v65 + 9944)) == 0 || (*(_DWORD *)(v66 + 4) & 0x40) == 0 )
      {
        v67 = *(unsigned __int8 *)(*v57 + 37);
        if ( !(_BYTE)v67 || (v66 = *(_QWORD *)(v34 + 8 * v67 + 9944)) == 0 || (*(_DWORD *)(v66 + 4) & 0x80u) == 0 )
        {
          v68 = (v64 & 0x10) != 0;
          v99 = v68;
          if ( (v64 & 0x20) != 0 )
          {
            v68 |= 2u;
            v99 = v68;
          }
          if ( (v64 & 0x80u) != 0 )
          {
            v68 |= 4u;
            v99 = v68;
          }
          if ( (v64 & 0x100) != 0 )
          {
            v68 |= 8u;
            v99 = v68;
          }
          v21 = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v94[1], v106, v67, v68);
          Status = v21;
          if ( v21 )
            goto LABEL_236;
        }
      }
      NtfsReleaseStorageReserveTable(v66, v34);
      BYTE2(Bcb[1]) &= ~0x40u;
    }
    --WORD2(Bcb[1]);
    NtfsUpdateFcbTimestamps(*v57, 2684354576LL, v59);
    if ( (BYTE1(Bcb[1]) & 2) != 0 )
      NtfsReplaceLinkInDir(a1, v30, v94[1], (unsigned int)Buf1, v87, (__int64)v111, v90);
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryHardLink(v34, Buf1, v122, 0LL);
    if ( (BYTE1(Bcb[1]) & 1) == 0 )
    {
LABEL_198:
      if ( (*(_DWORD *)(v34 + 4) & 0x80000) != 0 )
      {
        v71 = v102;
        if ( (*((_BYTE *)v102 + 65) & 3) == 2 )
          v71 = 0LL;
        v72 = v108;
        NtfsPostUsnChangeWithOverrideOption(a1, v108, 0LL, 0LL, (__int64)v71);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v72 + 168) + 4LL) &= ~0x4000u;
        }
      }
      else
      {
        v72 = v108;
      }
      FsRtlCheckOplockEx((POPLOCK)(v30 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
      *(_WORD *)(v94[1] + 190) -= WORD2(Bcb[1]);
      *(_WORD *)(v94[1] + 188) -= WORD2(Bcb[1]);
      if ( (_QWORD)v95 && !*(_WORD *)(v95 + 188) && *(_QWORD *)(v95 + 120) )
        NtfsDereferenceQuotaControlBlock(v34, v95 + 120, 0LL);
      v73 = v94[1];
      if ( !*(_QWORD *)(v94[1] + 208) )
      {
        NtfsLoadSecurityDescriptor(a1);
        v73 = v94[1];
      }
      v130 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v73 + 208) + 28LL);
      if ( !SeAuditingHardLinkEventsWithContext(1u, v130, 0LL) )
        goto LABEL_236;
      P[0] = 0LL;
      *(_QWORD *)&FileName.Length = 0LL;
      *(_QWORD *)&LinkName.Length = 0LL;
      v105 = 0;
      P[1] = 0LL;
      FileName.Buffer = 0LL;
      LinkName.Buffer = 0LL;
      v74 = (PVOID *)(v106 + 16);
      v75 = *(_WORD *)(v106 + 16);
      if ( !v75 )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v72 + 168), 0LL, 0, 0LL, 0LL, P);
        v74 = P;
        v75 = (unsigned __int16)P[0];
      }
      v127 = v74;
      v76 = v75 + *(unsigned __int16 *)(v34 + 7896);
      v105 = v76;
      if ( v76 <= 0xFFFE )
      {
        FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v76, 0x4646744Eu);
        FileName.MaximumLength = v76;
        FileName.Length = v76;
        memmove(FileName.Buffer, *(const void **)(v34 + 7904), *(unsigned __int16 *)(v34 + 7896));
        memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v34 + 7896), v74[1], *(unsigned __int16 *)v74);
        v78 = LOWORD(Buf1[0]);
        v79 = *(unsigned __int16 *)(v30 + 624) + LOWORD(Buf1[0]) + *(unsigned __int16 *)(v34 + 7896) + 2;
        v105 = v79;
        if ( v79 <= 0xFFFE )
        {
          LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v79, 0x4646744Eu);
          LinkName.MaximumLength = v79;
          LinkName.Length = v79;
          memmove(LinkName.Buffer, *(const void **)(v34 + 7904), *(unsigned __int16 *)(v34 + 7896));
          memmove(
            (char *)LinkName.Buffer + *(unsigned __int16 *)(v34 + 7896),
            *(const void **)(v30 + 632),
            *(unsigned __int16 *)(v30 + 624));
          v80 = *(unsigned __int16 *)(v30 + 624);
          v81 = (char *)LinkName.Buffer + *(unsigned __int16 *)(v34 + 7896) + v80;
          v107 = v81;
          if ( (_WORD)v80 == 2 )
          {
            LinkName.Length -= 2;
          }
          else
          {
            *(_WORD *)v81 = 92;
            v81 += 2;
            v107 = v81;
          }
          memmove(v81, Buf1[1], v78);
          v83 = v108;
          v84 = *(_QWORD *)(v108 + 512);
          if ( v84 && (v85 = *(_QWORD *)(*(_QWORD *)(v84 + 64) + 24LL)) != 0 )
          {
            TxfSetupTransactionForAuditing(v82, v85);
            SeAuditHardLinkCreationWithTransaction(
              &FileName,
              &LinkName,
              1u,
              (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v83 + 512) + 64LL) + 24LL) + 256LL));
          }
          else
          {
            SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
          }
          goto LABEL_228;
        }
        v21 = -1073741562;
        if ( NtfsStatusDebugFlags )
        {
          v77 = 996040LL;
          goto LABEL_216;
        }
      }
      else
      {
        v21 = -1073741562;
        if ( NtfsStatusDebugFlags )
        {
          v77 = 996027LL;
LABEL_216:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v77);
        }
      }
      Status = -1073741562;
LABEL_228:
      if ( P[1] )
        ExFreePoolWithTag(P[1], 0);
      if ( LinkName.Buffer )
        ExFreePoolWithTag(LinkName.Buffer, 0);
      if ( FileName.Buffer )
        ExFreePoolWithTag(FileName.Buffer, 0);
      goto LABEL_236;
    }
    v69 = 0;
    v104 = 0;
    v70 = 0;
    if ( (BYTE1(Bcb[1]) & 4) != 0 )
    {
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
        goto LABEL_196;
      v69 = 508;
      v70 = 3;
    }
    else
    {
      if ( ((__int64)Bcb[1] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v30,
          v34,
          (unsigned __int16 *)&v109,
          (unsigned __int16)v109 - LOWORD(v111[0]),
          0LL,
          ((*(_DWORD *)(v95 + 176) & 0x10000000) != 0) + 1,
          2,
          *v57,
          v95);
      v69 = 1;
      v70 = 1;
    }
    v104 = v69;
LABEL_196:
    if ( v69 )
      NtfsReportDirNotify(
        a1,
        v30,
        v34,
        (unsigned __int16 *)&v115,
        (unsigned __int16)v115 - LOWORD(Buf1[0]),
        0LL,
        v69,
        v70,
        *v57,
        v94[1]);
    goto LABEL_198;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 994958LL);
  return 3221225658LL;
}
