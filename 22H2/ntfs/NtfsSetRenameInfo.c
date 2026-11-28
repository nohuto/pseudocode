/*
 * XREFs of NtfsSetRenameInfo @ 0x1C0100C6C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0120E90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPostRequest @ 0x1C00180D0 (NtfsPostRequest.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0029810 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0032F24 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3FE0 (NtfsUpdateNormalizedName.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D5A90 (TxfGetCurrentFileInfo.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9774 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FDC94 (NtfsChangeStorageReserveId.c)
 *     NtfsCheckLinkForRename @ 0x1C00FE338 (NtfsCheckLinkForRename.c)
 *     NtfsSetTunneledData @ 0x1C00FE3C4 (NtfsSetTunneledData.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FECD4 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00FF5F0 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0103768 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C0103808 (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0103960 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C0103B58 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C0103D0C (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C0103E40 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C0103F0C (NtfsFindTargetElements.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0104AD0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BEF0 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C013110C (NtfsAddLink.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsLookupPrimaryLink @ 0x1C015BCE0 (NtfsLookupPrimaryLink.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178434 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfAddLinkForRename @ 0x1C0179994 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C017CA38 (TxfSearchNoRenameList.c)
 *     TxfRemoveLink @ 0x1C017CFC4 (TxfRemoveLink.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A1750 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckIfScbChild @ 0x1C020C2A0 (NtfsCheckIfScbChild.c)
 *     NtfsHasSubdirectory @ 0x1C020D1CC (NtfsHasSubdirectory.c)
 *     NtfsProcessTreeForRename @ 0x1C020D370 (NtfsProcessTreeForRename.c)
 *     NtfsStreamRename @ 0x1C020E06C (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C02558C4 (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C025FD6C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  NTSTATUS v8; // edi
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  int *v12; // rcx
  int v13; // r12d
  char v15; // dl
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  CLFS_LSN *v22; // rax
  CLFS_LSN v23; // rdx
  __int64 *v24; // r13
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rdx
  bool v30; // zf
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // r8
  ULONG CurrentFileInfo; // eax
  __int64 v35; // rcx
  char v36; // al
  char v37; // cl
  __int64 v38; // rdx
  int v39; // eax
  int v40; // eax
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rdx
  char v45; // al
  __int64 v46; // rbx
  int v47; // eax
  BOOL v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdx
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rdx
  int v55; // eax
  int v56; // ebx
  int v57; // ebx
  __int64 v58; // rcx
  unsigned __int8 *v59; // rbx
  __int64 v60; // rcx
  __int64 v61; // r13
  unsigned int v62; // edx
  char *v63; // rbx
  char *v64; // rbx
  char *v65; // rcx
  int v66; // ebx
  int v67; // r12d
  int v68; // eax
  _QWORD *Lcb; // r13
  int v70; // eax
  _QWORD *v71; // rax
  _QWORD *v72; // rax
  __int64 v73; // rbx
  int v74; // r8d
  char v75; // cl
  int v76; // r8d
  int v77; // r8d
  int v78; // r8d
  __int64 v79; // r12
  __int64 v80; // rbx
  __m128i *v81; // rdx
  __m128i *v82; // xmm1_8
  __m128i *v83; // rdx
  __m128i *v84; // xmm0_8
  __int64 v85; // rdx
  int v86; // eax
  __int64 v87; // r8
  int v88; // r9d
  char v89; // r12
  char v90; // bl
  __int64 v91; // rbx
  int v92; // ecx
  BOOL v93; // ecx
  BOOL v94; // ecx
  unsigned int v95; // r12d
  char *v96; // rbx
  unsigned int v97; // edx
  __int16 v98; // r12
  char *v99; // rbx
  __int64 v100; // rcx
  char *v101; // rax
  PVOID v102; // rcx
  char v103; // al
  int v104; // ebx
  __int64 v105; // r8
  __int64 v106; // rcx
  char v107; // al
  int v108; // r12d
  int v109; // r9d
  __int64 v110; // rbx
  char v111[4]; // [rsp+D8h] [rbp-398h] BYREF
  NTSTATUS Status; // [rsp+DCh] [rbp-394h]
  char v113; // [rsp+E0h] [rbp-390h]
  char v114; // [rsp+E1h] [rbp-38Fh]
  __int64 v115[2]; // [rsp+E8h] [rbp-388h] BYREF
  __int128 v116; // [rsp+F8h] [rbp-378h]
  PVOID Bcb[2]; // [rsp+108h] [rbp-368h] BYREF
  __int64 v118; // [rsp+118h] [rbp-358h]
  int v119; // [rsp+120h] [rbp-350h]
  __int64 v120; // [rsp+128h] [rbp-348h] BYREF
  __int64 v121; // [rsp+130h] [rbp-340h]
  _QWORD *v122; // [rsp+138h] [rbp-338h]
  char v123[4]; // [rsp+140h] [rbp-330h] BYREF
  _DWORD v124[3]; // [rsp+144h] [rbp-32Ch] BYREF
  PVOID P; // [rsp+150h] [rbp-320h] BYREF
  int v126[2]; // [rsp+158h] [rbp-318h]
  void *Buf1[2]; // [rsp+160h] [rbp-310h] BYREF
  unsigned __int16 v128; // [rsp+170h] [rbp-300h]
  __m128i *v129; // [rsp+178h] [rbp-2F8h]
  __int64 v130; // [rsp+180h] [rbp-2F0h] BYREF
  PIRP Irp; // [rsp+188h] [rbp-2E8h]
  __int64 v132; // [rsp+190h] [rbp-2E0h]
  int v133; // [rsp+19Ch] [rbp-2D4h] BYREF
  BOOL v134; // [rsp+1A0h] [rbp-2D0h]
  int v135; // [rsp+1A4h] [rbp-2CCh]
  __m128i v136; // [rsp+1A8h] [rbp-2C8h] BYREF
  int v137; // [rsp+1B8h] [rbp-2B8h] BYREF
  unsigned int v138; // [rsp+1BCh] [rbp-2B4h]
  int v139; // [rsp+1C0h] [rbp-2B0h]
  int v140; // [rsp+1C4h] [rbp-2ACh]
  __int64 v141; // [rsp+1C8h] [rbp-2A8h]
  __int64 v142; // [rsp+1D0h] [rbp-2A0h]
  PVOID PoolWithTag; // [rsp+1D8h] [rbp-298h]
  void *Buf2[2]; // [rsp+1E0h] [rbp-290h] BYREF
  PVOID v145[2]; // [rsp+1F0h] [rbp-280h] BYREF
  PVOID v146; // [rsp+200h] [rbp-270h]
  int v147; // [rsp+208h] [rbp-268h]
  CLFS_LSN plsn; // [rsp+210h] [rbp-260h] BYREF
  __int64 v149; // [rsp+218h] [rbp-258h]
  __int64 v150; // [rsp+220h] [rbp-250h] BYREF
  char *v151; // [rsp+228h] [rbp-248h]
  int v152; // [rsp+230h] [rbp-240h]
  PVOID v153[2]; // [rsp+238h] [rbp-238h] BYREF
  int v154; // [rsp+248h] [rbp-228h]
  __int128 v155; // [rsp+250h] [rbp-220h] BYREF
  __int64 v156; // [rsp+260h] [rbp-210h]
  void *Src[4]; // [rsp+268h] [rbp-208h] BYREF
  _QWORD v158[12]; // [rsp+288h] [rbp-1E8h] BYREF
  __m128i v159[7]; // [rsp+2E8h] [rbp-188h] BYREF
  _OWORD v160[7]; // [rsp+358h] [rbp-118h] BYREF
  _QWORD v161[10]; // [rsp+3C8h] [rbp-A8h] BYREF
  char v162; // [rsp+418h] [rbp-58h] BYREF

  v122 = a4;
  Irp = a3;
  v142 = a2;
  Src[1] = (void *)a1;
  Src[2] = a4;
  v132 = a5;
  v121 = a6;
  v8 = 0;
  Status = 0;
  v9 = *((_QWORD *)a3 + 23);
  *(_QWORD *)&v124[1] = *(_QWORD *)(a6 + 72);
  v10 = 0LL;
  v120 = 0LL;
  v150 = 0LL;
  v135 = 0;
  *(_OWORD *)Buf1 = 0LL;
  v136 = 0LL;
  v146 = 0LL;
  v111[0] = 0;
  P = 0LL;
  LOWORD(v124[0]) = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  *(_OWORD *)v145 = 0LL;
  v113 = 10;
  *(_OWORD *)v153 = 0LL;
  v128 = 0;
  v130 = 0LL;
  v155 = 0LL;
  memset(v159, 0, sizeof(v159));
  memset(v161, 0, sizeof(v161));
  v137 = 0;
  memset(v160, 0, sizeof(v160));
  v129 = 0LL;
  v114 = 0;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v119 = 0;
  v11 = *(_QWORD *)(a1 + 104);
  v12 = *(int **)(v11 + 24);
  if ( *(_DWORD *)(v9 + 16) == 10 )
  {
    LOWORD(v13) = **(_BYTE **)(v11 + 24) != 0;
    v134 = **(_BYTE **)(v11 + 24) != 0;
  }
  else
  {
    v13 = *v12;
    v134 = v13;
    if ( (v13 & 0xFFFFFE00) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 992468LL);
      return 3221225659LL;
    }
  }
  v147 = v13 & 2;
  if ( (v13 & 2) != 0 && !a4[25] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 992478LL);
    return 3221226140LL;
  }
  v115[1] = 0LL;
  v116 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v118 = 0LL;
  v115[0] = a1;
  v15 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 9)) | 0x58;
  BYTE1(Bcb[1]) = v15;
  v16 = *(_QWORD *)(v132 + 168);
  v115[1] = v16;
  v17 = *(_QWORD *)(v9 + 24);
  if ( !v17 && (unsigned int)v12[4] >= 2 && *((_WORD *)v12 + 10) == 58 )
  {
    Buf1[1] = v12 + 5;
    LOWORD(Buf1[0]) = *((_WORD *)v12 + 8);
    WORD1(Buf1[0]) = Buf1[0];
    return NtfsStreamRename(a1, a6, v13 & 1, (__int64)Buf1);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 )
  {
    v18 = *(_QWORD *)&v124[1];
    if ( *(_QWORD *)&v124[1] )
    {
      if ( (*(_DWORD *)(v16 + 4) & 0x100) == 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)&v124[1] + 4LL) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v124[1] + 192LL) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v124[1] + 48LL) + 4LL) & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v19 = 992542LL;
            goto LABEL_25;
          }
          return (unsigned int)-1073741790;
        }
        if ( *(int *)(v16 + 176) < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v19 = 992550LL;
LABEL_25:
            v8 = -1073741790;
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v19);
            return (unsigned int)v8;
          }
          return (unsigned int)-1073741790;
        }
        if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
          return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(a6 + 100);
        *((_QWORD *)&v116 + 1) = *(_QWORD *)(v18 + 24);
        v159[0].m128i_i64[1] = (__int64)v159[2].m128i_i64;
        v159[1].m128i_i64[1] = (__int64)&v159[3].m128i_i64[1];
        v159[0].m128i_i32[0] = 1572864;
        v159[1].m128i_i32[0] = 3407872;
        *(_QWORD *)v126 = *(_QWORD *)(a1 + 392);
        v149 = *(_QWORD *)v126;
        if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
          BYTE1(Bcb[1]) = v15 | 1;
        v145[1] = 0LL;
        v153[1] = 0LL;
        if ( (*(_DWORD *)(v16 + 176) & 0x10000000) != 0 )
        {
          v20 = *(_QWORD *)(v16 + 320);
          if ( v20 )
          {
            v21 = *(_DWORD *)(v20 + 128);
            if ( v21 )
            {
              if ( !*(_QWORD *)v126 || v21 != 1 || !(unsigned __int8)TxfSearchNoRenameList(*(_QWORD *)v126) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863927LL, 992614LL);
                ExRaiseStatus(-1072103369);
              }
            }
          }
          v8 = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
          Status = v8;
          if ( v8 )
            goto LABEL_390;
          if ( *(_QWORD *)v126 )
          {
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v126 + 16LL), 0x10000u);
            v8 = Status;
            *(_QWORD *)v126 = v149;
          }
          if ( !ClfsLsnNull(&plsn) )
          {
            v22 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
            v22[2].offset.idxRecord |= 0x8000u;
            v22[5] = plsn;
            v23 = *(CLFS_LSN *)(v115[1] + 312);
            v22[4] = v23;
            _InterlockedAdd((volatile signed __int32 *)(v23.ullOffset + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v22[4].ullOffset + 48), 1u);
            ExRaiseStatus(-1073741608);
          }
        }
        NtfsFindTargetElements(
          a1,
          v17,
          DWORD2(v116),
          (unsigned int)&v120,
          (__int64)&v150,
          (__int64)&v136,
          (__int64)Buf1);
        if ( LOWORD(Buf1[0]) > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(Buf1, 0LL) )
        {
          v8 = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            v26 = 992700LL;
            goto LABEL_388;
          }
          goto LABEL_389;
        }
        v10 = v120;
        v24 = (__int64 *)(v120 + 168);
        v141 = v120 + 168;
        v25 = *(_QWORD *)(v120 + 168);
        if ( (*(_DWORD *)(v25 + 4) & 0x100) != 0 && v120 != v122[4] )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v26 = 992711LL;
LABEL_388:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, v26);
            goto LABEL_389;
          }
          goto LABEL_389;
        }
        if ( *(int *)(v25 + 176) >= 0 || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
        {
          v27 = *(_QWORD *)v126;
        }
        else
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v25 + 312) + 132LL), 4, 4)
            || (int)TxfConvertMungedNameToTxfFileId(0LL, Buf1, 0LL) < 0 )
          {
            v8 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 992735LL);
            Status = -1073741790;
            v10 = v120;
            goto LABEL_390;
          }
          v8 = Status;
          v10 = v120;
          v27 = v149;
          *(_QWORD *)v126 = v149;
        }
        if ( v10 == v132 )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v26 = 992746LL;
            goto LABEL_388;
          }
LABEL_389:
          Status = v8;
          v10 = v120;
          goto LABEL_390;
        }
        v28 = *((_QWORD *)&v116 + 1);
        if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v116 + 1) + 168LL) + 112LL) )
        {
          NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(*((_QWORD *)&v116 + 1) + 168LL), 1u);
          LOBYTE(Bcb[1]) |= 2u;
          v28 = *((_QWORD *)&v116 + 1);
        }
        NtfsAcquireExclusiveScbEx(a1, v28, 0);
        if ( ((__int64)Bcb[1] & 2) == 0 )
        {
          v29 = *(_QWORD *)(*((_QWORD *)&v116 + 1) + 168LL);
          if ( *(_QWORD *)(v29 + 112) )
          {
            NtfsReleaseFcbEx(a1, v29, 0);
            NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(*((_QWORD *)&v116 + 1) + 168LL), 1u);
            LOBYTE(Bcb[1]) |= 2u;
            NtfsAcquireExclusiveScbEx(a1, *((__int64 *)&v116 + 1), 0);
          }
        }
        if ( !*(_WORD *)(*((_QWORD *)&v116 + 1) + 624LL) )
          NtfsBuildNormalizedNameWithTxfIsolation(
            a1,
            *(_QWORD *)(*((_QWORD *)&v116 + 1) + 168LL),
            *((__int64 *)&v116 + 1),
            0,
            0LL,
            0LL,
            (_OWORD *)(*((_QWORD *)&v116 + 1) + 624LL));
        v30 = v27 == 0;
        v31 = *(_QWORD *)&v124[1];
        if ( !v30 && (BYTE1(Bcb[1]) & 0x10) != 0 )
        {
          v8 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          Status = v8;
          if ( v8 )
            goto LABEL_390;
        }
        if ( (*(_DWORD *)(v115[1] + 176) & 0x10000000) != 0 && !*(_WORD *)(v132 + 624) )
          NtfsUpdateNormalizedName(a1, *((__int64 *)&v116 + 1), v132, 0LL, 0);
        if ( v10 == *((_QWORD *)&v116 + 1) )
        {
          if ( LOWORD(Buf1[0]) == *(_WORD *)(v31 + 72) && !memcmp(Buf1[1], *(const void **)(v31 + 80), LOWORD(Buf1[0])) )
            goto LABEL_390;
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
          {
            NtfsAcquireExclusiveScbEx(a1, v10, 0);
          }
          else
          {
            if ( !NtfsAcquireExclusiveFcb(a1, *v24, v10, 66) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992859LL);
            }
            if ( (*(_DWORD *)(v10 + 184) & 0x200) != 0 )
              NtfsSnapshotScb(a1, v10);
          }
          if ( (*(_DWORD *)(*v24 + 176) & 0x400) != 0 )
          {
            CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v24, 0, 0, 0LL);
            if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
            {
              v8 = -1073741183;
              if ( NtfsStatusDebugFlags )
              {
                v26 = 992897LL;
                goto LABEL_388;
              }
              goto LABEL_389;
            }
          }
          if ( !*(_WORD *)(*v24 + 188) )
          {
            v8 = -1073741738;
            if ( NtfsStatusDebugFlags )
            {
              v26 = 992910LL;
              goto LABEL_388;
            }
            goto LABEL_389;
          }
          BYTE2(Bcb[1]) |= 2u;
          if ( !*(_WORD *)(v10 + 624) )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0
              && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
              && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
              && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v122 + 271)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992935LL);
            }
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *v24, v10, 0, 0LL, 0LL, (_OWORD *)(v10 + 624));
          }
          v35 = *(unsigned int *)(v150 + 4);
          if ( (v35 & 8) != 0 && (*(_DWORD *)(v115[1] + 176) & 0x10000000) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
            {
              if ( (unsigned __int8)NtfsCheckIfScbChild(v35, v132, v10, 0LL) )
              {
                v8 = -1073741790;
                if ( NtfsStatusDebugFlags )
                {
                  v26 = 992982LL;
                  goto LABEL_388;
                }
                goto LABEL_389;
              }
            }
            else if ( (unsigned __int8)NtfsHasSubdirectory(v35, v132, v33, 0LL) )
            {
              v8 = -1073741790;
              if ( NtfsStatusDebugFlags )
              {
                v26 = 992974LL;
                goto LABEL_388;
              }
              goto LABEL_389;
            }
          }
        }
        v32 = v121;
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v124[1] + 192LL) + 65LL) & 3) != 0 && (*(_DWORD *)(v121 + 4) & 1) != 0 )
          BYTE2(Bcb[1]) |= 4u;
        v36 = NtfsLookupEntry(a1, v10, (__int64)&P, (__int64)v124, 0LL, (__int64)&v130, (__int64)Bcb, 0LL);
        v37 = (LOBYTE(Bcb[1]) ^ (32 * v36)) & 0x20 ^ LOBYTE(Bcb[1]);
        LOBYTE(Bcb[1]) = v37;
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
          NtfsReleaseExclusiveScbIfOwned(a1, v122[6]);
          v37 = (char)Bcb[1];
        }
        if ( *(_QWORD *)v126 )
        {
          v38 = *v24;
          if ( *(_QWORD *)(v115[1] + 312) != *(_QWORD *)(*v24 + 312) )
          {
            if ( (v37 & 0x20) == 0
              || ((v133 = (int)Bcb[1],
                   BYTE1(v133) = BYTE1(Bcb[1]) | 0x20,
                   v156 = v130 + 16,
                   v39 = *(_DWORD *)(v32 + 4),
                   (v39 & 1) == 0)
               || (v39 & 0x4000000) == 0 && (*(_DWORD *)(v38 + 16) & 0x400) != 0
                ? (v40 = 0)
                : (v40 = 1),
                  (NtfsCheckLinkForRename(
                     v115[1],
                     *(__int64 *)&v124[1],
                     v130 + 16,
                     *(_QWORD *)v130,
                     (const void **)Buf1,
                     v40,
                     (__int64)&v133),
                   (v133 & 0x2000) == 0)
               || (v133 & 0x200) != 0
               || (v13 & 1) != 0) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 993150LL);
              NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 993150LL);
            }
            v8 = -1073741771;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_126;
            v41 = 993138LL;
            goto LABEL_125;
          }
        }
        v8 = TxfCheckTargetForRename(a1, Buf1, v10);
        Status = v8;
        if ( v8 )
          goto LABEL_390;
        if ( *(_QWORD *)v126 )
        {
          v43 = *v24;
          v42 = *(unsigned int *)(*v24 + 8);
          if ( (_DWORD)v42 != 5 && *(_DWORD *)(*(_QWORD *)(v43 + 312) + 88LL) != (_DWORD)v42 )
          {
            v44 = *(_QWORD *)(v43 + 320);
            if ( !v44
              || *(_QWORD *)(v44 + 24) != *(_QWORD *)v126 && !(unsigned __int8)TxfSearchNoRenameList(*(_QWORD *)v126) )
            {
              TxfPrepareFileForTxfLogging(
                a1,
                *(_QWORD *)(a1 + 392),
                *v24,
                0,
                0LL,
                0,
                1,
                (*(_DWORD *)(a1 + 12) & 0x100) == 0);
              if ( P )
              {
                ExFreePoolWithTag(P, 0);
                P = 0LL;
              }
              LOWORD(v124[0]) = 0;
              v130 = 0LL;
              if ( Bcb[0] )
              {
                CcUnpinData(Bcb[0]);
                Bcb[0] = 0LL;
              }
              v45 = NtfsLookupEntry(a1, v10, (__int64)&P, (__int64)v124, 0LL, (__int64)&v130, (__int64)Bcb, 0LL);
              LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v45)) & 0x20;
              if ( *(_DWORD *)(a1 + 24) )
              {
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseSharedResources(a1);
                NtfsReleaseExclusiveScbIfOwned(a1, v122[6]);
              }
            }
          }
        }
        if ( ((__int64)Bcb[1] & 0x20) != 0 )
        {
          BYTE1(Bcb[1]) |= 0x20u;
          v46 = v130 + 16;
          v156 = v130 + 16;
          v47 = *(_DWORD *)(v121 + 4);
          v48 = (v47 & 1) != 0 && ((v47 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
          NtfsCheckLinkForRename(
            v115[1],
            *(__int64 *)&v124[1],
            v130 + 16,
            *(_QWORD *)v130,
            (const void **)Buf1,
            v48,
            (__int64)&Bcb[1]);
          v111[0] = *(_BYTE *)(v46 + 65);
          v113 = v111[0];
          if ( (BYTE1(Bcb[1]) & 0x20) != 0 && (BYTE1(Bcb[1]) & 2) == 0 && (v13 & 1) == 0 )
          {
            v8 = -1073741771;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_126;
            v41 = 993313LL;
LABEL_125:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, v41);
LABEL_126:
            Status = v8;
            v10 = v120;
LABEL_390:
            NtfsRenameCleanup(v115);
            if ( PoolWithTag )
              ExFreePoolWithTag(PoolWithTag, 0);
            if ( v146 )
              ExFreePoolWithTag(v146, 0);
            if ( v145[1] )
              ExFreePoolWithTag(v145[1], 0);
            if ( v153[1] )
              ExFreePoolWithTag(v153[1], 0);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( (unsigned __int64 *)v159[1].m128i_i64[1] != &v159[3].m128i_u64[1] )
              ExFreePoolWithTag((PVOID)v159[1].m128i_i64[1], 0);
            if ( v129 == (__m128i *)v160 && *((_OWORD **)&v160[1] + 1) != (_OWORD *)((char *)&v160[3] + 8) )
              ExFreePoolWithTag(*((PVOID *)&v160[1] + 1), 0);
            if ( SLOBYTE(Bcb[1]) < 0 )
            {
              v110 = (__int64)v122;
              ExAcquirePushLockSharedEx(v122 + 82, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v116 + 28));
              ExReleasePushLockEx(v110 + 656, 0LL);
              v8 = Status;
              v10 = v120;
            }
            if ( HIBYTE(Bcb[1]) && !(_BYTE)v118 )
              *(_DWORD *)(v115[1] + 176) = HIDWORD(v118);
            if ( v8 != 259 && ((__int64)Bcb[1] & 8) != 0 )
              NtfsTeardownStructures(a1, v116, 0LL);
            if ( (BYTE3(Bcb[1]) & 1) != 0 && v8 >= 0 && v8 != 259 && v8 != 871 )
            {
              *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*(_QWORD *)(v10 + 168) + 37LL);
              *(_DWORD *)(a1 + 364) = v119;
              *(_DWORD *)(a1 + 12) |= 4u;
            }
            return (unsigned int)v8;
          }
          v32 = v121;
        }
        if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
          NtfsCheckIndexForAddOrDelete(
            a1,
            (_DWORD)Irp,
            *v24,
            (*(_DWORD *)(v115[1] + 176) & 0x10000000) != 0 ? 4 : 2,
            v32);
        if ( (BYTE2(Bcb[1]) & 2) != 0 )
        {
          LOBYTE(v42) = *(_BYTE *)(v115[1] + 37);
          if ( *(_BYTE *)(*v24 + 37) != (_BYTE)v42 && (v13 & 8) == 0 )
          {
            NtfsAcquireExclusiveStorageReserveTable(v42, (__int64)v122, 1u);
            LOBYTE(v49) = BYTE2(Bcb[1]) | 0x40;
            BYTE2(Bcb[1]) |= 0x40u;
            v50 = *(unsigned __int8 *)(v115[1] + 37);
            if ( !(_BYTE)v50
              || (v51 = v122[v50 + 1243]) == 0
              || (v52 = *(_DWORD *)(v51 + 4), (v52 & 4) == 0) && ((v52 & 0x10) == 0 || *(_WORD *)(v115[1] + 188) == 1) )
            {
              v53 = *(unsigned __int8 *)(*v24 + 37);
              if ( !(_BYTE)v53
                || (v54 = v122[v53 + 1243]) == 0
                || (v55 = *(_DWORD *)(v54 + 4), (v55 & 8) == 0) && ((v55 & 0x20) == 0 || *(_WORD *)(v115[1] + 188) == 1) )
              {
                LOBYTE(v49) = v49 | 0x80;
                BYTE2(Bcb[1]) = v49;
                v56 = v119;
                if ( (v13 & 0x10) != 0 )
                  v56 = 1;
                v119 = v56;
                if ( (v13 & 0x20) != 0 )
                  v119 |= 2u;
                if ( (v13 & 0x80u) != 0 )
                  v119 |= 4u;
                if ( (v13 & 0x100) != 0 )
                  v119 |= 8u;
                if ( (*(_DWORD *)(v115[1] + 176) & 0x10000000) != 0 )
                {
                  if ( !*(_BYTE *)(*v24 + 37) )
                  {
                    v57 = v119;
                    v8 = NtfsChangeStorageReserveId(a1, (__int64)Irp, v115[1], v121, 0, v119);
                    Status = v8;
                    if ( !v8 )
                    {
                      NtfsReleaseStorageReserveTable(v58, (__int64)v122);
                      BYTE2(Bcb[1]) &= ~0x40u;
                      NtfsCheckpointCurrentTransaction(a1);
                      *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*v24 + 37);
                      *(_DWORD *)(a1 + 364) = v57;
                      *(_DWORD *)(a1 + 12) |= 4u;
                      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993443LL);
                    }
                    goto LABEL_390;
                  }
                  BYTE3(Bcb[1]) |= 1u;
                }
              }
            }
            NtfsReleaseStorageReserveTable(v49, (__int64)v122);
            BYTE2(Bcb[1]) &= ~0x40u;
          }
        }
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v124[1] + 192LL) + 65LL) & 3) == 2 )
        {
          memset(v158, 0, 0x58uLL);
          Src[0] = 0LL;
          NtfsLookupPrimaryLink(a1, v115[1], v158, Src);
          v59 = (unsigned __int8 *)Src[0];
          PoolWithTag = ExAllocatePoolWithTag(
                          (POOL_TYPE)(PoolType | 0x10),
                          2LL * *((unsigned __int8 *)Src[0] + 64) + 66,
                          0x4646744Eu);
          memmove(PoolWithTag, v59, 2LL * v59[64] + 66);
          NtfsCleanupAttributeContext(v60, v158);
        }
        if ( ((__int64)Bcb[1] & 0x20) != 0 && (BYTE1(Bcb[1]) & 0x20) != 0 )
        {
          v61 = v130 + 16;
          v156 = v130 + 16;
          v62 = *(unsigned __int16 *)(v10 + 624) + 2 * (*(unsigned __int8 *)(v130 + 80) + 1);
          v138 = v62;
          if ( v62 > 0xFFFE )
          {
            v8 = -1073741562;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_126;
            v41 = 993549LL;
            goto LABEL_125;
          }
          WORD1(v145[0]) = v62;
          v63 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v62, 0x4646744Eu);
          v145[1] = v63;
          memmove(v63, *(const void **)(v10 + 632), *(unsigned __int16 *)(v10 + 624));
          v64 = &v63[*(unsigned __int16 *)(v10 + 624)];
          v151 = v64;
          v65 = v64;
          if ( v10 != v122[4] )
          {
            *(_WORD *)v64 = 92;
            v65 = v64 + 2;
            v64 = v65;
            v151 = v65;
          }
          memmove(v65, (const void *)(v61 + 66), 2LL * *(unsigned __int8 *)(v61 + 64));
          Buf2[1] = v64;
          LOWORD(Buf2[0]) = 2 * *(unsigned __int8 *)(v61 + 64);
          WORD1(Buf2[0]) = Buf2[0];
          LOWORD(v145[0]) = LOWORD(Buf2[0]) + (_WORD)v64 - LOWORD(v145[1]);
          if ( (BYTE1(Bcb[1]) & 2) != 0 )
          {
            *(_QWORD *)&v116 = v115[1];
            if ( *(_QWORD *)v126 )
            {
              v123[0] = 1;
              v66 = 14;
              v67 = 14;
              v154 = 14;
              v68 = *(_DWORD *)(v121 + 4);
              if ( (v68 & 1) != 0 && ((v68 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v141 + 16LL) & 0x400) == 0) )
              {
                v67 = 15;
                v154 = 15;
              }
              Lcb = NtfsCreateLcb(a1, v10, v115[1], (const void **)Buf2, *(_BYTE *)(v61 + 65), (__int64)v123);
              Src[3] = Lcb;
              v8 = TxfPrepareFileForPotentialTxLinkDelete(a1);
              Status = v8;
              if ( v8 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Status < 0xFFFFFFED
                  && Status != -1073741802
                  && (unsigned int)(Status + 2147483643) > 1
                  && Status != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 993661LL);
                }
                ExRaiseStatus(Status);
              }
              if ( (BYTE1(Bcb[1]) & 8) != 0 )
              {
                TxfDeleteFile(a1, v115[1], (_DWORD)Lcb, v67, (__int64)&Bcb[1] + 6, 0LL, 0LL);
              }
              else
              {
                v129 = (__m128i *)v160;
                *((_QWORD *)&v160[0] + 1) = &v160[2];
                *((_QWORD *)&v160[1] + 1) = (char *)&v160[3] + 8;
                LODWORD(v160[0]) = 1572864;
                LODWORD(v160[1]) = 3407872;
                v114 = *(_BYTE *)(Lcb[24] + 65LL);
                TxfRemoveLink(a1, 0LL);
              }
              v24 = (__int64 *)v141;
              LOBYTE(v13) = v134;
LABEL_212:
              if ( Bcb[0] )
              {
                CcUnpinData(Bcb[0]);
                Bcb[0] = 0LL;
              }
              if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
              {
                if ( (BYTE1(Bcb[1]) & 8) != 0 )
                {
                  LOBYTE(v161[9]) = 0;
                  if ( *(_QWORD *)v126 )
                  {
                    v152 = 14;
                    v70 = *(_DWORD *)(v121 + 4);
                    if ( (v70 & 1) != 0 && ((v70 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0) )
                    {
                      v66 = 15;
                      v152 = 15;
                    }
                    if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
                    {
                      v129 = v159;
                      v114 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v124[1] + 192LL) + 65LL);
                      TxfRemoveLink(a1, 0LL);
                    }
                    else
                    {
                      if ( *((int *)v122 + 1) < 0 || (v71 = v161, (*(_DWORD *)(v142 + 80) & 0x20000) != 0) )
                        v71 = 0LL;
                      TxfDeleteFile(a1, v115[1], v124[1], v66, (__int64)&Bcb[1] + 6, (__int64)v159, (__int64)v71);
                    }
                  }
                  else
                  {
                    if ( *((int *)v122 + 1) < 0 || (v72 = v161, (*(_DWORD *)(v142 + 80) & 0x20000) != 0) )
                      v72 = 0LL;
                    NtfsRemoveLink(
                      a1,
                      v115[1],
                      *((__int64 *)&v116 + 1),
                      (const void **)(*(_QWORD *)&v124[1] + 72LL),
                      (__int64)v159,
                      (__int64)v72);
                    ++WORD2(Bcb[1]);
                  }
                  v73 = v121;
                  v74 = *(_DWORD *)(v121 + 4);
                  if ( (v74 & 8) == 0
                    && (*(_DWORD *)(v115[1] + 176) & 0x10000000) == 0
                    && *((int *)v122 + 1) >= 0
                    && (*(_DWORD *)(v142 + 80) & 0x20000) == 0 )
                  {
                    v75 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v124[1] + 192LL) + 65LL);
                    v161[0] = *(_QWORD *)(v115[1] + 128);
                    BYTE1(v161[9]) = (v75 & 2) != 0;
                    if ( (v74 & 0x4000000) != 0
                      || (v76 = 1, (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v116 + 1) + 168LL) + 16LL) & 0x400) == 0) )
                    {
                      v76 = 0;
                    }
                    FsRtlAddToTunnelCacheEx(
                      v122 + 591,
                      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v116 + 1) + 168LL) + 8LL),
                      v159,
                      &v159[1],
                      (2 * BYTE1(v161[9])) | v76,
                      80,
                      v161);
                  }
                }
                else
                {
                  v73 = v121;
                }
                if ( (BYTE1(Bcb[1]) & 1) != 0 )
                {
                  v153[1] = ExAllocatePoolWithTag(
                              (POOL_TYPE)(PoolType | 0x10),
                              *(unsigned __int16 *)(v73 + 16),
                              0x4646744Eu);
                  memmove(v153[1], *(const void **)(v73 + 24), *(unsigned __int16 *)(v73 + 16));
                  LOWORD(v153[0]) = *(_WORD *)(v73 + 16);
                  WORD1(v153[0]) = v153[0];
                  v128 = *(_WORD *)(v73 + 32);
                }
              }
              if ( (BYTE1(Bcb[1]) & 0x40) == 0 )
              {
LABEL_321:
                if ( SBYTE2(Bcb[1]) < 0 )
                {
                  v8 = NtfsChangeStorageReserveId(
                         a1,
                         (__int64)Irp,
                         v115[1],
                         v121,
                         *(unsigned __int8 *)(*v24 + 37),
                         v119);
                  Status = v8;
                  if ( v8 )
                    goto LABEL_390;
                }
                if ( (*(_DWORD *)(v115[1] + 4) & 0x10) != 0 )
                  NtfsUpdateStandardInformation(a1, v115[1], 0LL);
                if ( (BYTE1(Bcb[1]) & 2) != 0 )
                {
                  if ( (BYTE1(Bcb[1]) & 0x20) != 0 )
                    BYTE1(Bcb[1]) |= 0x80u;
                  else
                    BYTE2(Bcb[1]) |= 1u;
                }
                if ( (*(_DWORD *)(v115[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
                  NtfsUpdateNormalizedName(a1, v10, v132, (unsigned __int8 *)P, 1);
                if ( v150 && (*(_DWORD *)(v150 + 4) & 8) != 0 )
                {
                  v97 = *(unsigned __int16 *)(v10 + 624) + LOWORD(Buf1[0]) + 2;
                  v138 = v97;
                  if ( v97 > 0xFFFE )
                  {
                    v8 = -1073741562;
                    if ( NtfsStatusDebugFlags )
                    {
                      v26 = 994324LL;
                      goto LABEL_388;
                    }
                    goto LABEL_389;
                  }
                  v136.m128i_i16[0] = v97;
                  v136.m128i_i16[1] = v97;
                  v98 = v97;
                  v99 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v97, 0x4646744Eu);
                  v136.m128i_i64[1] = (__int64)v99;
                  v146 = v99;
                  memmove(v99, *(const void **)(v10 + 632), *(unsigned __int16 *)(v10 + 624));
                  v100 = *(unsigned __int16 *)(v10 + 624);
                  v101 = &v99[v100];
                  v151 = &v99[v100];
                  if ( (_WORD)v100 == 2 )
                  {
                    v136.m128i_i16[0] = v98 - 2;
                  }
                  else
                  {
                    *(_WORD *)v101 = 92;
                    v101 += 2;
                    v151 = v101;
                  }
                  memmove(v101, Buf1[1], LOWORD(Buf1[0]));
                }
                v102 = P;
                v103 = *((_BYTE *)P + 65) & 3;
                if ( (BYTE2(Bcb[1]) & 2) != 0 )
                {
                  if ( v103 == 2 )
                    v102 = 0LL;
                  NtfsMoveLinkToNewDir(
                    a1,
                    &v136,
                    (__int64)Buf1,
                    v111[0],
                    v10,
                    v115[1],
                    v135,
                    *(__int64 *)&v124[1],
                    (int)Bcb[1],
                    (const void **)Buf2,
                    v113,
                    (__int64)PoolWithTag,
                    (__int64)v102);
                  v104 = 0;
                  FsRtlCheckOplockEx((POPLOCK)(v10 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                }
                else
                {
                  if ( v103 == 2 )
                    v102 = 0LL;
                  NtfsRenameLinkInDir(
                    a1,
                    *((__int64 *)&v116 + 1),
                    v115[1],
                    v135,
                    *(__int64 *)&v124[1],
                    (const void **)Buf1,
                    v111[0],
                    (int)Bcb[1],
                    (const void **)Buf2,
                    v113,
                    (__int64)PoolWithTag,
                    (__int64)v102);
                  v104 = 0;
                }
                LOBYTE(v118) = 1;
                *(_DWORD *)(a1 + 12) |= 0x2000000u;
                FsRtlCheckOplockEx((POPLOCK)(*((_QWORD *)&v116 + 1) + 88LL), Irp, 0x10u, 0LL, 0LL, 0LL);
                v106 = v115[1];
                if ( (*(_DWORD *)(v115[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
                {
                  NtfsUpdateNormalizedName(a1, v10, v132, (unsigned __int8 *)P, 0);
                  v106 = v115[1];
                }
                if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
                {
                  NtfsUpdateFcbTimestamps(*(_QWORD *)(*((_QWORD *)&v116 + 1) + 168LL), 2684354576LL, v105);
                  v106 = v115[1];
                }
                NtfsUpdateFileTimestampsForChange(v106, v121, ~(*(_DWORD *)(v106 + 176) >> 6) & 0x400000);
                v107 = BYTE1(Bcb[1]);
                if ( (BYTE1(Bcb[1]) & 1) == 0 )
                  goto LABEL_385;
                v108 = 0;
                v139 = 0;
                v140 = 0;
                if ( v145[1] && (BYTE1(Bcb[1]) & 0x20) != 0 )
                {
                  if ( (BYTE2(Bcb[1]) & 8) == 0 && (BYTE1(Bcb[1]) & 4) == 0 )
                    goto LABEL_361;
                  if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
                  {
                    if ( (BYTE1(Bcb[1]) & 0x10) == 0 )
                      goto LABEL_367;
                    if ( (BYTE2(Bcb[1]) & 0x20) == 0 )
                    {
LABEL_361:
                      NtfsReportDirNotify(
                        a1,
                        v10,
                        (_DWORD)v122,
                        (unsigned int)v145,
                        LOWORD(v145[0]) - LOWORD(Buf2[0]),
                        0LL,
                        ((*(_DWORD *)(v116 + 176) & 0x10000000) != 0) + 1,
                        2,
                        *v24,
                        v116);
                      v107 = BYTE1(Bcb[1]);
                    }
                  }
                }
                if ( (v107 & 0x10) != 0 )
                {
                  if ( (BYTE2(Bcb[1]) & 2) != 0 || (v109 = 4, (v107 & 0x40) == 0) )
                    v109 = 2;
                  NtfsReportDirNotify(
                    a1,
                    DWORD2(v116),
                    (_DWORD)v122,
                    (unsigned int)v153,
                    v128,
                    0LL,
                    ((*(_DWORD *)(v115[1] + 176) & 0x10000000) != 0) + 1,
                    v109,
                    *(_QWORD *)(*((_QWORD *)&v116 + 1) + 168LL),
                    v115[1]);
                  v107 = BYTE1(Bcb[1]);
                }
LABEL_367:
                if ( ((__int64)Bcb[1] & 0x20) == 0
                  || (BYTE2(Bcb[1]) & 8) != 0 && (v107 & 4) == 0
                  || (v107 & 0x20) != 0 && ((v107 & 4) == 0 || (v107 & 0x40) != 0 && (v107 & 0x10) != 0) )
                {
                  v108 = ((*(_DWORD *)(v115[1] + 176) & 0x10000000) != 0) + 1;
                  v104 = (2 * (~BYTE2(Bcb[1]) & 2)) | 1;
                }
                else
                {
                  if ( (v107 & 0x20) == 0 || (v107 & 2) != 0 )
                    goto LABEL_379;
                  v108 = 508;
                  v104 = 3;
                }
                v140 = v104;
                v139 = v108;
LABEL_379:
                if ( v108 )
                  NtfsReportDirNotify(
                    a1,
                    v10,
                    (_DWORD)v122,
                    (unsigned int)&v136,
                    v136.m128i_u16[0] - LOWORD(Buf1[0]),
                    0LL,
                    v108,
                    v104,
                    *v24,
                    v115[1]);
                if ( HIBYTE(Bcb[1]) && ((v108 & 4) == 0 || v104 != 3) )
                  NtfsReportDirNotify(
                    a1,
                    v10,
                    (_DWORD)v122,
                    (unsigned int)&v136,
                    v136.m128i_u16[0] - LOWORD(Buf1[0]),
                    0LL,
                    4,
                    3,
                    *v24,
                    v115[1]);
LABEL_385:
                *(_WORD *)(v115[1] + 190) -= WORD2(Bcb[1]);
                *(_WORD *)(v115[1] + 188) -= WORD2(Bcb[1]);
                goto LABEL_390;
              }
              if ( (BYTE2(Bcb[1]) & 2) == 0 || (v13 & 4) != 0 )
              {
                if ( (BYTE2(Bcb[1]) & 2) != 0
                  || (HIDWORD(v118) = *(_DWORD *)(v115[1] + 176), (*(_DWORD *)(*v24 + 176) & 0x180000) == 0x180000)
                  || (*(_DWORD *)(v115[1] + 176) & 0x180000) != 0x180000 )
                {
LABEL_260:
                  if ( HIBYTE(Bcb[1]) )
                  {
                    v135 = 0x8000;
                    *(_DWORD *)(v115[1] + 4) |= 0x10u;
                    v8 = Status;
                    v10 = v120;
                    v79 = v149;
                    *(_QWORD *)v126 = v149;
                  }
                  else
                  {
                    v79 = *(_QWORD *)v126;
                  }
                  if ( (*(_DWORD *)(v115[1] + 176) & 0x10000000) == 0 )
                  {
                    v80 = (__int64)v122;
                    if ( *((int *)v122 + 1) >= 0 && (*(_DWORD *)(v142 + 80) & 0x20000) == 0 )
                    {
                      if ( v129 == v159 )
                      {
                        v160[0] = v159[0];
                        v160[1] = v159[1];
                        v160[2] = v159[2];
                        v160[3] = v159[3];
                        v160[4] = v159[4];
                        v160[5] = v159[5];
                        v160[6] = v159[6];
                        v81 = (__m128i *)((char *)&v160[3] + 8);
                        v82 = (__m128i *)_mm_srli_si128(v159[1], 8).m128i_u64[0];
                        if ( v82 != (__m128i *)&v159[3].m128i_u64[1] )
                          v81 = v82;
                        *((_QWORD *)&v160[1] + 1) = v81;
                        v83 = (__m128i *)&v160[2];
                        v84 = (__m128i *)_mm_srli_si128(v159[0], 8).m128i_u64[0];
                        if ( v84 != &v159[2] )
                          v83 = v84;
                        *((_QWORD *)&v160[0] + 1) = v83;
                        v129 = (__m128i *)v160;
                      }
                      else if ( (unsigned __int64 *)v159[1].m128i_i64[1] != &v159[3].m128i_u64[1] )
                      {
                        ExFreePoolWithTag((PVOID)v159[1].m128i_i64[1], 0);
                      }
                      v159[0].m128i_i64[1] = (__int64)v159[2].m128i_i64;
                      v159[1].m128i_i64[1] = (__int64)&v159[3].m128i_i64[1];
                      v159[1].m128i_i32[0] = 3407872;
                      v159[0].m128i_i32[0] = 1572864;
                      v137 = 80;
                      v85 = *v24;
                      if ( (*(_DWORD *)(v121 + 4) & 0x4000000) != 0 || (v86 = 1, (*(_DWORD *)(v85 + 16) & 0x400) == 0) )
                        v86 = 0;
                      if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                              v80 + 4728,
                                              *(_QWORD *)(v85 + 8),
                                              Buf1,
                                              v159,
                                              &v159[1],
                                              v86,
                                              &v137,
                                              v161) )
                      {
                        LOBYTE(Bcb[1]) |= 0x40u;
                        if ( ((__int64)Bcb[1] & 1) == 0 )
                        {
                          if ( LOBYTE(v161[9]) )
                          {
                            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v80 + 160), 0);
                            LOBYTE(Bcb[1]) |= 1u;
                          }
                        }
                      }
                    }
                  }
                  if ( v79 )
                  {
                    LODWORD(v155) = 1572864;
                    *((_QWORD *)&v155 + 1) = &v162;
                  }
                  NtfsAddLink(
                    a1,
                    v115[1],
                    (__int64)P,
                    0LL,
                    (__int64)v111,
                    0LL,
                    (unsigned __int64)&v155 & -(__int64)(v79 != 0),
                    (unsigned __int64)v159 & -(__int64)(((__int64)Bcb[1] & 0x40) != 0),
                    0LL);
                  v89 = (char)Bcb[1];
                  if ( ((__int64)Bcb[1] & 0x20) != 0 )
                  {
                    v90 = BYTE1(Bcb[1]);
                    if ( (BYTE1(Bcb[1]) & 2) != 0
                      && (BYTE1(Bcb[1]) & 4) != 0
                      && ((__int64)Bcb[1] & 0x40) != 0
                      && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v124[1] + 192LL) + 65LL) & 3) != 0
                      && (v113 & 3) == 0
                      && v111[0] == 2
                      && v159[0].m128i_i16[0] == LOWORD(Buf2[0])
                      && memcmp((const void *)v159[0].m128i_i64[1], Buf2[1], v159[0].m128i_u16[0]) )
                    {
                      BYTE1(Bcb[1]) = v90 & 0xFB;
                    }
                  }
                  v91 = v121;
                  if ( *(_QWORD *)v126 )
                  {
                    v92 = *(_DWORD *)(v121 + 4);
                    if ( v129 )
                    {
                      v94 = (v92 & 1) != 0 && ((v92 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
                      TxfAddLinkForRename(
                        a1,
                        DWORD2(v116),
                        v10,
                        (_DWORD)P,
                        v114,
                        v111[0],
                        (__int64)v129,
                        (__int64)v159,
                        (__int64)&v155,
                        v94,
                        v115[1]);
                    }
                    else
                    {
                      v93 = (v92 & 1) != 0 && ((v92 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
                      LOBYTE(v88) = v111[0];
                      TxfAddHardLink(a1, v10, (_DWORD)P, v88, (__int64)v159, (__int64)&v155, v93, v115[1]);
                    }
                    v89 = (char)Bcb[1];
                  }
                  if ( (v89 & 0x40) != 0 )
                  {
                    NtfsSetTunneledData(a1, v115[1], (__int64)v161);
                    *(_DWORD *)(v115[1] + 184) |= 0x40u;
                    *(_DWORD *)(v115[1] + 4) |= 0x10u;
                    if ( v111[0] == 2 )
                      memmove(Buf1[1], (const void *)v159[0].m128i_i64[1], LOWORD(Buf1[0]));
                    v10 = v120;
                    v8 = Status;
                  }
                  *((_BYTE *)P + 65) = v111[0];
                  if ( *((_QWORD *)&v116 + 1) != v10 )
                    NtfsUpdateFcbTimestamps(*v24, 2684354576LL, v87);
                  if ( (BYTE1(Bcb[1]) & 1) != 0 && !v136.m128i_i64[1] )
                  {
                    v95 = LOWORD(Buf1[0]) + *(unsigned __int16 *)(v91 + 32);
                    v138 = v95;
                    if ( v95 > 0xFFFE )
                    {
                      v8 = -1073741562;
                      if ( NtfsStatusDebugFlags )
                      {
                        v26 = 994196LL;
                        goto LABEL_388;
                      }
                      goto LABEL_389;
                    }
                    v136.m128i_i16[1] = v95;
                    v96 = (char *)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    (unsigned __int16)v95,
                                    0x4646744Eu);
                    v146 = v96;
                    memmove(v96, *(const void **)(v121 + 24), *(unsigned __int16 *)(v121 + 32));
                    memmove(&v96[*(unsigned __int16 *)(v121 + 32)], Buf1[1], LOWORD(Buf1[0]));
                    v136.m128i_i64[1] = (__int64)v96;
                    v136.m128i_i16[0] = v95;
                  }
                  --WORD2(Bcb[1]);
                  goto LABEL_321;
                }
                *(_DWORD *)(v115[1] + 176) &= 0xFFE7FFFF;
              }
              else
              {
                HIDWORD(v118) = *(_DWORD *)(v115[1] + 176);
                v77 = *(_DWORD *)(v115[1] + 176);
                if ( (*(_DWORD *)(*v24 + 176) & 0x180000) == 0x180000 )
                {
                  *(_DWORD *)(v115[1] + 176) = v77 | 0x180000;
                }
                else
                {
                  if ( (v77 & 0x180000) == 0x180000 )
                    *(_DWORD *)(v115[1] + 176) = v77 & 0xFFE7FFFF;
                  v78 = *(_DWORD *)(v115[1] + 176);
                  if ( (v78 & 0x180000) == 0
                    && ((v78 & 0x10000000) != 0 || (*(_DWORD *)(*v24 + 176) & 0x180000) != 0x100000) )
                  {
                    *(_DWORD *)(v115[1] + 176) = v78 | *(_DWORD *)(*v24 + 176) & 0x180000;
                  }
                }
                if ( *(_DWORD *)(v115[1] + 176) == HIDWORD(v118) )
                  goto LABEL_260;
              }
              HIBYTE(Bcb[1]) = 1;
              goto LABEL_260;
            }
            NtfsRemoveLink(a1, v115[1], v10, (const void **)Buf2, 0LL, 0LL);
            ++WORD2(Bcb[1]);
            v24 = (__int64 *)v141;
          }
          else
          {
            v8 = NtfsRemoveSupersededTarget(
                   a1,
                   *(__int64 *)v126,
                   v10,
                   (_QWORD *)v130,
                   v61,
                   v115[1],
                   Irp,
                   v121,
                   v147 != 0,
                   (v13 & 0x40) != 0,
                   (__int64)Buf2,
                   (__int64)v115);
            Status = v8;
            if ( v8 )
              goto LABEL_390;
            v24 = (__int64 *)v141;
          }
        }
        v66 = 14;
        goto LABEL_212;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 992533LL);
  return 3221225485LL;
}
