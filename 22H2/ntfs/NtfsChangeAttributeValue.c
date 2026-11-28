/*
 * XREFs of NtfsChangeAttributeValue @ 0x1C0123FB0
 * Callers:
 *     NtfsResidentWrite @ 0x1C0020820 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0020D90 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D127C (NtfsUpdateFileNameFlags.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C0107A44 (NtfsReplaceFileEas.c)
 *     NtOfsSetLength @ 0x1C011B5EC (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C011BEA0 (NtfsUpdateFileRecordUsn.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsDeallocateRecord @ 0x1C012A5BC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C012F7B0 (NtfsAllocateRecord.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     NtfsCreateIndex @ 0x1C0153ED0 (NtfsCreateIndex.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01578BC (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsGrowStandardInformation @ 0x1C016F8F0 (NtfsGrowStandardInformation.c)
 *     UpdateAttributeListEntry @ 0x1C0172B10 (UpdateAttributeListEntry.c)
 *     NtfsSetFsLabelInfo @ 0x1C01760F8 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C017627C (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0176BE0 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0178B74 (NtfsDeleteFromAttributeList.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017AA44 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0184EA4 (NtfsUpgradeAttributeDefTable.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195834 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A3E0C (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F2588 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C0235C30 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C023FBB0 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C0256524 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0259208 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C027F000 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0021448 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0034432 (_local_unwind_0.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_DLiD @ 0x1C00422D4 (WPP_SF_DLiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsPinMappedData @ 0x1C0129D14 (NtfsPinMappedData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C012B94C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsZeroData @ 0x1C0141BE4 (NtfsZeroData.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     MakeRoomForAttribute @ 0x1C017218C (MakeRoomForAttribute.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01A5314 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsChangeAttributeValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int Length,
        char a6,
        char a7,
        char a8,
        char a9,
        __int64 *a10)
{
  char *v10; // rsi
  unsigned int v11; // r14d
  __int64 v12; // r10
  char *v14; // r9
  char v15; // r11
  LARGE_INTEGER *v16; // rcx
  __int64 v17; // rdi
  char v18; // r8
  unsigned int v19; // r15d
  unsigned int v20; // edx
  signed int v21; // r12d
  unsigned int v22; // r13d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r12
  LARGE_INTEGER *v28; // rcx
  void *v29; // rdx
  unsigned int v30; // r12d
  size_t v31; // r8
  unsigned int v32; // ecx
  int v33; // edi
  __int64 Scb; // rax
  unsigned int v35; // r8d
  __int64 *v36; // r9
  int v37; // r15d
  __int64 v38; // r10
  LARGE_INTEGER v39; // rax
  LARGE_INTEGER *v40; // r14
  char v41; // dl
  char *v42; // r15
  __int64 v43; // rcx
  char *v44; // rcx
  __int16 v45; // r9
  __int64 v46; // r10
  LARGE_INTEGER v47; // rax
  LARGE_INTEGER *v48; // rcx
  LARGE_INTEGER *v49; // r10
  unsigned __int32 HighPart; // r9d
  unsigned int v51; // r8d
  LARGE_INTEGER *v52; // rdx
  __int64 v53; // rdx
  size_t v54; // r8
  int v55; // r12d
  char *v56; // rcx
  char i; // al
  unsigned int v58; // r12d
  __int64 v59; // r8
  void *v60; // r12
  __int64 v61; // r12
  void *v62; // rdi
  int v63; // r9d
  void *v64; // rbx
  void *v65; // rbx
  __int64 v66; // r8
  int LowPart_high; // r9d
  __int64 v68; // r8
  int v69; // r9d
  unsigned int v70; // eax
  WCHAR *v71; // rax
  __int64 v72; // rdi
  __int64 v73; // r13
  __int64 v74; // r14
  char *v75; // rsi
  unsigned int v76; // r15d
  signed __int64 v77; // r12
  int v78; // r9d
  unsigned int v79; // ecx
  __int16 v80; // ax
  USHORT v81; // ax
  WCHAR *Buffer; // rcx
  unsigned int v83; // r15d
  __int64 v84; // rdx
  __int64 v85; // r8
  unsigned int v86; // edx
  void *v87; // rdi
  char v88; // r9
  char v89; // al
  int *v90; // r11
  int v91; // edx
  unsigned int v92; // r15d
  __int64 v93; // rcx
  _FILE_OBJECT *v94; // rdx
  char v95; // r9
  void *v96; // rsi
  int v97; // r9d
  __int64 v98; // rax
  unsigned int v99; // r15d
  unsigned int v100; // r12d
  unsigned int v101; // r13d
  unsigned int v102; // edx
  unsigned int v103; // ecx
  unsigned int v104; // r12d
  char *PoolWithTag; // r15
  __int64 v106; // rdx
  unsigned int v107; // edi
  unsigned int v108; // eax
  unsigned int v109; // ecx
  unsigned int v110; // r13d
  unsigned int v111; // edx
  signed __int64 v112; // rcx
  signed __int64 *v113; // r11
  signed __int64 v114; // rax
  _DWORD *v115; // r8
  volatile signed __int32 *v116; // r10
  int v117; // edx
  int v118; // edx
  int v119; // ecx
  unsigned int v120; // r13d
  __int64 v121; // rdi
  unsigned int v122; // r12d
  signed __int64 v123; // r8
  signed __int64 v124; // r9
  signed __int64 *v125; // r8
  signed __int64 v126; // r10
  signed __int64 v127; // r9
  signed __int64 *v128; // r10
  signed __int64 v129; // r8
  signed __int64 v130; // rcx
  signed __int64 *v131; // r15
  signed __int64 v132; // rax
  bool v133; // zf
  signed __int64 v134; // r9
  signed __int64 *v135; // rdx
  signed __int64 v136; // r8
  signed __int64 v137; // r9
  __int64 v138; // rax
  __int64 v139; // rcx
  int v140; // ebx
  __int64 v141; // [rsp+0h] [rbp-208h] BYREF
  PVOID *Bcb; // [rsp+20h] [rbp-1E8h]
  __int64 v143; // [rsp+28h] [rbp-1E0h]
  __int64 v144; // [rsp+30h] [rbp-1D8h]
  __int64 v145; // [rsp+48h] [rbp-1C0h]
  int v146; // [rsp+50h] [rbp-1B8h]
  char v147; // [rsp+70h] [rbp-198h]
  char v148; // [rsp+71h] [rbp-197h]
  __int64 v149; // [rsp+78h] [rbp-190h]
  char v150; // [rsp+80h] [rbp-188h]
  void *v151; // [rsp+88h] [rbp-180h]
  char v152; // [rsp+90h] [rbp-178h]
  char v153; // [rsp+91h] [rbp-177h]
  char v154; // [rsp+92h] [rbp-176h]
  char v155; // [rsp+93h] [rbp-175h]
  unsigned int v156; // [rsp+94h] [rbp-174h]
  size_t Size; // [rsp+98h] [rbp-170h]
  int v158[2]; // [rsp+A0h] [rbp-168h]
  unsigned int v159; // [rsp+A8h] [rbp-160h]
  unsigned int v160; // [rsp+ACh] [rbp-15Ch]
  char v161; // [rsp+B0h] [rbp-158h]
  char v162[7]; // [rsp+B1h] [rbp-157h] BYREF
  __int64 v163; // [rsp+B8h] [rbp-150h]
  PVOID v164; // [rsp+C0h] [rbp-148h] BYREF
  unsigned int v165; // [rsp+C8h] [rbp-140h]
  unsigned int v166; // [rsp+CCh] [rbp-13Ch]
  void *v167; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v168; // [rsp+D8h] [rbp-130h] BYREF
  unsigned int v169; // [rsp+E0h] [rbp-128h]
  unsigned int v170; // [rsp+E4h] [rbp-124h]
  UNICODE_STRING v171; // [rsp+E8h] [rbp-120h] BYREF
  LARGE_INTEGER *v172; // [rsp+F8h] [rbp-110h]
  void *Src; // [rsp+100h] [rbp-108h]
  LARGE_INTEGER *v174; // [rsp+108h] [rbp-100h]
  unsigned int v175; // [rsp+110h] [rbp-F8h]
  unsigned int v176; // [rsp+118h] [rbp-F0h]
  unsigned int v177; // [rsp+11Ch] [rbp-ECh]
  __int64 *v178; // [rsp+128h] [rbp-E0h]
  unsigned int v179; // [rsp+130h] [rbp-D8h]
  unsigned int v180; // [rsp+134h] [rbp-D4h]
  __int64 v181; // [rsp+138h] [rbp-D0h]
  signed int v182; // [rsp+140h] [rbp-C8h]
  __int64 v183; // [rsp+148h] [rbp-C0h]
  signed __int64 v184; // [rsp+150h] [rbp-B8h]
  void *v185; // [rsp+158h] [rbp-B0h]
  PVOID v186; // [rsp+160h] [rbp-A8h]
  int v187[2]; // [rsp+168h] [rbp-A0h]
  __int64 v188; // [rsp+170h] [rbp-98h]
  __int64 v189; // [rsp+178h] [rbp-90h]
  __int128 v190; // [rsp+180h] [rbp-88h] BYREF
  unsigned int v191; // [rsp+190h] [rbp-78h]
  __int64 *v192; // [rsp+198h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+1A0h] [rbp-68h] BYREF
  __int64 *v194; // [rsp+1A8h] [rbp-60h]
  _BYTE v195[16]; // [rsp+1B0h] [rbp-58h] BYREF

  v194 = &v141;
  v10 = a4;
  v11 = a3;
  v12 = a2;
  v149 = a2;
  *(_QWORD *)v158 = a1;
  *(_QWORD *)v187 = a1;
  v188 = a2;
  v175 = a3;
  Src = a4;
  v14 = (char *)a10;
  v151 = a10;
  v185 = a10;
  v181 = 0LL;
  v190 = 0LL;
  v159 = 0;
  v168 = *(_QWORD *)(a2 + 96);
  v163 = v168;
  v162[0] = 0;
  v15 = 0;
  v161 = 0;
  v167 = 0LL;
  LODWORD(Size) = 0;
  v164 = 0LL;
  v186 = 0LL;
  *(_QWORD *)&v171.Length = 0LL;
  v171.Buffer = (PWCH)v195;
  v16 = (LARGE_INTEGER *)a10[1];
  v172 = v16;
  v17 = *a10;
  v181 = v17;
  v160 = *(_DWORD *)v17;
  v176 = v160;
  v18 = *(_BYTE *)(v17 + 8);
  if ( v18 )
  {
    if ( *(_DWORD *)(v17 + 44) )
    {
      v140 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201264, (_DWORD)a10, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x3200031230LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 201264LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v140, v149, 201264LL);
    }
    v19 = *(_DWORD *)(v17 + 40);
  }
  else
  {
    v19 = *(_DWORD *)(v17 + 16);
  }
  v180 = v19;
  v179 = v19;
  if ( a6 )
  {
    v22 = Length;
    v159 = v11 + Length;
    v20 = v11 + Length - v19;
    v156 = v20;
    v21 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v19 + 7) & 0xFFFFFFF8);
    v182 = v21;
    v12 = v149;
    if ( v11 + Length > *(_DWORD *)(v168 + 360) )
    {
      v15 = 1;
      v161 = 1;
    }
  }
  else
  {
    v159 = v19;
    v20 = 0;
    v156 = 0;
    v21 = 0;
    v182 = 0;
    v22 = Length;
  }
  if ( !v10 )
  {
    if ( v11 < v19 )
      goto LABEL_7;
    v70 = v22 + v11 - v19;
    v11 += v22;
    v175 = v11;
    v22 = 0;
    Length = 0;
LABEL_102:
    LODWORD(Size) = v70;
    goto LABEL_7;
  }
  if ( v11 > v19 )
  {
    v70 = v11 - v19;
    goto LABEL_102;
  }
LABEL_7:
  if ( v18
    || v15
    || (v23 = v16[3].HighPart - v16[3].LowPart, v21 > (int)v23)
    && (v23 = v20 + *(_DWORD *)(v17 + 4), (unsigned int)v23 >= *(_DWORD *)(v168 + 344)) )
  {
    v72 = v181;
    LOWORD(v190) = 2 * *(unsigned __int8 *)(v181 + 9);
    WORD1(v190) = v190;
    *((_QWORD *)&v190 + 1) = v181 + *(unsigned __int16 *)(v181 + 10);
    v73 = v188;
    v74 = *(_QWORD *)v187;
    *(_QWORD *)v158 = NtfsCreateScb(v187[0], v188, *(_DWORD *)v181, (unsigned int)&v190, 0, 0LL, (__int64)v162);
    v75 = *(char **)v158;
    v151 = *(void **)v158;
    NtfsSnapshotScb(v74, *(__int64 *)v158);
    v150 = 0;
    v154 = 0;
    v155 = 0;
    v148 = 0;
    v168 = 0LL;
    v184 = 0LL;
    if ( (*((_DWORD *)v75 + 46) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(v74, v75, v72);
      NtfsSnapshotScb(v74, (__int64)v75);
    }
    v76 = v159;
    if ( v176 == 32 && a6 && v159 > *((_DWORD *)v75 + 8) )
      v150 = 1;
    v77 = v159;
    v184 = v159;
    *(_QWORD *)v187 = v159 - *((_QWORD *)v75 + 4);
    v168 = v175;
    if ( *(_BYTE *)(v72 + 8) )
    {
      NtfsCreateInternalAttributeStream(v74, (__int64)v75, 1, 0, (__int64)L",.", 0LL);
    }
    else
    {
      NtfsConvertToNonresident(v74, v73, v185);
      v72 = *(_QWORD *)v185;
      v181 = *(_QWORD *)v185;
    }
    if ( *(_DWORD *)(v72 + 44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v74, 2, 201853, v78, v73 + 8, v73, 0);
      NtfsAttachRepairInfoPriv(v74, 256, v72, (_LIST_ENTRY *)0x350003147DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v74, 3221225730LL, 201853LL);
      NtfsRaiseStatusInternal(v74, -1073741566, v73 + 8, v73, 201853LL);
    }
    v79 = *(_DWORD *)(v72 + 40);
    if ( v76 <= v79 )
    {
      v85 = v163;
      v111 = *(_DWORD *)(v163 + 356);
      if ( v111 <= v79 - v76
        && (*((_DWORD *)v75 + 60) != 32 || v73 != *(_QWORD *)(*(_QWORD *)(v163 + 48) + 168LL) && 2 * (v111 + v76) < v79) )
      {
        v154 = 1;
      }
LABEL_129:
      v86 = Length;
      v87 = Src;
      if ( Length && Src )
      {
        v88 = a7;
      }
      else
      {
        v88 = a7;
        v89 = a6;
        if ( !a7 || !a6 )
          goto LABEL_131;
      }
      v98 = *((_QWORD *)v75 + 5);
      if ( v168 >= v98 )
      {
        v99 = v168 - v98;
        v156 = v168 - v98;
        v147 = 0;
      }
      else
      {
        v156 = 0;
        v147 = 1;
        v99 = 0;
      }
      if ( v88 )
      {
        v177 = 0;
        v166 = 0;
        v100 = v98 & 0xFFF;
        v169 = v100;
        v149 = v98 & 0xFFFFFFFFFFFFF000uLL;
        while ( v99 )
        {
          v120 = v99;
          if ( 4096 - v100 <= v99 )
            v120 = 4096 - v100;
          if ( v164 )
          {
            CcUnpinData(v164);
            v164 = 0LL;
          }
          NtfsPinStream(v74, v75, v149, v100 + v120, &v164, &v167);
          v167 = (char *)v167 + v100;
          v121 = v149;
          NtfsWriteLog(v74, (__int64)v75, v164, 8, 0LL, v120, 0, 0LL, 0, v149, v100, 0, v100 + v120);
          memset(v167, 0, v120);
          v99 -= v120;
          v156 = v99;
          v149 = v121 + 4096;
          v100 = 0;
          v169 = 0;
        }
        v149 = v168 & 0xFFFFFFFFFFFFF000uLL;
        v101 = v168 & 0xFFF;
        v169 = v101;
        v102 = Length;
        v103 = Length;
        v166 = Length;
        if ( v147 )
        {
          v104 = *((_DWORD *)v75 + 10) - v168;
          v177 = v104;
          if ( v150 && Length + v101 > 0x1000 )
          {
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 0x4146744Eu);
            v186 = PoolWithTag;
            memmove(PoolWithTag, Src, Length);
            Src = PoolWithTag;
            v150 = 0;
            v103 = Length;
            v102 = Length;
          }
          else
          {
            PoolWithTag = (char *)Src;
          }
          if ( !a6 )
          {
            if ( v104 > v102 )
              v104 = v102;
            v177 = v104;
          }
          v106 = v149;
          while ( v104 )
          {
            v107 = 4096 - v101;
            v108 = 4096 - v101;
            LODWORD(Size) = 4096 - v101;
            if ( 4096 - v101 > v103 )
            {
              v108 = v103;
              LODWORD(Size) = v103;
            }
            if ( v107 >= v104 )
              v107 = v104;
            if ( v107 > v108 )
              v109 = v107 + v101;
            else
              v109 = v108 + v101;
            v160 = v109;
            if ( v108 )
            {
              LODWORD(v174) = 8;
              v178 = (__int64 *)PoolWithTag;
            }
            else
            {
              LODWORD(v174) = 0;
              v178 = 0LL;
            }
            if ( v164 )
            {
              CcUnpinData(v164);
              v164 = 0LL;
              v106 = v149;
            }
            NtfsPinStream(v74, v75, v106, v160, &v164, &v167);
            v167 = (char *)v167 + v101;
            LOWORD(v146) = v101;
            v110 = Size;
            NtfsWriteLog(v74, (__int64)v75, v164, (int)v174, v178, Size, 8, (__int64 *)v167, v107, v149, v146, 0, v160);
            if ( v110 )
              memmove(v167, PoolWithTag, v110);
            v104 -= v107;
            v177 = v104;
            v103 = v166 - v110;
            v166 -= v110;
            v106 = v149 + 4096;
            v149 += 4096LL;
            v101 = 0;
            v169 = 0;
            PoolWithTag += (unsigned int)Size;
            Src = PoolWithTag;
          }
        }
        else
        {
          PoolWithTag = (char *)Src;
          v106 = v149;
        }
        while ( v103 )
        {
          v122 = 4096 - v101;
          if ( 4096 - v101 > v103 )
            v122 = v103;
          if ( v164 )
          {
            CcUnpinData(v164);
            v164 = 0LL;
            v106 = v149;
          }
          NtfsPinStream(v74, v75, v106, v122, &v164, &v167);
          v167 = (char *)v167 + v101;
          NtfsWriteLog(v74, (__int64)v75, v164, 8, (__int64 *)PoolWithTag, v122, 0, 0LL, 0, v149, v101, 0, v122 + v101);
          memmove(v167, PoolWithTag, v122);
          v103 = v166 - v122;
          v166 -= v122;
          v106 = v149 + 4096;
          v149 += 4096LL;
          v101 = 0;
          v169 = 0;
          PoolWithTag += v122;
          Src = PoolWithTag;
        }
        v73 = v188;
        v77 = v184;
      }
      else
      {
        if ( v99 )
        {
          NtfsCheckpointCurrentTransaction(v74);
          v144 = 0LL;
          v143 = 0LL;
          Bcb = (PVOID *)v99;
          if ( !(unsigned __int8)NtfsZeroData(v74, v75, *((_QWORD *)v75 + 33)) )
            NtfsRaiseStatusInternal(v74, -1073741608, 0, 0, 202391LL);
          v86 = Length;
        }
        if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v75 + 33), &v168, v86, *(_BYTE *)(v74 + 12) & 1, v87, 0LL) )
          NtfsRaiseStatusInternal(v74, -1073741608, 0, 0, 202403LL);
      }
      v112 = v168 + Length;
      v113 = (signed __int64 *)(v75 + 40);
      v114 = *((_QWORD *)v75 + 5);
      v115 = *(_DWORD **)v158;
      if ( v112 <= v114 )
      {
        v88 = a7;
LABEL_190:
        v89 = a6;
        if ( a6 )
        {
          v118 = *((_DWORD *)v75 + 46);
          if ( (v118 & 0x200) != 0 )
          {
            v118 = v115[46];
            v75 = (char *)v151;
            v89 = a6;
          }
          if ( (v118 & 0x20000) != 0 )
          {
            v125 = (signed __int64 *)(v75 + 448);
            v126 = *((_QWORD *)v75 + 56);
            if ( v126 >= v112 )
            {
              if ( *v113 > v112 )
              {
                if ( !*(_QWORD *)(*((_QWORD *)v75 + 34) + 16LL) || v112 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v118 & 0x200) != 0 && v126 != v112 )
                    v75 = (char *)v151;
                  *v125 = v112;
                }
                else
                {
                  v127 = (v112 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v127 < v126 )
                  {
                    if ( (v118 & 0x200) != 0 )
                      v75 = (char *)v151;
                    *v125 = v127;
                  }
                  v88 = a7;
                }
                v89 = a6;
              }
            }
            else
            {
              if ( (v118 & 0x200) != 0 )
              {
                v75 = (char *)v151;
                v89 = a6;
              }
              *v125 = v112;
            }
          }
          *v113 = v112;
        }
        v85 = v163;
LABEL_131:
        if ( !v89 )
        {
          v92 = v176;
          goto LABEL_135;
        }
        v90 = (int *)(v75 + 184);
        v91 = *((_DWORD *)v75 + 46);
        if ( (v91 & 0x20000) == 0 || *((_QWORD *)v75 + 4) >= v77 )
        {
LABEL_133:
          *((_QWORD *)v75 + 4) = v77;
          if ( v88 )
          {
            v119 = *v90;
            if ( (*v90 & 0x200) != 0 )
            {
              v119 = *(_DWORD *)(*(_QWORD *)v158 + 184LL);
              v75 = (char *)v151;
              v89 = a6;
            }
            if ( (v119 & 0x20000) != 0 )
            {
              v135 = (signed __int64 *)(v75 + 448);
              v136 = *((_QWORD *)v75 + 56);
              if ( v136 >= v77 )
              {
                if ( *((_QWORD *)v75 + 5) > v77 )
                {
                  if ( !*(_QWORD *)(*((_QWORD *)v75 + 34) + 16LL) || v77 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v119 & 0x200) != 0 && v136 != v77 )
                      v75 = (char *)v151;
                    *v135 = v77;
                  }
                  else
                  {
                    v137 = (v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v137 < v136 )
                    {
                      if ( (v119 & 0x200) != 0 )
                        v75 = (char *)v151;
                      *v135 = v137;
                    }
                  }
                  v89 = a6;
                }
              }
              else
              {
                if ( (v119 & 0x200) != 0 )
                {
                  v75 = (char *)v151;
                  v89 = a6;
                }
                *v135 = v77;
              }
              v85 = v163;
            }
            *((_QWORD *)v75 + 5) = v77;
          }
          v92 = v176;
          if ( v176 == 32 && *(__int64 *)v187 > 0 )
          {
            v138 = *(_QWORD *)(v85 + 104);
            if ( v138 && v73 == *(_QWORD *)(v138 + 168) )
            {
              NtfsCheckSecurityFragmentation(v74, v85);
              v85 = v163;
            }
            v89 = a6;
          }
LABEL_135:
          v93 = *((_QWORD *)v75 + 5);
          if ( v93 < *((_QWORD *)v75 + 56) )
          {
            if ( v75[444] || (*((_DWORD *)v75 + 124) & 1) != 0 )
              *((_QWORD *)v75 + 56) = v93;
            v89 = a6;
          }
          if ( v154 )
          {
            if ( *((_DWORD *)v75 + 60) == 32 )
              v184 = *(unsigned int *)(v85 + 356) + v77;
            NtfsDeleteAllocation(v74, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
            if ( (*((_DWORD *)v75 + 46) & 0x10) != 0 )
            {
              *(_QWORD *)(v73 + 160) = *((_QWORD *)v75 + 57);
              *(_QWORD *)(v73 + 168) = *((_QWORD *)v75 + 4);
              *(_DWORD *)(v73 + 184) |= 0x40000008u;
            }
            if ( !v148 )
              goto LABEL_143;
          }
          else
          {
            if ( v89 )
            {
              v94 = (_FILE_OBJECT *)*((_QWORD *)v75 + 33);
              if ( !v94 )
              {
                if ( a8 )
                {
                  v139 = *(_QWORD *)(*(_QWORD *)(v74 + 104) + 184LL);
                  v94 = 0LL;
                  if ( *(_QWORD *)(*(_QWORD *)(v139 + 48) + 40LL) == *((_QWORD *)v75 + 34) + 16LL )
                    v94 = *(_FILE_OBJECT **)(v139 + 48);
                }
                else
                {
                  NtfsCreateInternalAttributeStream(v74, (__int64)v75, 0, 0, (__int64)L".0", 0LL);
                  v94 = (_FILE_OBJECT *)*((_QWORD *)v75 + 33);
                }
              }
              NtfsSetBothCacheSizes(v74, v94, (struct _CC_FILE_SIZES *)v75 + 1, (__int64)v75);
              if ( (*((_DWORD *)v75 + 46) & 0x10) != 0 )
              {
                *(_QWORD *)(v73 + 168) = *((_QWORD *)v75 + 4);
                *(_DWORD *)(v73 + 184) |= 8u;
              }
              v95 = v148;
              goto LABEL_142;
            }
            if ( !v148 )
            {
LABEL_143:
              if ( v155 )
              {
                v96 = v185;
                NtfsCleanupAttributeContext(v93, v185);
                memset(v96, 0, 0x58uLL);
                if ( !NtfsLookupInFileRecord(v74, v73, (_DWORD *)(v73 + 8), v92, &v171, 0LL, 0, 0LL, 0, (__int64)v96) )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v74, 2, 202634, v97, v73 + 8, v73, 0);
                  NtfsAttachRepairInfoPriv(v74, 256, 0LL, (_LIST_ENTRY *)0x360003178ALL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v74, 3221225730LL, 202634LL);
                  NtfsRaiseStatusInternal(v74, -1073741566, v73 + 8, v73, 202634LL);
                }
              }
              if ( v186 )
                ExFreePoolWithTag(v186, 0);
              if ( (_BYTE *)v171.Buffer != v195 )
                ExFreePoolWithTag(v171.Buffer, 0);
              if ( v164 )
                CcUnpinData(v164);
              return;
            }
          }
          v95 = 1;
LABEL_142:
          NtfsWriteFileSizes(v74, (__int64)v75, 0LL, v95, 1, 1);
          goto LABEL_143;
        }
        v128 = (signed __int64 *)(v75 + 448);
        v129 = *((_QWORD *)v75 + 56);
        v130 = v129;
        if ( v77 < v129 )
          v130 = v77;
        v131 = (signed __int64 *)(v75 + 40);
        v132 = *((_QWORD *)v75 + 5);
        if ( v130 <= v132 )
        {
LABEL_287:
          v89 = a6;
          v85 = v163;
          goto LABEL_133;
        }
        if ( (v91 & 0x200) != 0 )
        {
          v91 = *(_DWORD *)(*(_QWORD *)v158 + 184LL);
          v129 = *(_QWORD *)(*(_QWORD *)v158 + 448LL);
          v132 = *(_QWORD *)(*(_QWORD *)v158 + 40LL);
          v75 = (char *)v151;
        }
        if ( (v91 & 0x20000) != 0 )
        {
          if ( v129 < v130 )
          {
            v133 = (v91 & 0x200) == 0;
            goto LABEL_290;
          }
          if ( v132 > v130 )
          {
            if ( *(_QWORD *)(*((_QWORD *)v75 + 34) + 16LL) && v130 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v134 = (v130 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v134 < v129 )
              {
                if ( (v91 & 0x200) != 0 )
                  v75 = (char *)v151;
                *v128 = v134;
              }
              v88 = a7;
              goto LABEL_286;
            }
            if ( (v91 & 0x200) == 0 )
              goto LABEL_292;
            v133 = v129 == v130;
LABEL_290:
            if ( !v133 )
              v75 = (char *)v151;
LABEL_292:
            *v128 = v130;
          }
        }
LABEL_286:
        *v131 = v130;
        goto LABEL_287;
      }
      v116 = (volatile signed __int32 *)(v75 + 184);
      v117 = *((_DWORD *)v75 + 46);
      if ( (v117 & 0x200) != 0 )
      {
        v117 = *(_DWORD *)(*(_QWORD *)v158 + 184LL);
        v114 = *(_QWORD *)(*(_QWORD *)v158 + 40LL);
        v75 = (char *)v151;
      }
      if ( (v117 & 0x20000) != 0 )
      {
        v123 = *((_QWORD *)v75 + 56);
        if ( v123 < v112 )
          goto LABEL_241;
        if ( v114 <= v112 )
        {
          v115 = *(_DWORD **)v158;
          goto LABEL_185;
        }
        if ( *(_QWORD *)(*((_QWORD *)v75 + 34) + 16LL) )
        {
          if ( v112 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *((_QWORD *)v75 + 56) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v124 = (v112 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v124 < v123 )
              *((_QWORD *)v75 + 56) = v124;
          }
        }
        else
        {
LABEL_241:
          *((_QWORD *)v75 + 56) = v112;
        }
        v115 = *(_DWORD **)v158;
      }
LABEL_185:
      *v113 = v112;
      v88 = a7;
      if ( a7 )
        v148 = 1;
      if ( (*v116 & 4) == 0 )
        _InterlockedOr(v116, 4u);
      v75 = (char *)v151;
      goto LABEL_190;
    }
    v183 = 0LL;
    if ( a9 )
    {
      if ( !v171.Length )
      {
        v80 = *(unsigned __int8 *)(v72 + 9);
        if ( (_BYTE)v80 )
        {
          v81 = 2 * v80;
          v171.MaximumLength = v81;
          v171.Length = v81;
          if ( v81 > 0x10u )
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v81, 0x4146744Eu);
            v171.Buffer = Buffer;
            v81 = v171.Length;
          }
          else
          {
            Buffer = v171.Buffer;
          }
          if ( v81 )
            memmove(Buffer, (const void *)(v72 + *(unsigned __int16 *)(v72 + 10)), v81);
        }
      }
      v155 = 1;
      v79 = *(_DWORD *)(v72 + 40);
    }
    v83 = v76 - v79;
    v84 = v83;
    v183 = v83;
    if ( *((_DWORD *)v75 + 60) == 32 )
    {
      if ( v79 <= 0x4000 )
      {
        if ( v79 <= 0x1000 )
          goto LABEL_127;
        v84 = v83 + 4096LL;
      }
      else
      {
        v84 = v83 + 0x2000LL;
      }
      v183 = v84;
    }
LABEL_127:
    NtfsAddAllocation(
      v74,
      *((_FILE_OBJECT **)v75 + 33),
      (__int64)v75,
      *(__int64 *)(v72 + 40) >> *(_BYTE *)(v163 + 488),
      (v84 + *(unsigned int *)(v163 + 480)) >> *(_BYTE *)(v163 + 488),
      0,
      0LL);
    v85 = v163;
    if ( (*((_DWORD *)v75 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v73 + 160) = *((_QWORD *)v75 + 57);
      *(_DWORD *)(v73 + 184) |= 0x40000000u;
    }
    goto LABEL_129;
  }
  if ( v21 > 0 || v20 && v160 != 128 )
  {
    v23 = *(unsigned __int8 *)(v17 + 9);
    LOWORD(v23) = 2 * v23;
    v171.MaximumLength = v23;
    v171.Length = v23;
    if ( (unsigned __int16)v23 > 0x10u )
    {
      v71 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int16)v23, 0x4146744Eu);
      v171.Buffer = v71;
      v23 = v171.Length;
      v14 = (char *)v151;
      v12 = v149;
    }
    else
    {
      v71 = (WCHAR *)v195;
    }
    if ( (_WORD)v23 )
    {
      memmove(v71, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), (unsigned __int16)v23);
      v14 = (char *)v151;
      v12 = v149;
    }
  }
  if ( v21 > 0 )
  {
    for ( i = 1; ; i = v147 )
    {
      if ( !i )
      {
        NtfsCleanupAttributeContext(v23, v14);
        v60 = v151;
        memset(v151, 0, 0x58uLL);
        v145 = (__int64)v60;
        v61 = v149;
        v62 = *(void **)v158;
        if ( !NtfsLookupInFileRecord(*(__int64 *)v158, v149, (_DWORD *)(v149 + 8), v160, &v171, 0LL, 0, 0LL, 0, v145) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v62, 2, 201428, v63, v61 + 8, v61, 0);
          NtfsAttachRepairInfoPriv((__int64)v62, 256, 0LL, (_LIST_ENTRY *)0x33000312D4LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v62, 3221225730LL, 201428LL);
          NtfsRaiseStatusInternal((__int64)v62, -1073741566, v61 + 8, v61, 201428LL);
        }
        v14 = (char *)v151;
        v17 = *(_QWORD *)v151;
        v181 = *(_QWORD *)v151;
        if ( v160 == 32 )
        {
          if ( *(_BYTE *)(v17 + 8) )
            goto LABEL_77;
          v19 = *(_DWORD *)(v17 + 16);
          v180 = v19;
          if ( v19 > v179 )
          {
            v159 += v19 - v179;
            v11 += v19 - v179;
            v175 = v11;
            DbgPrint(
              "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
              v19 - v179,
              v159,
              v11,
              v22,
              v19,
              Size);
            v179 = v19;
            if ( v159 > *(_DWORD *)(v168 + 360) )
            {
              local_unwind_0();
LABEL_77:
              v64 = *(void **)v158;
              NtfsAttachCorruption_BadOrOrphanFRS(v158[0], 2, 201457, (_DWORD)v14, v61 + 8, v61, 0);
              NtfsAttachRepairInfoPriv((__int64)v64, 256, 0LL, (_LIST_ENTRY *)0x34000312F1LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v64, 3221225730LL, 201457LL);
              NtfsRaiseStatusInternal((__int64)v64, -1073741566, v61 + 8, v61, 201457LL);
            }
            v14 = (char *)v151;
          }
        }
        v12 = v61;
      }
      v147 = 0;
      v58 = (*(unsigned __int16 *)(v17 + 20) + v159 + 7) & 0xFFFFFFF8;
      v178 = *(__int64 **)v14;
      v189 = *((_QWORD *)v14 + 1);
      v59 = *((_QWORD *)v14 + 6) ? *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL) : *(unsigned int *)(v12 + 8);
      NtfsPinMappedData(
        *(_QWORD *)v158,
        *(_QWORD *)(*(_QWORD *)(v12 + 96) + 48LL),
        v59 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 492LL),
        *(unsigned int *)(*(_QWORD *)(v12 + 96) + 360LL),
        v14 + 16);
      if ( *(_DWORD *)(v189 + 28) - *(_DWORD *)(v189 + 24) >= (int)(v58 - *((_DWORD *)v178 + 1)) )
        break;
      MakeRoomForAttribute(v158[0], v149);
      v14 = (char *)v151;
      v12 = v149;
    }
    v29 = v151;
    v28 = (LARGE_INTEGER *)*((_QWORD *)v151 + 1);
    v172 = v28;
    v17 = *(_QWORD *)v151;
    v181 = *(_QWORD *)v151;
  }
  else
  {
    v24 = *(_QWORD *)(v12 + 96);
    if ( *((_QWORD *)v14 + 6) )
      v25 = *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL);
    else
      v25 = *(unsigned int *)(v12 + 8);
    v26 = *(unsigned int *)(v24 + 360);
    FileOffset.QuadPart = v25 << *(_BYTE *)(v24 + 492);
    v27 = *(_QWORD *)(v24 + 48);
    if ( FileOffset.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
    {
      v65 = *(void **)v158;
      NtfsAttachCorruption_BadOrOrphanFRS(
        v158[0],
        2,
        329301,
        (_DWORD)v14,
        *(_QWORD *)(v27 + 168) + 8LL,
        *(_QWORD *)(v27 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)v65, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v65, 3221225730LL, 329301LL);
      NtfsRaiseStatusInternal((__int64)v65, -1073741566, *(_QWORD *)(v27 + 168) + 8, *(_QWORD *)(v27 + 168), 329301LL);
    }
    if ( !CcPinMappedData(
            *(PFILE_OBJECT *)(v27 + 264),
            &FileOffset,
            v26,
            *(_DWORD *)(*(_QWORD *)v158 + 12LL) & 1,
            (PVOID *)v14 + 2) )
      NtfsRaiseStatusInternal(*(__int64 *)v158, -1073741608, 0, 0, 329315LL);
    if ( v10 )
    {
      v191 = RtlCompareMemory((const void *)(v17 + v11 + *(unsigned __int16 *)(v17 + 20)), v10, v22);
      v10 += v191;
      Src = v10;
      v11 += v191;
      v175 = v11;
      v22 -= v191;
    }
    LODWORD(v28) = (_DWORD)v172;
    v29 = v151;
  }
  v30 = v17 - (_DWORD)v28;
  LODWORD(v189) = v17 - (_DWORD)v28;
  LODWORD(v31) = Size;
  if ( (_DWORD)Size )
  {
    v45 = v19 + *(_WORD *)(v17 + 20);
    v165 = v19 + *(unsigned __int16 *)(v17 + 20);
    if ( *((_QWORD *)v29 + 6) )
      v46 = *(unsigned int *)(*((_QWORD *)v29 + 4) + 16LL);
    else
      v46 = *(unsigned int *)(v149 + 8);
    v47 = NtfsWriteLog(
            *(__int64 *)v158,
            *(_QWORD *)(v168 + 48),
            *((void **)v29 + 2),
            7,
            0LL,
            Size,
            7,
            0LL,
            0,
            v46 << *(_BYTE *)(*(_QWORD *)(v149 + 96) + 492LL),
            v30,
            v45,
            *(_DWORD *)(v168 + 360));
    v48 = v172;
    v172[1] = v47;
    v152 = 0;
    v49 = (LARGE_INTEGER *)((char *)v48 + v30);
    v174 = v49;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v66 = v48[4].QuadPart & 0xFFFFFFFFFFFFLL;
      LowPart_high = HIWORD(v48[5].u.LowPart);
      LODWORD(v144) = v49->LowPart;
      v143 = v66;
      LODWORD(Bcb) = v48[5].HighPart;
      WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v66, LowPart_high, Bcb, v66, v144);
      v48 = v172;
      v49 = v174;
    }
    v170 = (v165 + Size + 7) & 0xFFFFFFF8;
    HighPart = v49->HighPart;
    v178 = (__int64 *)v165;
    if ( v170 < HighPart )
    {
      v152 = 1;
      memset((char *)v49 + v165, 0, (unsigned int)Size);
      v49 = v174;
      HighPart = v174->HighPart;
      v48 = v172;
    }
    else
    {
      v178 = (__int64 *)v165;
    }
    memmove((char *)v49 + v170, (char *)v49 + HighPart, v48[3].LowPart - HighPart - v30);
    v51 = v170;
    v52 = v174;
    v172[3].LowPart += v170 - v174->HighPart;
    v52->HighPart = v51;
    v31 = (unsigned int)Size;
    v52[2].LowPart = (unsigned __int16)(v165 + Size - WORD2(v52[2].QuadPart));
    if ( !v152 )
    {
      memset((char *)v178 + (_QWORD)v52, 0, v31);
      LODWORD(v31) = Size;
    }
  }
  v32 = v156;
  if ( v22 || !(_DWORD)v31 && v156 )
  {
    v35 = v11 + *(unsigned __int16 *)(v17 + 20);
    v165 = v35;
    if ( v11 >= v19 )
    {
      v36 = 0LL;
      v192 = 0LL;
      v37 = 0;
      v170 = 0;
    }
    else
    {
      v36 = (__int64 *)(v17 + v35);
      v192 = v36;
      if ( v156 )
      {
        v37 = v19 - v11;
        v170 = v37;
      }
      else
      {
        v37 = v22;
        v170 = v22;
      }
    }
    v33 = v149;
    if ( *((_QWORD *)v151 + 6) )
      v38 = *(unsigned int *)(*((_QWORD *)v151 + 4) + 16LL);
    else
      v38 = *(unsigned int *)(v149 + 8);
    v39 = NtfsWriteLog(
            *(__int64 *)v158,
            *(_QWORD *)(v168 + 48),
            *((void **)v151 + 2),
            7,
            (__int64 *)v10,
            v22,
            7,
            v36,
            v37,
            v38 << *(_BYTE *)(*(_QWORD *)(v149 + 96) + 492LL),
            v30,
            v35,
            *(_DWORD *)(v168 + 360));
    v40 = v172;
    v172[1] = v39;
    if ( v156 )
    {
      LODWORD(v172) = 1;
      v41 = 1;
    }
    else
    {
      LODWORD(v172) = 0;
      v41 = 0;
    }
    v147 = v41;
    v153 = 0;
    v42 = (char *)v40 + v30;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v68 = v40[4].QuadPart & 0xFFFFFFFFFFFFLL;
      v69 = HIWORD(v40[5].u.LowPart);
      LODWORD(v144) = *(_DWORD *)v42;
      v143 = v68;
      LODWORD(Bcb) = v40[5].HighPart;
      WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v68, v69, Bcb, v68, v144);
      v41 = v147;
    }
    if ( v41 )
    {
      LODWORD(v174) = (v22 + v165 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v174 < *((_DWORD *)v42 + 1) )
      {
        v153 = 1;
        if ( v22 )
        {
          v56 = &v42[v165];
          if ( v10 )
            memmove(v56, v10, v22);
          else
            memset(v56, 0, v22);
        }
      }
      v53 = *((unsigned int *)v42 + 1);
      v54 = v40[3].LowPart - (_DWORD)v53 - v30;
      v55 = (int)v174;
      memmove(&v42[(unsigned int)v174], &v42[v53], v54);
      v40[3].LowPart += v55 - *((_DWORD *)v42 + 1);
      *((_DWORD *)v42 + 1) = v55;
      v43 = v165;
      *((_DWORD *)v42 + 4) = (unsigned __int16)(v165 + v22 - *((_WORD *)v42 + 10));
    }
    else
    {
      v43 = v165;
    }
    if ( !v153 )
    {
      v44 = &v42[v43];
      if ( v10 )
        memmove(v44, v10, v22);
      else
        memset(v44, 0, v22);
    }
    v32 = v156;
  }
  else
  {
    v33 = v149;
  }
  if ( v32 )
  {
    if ( v160 != 128 )
    {
      Scb = NtfsCreateScb(v158[0], v33, v160, (unsigned int)&v171, 1, 0LL, 0LL);
      if ( Scb )
        *(_DWORD *)(Scb + 184) &= 0xFFFFFDDF;
    }
  }
  if ( (_BYTE *)v171.Buffer != v195 )
    ExFreePoolWithTag(v171.Buffer, 0);
}
