/*
 * XREFs of NtfsChangeAttributeValue @ 0x1C00ED420
 * Callers:
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002500 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D33FC (NtfsUpdateFileNameFlags.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00D99C8 (NtfsUpdateFileRecordUsn.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C0140A98 (NtfsReplaceFileEas.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C014DAB0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateIndex @ 0x1C015AA20 (NtfsCreateIndex.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017244C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0178C00 (NtfsGrowStandardInformation.c)
 *     UpdateAttributeListEntry @ 0x1C017C25C (UpdateAttributeListEntry.c)
 *     NtfsSetFsLabelInfo @ 0x1C0183828 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0184470 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0185FC4 (NtfsDeleteFromAttributeList.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0187124 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C019D690 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AD29C (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F619C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C0239AE0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0244430 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C025B364 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C0283ED0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0002C20 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0036862 (_local_unwind_0.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_DLiD @ 0x1C0043968 (WPP_SF_DLiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsZeroData @ 0x1C015E148 (NtfsZeroData.c)
 *     MakeRoomForAttribute @ 0x1C017B8D8 (MakeRoomForAttribute.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01AE844 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  PVOID *v14; // r9
  char v15; // r11
  __int64 v16; // rcx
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
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  unsigned int v30; // r12d
  size_t v31; // r8
  unsigned int v32; // ecx
  int v33; // edi
  __int64 Scb; // rax
  unsigned int v35; // r8d
  __int64 v36; // r9
  unsigned int v37; // r15d
  __int64 v38; // r10
  __int64 v39; // rax
  __int64 v40; // r14
  char v41; // dl
  __int64 v42; // r15
  __int64 v43; // rcx
  void *v44; // rcx
  __int16 v45; // r9
  __int64 v46; // r10
  __int64 v47; // rax
  __int64 v48; // rcx
  _DWORD *v49; // r10
  unsigned int v50; // r9d
  unsigned int v51; // r8d
  _DWORD *v52; // rdx
  __int64 v53; // rdx
  size_t v54; // r8
  int v55; // r12d
  void *v56; // rcx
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
  int v67; // r9d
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
  int v92; // r15d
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
  int v149[2]; // [rsp+78h] [rbp-190h]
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
  __int64 v172; // [rsp+F8h] [rbp-110h]
  void *Src; // [rsp+100h] [rbp-108h]
  _DWORD *v174; // [rsp+108h] [rbp-100h]
  unsigned int v175; // [rsp+110h] [rbp-F8h]
  unsigned int v176; // [rsp+118h] [rbp-F0h]
  unsigned int v177; // [rsp+11Ch] [rbp-ECh]
  __int64 v178; // [rsp+128h] [rbp-E0h]
  unsigned int v179; // [rsp+130h] [rbp-D8h]
  unsigned int v180; // [rsp+134h] [rbp-D4h]
  int v181[2]; // [rsp+138h] [rbp-D0h]
  signed int v182; // [rsp+140h] [rbp-C8h]
  __int64 v183; // [rsp+148h] [rbp-C0h]
  signed __int64 v184; // [rsp+150h] [rbp-B8h]
  void *v185; // [rsp+158h] [rbp-B0h]
  PVOID v186; // [rsp+160h] [rbp-A8h]
  int v187[2]; // [rsp+168h] [rbp-A0h]
  int v188[2]; // [rsp+170h] [rbp-98h]
  _DWORD *v189; // [rsp+178h] [rbp-90h]
  __int128 v190; // [rsp+180h] [rbp-88h] BYREF
  unsigned int v191; // [rsp+190h] [rbp-78h]
  __int64 v192; // [rsp+198h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+1A0h] [rbp-68h] BYREF
  __int64 *v194; // [rsp+1A8h] [rbp-60h]
  _BYTE v195[16]; // [rsp+1B0h] [rbp-58h] BYREF

  v194 = &v141;
  v10 = a4;
  v11 = a3;
  v12 = a2;
  *(_QWORD *)v149 = a2;
  *(_QWORD *)v158 = a1;
  *(_QWORD *)v187 = a1;
  *(_QWORD *)v188 = a2;
  v175 = a3;
  Src = a4;
  v14 = (PVOID *)a10;
  v151 = a10;
  v185 = a10;
  *(_QWORD *)v181 = 0LL;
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
  v16 = a10[1];
  v172 = v16;
  v17 = *a10;
  *(_QWORD *)v181 = v17;
  v160 = *(_DWORD *)v17;
  v176 = v160;
  v18 = *(_BYTE *)(v17 + 8);
  if ( v18 )
  {
    if ( *(_DWORD *)(v17 + 44) )
    {
      v140 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201285, (_DWORD)a10, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x3200031245LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 201285LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v140, v149[0], 201285LL);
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
    v12 = *(_QWORD *)v149;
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
    || (v23 = (unsigned int)(*(_DWORD *)(v16 + 28) - *(_DWORD *)(v16 + 24)), v21 > (int)v23)
    && (v23 = v20 + *(_DWORD *)(v17 + 4), (unsigned int)v23 >= *(_DWORD *)(v168 + 344)) )
  {
    v72 = *(_QWORD *)v181;
    LOWORD(v190) = 2 * *(unsigned __int8 *)(*(_QWORD *)v181 + 9LL);
    WORD1(v190) = v190;
    *((_QWORD *)&v190 + 1) = *(_QWORD *)v181 + *(unsigned __int16 *)(*(_QWORD *)v181 + 10LL);
    v73 = *(_QWORD *)v188;
    v74 = *(_QWORD *)v187;
    *(_QWORD *)v158 = NtfsCreateScb(v187[0], v188[0], **(_DWORD **)v181, (unsigned int)&v190, 0, 0LL, (__int64)v162);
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
      NtfsCreateInternalAttributeStream(v74, (__int64)L",.", 0LL);
    }
    else
    {
      NtfsConvertToNonresident(v74, v73, v72, a8, v185);
      v72 = *(_QWORD *)v185;
      *(_QWORD *)v181 = *(_QWORD *)v185;
    }
    if ( *(_DWORD *)(v72 + 44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v74, 2, 201874, v78, v73 + 8, v73, 0);
      NtfsAttachRepairInfoPriv(v74, 256, v72, (_LIST_ENTRY *)0x3500031492LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v74, 3221225730LL, 201874LL);
      NtfsRaiseStatusInternal(v74, -1073741566, v73 + 8, v73, 201874LL);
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
        *(_QWORD *)v149 = v98 & 0xFFFFFFFFFFFFF000uLL;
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
          NtfsPinStream(v74, v75, *(_QWORD *)v149, v100 + v120, &v164, &v167);
          v167 = (char *)v167 + v100;
          v121 = *(_QWORD *)v149;
          NtfsWriteLog(v74, (_DWORD)v75, (_DWORD)v164, 8, 0LL, v120, 0, 0LL, 0, *(__int64 *)v149, v100, 0, v100 + v120);
          memset(v167, 0, v120);
          v99 -= v120;
          v156 = v99;
          *(_QWORD *)v149 = v121 + 4096;
          v100 = 0;
          v169 = 0;
        }
        *(_QWORD *)v149 = v168 & 0xFFFFFFFFFFFFF000uLL;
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
          v106 = *(_QWORD *)v149;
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
              v178 = (__int64)PoolWithTag;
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
              v106 = *(_QWORD *)v149;
            }
            NtfsPinStream(v74, v75, v106, v160, &v164, &v167);
            v167 = (char *)v167 + v101;
            LOWORD(v146) = v101;
            v110 = Size;
            NtfsWriteLog(
              v74,
              (_DWORD)v75,
              (_DWORD)v164,
              (_DWORD)v174,
              v178,
              Size,
              8,
              (__int64)v167,
              v107,
              *(__int64 *)v149,
              v146,
              0,
              v160);
            if ( v110 )
              memmove(v167, PoolWithTag, v110);
            v104 -= v107;
            v177 = v104;
            v103 = v166 - v110;
            v166 -= v110;
            v106 = *(_QWORD *)v149 + 4096LL;
            *(_QWORD *)v149 += 4096LL;
            v101 = 0;
            v169 = 0;
            PoolWithTag += (unsigned int)Size;
            Src = PoolWithTag;
          }
        }
        else
        {
          PoolWithTag = (char *)Src;
          v106 = *(_QWORD *)v149;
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
            v106 = *(_QWORD *)v149;
          }
          NtfsPinStream(v74, v75, v106, v122, &v164, &v167);
          v167 = (char *)v167 + v101;
          NtfsWriteLog(
            v74,
            (_DWORD)v75,
            (_DWORD)v164,
            8,
            (__int64)PoolWithTag,
            v122,
            0,
            0LL,
            0,
            *(__int64 *)v149,
            v101,
            0,
            v122 + v101);
          memmove(v167, PoolWithTag, v122);
          v103 = v166 - v122;
          v166 -= v122;
          v106 = *(_QWORD *)v149 + 4096LL;
          *(_QWORD *)v149 += 4096LL;
          v101 = 0;
          v169 = 0;
          PoolWithTag += v122;
          Src = PoolWithTag;
        }
        v73 = *(_QWORD *)v188;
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
            NtfsRaiseStatusInternal(v74, -1073741608, 0, 0, 202412LL);
          v86 = Length;
        }
        if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v75 + 33), &v168, v86, *(_BYTE *)(v74 + 12) & 1, v87, 0LL) )
          NtfsRaiseStatusInternal(v74, -1073741608, 0, 0, 202424LL);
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
            {
              v77 += *(unsigned int *)(v85 + 356);
              v184 = v77;
            }
            NtfsDeleteAllocation(
              v74,
              *((_FILE_OBJECT **)v75 + 33),
              (struct _CC_FILE_SIZES *)v75,
              (v77 + *(unsigned int *)(v85 + 480)) >> *(_BYTE *)(v85 + 488),
              0x7FFFFFFFFFFFFFFFLL,
              1u,
              0);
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
                  NtfsCreateInternalAttributeStream(v74, (__int64)L".0", 0LL);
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
                  NtfsAttachCorruption_BadOrOrphanFRS(v74, 2, 202655, v97, v73 + 8, v73, 0);
                  NtfsAttachRepairInfoPriv(v74, 256, 0LL, (_LIST_ENTRY *)0x360003179FLL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v74, 3221225730LL, 202655LL);
                  NtfsRaiseStatusInternal(v74, -1073741566, v73 + 8, v73, 202655LL);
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
      v14 = (PVOID *)v151;
      v12 = *(_QWORD *)v149;
    }
    else
    {
      v71 = (WCHAR *)v195;
    }
    if ( (_WORD)v23 )
    {
      memmove(v71, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), (unsigned __int16)v23);
      v14 = (PVOID *)v151;
      v12 = *(_QWORD *)v149;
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
        v61 = *(_QWORD *)v149;
        v62 = *(void **)v158;
        if ( !NtfsLookupInFileRecord(
                *(__int64 *)v158,
                *(__int64 *)v149,
                (_DWORD *)(*(_QWORD *)v149 + 8LL),
                v160,
                &v171,
                0LL,
                0,
                0LL,
                0,
                v145) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v62, 2, 201449, v63, v61 + 8, v61, 0);
          NtfsAttachRepairInfoPriv((__int64)v62, 256, 0LL, (_LIST_ENTRY *)0x33000312E9LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v62, 3221225730LL, 201449LL);
          NtfsRaiseStatusInternal((__int64)v62, -1073741566, v61 + 8, v61, 201449LL);
        }
        v14 = (PVOID *)v151;
        v17 = *(_QWORD *)v151;
        *(_QWORD *)v181 = *(_QWORD *)v151;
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
              NtfsAttachCorruption_BadOrOrphanFRS(v158[0], 2, 201478, (_DWORD)v14, v61 + 8, v61, 0);
              NtfsAttachRepairInfoPriv((__int64)v64, 256, 0LL, (_LIST_ENTRY *)0x3400031306LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v64, 3221225730LL, 201478LL);
              NtfsRaiseStatusInternal((__int64)v64, -1073741566, v61 + 8, v61, 201478LL);
            }
            v14 = (PVOID *)v151;
          }
        }
        v12 = v61;
      }
      v147 = 0;
      v58 = (*(unsigned __int16 *)(v17 + 20) + v159 + 7) & 0xFFFFFFF8;
      v178 = (__int64)*v14;
      v189 = v14[1];
      v59 = v14[6] ? *((unsigned int *)v14[4] + 4) : *(unsigned int *)(v12 + 8);
      NtfsPinMappedData(
        *(__int64 *)v158,
        *(_QWORD *)(*(_QWORD *)(v12 + 96) + 48LL),
        (LARGE_INTEGER)(v59 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v12 + 96) + 360LL),
        v14 + 2);
      if ( v189[7] - v189[6] >= (int)(v58 - *(_DWORD *)(v178 + 4)) )
        break;
      MakeRoomForAttribute(v158[0], v149[0]);
      v14 = (PVOID *)v151;
      v12 = *(_QWORD *)v149;
    }
    v29 = v151;
    v28 = *((_QWORD *)v151 + 1);
    v172 = v28;
    v17 = *(_QWORD *)v151;
    *(_QWORD *)v181 = *(_QWORD *)v151;
  }
  else
  {
    v24 = *(_QWORD *)(v12 + 96);
    if ( v14[6] )
      v25 = *((unsigned int *)v14[4] + 4);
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
            v14 + 2) )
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
    LODWORD(v28) = v172;
    v29 = v151;
  }
  v30 = v17 - v28;
  LODWORD(v189) = v17 - v28;
  LODWORD(v31) = Size;
  if ( (_DWORD)Size )
  {
    v45 = v19 + *(_WORD *)(v17 + 20);
    v165 = v19 + *(unsigned __int16 *)(v17 + 20);
    if ( v29[6] )
      v46 = *(unsigned int *)(v29[4] + 16LL);
    else
      v46 = *(unsigned int *)(*(_QWORD *)v149 + 8LL);
    v47 = NtfsWriteLog(
            v158[0],
            *(_QWORD *)(v168 + 48),
            v29[2],
            7,
            0LL,
            Size,
            7,
            0LL,
            0,
            v46 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v149 + 96LL) + 492LL),
            v30,
            v45,
            *(_DWORD *)(v168 + 360));
    v48 = v172;
    *(_QWORD *)(v172 + 8) = v47;
    v152 = 0;
    v49 = (_DWORD *)(v48 + v30);
    v174 = v49;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v66 = *(_QWORD *)(v48 + 32) & 0xFFFFFFFFFFFFLL;
      v67 = *(unsigned __int16 *)(v48 + 42);
      LODWORD(v144) = *v49;
      v143 = v66;
      LODWORD(Bcb) = *(_DWORD *)(v48 + 44);
      WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v66, v67, Bcb, v66, v144);
      v48 = v172;
      v49 = v174;
    }
    v170 = (v165 + Size + 7) & 0xFFFFFFF8;
    v50 = v49[1];
    v178 = v165;
    if ( v170 < v50 )
    {
      v152 = 1;
      memset((char *)v49 + v165, 0, (unsigned int)Size);
      v49 = v174;
      v50 = v174[1];
      v48 = v172;
    }
    else
    {
      v178 = v165;
    }
    memmove((char *)v49 + v170, (char *)v49 + v50, *(_DWORD *)(v48 + 24) - v50 - v30);
    v51 = v170;
    v52 = v174;
    *(_DWORD *)(v172 + 24) += v170 - v174[1];
    v52[1] = v51;
    v31 = (unsigned int)Size;
    v52[4] = (unsigned __int16)(v165 + Size - *((_WORD *)v52 + 10));
    if ( !v152 )
    {
      memset((char *)v52 + v178, 0, v31);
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
      v36 = v17 + v35;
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
    v33 = v149[0];
    if ( *((_QWORD *)v151 + 6) )
      v38 = *(unsigned int *)(*((_QWORD *)v151 + 4) + 16LL);
    else
      v38 = *(unsigned int *)(*(_QWORD *)v149 + 8LL);
    v39 = NtfsWriteLog(
            v158[0],
            *(_QWORD *)(v168 + 48),
            *((_QWORD *)v151 + 2),
            7,
            (__int64)v10,
            v22,
            7,
            v36,
            v37,
            v38 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v149 + 96LL) + 492LL),
            v30,
            v35,
            *(_DWORD *)(v168 + 360));
    v40 = v172;
    *(_QWORD *)(v172 + 8) = v39;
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
    v42 = v40 + v30;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v68 = *(_QWORD *)(v40 + 32) & 0xFFFFFFFFFFFFLL;
      v69 = *(unsigned __int16 *)(v40 + 42);
      LODWORD(v144) = *(_DWORD *)v42;
      v143 = v68;
      LODWORD(Bcb) = *(_DWORD *)(v40 + 44);
      WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v68, v69, Bcb, v68, v144);
      v41 = v147;
    }
    if ( v41 )
    {
      LODWORD(v174) = (v22 + v165 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v174 < *(_DWORD *)(v42 + 4) )
      {
        v153 = 1;
        if ( v22 )
        {
          v56 = (void *)(v42 + v165);
          if ( v10 )
            memmove(v56, v10, v22);
          else
            memset(v56, 0, v22);
        }
      }
      v53 = *(unsigned int *)(v42 + 4);
      v54 = *(_DWORD *)(v40 + 24) - (_DWORD)v53 - v30;
      v55 = (int)v174;
      memmove((void *)(v42 + (unsigned int)v174), (const void *)(v42 + v53), v54);
      *(_DWORD *)(v40 + 24) += v55 - *(_DWORD *)(v42 + 4);
      *(_DWORD *)(v42 + 4) = v55;
      v43 = v165;
      *(_DWORD *)(v42 + 16) = (unsigned __int16)(v165 + v22 - *(_WORD *)(v42 + 20));
    }
    else
    {
      v43 = v165;
    }
    if ( !v153 )
    {
      v44 = (void *)(v42 + v43);
      if ( v10 )
        memmove(v44, v10, v22);
      else
        memset(v44, 0, v22);
    }
    v32 = v156;
  }
  else
  {
    v33 = v149[0];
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
