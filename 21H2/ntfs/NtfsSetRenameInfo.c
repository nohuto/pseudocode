/*
 * XREFs of NtfsSetRenameInfo @ 0x1C0138DC4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C002A260 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0034EBC (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0034F0C (NtfsReleaseStorageReserveTable.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsReportDirNotify @ 0x1C011A798 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C01210BC (NtfsAddLink.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsChangeStorageReserveId @ 0x1C0135248 (NtfsChangeStorageReserveId.c)
 *     NtfsCheckLinkForRename @ 0x1C0135B54 (NtfsCheckLinkForRename.c)
 *     NtfsSetTunneledData @ 0x1C0135BE0 (NtfsSetTunneledData.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0136E68 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0137784 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C013B8C0 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C013B960 (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C013BAB8 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C013BCB0 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C013BE64 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C013BF98 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C013C064 (NtfsFindTargetElements.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     TxfGetCurrentFileInfo @ 0x1C0158C94 (TxfGetCurrentFileInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C015D8D4 (NtfsLookupPrimaryLink.c)
 *     TxfAddLinkForRename @ 0x1C017139C (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0174438 (TxfSearchNoRenameList.c)
 *     TxfRemoveLink @ 0x1C01749C4 (TxfRemoveLink.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01AACB0 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckIfScbChild @ 0x1C020FEC8 (NtfsCheckIfScbChild.c)
 *     NtfsHasSubdirectory @ 0x1C0210DFC (NtfsHasSubdirectory.c)
 *     NtfsProcessTreeForRename @ 0x1C0210FA0 (NtfsProcessTreeForRename.c)
 *     NtfsStreamRename @ 0x1C0211CE4 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C025A704 (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0264BEC (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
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
  __int64 v29; // r8
  __int64 v30; // rdx
  bool v31; // zf
  __int64 v32; // rbx
  __int64 v33; // rbx
  int v34; // eax
  ULONG CurrentFileInfo; // eax
  __int64 v36; // rcx
  char v37; // al
  char v38; // cl
  __int64 v39; // rdx
  int v40; // eax
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  int v46; // r8d
  int v47; // eax
  char v48; // al
  __int64 *v49; // rbx
  int v50; // eax
  BOOL v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rdx
  int v59; // eax
  int v60; // ebx
  int v61; // ebx
  __int64 v62; // rcx
  unsigned __int8 *v63; // rbx
  __int64 v64; // rcx
  __int64 *v65; // r13
  unsigned int v66; // edx
  char *v67; // rbx
  char *v68; // rbx
  char *v69; // rcx
  int v70; // eax
  _QWORD *Lcb; // r13
  int v72; // eax
  __int64 *v73; // rax
  __int64 *v74; // rax
  __int64 v75; // rbx
  int v76; // r8d
  char v77; // cl
  int v78; // r8d
  int v79; // r8d
  int v80; // r8d
  __int64 v81; // r12
  __int64 v82; // rbx
  __m128i *v83; // rdx
  __m128i *v84; // xmm1_8
  __m128i *v85; // rdx
  __m128i *v86; // xmm0_8
  __int64 v87; // rdx
  int v88; // eax
  char v89; // cl
  __int64 v90; // r8
  int v91; // r9d
  char v92; // r12
  char v93; // bl
  __int64 v94; // rbx
  int v95; // ecx
  BOOL v96; // ecx
  BOOL v97; // ecx
  unsigned int v98; // r12d
  char *v99; // rbx
  unsigned int v100; // edx
  __int16 v101; // r12
  char *v102; // rbx
  __int64 v103; // rcx
  char *v104; // rax
  PVOID v105; // rcx
  char v106; // al
  int v107; // ebx
  __int64 v108; // r8
  __int64 v109; // rcx
  char v110; // al
  int v111; // r12d
  int v112; // r9d
  __int64 v113; // rbx
  char v114[4]; // [rsp+D8h] [rbp-398h] BYREF
  NTSTATUS Status; // [rsp+DCh] [rbp-394h]
  char v116; // [rsp+E0h] [rbp-390h]
  char v117; // [rsp+E1h] [rbp-38Fh]
  __int64 v118[2]; // [rsp+E8h] [rbp-388h] BYREF
  __int64 v119[2]; // [rsp+F8h] [rbp-378h]
  PVOID Bcb[2]; // [rsp+108h] [rbp-368h] BYREF
  __int64 v121; // [rsp+118h] [rbp-358h]
  int v122; // [rsp+120h] [rbp-350h]
  __int64 v123; // [rsp+128h] [rbp-348h] BYREF
  __int64 v124; // [rsp+130h] [rbp-340h]
  __int64 v125; // [rsp+138h] [rbp-338h]
  char v126[4]; // [rsp+140h] [rbp-330h] BYREF
  _WORD v127[2]; // [rsp+144h] [rbp-32Ch] BYREF
  __int64 v128; // [rsp+148h] [rbp-328h]
  PVOID P; // [rsp+150h] [rbp-320h] BYREF
  __int64 v130; // [rsp+158h] [rbp-318h]
  void *Buf1[2]; // [rsp+160h] [rbp-310h] BYREF
  unsigned __int16 v132; // [rsp+170h] [rbp-300h]
  __m128i *v133; // [rsp+178h] [rbp-2F8h]
  __int64 *v134; // [rsp+180h] [rbp-2F0h] BYREF
  PIRP Irp; // [rsp+188h] [rbp-2E8h]
  __int64 v136; // [rsp+190h] [rbp-2E0h]
  int v137; // [rsp+19Ch] [rbp-2D4h] BYREF
  BOOL v138; // [rsp+1A0h] [rbp-2D0h]
  int v139; // [rsp+1A4h] [rbp-2CCh]
  __m128i v140; // [rsp+1A8h] [rbp-2C8h] BYREF
  int v141; // [rsp+1B8h] [rbp-2B8h] BYREF
  unsigned int v142; // [rsp+1BCh] [rbp-2B4h]
  int v143; // [rsp+1C0h] [rbp-2B0h]
  int v144; // [rsp+1C4h] [rbp-2ACh]
  __int64 v145; // [rsp+1C8h] [rbp-2A8h]
  __int64 v146; // [rsp+1D0h] [rbp-2A0h]
  PVOID PoolWithTag; // [rsp+1D8h] [rbp-298h]
  void *Buf2[2]; // [rsp+1E0h] [rbp-290h] BYREF
  PVOID v149[2]; // [rsp+1F0h] [rbp-280h] BYREF
  PVOID v150; // [rsp+200h] [rbp-270h]
  int v151; // [rsp+208h] [rbp-268h]
  CLFS_LSN plsn; // [rsp+210h] [rbp-260h] BYREF
  __int64 v153; // [rsp+218h] [rbp-258h]
  __int64 v154; // [rsp+220h] [rbp-250h] BYREF
  char *v155; // [rsp+228h] [rbp-248h]
  int v156; // [rsp+230h] [rbp-240h]
  PVOID v157[2]; // [rsp+238h] [rbp-238h] BYREF
  int v158; // [rsp+248h] [rbp-228h]
  __int128 v159; // [rsp+250h] [rbp-220h] BYREF
  __int64 *v160; // [rsp+260h] [rbp-210h]
  void *Src; // [rsp+268h] [rbp-208h]
  __int64 v162; // [rsp+270h] [rbp-200h]
  __int64 v163; // [rsp+278h] [rbp-1F8h]
  _QWORD *v164; // [rsp+280h] [rbp-1F0h]
  __int64 v165[12]; // [rsp+288h] [rbp-1E8h] BYREF
  __m128i v166[7]; // [rsp+2E8h] [rbp-188h] BYREF
  _OWORD v167[7]; // [rsp+358h] [rbp-118h] BYREF
  __int64 v168[10]; // [rsp+3C8h] [rbp-A8h] BYREF
  char v169; // [rsp+418h] [rbp-58h] BYREF

  v125 = a4;
  Irp = a3;
  v146 = a2;
  v162 = a1;
  v163 = a4;
  v136 = a5;
  v124 = a6;
  v8 = 0;
  Status = 0;
  v9 = *((_QWORD *)a3 + 23);
  v128 = *(_QWORD *)(a6 + 72);
  v10 = 0LL;
  v123 = 0LL;
  v154 = 0LL;
  v139 = 0;
  *(_OWORD *)Buf1 = 0LL;
  v140 = 0LL;
  v150 = 0LL;
  v114[0] = 0;
  P = 0LL;
  v127[0] = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  *(_OWORD *)v149 = 0LL;
  v116 = 10;
  *(_OWORD *)v157 = 0LL;
  v132 = 0;
  v134 = 0LL;
  v159 = 0LL;
  memset(v166, 0, sizeof(v166));
  memset(v168, 0, sizeof(v168));
  v141 = 0;
  memset(v167, 0, sizeof(v167));
  v133 = 0LL;
  v117 = 0;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v122 = 0;
  v11 = *(_QWORD *)(a1 + 104);
  v12 = *(int **)(v11 + 24);
  if ( *(_DWORD *)(v9 + 16) == 10 )
  {
    LOWORD(v13) = **(_BYTE **)(v11 + 24) != 0;
    v138 = **(_BYTE **)(v11 + 24) != 0;
  }
  else
  {
    v13 = *v12;
    v138 = v13;
    if ( (v13 & 0xFFFFFE00) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 992468LL);
      return 3221225659LL;
    }
  }
  v151 = v13 & 2;
  if ( (v13 & 2) != 0 && !*(_QWORD *)(a4 + 200) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 992478LL);
    return 3221226140LL;
  }
  v118[1] = 0LL;
  *(_OWORD *)v119 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v121 = 0LL;
  v118[0] = a1;
  v15 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 9)) | 0x58;
  BYTE1(Bcb[1]) = v15;
  v16 = *(_QWORD *)(v136 + 168);
  v118[1] = v16;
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
    v18 = v128;
    if ( v128 )
    {
      if ( (*(_DWORD *)(v16 + 4) & 0x100) == 0 )
      {
        if ( (*(_DWORD *)(v128 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v128 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v128 + 48) + 4LL) & 0x20) != 0 )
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
        v119[1] = *(_QWORD *)(v18 + 24);
        v166[0].m128i_i64[1] = (__int64)v166[2].m128i_i64;
        v166[1].m128i_i64[1] = (__int64)&v166[3].m128i_i64[1];
        v166[0].m128i_i32[0] = 1572864;
        v166[1].m128i_i32[0] = 3407872;
        v130 = *(_QWORD *)(a1 + 392);
        v153 = v130;
        if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
          BYTE1(Bcb[1]) = v15 | 1;
        v149[1] = 0LL;
        v157[1] = 0LL;
        if ( (*(_DWORD *)(v16 + 176) & 0x10000000) != 0 )
        {
          v20 = *(_QWORD *)(v16 + 328);
          if ( v20 )
          {
            v21 = *(_DWORD *)(v20 + 128);
            if ( v21 )
            {
              if ( !v130 || v21 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v130) )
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
            goto LABEL_401;
          if ( v130 )
          {
            _InterlockedOr((volatile signed __int32 *)(v130 + 16), 0x10000u);
            v8 = Status;
            v130 = v153;
          }
          if ( !ClfsLsnNull(&plsn) )
          {
            v22 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
            v22[2].offset.idxRecord |= 0x8000u;
            v22[5] = plsn;
            v23 = *(CLFS_LSN *)(v118[1] + 320);
            v22[4] = v23;
            _InterlockedAdd((volatile signed __int32 *)(v23.ullOffset + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v22[4].ullOffset + 48), 1u);
            ExRaiseStatus(-1073741608);
          }
        }
        NtfsFindTargetElements(a1, v17, v119[1], (unsigned int)&v123, (__int64)&v154, (__int64)&v140, (__int64)Buf1);
        if ( LOWORD(Buf1[0]) > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(Buf1, 0LL) )
        {
          v8 = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            v26 = 992700LL;
            goto LABEL_399;
          }
          goto LABEL_400;
        }
        v10 = v123;
        v24 = (__int64 *)(v123 + 168);
        v145 = v123 + 168;
        v25 = *(_QWORD *)(v123 + 168);
        if ( (*(_DWORD *)(v25 + 4) & 0x100) != 0 && v123 != *(_QWORD *)(v125 + 32) )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v26 = 992711LL;
LABEL_399:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, v26);
            goto LABEL_400;
          }
          goto LABEL_400;
        }
        if ( *(int *)(v25 + 176) >= 0 || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
        {
          v27 = v130;
        }
        else
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v25 + 320) + 132LL), 4, 4)
            || (int)TxfConvertMungedNameToTxfFileId(0LL, Buf1, 0LL) < 0 )
          {
            v8 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 992735LL);
            Status = -1073741790;
            v10 = v123;
            goto LABEL_401;
          }
          v8 = Status;
          v10 = v123;
          v27 = v153;
          v130 = v153;
        }
        if ( v10 == v136 )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v26 = 992746LL;
            goto LABEL_399;
          }
LABEL_400:
          Status = v8;
          v10 = v123;
          goto LABEL_401;
        }
        v28 = v119[1];
        if ( *(_QWORD *)(*(_QWORD *)(v119[1] + 168) + 112LL) )
        {
          NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v119[1] + 168), 1u);
          LOBYTE(Bcb[1]) |= 2u;
          v28 = v119[1];
        }
        NtfsAcquireExclusiveScbEx(a1, v28, 0);
        if ( ((__int64)Bcb[1] & 2) == 0 )
        {
          v30 = *(_QWORD *)(v119[1] + 168);
          if ( *(_QWORD *)(v30 + 112) )
          {
            NtfsReleaseFcbEx(a1, v30, 0);
            NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v119[1] + 168), 1u);
            LOBYTE(Bcb[1]) |= 2u;
            NtfsAcquireExclusiveScbEx(a1, v119[1], 0);
          }
        }
        if ( !*(_WORD *)(v119[1] + 624) )
          NtfsBuildNormalizedNameWithTxfIsolation(
            a1,
            *(_QWORD *)(v119[1] + 168),
            v119[1],
            0,
            0LL,
            0LL,
            (_OWORD *)(v119[1] + 624));
        v31 = v27 == 0;
        v32 = v128;
        if ( !v31 && (BYTE1(Bcb[1]) & 0x10) != 0 )
        {
          v8 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          Status = v8;
          if ( v8 )
            goto LABEL_401;
        }
        if ( (*(_DWORD *)(v118[1] + 176) & 0x10000000) != 0 && !*(_WORD *)(v136 + 624) )
          NtfsUpdateNormalizedName(a1, 0);
        if ( v10 == v119[1] )
        {
          if ( LOWORD(Buf1[0]) == *(_WORD *)(v32 + 72) && !memcmp(Buf1[1], *(const void **)(v32 + 80), LOWORD(Buf1[0])) )
            goto LABEL_401;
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
                goto LABEL_399;
              }
              goto LABEL_400;
            }
          }
          if ( !*(_WORD *)(*v24 + 188) )
          {
            v8 = -1073741738;
            if ( NtfsStatusDebugFlags )
            {
              v26 = 992910LL;
              goto LABEL_399;
            }
            goto LABEL_400;
          }
          BYTE2(Bcb[1]) |= 2u;
          if ( !*(_WORD *)(v10 + 624) )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0
              && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
              && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
              && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v125 + 2168)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992935LL);
            }
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *v24, v10, 0, 0LL, 0LL, (_OWORD *)(v10 + 624));
          }
          v36 = *(unsigned int *)(v154 + 4);
          if ( (v36 & 8) != 0 && (*(_DWORD *)(v118[1] + 176) & 0x10000000) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
            {
              if ( (unsigned __int8)NtfsCheckIfScbChild(v36, v136, v10, 0LL) )
              {
                v8 = -1073741790;
                if ( NtfsStatusDebugFlags )
                {
                  v26 = 992982LL;
                  goto LABEL_399;
                }
                goto LABEL_400;
              }
            }
            else if ( (unsigned __int8)NtfsHasSubdirectory(v36, v136, v29, 0LL) )
            {
              v8 = -1073741790;
              if ( NtfsStatusDebugFlags )
              {
                v26 = 992974LL;
                goto LABEL_399;
              }
              goto LABEL_400;
            }
          }
        }
        v33 = v124;
        if ( (*(_BYTE *)(*(_QWORD *)(v128 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(v124 + 4) & 1) != 0 )
          BYTE2(Bcb[1]) |= 4u;
        v34 = *(_DWORD *)(v124 + 4);
        LOBYTE(v29) = (v34 & 1) != 0 && ((v34 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
        v37 = NtfsLookupEntry(
                a1,
                v10,
                v29,
                (unsigned int)Buf1,
                (__int64)&P,
                (__int64)v127,
                0LL,
                (__int64)&v134,
                (__int64)Bcb,
                0LL);
        v38 = (LOBYTE(Bcb[1]) ^ (32 * v37)) & 0x20 ^ LOBYTE(Bcb[1]);
        LOBYTE(Bcb[1]) = v38;
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
          NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v125 + 48));
          v38 = (char)Bcb[1];
        }
        if ( v130 )
        {
          v39 = *v24;
          if ( *(_QWORD *)(v118[1] + 320) != *(_QWORD *)(*v24 + 320) )
          {
            if ( (v38 & 0x20) == 0
              || ((v137 = (int)Bcb[1],
                   BYTE1(v137) = BYTE1(Bcb[1]) | 0x20,
                   v160 = v134 + 2,
                   v40 = *(_DWORD *)(v33 + 4),
                   (v40 & 1) == 0)
               || (v40 & 0x4000000) == 0 && (*(_DWORD *)(v39 + 16) & 0x400) != 0
                ? (v41 = 0)
                : (v41 = 1),
                  (NtfsCheckLinkForRename(
                     v118[1],
                     v128,
                     (__int64)(v134 + 2),
                     *v134,
                     (const void **)Buf1,
                     v41,
                     (__int64)&v137),
                   (v137 & 0x2000) == 0)
               || (v137 & 0x200) != 0
               || (v13 & 1) != 0) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 993150LL);
              NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 993150LL);
            }
            v8 = -1073741771;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_130;
            v42 = 993138LL;
            goto LABEL_129;
          }
        }
        v8 = TxfCheckTargetForRename(a1, Buf1, v10);
        Status = v8;
        if ( v8 )
          goto LABEL_401;
        if ( v130 )
        {
          v44 = *v24;
          v43 = *(unsigned int *)(*v24 + 8);
          if ( (_DWORD)v43 != 5 && *(_DWORD *)(*(_QWORD *)(v44 + 320) + 88LL) != (_DWORD)v43 )
          {
            v45 = *(_QWORD *)(v44 + 328);
            if ( !v45 || *(_QWORD *)(v45 + 24) != v130 && !(unsigned __int8)TxfSearchNoRenameList(v130) )
            {
              TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 12) & 0x100) == 0);
              if ( P )
              {
                ExFreePoolWithTag(P, 0);
                P = 0LL;
              }
              v127[0] = 0;
              v134 = 0LL;
              if ( Bcb[0] )
              {
                CcUnpinData(Bcb[0]);
                Bcb[0] = 0LL;
              }
              v47 = *(_DWORD *)(v33 + 4);
              LOBYTE(v46) = (v47 & 1) != 0 && ((v47 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
              v48 = NtfsLookupEntry(
                      a1,
                      v10,
                      v46,
                      (unsigned int)Buf1,
                      (__int64)&P,
                      (__int64)v127,
                      0LL,
                      (__int64)&v134,
                      (__int64)Bcb,
                      0LL);
              LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v48)) & 0x20;
              if ( *(_DWORD *)(a1 + 24) )
              {
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseSharedResources(a1);
                NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v125 + 48));
              }
            }
          }
        }
        if ( ((__int64)Bcb[1] & 0x20) != 0 )
        {
          BYTE1(Bcb[1]) |= 0x20u;
          v49 = v134 + 2;
          v160 = v134 + 2;
          v50 = *(_DWORD *)(v124 + 4);
          v51 = (v50 & 1) != 0 && ((v50 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
          NtfsCheckLinkForRename(v118[1], v128, (__int64)(v134 + 2), *v134, (const void **)Buf1, v51, (__int64)&Bcb[1]);
          v114[0] = *((_BYTE *)v49 + 65);
          v116 = v114[0];
          v52 = 2LL;
          if ( (BYTE1(Bcb[1]) & 0x20) != 0 && (BYTE1(Bcb[1]) & 2) == 0 && (v13 & 1) == 0 )
          {
            v8 = -1073741771;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_130;
            v42 = 993313LL;
LABEL_129:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, v42);
LABEL_130:
            Status = v8;
            v10 = v123;
LABEL_401:
            NtfsRenameCleanup(v118);
            if ( PoolWithTag )
              ExFreePoolWithTag(PoolWithTag, 0);
            if ( v150 )
              ExFreePoolWithTag(v150, 0);
            if ( v149[1] )
              ExFreePoolWithTag(v149[1], 0);
            if ( v157[1] )
              ExFreePoolWithTag(v157[1], 0);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( (unsigned __int64 *)v166[1].m128i_i64[1] != &v166[3].m128i_u64[1] )
              ExFreePoolWithTag((PVOID)v166[1].m128i_i64[1], 0);
            if ( v133 == (__m128i *)v167 && *((_OWORD **)&v167[1] + 1) != (_OWORD *)((char *)&v167[3] + 8) )
              ExFreePoolWithTag(*((PVOID *)&v167[1] + 1), 0);
            if ( SLOBYTE(Bcb[1]) < 0 )
            {
              v113 = v125;
              ExAcquirePushLockSharedEx(v125 + 656, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v119[0] + 28));
              ExReleasePushLockEx(v113 + 656, 0LL);
              v8 = Status;
              v10 = v123;
            }
            if ( HIBYTE(Bcb[1]) && !(_BYTE)v121 )
              *(_DWORD *)(v118[1] + 176) = HIDWORD(v121);
            if ( v8 != 259 && ((__int64)Bcb[1] & 8) != 0 )
              NtfsTeardownStructures(a1, v119[0], 0LL, 0, 0LL);
            if ( (BYTE3(Bcb[1]) & 1) != 0 && v8 >= 0 && v8 != 259 && v8 != 871 )
            {
              *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*(_QWORD *)(v10 + 168) + 37LL);
              *(_DWORD *)(a1 + 364) = v122;
              *(_DWORD *)(a1 + 12) |= 4u;
            }
            return (unsigned int)v8;
          }
          v33 = v124;
        }
        else
        {
          v52 = 2LL;
        }
        if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
          NtfsCheckIndexForAddOrDelete(a1, v33);
        if ( (BYTE2(Bcb[1]) & 2) != 0 )
        {
          v52 = *v24;
          LOBYTE(v43) = *(_BYTE *)(v118[1] + 37);
          if ( *(_BYTE *)(*v24 + 37) != (_BYTE)v43 && (v13 & 8) == 0 )
          {
            NtfsAcquireExclusiveStorageReserveTable(v43, v125, 1u);
            LOBYTE(v53) = BYTE2(Bcb[1]) | 0x40;
            BYTE2(Bcb[1]) |= 0x40u;
            v54 = *(unsigned __int8 *)(v118[1] + 37);
            if ( !(_BYTE)v54
              || (v55 = *(_QWORD *)(v125 + 8 * v54 + 9944)) == 0
              || (v56 = *(_DWORD *)(v55 + 4), (v56 & 4) == 0) && ((v56 & 0x10) == 0 || *(_WORD *)(v118[1] + 188) == 1) )
            {
              v57 = *(unsigned __int8 *)(*v24 + 37);
              if ( !(_BYTE)v57
                || (v58 = *(_QWORD *)(v125 + 8 * v57 + 9944)) == 0
                || (v59 = *(_DWORD *)(v58 + 4), (v59 & 8) == 0) && ((v59 & 0x20) == 0 || *(_WORD *)(v118[1] + 188) == 1) )
              {
                LOBYTE(v53) = v53 | 0x80;
                BYTE2(Bcb[1]) = v53;
                v60 = v122;
                if ( (v13 & 0x10) != 0 )
                  v60 = 1;
                v122 = v60;
                if ( (v13 & 0x20) != 0 )
                  v122 |= 2u;
                if ( (v13 & 0x80u) != 0 )
                  v122 |= 4u;
                if ( (v13 & 0x100) != 0 )
                  v122 |= 8u;
                if ( (*(_DWORD *)(v118[1] + 176) & 0x10000000) != 0 )
                {
                  if ( !*(_BYTE *)(*v24 + 37) )
                  {
                    v61 = v122;
                    v8 = NtfsChangeStorageReserveId(a1, (__int64)Irp, v118[1], v124, 0, v122);
                    Status = v8;
                    if ( !v8 )
                    {
                      NtfsReleaseStorageReserveTable(v62, v125);
                      BYTE2(Bcb[1]) &= ~0x40u;
                      NtfsCheckpointCurrentTransaction(a1);
                      *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*v24 + 37);
                      *(_DWORD *)(a1 + 364) = v61;
                      *(_DWORD *)(a1 + 12) |= 4u;
                      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993443LL);
                    }
                    goto LABEL_401;
                  }
                  BYTE3(Bcb[1]) |= 1u;
                }
              }
            }
            NtfsReleaseStorageReserveTable(v53, v125);
            BYTE2(Bcb[1]) &= ~0x40u;
          }
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v128 + 192) + 65LL) & 3) == 2 )
        {
          memset(v165, 0, 0x58uLL);
          Src = 0LL;
          NtfsLookupPrimaryLink(a1, v118[1], (__int64)v165);
          v63 = (unsigned __int8 *)Src;
          PoolWithTag = ExAllocatePoolWithTag(
                          (POOL_TYPE)(PoolType | 0x10),
                          2LL * *((unsigned __int8 *)Src + 64) + 66,
                          0x4646744Eu);
          memmove(PoolWithTag, v63, 2LL * v63[64] + 66);
          NtfsCleanupAttributeContext(v64, v165);
        }
        if ( ((__int64)Bcb[1] & 0x20) != 0 && (BYTE1(Bcb[1]) & 0x20) != 0 )
        {
          v65 = v134 + 2;
          v160 = v134 + 2;
          v66 = *(unsigned __int16 *)(v10 + 624) + 2 * (*((unsigned __int8 *)v134 + 80) + 1);
          v142 = v66;
          if ( v66 > 0xFFFE )
          {
            v8 = -1073741562;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_130;
            v42 = 993549LL;
            goto LABEL_129;
          }
          WORD1(v149[0]) = v66;
          v67 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v66, 0x4646744Eu);
          v149[1] = v67;
          memmove(v67, *(const void **)(v10 + 632), *(unsigned __int16 *)(v10 + 624));
          v68 = &v67[*(unsigned __int16 *)(v10 + 624)];
          v155 = v68;
          v69 = v68;
          if ( v10 != *(_QWORD *)(v125 + 32) )
          {
            *(_WORD *)v68 = 92;
            v69 = v68 + 2;
            v68 = v69;
            v155 = v69;
          }
          memmove(v69, (char *)v65 + 66, 2LL * *((unsigned __int8 *)v65 + 64));
          Buf2[1] = v68;
          LOWORD(Buf2[0]) = 2 * *((unsigned __int8 *)v65 + 64);
          WORD1(Buf2[0]) = Buf2[0];
          LOWORD(v149[0]) = LOWORD(Buf2[0]) + (_WORD)v68 - LOWORD(v149[1]);
          if ( (BYTE1(Bcb[1]) & 2) != 0 )
          {
            v119[0] = v118[1];
            if ( v130 )
            {
              v126[0] = 1;
              v158 = 14;
              v70 = *(_DWORD *)(v124 + 4);
              if ( (v70 & 1) != 0 && ((v70 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v145 + 16LL) & 0x400) == 0) )
                v158 = 15;
              Lcb = NtfsCreateLcb(a1, v10, v118[1], (const void **)Buf2, *((_BYTE *)v65 + 65), (__int64)v126);
              v164 = Lcb;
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
                TxfDeleteFile(a1, v118[1], (__int64)&Bcb[1] + 6, 0LL, 0LL);
              }
              else
              {
                v133 = (__m128i *)v167;
                *((_QWORD *)&v167[0] + 1) = &v167[2];
                *((_QWORD *)&v167[1] + 1) = (char *)&v167[3] + 8;
                LODWORD(v167[0]) = 1572864;
                LODWORD(v167[1]) = 3407872;
                v117 = *(_BYTE *)(Lcb[24] + 65LL);
                TxfRemoveLink(a1, v118[1], 0LL);
              }
              v24 = (__int64 *)v145;
              LOBYTE(v13) = v138;
            }
            else
            {
              NtfsRemoveLink(a1, v118[1], v10, (const void **)Buf2, 0LL, 0LL);
              ++WORD2(Bcb[1]);
              v24 = (__int64 *)v145;
            }
          }
          else
          {
            v8 = NtfsRemoveSupersededTarget(
                   a1,
                   v130,
                   v10,
                   v134,
                   (__int64)v65,
                   v118[1],
                   Irp,
                   v124,
                   v151 != 0,
                   (v13 & 0x40) != 0,
                   (const void **)Buf2,
                   (__int64)v118);
            Status = v8;
            if ( v8 )
              goto LABEL_401;
            v24 = (__int64 *)v145;
          }
        }
        if ( Bcb[0] )
        {
          CcUnpinData(Bcb[0]);
          Bcb[0] = 0LL;
        }
        if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
        {
          if ( (BYTE1(Bcb[1]) & 8) != 0 )
          {
            LOBYTE(v168[9]) = 0;
            if ( v130 )
            {
              v156 = 14;
              v72 = *(_DWORD *)(v124 + 4);
              if ( (v72 & 1) != 0 && ((v72 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0) )
                v156 = 15;
              if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
              {
                v133 = v166;
                v117 = *(_BYTE *)(*(_QWORD *)(v128 + 192) + 65LL);
                TxfRemoveLink(a1, v118[1], 0LL);
              }
              else
              {
                if ( *(int *)(v125 + 4) < 0 || (v73 = v168, (*(_DWORD *)(v146 + 80) & 0x20000) != 0) )
                  v73 = 0LL;
                TxfDeleteFile(a1, v118[1], (__int64)&Bcb[1] + 6, (__int64)v166, (__int64)v73);
              }
            }
            else
            {
              if ( *(int *)(v125 + 4) < 0 || (v74 = v168, (*(_DWORD *)(v146 + 80) & 0x20000) != 0) )
                v74 = 0LL;
              NtfsRemoveLink(a1, v118[1], v119[1], (const void **)(v128 + 72), (__int64)v166, (__int64)v74);
              ++WORD2(Bcb[1]);
            }
            v75 = v124;
            v76 = *(_DWORD *)(v124 + 4);
            if ( (v76 & 8) == 0 )
            {
              v52 = v118[1];
              if ( (*(_DWORD *)(v118[1] + 176) & 0x10000000) == 0
                && *(int *)(v125 + 4) >= 0
                && (*(_DWORD *)(v146 + 80) & 0x20000) == 0 )
              {
                v77 = *(_BYTE *)(*(_QWORD *)(v128 + 192) + 65LL);
                v168[0] = *(_QWORD *)(v118[1] + 128);
                BYTE1(v168[9]) = (v77 & 2) != 0;
                if ( (v76 & 0x4000000) != 0 || (v78 = 1, (*(_DWORD *)(*(_QWORD *)(v119[1] + 168) + 16LL) & 0x400) == 0) )
                  v78 = 0;
                FsRtlAddToTunnelCacheEx(
                  v125 + 4728,
                  *(_QWORD *)(*(_QWORD *)(v119[1] + 168) + 8LL),
                  v166,
                  &v166[1],
                  (2 * BYTE1(v168[9])) | v78,
                  80,
                  v168);
              }
            }
          }
          else
          {
            v75 = v124;
          }
          if ( (BYTE1(Bcb[1]) & 1) != 0 )
          {
            v157[1] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)(v75 + 16), 0x4646744Eu);
            memmove(v157[1], *(const void **)(v75 + 24), *(unsigned __int16 *)(v75 + 16));
            LOWORD(v157[0]) = *(_WORD *)(v75 + 16);
            WORD1(v157[0]) = v157[0];
            v132 = *(_WORD *)(v75 + 32);
          }
        }
        if ( (BYTE1(Bcb[1]) & 0x40) == 0 )
          goto LABEL_332;
        if ( (BYTE2(Bcb[1]) & 2) == 0 || (v13 & 4) != 0 )
        {
          if ( (BYTE2(Bcb[1]) & 2) != 0
            || (HIDWORD(v121) = *(_DWORD *)(v118[1] + 176),
                v52 = 1572864LL,
                (*(_DWORD *)(*v24 + 176) & 0x180000) == 0x180000)
            || (*(_DWORD *)(v118[1] + 176) & 0x180000) != 0x180000 )
          {
LABEL_269:
            if ( HIBYTE(Bcb[1]) )
            {
              v139 = 0x8000;
              *(_DWORD *)(v118[1] + 4) |= 0x10u;
              v8 = Status;
              v10 = v123;
              v81 = v153;
              v130 = v153;
            }
            else
            {
              v81 = v130;
            }
            if ( (*(_DWORD *)(v118[1] + 176) & 0x10000000) == 0 )
            {
              v82 = v125;
              if ( *(int *)(v125 + 4) >= 0 && (*(_DWORD *)(v146 + 80) & 0x20000) == 0 )
              {
                if ( v133 == v166 )
                {
                  v167[0] = v166[0];
                  v167[1] = v166[1];
                  v167[2] = v166[2];
                  v167[3] = v166[3];
                  v167[4] = v166[4];
                  v167[5] = v166[5];
                  v167[6] = v166[6];
                  v83 = (__m128i *)((char *)&v167[3] + 8);
                  v84 = (__m128i *)_mm_srli_si128(v166[1], 8).m128i_u64[0];
                  if ( v84 != (__m128i *)&v166[3].m128i_u64[1] )
                    v83 = v84;
                  *((_QWORD *)&v167[1] + 1) = v83;
                  v85 = (__m128i *)&v167[2];
                  v86 = (__m128i *)_mm_srli_si128(v166[0], 8).m128i_u64[0];
                  if ( v86 != &v166[2] )
                    v85 = v86;
                  *((_QWORD *)&v167[0] + 1) = v85;
                  v133 = (__m128i *)v167;
                }
                else if ( (unsigned __int64 *)v166[1].m128i_i64[1] != &v166[3].m128i_u64[1] )
                {
                  ExFreePoolWithTag((PVOID)v166[1].m128i_i64[1], 0);
                }
                v166[0].m128i_i64[1] = (__int64)v166[2].m128i_i64;
                v166[1].m128i_i64[1] = (__int64)&v166[3].m128i_i64[1];
                v166[1].m128i_i32[0] = 3407872;
                v166[0].m128i_i32[0] = 1572864;
                v141 = 80;
                v87 = *v24;
                if ( (*(_DWORD *)(v124 + 4) & 0x4000000) != 0 || (v88 = 1, (*(_DWORD *)(v87 + 16) & 0x400) == 0) )
                  v88 = 0;
                if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                        v82 + 4728,
                                        *(_QWORD *)(v87 + 8),
                                        Buf1,
                                        v166,
                                        &v166[1],
                                        v88,
                                        &v141,
                                        v168) )
                {
                  LOBYTE(Bcb[1]) |= 0x40u;
                  if ( ((__int64)Bcb[1] & 1) == 0 )
                  {
                    if ( LOBYTE(v168[9]) )
                    {
                      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v82 + 160), 0);
                      LOBYTE(Bcb[1]) |= 1u;
                    }
                  }
                }
              }
            }
            if ( v81 )
            {
              LODWORD(v159) = 1572864;
              *((_QWORD *)&v159 + 1) = &v169;
            }
            v89 = BYTE1(v168[9]);
            if ( ((__int64)Bcb[1] & 0x40) == 0 )
              v89 = 0;
            LOBYTE(v52) = (BYTE2(Bcb[1]) & 4) != 0;
            NtfsAddLink(
              a1,
              v52,
              v89,
              v10,
              v118[1],
              (__int64)P,
              0LL,
              v114,
              0LL,
              (unsigned __int64)&v159 & -(__int64)(v81 != 0),
              (unsigned __int64)v166 & -(__int64)(((__int64)Bcb[1] & 0x40) != 0),
              0LL);
            v92 = (char)Bcb[1];
            if ( ((__int64)Bcb[1] & 0x20) != 0 )
            {
              v93 = BYTE1(Bcb[1]);
              if ( (BYTE1(Bcb[1]) & 2) != 0
                && (BYTE1(Bcb[1]) & 4) != 0
                && ((__int64)Bcb[1] & 0x40) != 0
                && (*(_BYTE *)(*(_QWORD *)(v128 + 192) + 65LL) & 3) != 0
                && (v116 & 3) == 0
                && v114[0] == 2
                && v166[0].m128i_i16[0] == LOWORD(Buf2[0])
                && memcmp((const void *)v166[0].m128i_i64[1], Buf2[1], v166[0].m128i_u16[0]) )
              {
                BYTE1(Bcb[1]) = v93 & 0xFB;
              }
            }
            v94 = v124;
            if ( v130 )
            {
              v95 = *(_DWORD *)(v124 + 4);
              if ( v133 )
              {
                v97 = (v95 & 1) != 0 && ((v95 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
                TxfAddLinkForRename(
                  a1,
                  v119[1],
                  v10,
                  (_DWORD)P,
                  v117,
                  v114[0],
                  (__int64)v133,
                  (__int64)v166,
                  (__int64)&v159,
                  v97,
                  v118[1]);
              }
              else
              {
                v96 = (v95 & 1) != 0 && ((v95 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
                LOBYTE(v91) = v114[0];
                TxfAddHardLink(a1, v10, (_DWORD)P, v91, (__int64)v166, (__int64)&v159, v96, v118[1]);
              }
              v92 = (char)Bcb[1];
            }
            if ( (v92 & 0x40) != 0 )
            {
              NtfsSetTunneledData(a1, v118[1], (__int64)v168);
              *(_DWORD *)(v118[1] + 184) |= 0x40u;
              *(_DWORD *)(v118[1] + 4) |= 0x10u;
              if ( v114[0] == 2 )
                memmove(Buf1[1], (const void *)v166[0].m128i_i64[1], LOWORD(Buf1[0]));
              v10 = v123;
              v8 = Status;
            }
            *((_BYTE *)P + 65) = v114[0];
            if ( v119[1] != v10 )
              NtfsUpdateFcbTimestamps(*v24, 2684354576LL, v90);
            if ( (BYTE1(Bcb[1]) & 1) != 0 && !v140.m128i_i64[1] )
            {
              v98 = LOWORD(Buf1[0]) + *(unsigned __int16 *)(v94 + 32);
              v142 = v98;
              if ( v98 > 0xFFFE )
              {
                v8 = -1073741562;
                if ( NtfsStatusDebugFlags )
                {
                  v26 = 994196LL;
                  goto LABEL_399;
                }
                goto LABEL_400;
              }
              v140.m128i_i16[1] = v98;
              v99 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v98, 0x4646744Eu);
              v150 = v99;
              memmove(v99, *(const void **)(v124 + 24), *(unsigned __int16 *)(v124 + 32));
              memmove(&v99[*(unsigned __int16 *)(v124 + 32)], Buf1[1], LOWORD(Buf1[0]));
              v140.m128i_i64[1] = (__int64)v99;
              v140.m128i_i16[0] = v98;
            }
            --WORD2(Bcb[1]);
LABEL_332:
            if ( SBYTE2(Bcb[1]) < 0 )
            {
              v8 = NtfsChangeStorageReserveId(a1, (__int64)Irp, v118[1], v124, *(unsigned __int8 *)(*v24 + 37), v122);
              Status = v8;
              if ( v8 )
                goto LABEL_401;
            }
            if ( (*(_DWORD *)(v118[1] + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v118[1], 0LL);
            if ( (BYTE1(Bcb[1]) & 2) != 0 )
            {
              if ( (BYTE1(Bcb[1]) & 0x20) != 0 )
                BYTE1(Bcb[1]) |= 0x80u;
              else
                BYTE2(Bcb[1]) |= 1u;
            }
            if ( (*(_DWORD *)(v118[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
              NtfsUpdateNormalizedName(a1, 1);
            if ( v154 && (*(_DWORD *)(v154 + 4) & 8) != 0 )
            {
              v100 = *(unsigned __int16 *)(v10 + 624) + LOWORD(Buf1[0]) + 2;
              v142 = v100;
              if ( v100 > 0xFFFE )
              {
                v8 = -1073741562;
                if ( NtfsStatusDebugFlags )
                {
                  v26 = 994324LL;
                  goto LABEL_399;
                }
                goto LABEL_400;
              }
              v140.m128i_i16[0] = v100;
              v140.m128i_i16[1] = v100;
              v101 = v100;
              v102 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v100, 0x4646744Eu);
              v140.m128i_i64[1] = (__int64)v102;
              v150 = v102;
              memmove(v102, *(const void **)(v10 + 632), *(unsigned __int16 *)(v10 + 624));
              v103 = *(unsigned __int16 *)(v10 + 624);
              v104 = &v102[v103];
              v155 = &v102[v103];
              if ( (_WORD)v103 == 2 )
              {
                v140.m128i_i16[0] = v101 - 2;
              }
              else
              {
                *(_WORD *)v104 = 92;
                v104 += 2;
                v155 = v104;
              }
              memmove(v104, Buf1[1], LOWORD(Buf1[0]));
            }
            v105 = P;
            v106 = *((_BYTE *)P + 65) & 3;
            if ( (BYTE2(Bcb[1]) & 2) != 0 )
            {
              if ( v106 == 2 )
                v105 = 0LL;
              NtfsMoveLinkToNewDir(
                a1,
                &v140,
                (__int64)Buf1,
                v114[0],
                v10,
                v118[1],
                v139,
                v128,
                (int)Bcb[1],
                (const void **)Buf2,
                v116,
                (__int64)PoolWithTag,
                (__int64)v105);
              v107 = 0;
              FsRtlCheckOplockEx((POPLOCK)(v10 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
            }
            else
            {
              if ( v106 == 2 )
                v105 = 0LL;
              NtfsRenameLinkInDir(
                a1,
                v119[1],
                v118[1],
                v139,
                v128,
                (const void **)Buf1,
                v114[0],
                (int)Bcb[1],
                (const void **)Buf2,
                v116,
                (__int64)PoolWithTag,
                (__int64)v105);
              v107 = 0;
            }
            LOBYTE(v121) = 1;
            *(_DWORD *)(a1 + 12) |= 0x2000000u;
            FsRtlCheckOplockEx((POPLOCK)(v119[1] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
            v109 = v118[1];
            if ( (*(_DWORD *)(v118[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
            {
              NtfsUpdateNormalizedName(a1, 0);
              v109 = v118[1];
            }
            if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
            {
              NtfsUpdateFcbTimestamps(*(_QWORD *)(v119[1] + 168), 2684354576LL, v108);
              v109 = v118[1];
            }
            NtfsUpdateFileTimestampsForChange(v109, v124, ~(*(_DWORD *)(v109 + 176) >> 6) & 0x400000);
            v110 = BYTE1(Bcb[1]);
            if ( (BYTE1(Bcb[1]) & 1) == 0 )
              goto LABEL_396;
            v111 = 0;
            v143 = 0;
            v144 = 0;
            if ( v149[1] && (BYTE1(Bcb[1]) & 0x20) != 0 )
            {
              if ( (BYTE2(Bcb[1]) & 8) == 0 && (BYTE1(Bcb[1]) & 4) == 0 )
                goto LABEL_372;
              if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
              {
                if ( (BYTE1(Bcb[1]) & 0x10) == 0 )
                  goto LABEL_378;
                if ( (BYTE2(Bcb[1]) & 0x20) == 0 )
                {
LABEL_372:
                  NtfsReportDirNotify(
                    a1,
                    v10,
                    v125,
                    (unsigned __int16 *)v149,
                    LOWORD(v149[0]) - LOWORD(Buf2[0]),
                    0LL,
                    ((*(_DWORD *)(v119[0] + 176) & 0x10000000) != 0) + 1,
                    2,
                    *v24,
                    v119[0]);
                  v110 = BYTE1(Bcb[1]);
                }
              }
            }
            if ( (v110 & 0x10) != 0 )
            {
              if ( (BYTE2(Bcb[1]) & 2) != 0 || (v112 = 4, (v110 & 0x40) == 0) )
                v112 = 2;
              NtfsReportDirNotify(
                a1,
                v119[1],
                v125,
                (unsigned __int16 *)v157,
                v132,
                0LL,
                ((*(_DWORD *)(v118[1] + 176) & 0x10000000) != 0) + 1,
                v112,
                *(_QWORD *)(v119[1] + 168),
                v118[1]);
              v110 = BYTE1(Bcb[1]);
            }
LABEL_378:
            if ( ((__int64)Bcb[1] & 0x20) == 0
              || (BYTE2(Bcb[1]) & 8) != 0 && (v110 & 4) == 0
              || (v110 & 0x20) != 0 && ((v110 & 4) == 0 || (v110 & 0x40) != 0 && (v110 & 0x10) != 0) )
            {
              v111 = ((*(_DWORD *)(v118[1] + 176) & 0x10000000) != 0) + 1;
              v107 = (2 * (~BYTE2(Bcb[1]) & 2)) | 1;
            }
            else
            {
              if ( (v110 & 0x20) == 0 || (v110 & 2) != 0 )
                goto LABEL_390;
              v111 = 508;
              v107 = 3;
            }
            v144 = v107;
            v143 = v111;
LABEL_390:
            if ( v111 )
              NtfsReportDirNotify(
                a1,
                v10,
                v125,
                (unsigned __int16 *)&v140,
                v140.m128i_u16[0] - LOWORD(Buf1[0]),
                0LL,
                v111,
                v107,
                *v24,
                v118[1]);
            if ( HIBYTE(Bcb[1]) && ((v111 & 4) == 0 || v107 != 3) )
              NtfsReportDirNotify(
                a1,
                v10,
                v125,
                (unsigned __int16 *)&v140,
                v140.m128i_u16[0] - LOWORD(Buf1[0]),
                0LL,
                4,
                3,
                *v24,
                v118[1]);
LABEL_396:
            *(_WORD *)(v118[1] + 190) -= WORD2(Bcb[1]);
            *(_WORD *)(v118[1] + 188) -= WORD2(Bcb[1]);
            goto LABEL_401;
          }
          *(_DWORD *)(v118[1] + 176) &= 0xFFE7FFFF;
        }
        else
        {
          HIDWORD(v121) = *(_DWORD *)(v118[1] + 176);
          v79 = *(_DWORD *)(v118[1] + 176);
          v52 = 1572864LL;
          if ( (*(_DWORD *)(*v24 + 176) & 0x180000) == 0x180000 )
          {
            *(_DWORD *)(v118[1] + 176) = v79 | 0x180000;
          }
          else
          {
            if ( (v79 & 0x180000) == 0x180000 )
              *(_DWORD *)(v118[1] + 176) = v79 & 0xFFE7FFFF;
            v80 = *(_DWORD *)(v118[1] + 176);
            if ( (v80 & 0x180000) == 0 && ((v80 & 0x10000000) != 0 || (*(_DWORD *)(*v24 + 176) & 0x180000) != 0x100000) )
              *(_DWORD *)(v118[1] + 176) = v80 | *(_DWORD *)(*v24 + 176) & 0x180000;
          }
          if ( *(_DWORD *)(v118[1] + 176) == HIDWORD(v121) )
            goto LABEL_269;
        }
        HIBYTE(Bcb[1]) = 1;
        goto LABEL_269;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 992533LL);
  return 3221225485LL;
}
