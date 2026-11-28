/*
 * XREFs of NtfsCreateNewFile @ 0x1C011C970
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002DAC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetDesiredStorageClass @ 0x1C002E6D0 (NtfsSetDesiredStorageClass.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0034EBC (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsAcquireSharedStorageReserveTable @ 0x1C0034EE4 (NtfsAcquireSharedStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0034F0C (NtfsReleaseStorageReserveTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00E0B54 (NtfsCleanupIndexContext.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsInsertPrefix @ 0x1C0102490 (NtfsInsertPrefix.c)
 *     NtfsOpenNewAttr @ 0x1C0119D1C (NtfsOpenNewAttr.c)
 *     NtfsInsertHashEntry @ 0x1C011A600 (NtfsInsertHashEntry.c)
 *     NtfsAssignSecurity @ 0x1C011A740 (NtfsAssignSecurity.c)
 *     NtfsReportDirNotify @ 0x1C011A798 (NtfsReportDirNotify.c)
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     NtfsAcquireFcbTableShared @ 0x1C011B0B4 (NtfsAcquireFcbTableShared.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C011B0DC (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C011B114 (NtfsInitializeMftRecord.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsAllocateMftRecord @ 0x1C011F4F4 (NtfsAllocateMftRecord.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C0120764 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0120D58 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C01210BC (NtfsAddLink.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C0125DE4 (NtfsReleaseFcbTable.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0126140 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C01284B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C012A010 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012D270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsAddEa @ 0x1C0140868 (NtfsAddEa.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     TxfUseCurrentFileInfo @ 0x1C0155B90 (TxfUseCurrentFileInfo.c)
 *     TxfGetCurrentFileInfo @ 0x1C0158C94 (TxfGetCurrentFileInfo.c)
 *     NtfsCreateIndex @ 0x1C015AA20 (NtfsCreateIndex.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01661E4 (NtfsPrepareForCriticalIo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C01723A4 (TxfAddTxfDataAttribute.c)
 *     TxfReferenceTransactionForCreate @ 0x1C01843C0 (TxfReferenceTransactionForCreate.c)
 *     TxfNewFileCreate @ 0x1C01859D0 (TxfNewFileCreate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0186460 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C02390B8 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C023A814 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C023B358 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0245484 (NtfsPostAsyncRepairRequest.c)
 *     TxfGetTransFileInfo @ 0x1C025D8B8 (TxfGetTransFileInfo.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0264BEC (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        const void **a6,
        _WORD *a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v11; // r12
  __int64 v13; // rsi
  __int64 v14; // r13
  __int64 result; // rax
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  unsigned __int8 v19; // r14
  __int16 v20; // dx
  __int64 v21; // r8
  __int64 v22; // rax
  __int16 v23; // cx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // r9
  int v30; // eax
  unsigned int CurrentFileInfo; // eax
  __int64 v32; // rcx
  _DWORD *v33; // rbx
  int v34; // ecx
  int v35; // edx
  int v36; // eax
  int v37; // eax
  __int64 v38; // r8
  unsigned __int16 v39; // ax
  unsigned int v40; // ecx
  __int64 v41; // rbx
  __int64 v42; // r14
  void *v43; // rcx
  __int64 v44; // rdx
  int v45; // ebx
  unsigned __int8 v46; // bl
  __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // eax
  __int64 v50; // rax
  __int64 v51; // r8
  __int64 Fcb; // rbx
  __int64 v53; // rcx
  __int64 v54; // rcx
  int v55; // r9d
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rbx
  __int64 v59; // rbx
  volatile signed __int32 *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int16 v64; // ax
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  int v68; // eax
  char v69; // al
  int v70; // ebx
  __int64 v71; // rcx
  __int16 v72; // ax
  unsigned __int16 v73; // ax
  int v74; // eax
  __int64 v75; // rcx
  int v76; // r12d
  __int16 v77; // dx
  int v78; // eax
  __int64 v79; // r14
  __int64 v80; // r8
  __int16 v81; // r9
  unsigned __int8 v82; // bl
  BOOLEAN IsEcpFromUserMode; // al
  char v84; // r13
  __int64 v85; // rcx
  int v86; // ebx
  __int16 v87; // r14
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rdx
  int v92; // eax
  __int64 v93; // rcx
  _QWORD *v94; // r14
  int v95; // eax
  int v96; // eax
  unsigned int v97; // ebx
  __int64 v98; // rcx
  int v99; // eax
  __int64 v100; // rcx
  int v101; // eax
  int v102; // ebx
  __int64 v103; // r14
  __int64 v104; // rcx
  _QWORD *Lcb; // r12
  int v106; // ecx
  __int16 v107; // dx
  int v108; // eax
  __int16 v109; // cx
  __int64 v110; // rcx
  __int64 v111; // rbx
  __int64 v112; // rcx
  __int64 v113; // r13
  __int64 v114; // r11
  __int128 *v115; // r8
  char v116; // r14
  __int128 *v117; // r9
  __int64 v118; // rax
  BOOL v119; // ecx
  __int128 *v120; // rax
  unsigned __int8 v121; // bl
  __int64 v122; // r14
  __int64 v123; // rdx
  UNICODE_STRING *v124; // rdx
  __int64 v125; // r13
  __int64 QuadPart; // rbx
  __int64 v127; // r14
  LARGE_INTEGER v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rbx
  __int64 v131; // rcx
  __int64 v132; // rax
  __int64 v133; // r10
  __int16 v134; // bx
  __int64 v135; // r10
  __int64 v136; // r11
  LONGLONG v137; // r12
  int v138; // r9d
  __int64 v139; // rbx
  __int64 v140; // rax
  __int64 v141; // r9
  __int64 v142; // rbx
  __int64 v143; // rcx
  __int64 v144; // rax
  _WORD *v145; // r8
  __int16 *v146; // rdx
  unsigned __int16 v147; // ax
  __int64 v148; // rax
  volatile signed __int32 *v149; // r14
  int v150; // r12d
  int v151; // r13d
  _DWORD *PoolWithTag; // rax
  PVOID *v153; // rbx
  __int64 v154; // r9
  __int64 v155; // rbx
  __int64 v156; // rcx
  _QWORD *NextChildScb; // r10
  int v158; // r11d
  int *v159; // r9
  int v160; // eax
  _QWORD *v161; // rcx
  int v162; // edx
  signed __int64 *v163; // r8
  signed __int64 v164; // rcx
  signed __int64 *v165; // r14
  signed __int64 v166; // rbx
  bool v167; // zf
  signed __int64 v168; // r11
  int v169; // ecx
  int v170; // eax
  _QWORD *v171; // r8
  __int64 v172; // rdx
  bool v173; // zf
  __int64 v174; // rbx
  unsigned int v175; // ebx
  int v176; // ebx
  int v177; // ebx
  int FileOffset; // [rsp+30h] [rbp-378h]
  __int64 BufferLength; // [rsp+38h] [rbp-370h]
  int ReparseBuffer; // [rsp+40h] [rbp-368h]
  unsigned __int8 v181; // [rsp+80h] [rbp-328h] BYREF
  char v182; // [rsp+81h] [rbp-327h] BYREF
  char v183; // [rsp+82h] [rbp-326h]
  unsigned __int8 v184; // [rsp+83h] [rbp-325h]
  unsigned __int8 v185; // [rsp+84h] [rbp-324h] BYREF
  char v186; // [rsp+85h] [rbp-323h]
  char v187[2]; // [rsp+86h] [rbp-322h] BYREF
  int OwnerSecurityDescriptor; // [rsp+88h] [rbp-320h]
  char v189; // [rsp+8Ch] [rbp-31Ch]
  unsigned __int8 v190; // [rsp+8Dh] [rbp-31Bh]
  char v191; // [rsp+8Eh] [rbp-31Ah]
  _QWORD *v192; // [rsp+90h] [rbp-318h]
  char v193; // [rsp+98h] [rbp-310h] BYREF
  char v194; // [rsp+99h] [rbp-30Fh]
  __int64 v195; // [rsp+A0h] [rbp-308h]
  int v196; // [rsp+A8h] [rbp-300h]
  BOOLEAN OwnerDefaulted[4]; // [rsp+ACh] [rbp-2FCh] BYREF
  unsigned __int16 v198; // [rsp+B0h] [rbp-2F8h]
  int v199; // [rsp+B4h] [rbp-2F4h] BYREF
  __int64 v200; // [rsp+B8h] [rbp-2F0h]
  _QWORD *v201; // [rsp+C0h] [rbp-2E8h]
  __int64 v202; // [rsp+C8h] [rbp-2E0h]
  unsigned int v203; // [rsp+D0h] [rbp-2D8h] BYREF
  __int64 v204; // [rsp+D8h] [rbp-2D0h]
  PIRP Irp; // [rsp+E0h] [rbp-2C8h]
  int v206[2]; // [rsp+E8h] [rbp-2C0h] BYREF
  int v207; // [rsp+F0h] [rbp-2B8h]
  int v208; // [rsp+F4h] [rbp-2B4h]
  PVOID v209; // [rsp+F8h] [rbp-2B0h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-2A8h] BYREF
  volatile signed __int32 *v211; // [rsp+108h] [rbp-2A0h] BYREF
  int v212; // [rsp+110h] [rbp-298h] BYREF
  const void **v213; // [rsp+118h] [rbp-290h]
  __int64 v214; // [rsp+120h] [rbp-288h] BYREF
  __int64 v215; // [rsp+128h] [rbp-280h]
  int v216; // [rsp+130h] [rbp-278h]
  int v217; // [rsp+134h] [rbp-274h] BYREF
  int v218; // [rsp+138h] [rbp-270h] BYREF
  unsigned int OwnerId; // [rsp+13Ch] [rbp-26Ch]
  __int64 v220; // [rsp+140h] [rbp-268h]
  __int64 v221; // [rsp+148h] [rbp-260h]
  PSID Owner; // [rsp+150h] [rbp-258h] BYREF
  _QWORD *v223; // [rsp+158h] [rbp-250h]
  _WORD *v224; // [rsp+160h] [rbp-248h]
  _WORD *v225; // [rsp+168h] [rbp-240h] BYREF
  LARGE_INTEGER v226; // [rsp+170h] [rbp-238h] BYREF
  __int64 v227; // [rsp+178h] [rbp-230h] BYREF
  LONGLONG v228; // [rsp+180h] [rbp-228h] BYREF
  __int64 *v229; // [rsp+188h] [rbp-220h]
  __int64 *v230; // [rsp+190h] [rbp-218h]
  __int64 v231; // [rsp+198h] [rbp-210h]
  __int64 v232; // [rsp+1A0h] [rbp-208h]
  __int64 v233; // [rsp+1A8h] [rbp-200h]
  PVOID P[2]; // [rsp+1B0h] [rbp-1F8h] BYREF
  __int128 v235; // [rsp+1C0h] [rbp-1E8h] BYREF
  char v236[8]; // [rsp+1D0h] [rbp-1D8h] BYREF
  __int64 v237; // [rsp+1D8h] [rbp-1D0h]
  LONGLONG v238; // [rsp+1E0h] [rbp-1C8h] BYREF
  _BYTE *v239; // [rsp+1E8h] [rbp-1C0h]
  _WORD *v240; // [rsp+1F0h] [rbp-1B8h]
  _QWORD *v241; // [rsp+1F8h] [rbp-1B0h]
  __int64 v242; // [rsp+200h] [rbp-1A8h]
  __int64 v243; // [rsp+208h] [rbp-1A0h]
  __int64 v244; // [rsp+210h] [rbp-198h]
  _DWORD *v245; // [rsp+218h] [rbp-190h]
  LONGLONG v246; // [rsp+220h] [rbp-188h]
  _OWORD v247[5]; // [rsp+230h] [rbp-178h] BYREF
  __int64 v248; // [rsp+280h] [rbp-128h]
  __int128 v249; // [rsp+290h] [rbp-118h] BYREF
  PVOID v250[2]; // [rsp+2A0h] [rbp-108h] BYREF
  _OWORD v251[5]; // [rsp+2B0h] [rbp-F8h] BYREF
  _OWORD v252[4]; // [rsp+300h] [rbp-A8h] BYREF
  __int128 v253; // [rsp+340h] [rbp-68h]
  char v254; // [rsp+350h] [rbp-58h] BYREF

  v220 = a4;
  v11 = a3;
  v200 = a3;
  Irp = a2;
  v13 = a10;
  v233 = a1;
  v243 = a3;
  v224 = a5;
  v213 = a6;
  v225 = a7;
  v230 = a9;
  v242 = (__int64)a9;
  v232 = a10;
  v241 = a11;
  v244 = (__int64)a11;
  Bcb = 0LL;
  v226.QuadPart = 0LL;
  *(_QWORD *)v206 = 0LL;
  v209 = 0LL;
  v201 = 0LL;
  v195 = 0LL;
  v218 = 0;
  v217 = 0;
  OwnerId = 0;
  v214 = 0LL;
  v211 = 0LL;
  Owner = 0LL;
  v235 = 0LL;
  v238 = 0LL;
  v228 = 0LL;
  v198 = 0;
  v187[0] = 0;
  v194 = 0;
  v181 = 0;
  v186 = 0;
  v182 = 0;
  v191 = 0;
  OwnerDefaulted[0] = 0;
  v190 = 0;
  v184 = 0;
  v189 = 0;
  v183 = 0;
  v185 = 0;
  v223 = 0LL;
  v249 = 0LL;
  *(_OWORD *)v250 = 0LL;
  memset(v251, 0, sizeof(v251));
  memset(v252, 0, sizeof(v252));
  v253 = 0LL;
  memset(v247, 0, sizeof(v247));
  v248 = 0LL;
  v14 = *(_QWORD *)(a3 + 176);
  v202 = v14;
  v231 = v14;
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 665204LL);
    return 3221225634LL;
  }
  v16 = *(_DWORD *)(a3 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 665218LL);
    return 3221225865LL;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 665223LL);
    return 3221226094LL;
  }
  *((_QWORD *)&v249 + 1) = v251;
  v250[1] = (char *)&v251[1] + 8;
  LODWORD(v249) = 1572864;
  LODWORD(v250[0]) = 3407872;
  v17 = *(_DWORD *)(a10 + 156);
  v18 = 0;
  if ( (v17 & 1) != 0 )
    v18 = 0x20000;
  v199 = v18;
  result = NtfsCheckValidAttributeAccess(
             v17,
             *(_QWORD *)(a10 + 176),
             v14,
             0,
             (__int64)&v225,
             (__int64)&a8,
             v17,
             (__int64)&v199,
             (__int64)&v181);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  v19 = v181;
  if ( v181 )
  {
    v20 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
    if ( (v20 & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 665287LL;
LABEL_37:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v21);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v22 = *(_QWORD *)(v13 + 224);
    if ( v22 )
    {
      v23 = *(_WORD *)(v22 + 2);
      if ( (v23 & 0xD) != 0 || (v23 & 0x40) != 0 && (*(_DWORD *)(v22 + 56) & 0x200) != 0 && (v20 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 665303LL;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  else
  {
    v24 = *(_QWORD *)(v13 + 224);
    if ( v24 )
    {
      if ( *(char *)(v24 + 2) >= 0 )
        LOBYTE(v25) = 0;
      else
        v25 = *(_DWORD *)(v24 + 60);
      if ( (v25 & 1) != 0 )
        v26 = *(_DWORD *)(v24 + 76);
      else
        LOBYTE(v26) = 0;
      if ( (v26 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 665316LL;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  v27 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v27 + 16) & 0x1000) != 0 && (*(_BYTE *)(v27 + 24) & 1) != 0 && (*(_BYTE *)(v27 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 665328LL);
    return 3221225761LL;
  }
  v28 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v28 + 176) & 0x10000000) != 0 )
  {
    v29 = *(_QWORD *)(v13 + 184);
    v212 = 0;
    if ( !*(_QWORD *)(v28 + 328) || (unsigned int)TxfUseCurrentFileInfo(a1, v28, 1LL, v29) )
    {
      v30 = *(_DWORD *)(v28 + 176);
      v212 = v30;
    }
    else
    {
      TxfGetTransFileInfo(v28, &v212, v236);
      LOWORD(v30) = v212;
    }
    if ( (v30 & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1, *(_QWORD *)(v13 + 184));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 665349LL);
        return 3221226113LL;
      }
    }
  }
  v32 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v32 + 4) & 0x100) != 0 && v11 != *(_QWORD *)(v14 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v32 + 176) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v32 + 320) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, v213, 0LL) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665379LL);
      return 3221225506LL;
    }
    v19 = v181;
  }
  if ( (*(_DWORD *)(v14 + 24) & 0x40000) != 0 && (*(_WORD *)(v11 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 665393LL);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v33 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v245 = v33;
  v34 = 4;
  if ( !v19 )
    v34 = 2;
  v216 = v34;
  v35 = v33[4];
  if ( (v35 & 0x1000000) != 0 )
  {
    v34 |= 0x1000000u;
    v216 = v34;
  }
  if ( (v33[3] & 4) != 0 )
  {
    v33[5] |= v35 & 0xFEFFFFFF;
    v33[4] &= ~v33[5];
    v34 = 0;
    v216 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD *)(v11 + 168), 0, (__int64)Irp, v34, 1, 1, 0);
  v33[5] |= v33[4];
  v36 = v33[5];
  if ( (v36 & 0x2000000) != 0 )
  {
    v37 = v36 | 0x1F01FF;
    v33[5] = v37;
    v33[5] = v37 & 0xFDFFFFFF;
  }
  v33[4] = 0;
  v211 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(v11 + 168));
  v240 = (_WORD *)(v11 + 624);
  v39 = *(_WORD *)(v11 + 624);
  if ( !v39 )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 168), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 624));
    v39 = *(_WORD *)(v11 + 624);
  }
  v40 = v39 + *(unsigned __int16 *)v213 + 2;
  if ( v11 == *(_QWORD *)(v14 + 32) )
    v40 = v39 + *(unsigned __int16 *)v213;
  if ( v40 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 665532LL);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 665532LL);
  }
  v41 = *(_QWORD *)(v11 + 168);
  v42 = *(_QWORD *)(v41 + 320);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v42 + 132), 4, 4) != 2 )
  {
    v43 = *(void **)(v13 + 184);
    if ( v43 )
    {
      v44 = *(_QWORD *)(v41 + 96);
      if ( (*(_DWORD *)(v44 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v44 + 24) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624204LL);
          NtfsRaiseStatusInternal(a1, -1073741637, v41 + 8, v41, 2624204LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624208LL);
        NtfsRaiseStatusInternal(a1, -1072103419, v41 + 8, v41, 2624208LL);
      }
      ObDereferenceObjectDeferDelete(v43);
      *(_QWORD *)(v13 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(v13 + 184) )
  {
    LOBYTE(v38) = 1;
    TxfReferenceTransactionForCreate(a1, v42, v38, v13);
  }
  if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 665549LL);
    OwnerSecurityDescriptor = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 665550LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665550LL);
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    v45 = *(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL);
    TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
    if ( (v45 & 0x40000) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665584LL);
  }
  *(_DWORD *)(a1 + 428) |= 6u;
  v46 = v181;
  if ( !v181 && *(int *)(v14 + 4) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
  {
    v217 = 80;
    v47 = *(_QWORD *)(v13 + 232);
    if ( v47 && *(_WORD *)v47 >= 8u && (*(_DWORD *)(v47 + 4) & 8) != 0 )
    {
      v48 = *(_QWORD *)(v11 + 168);
    }
    else
    {
      v48 = *(_QWORD *)(v11 + 168);
      if ( (*(_DWORD *)(v48 + 16) & 0x400) != 0 )
      {
        v49 = 1;
        goto LABEL_103;
      }
    }
    v49 = 0;
LABEL_103:
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v14 + 4728,
                            *(_QWORD *)(v48 + 8),
                            v213,
                            &v249,
                            v250,
                            v49,
                            &v217,
                            v252) )
    {
      v191 = 1;
      if ( BYTE8(v253) )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v14 + 160), 0);
        *(_DWORD *)(v13 + 156) |= 0x80u;
        *(_DWORD *)(v13 + 196) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v14 + 4512) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v211 + 7), &Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v176 = OwnerSecurityDescriptor;
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 665676LL);
      }
      NtfsRaiseStatusInternal(a1, v176, 0, 0, 665676LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 665681LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665681LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v214 = NtfsInitializeQuotaControlBlock(v14, OwnerId);
    NtfsAcquireQuotaControl(a1);
  }
  *(_QWORD *)v206 = NtfsAllocateMftRecord(a1, v14);
  NtfsPinMftRecord(a1, v14, v206, 1, &Bcb, &v209, (LARGE_INTEGER)&v226);
  HIWORD(v206[1]) = *((_WORD *)v209 + 8);
  if ( !HIWORD(v206[1]) )
    HIWORD(v206[1]) = 1;
  v50 = *(_QWORD *)(v11 + 168);
  v51 = *(_QWORD *)(v50 + 320);
  if ( !v51 )
    v51 = *(_QWORD *)(*(_QWORD *)(v50 + 96) + 6296LL);
  Fcb = NtfsCreateFcb(
          a1,
          v14,
          v51,
          v206[0],
          (v46 != 0 ? 2 : 0) | ((unsigned int)((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36),
          (__int64)&v218);
  v195 = Fcb;
  v53 = v184;
  if ( (v218 & 4) != 0 )
    v53 = 1LL;
  v184 = v53;
  if ( (v218 & 2) != 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665761LL);
  if ( (v218 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v53, v14);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    NtfsReleaseFcbTable(v54, v14);
    v184 = 0;
    v195 = 0LL;
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665793, v55, (__int64)v206, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A28C1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665793LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v206, 0, 665793LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665809, v55, (__int64)v206, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A28D1LL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 16) |= 0x10000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665814LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 4);
  NtfsAcquireFcbTableShared(v56, v14);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  NtfsReleaseFcbTable(v57, v14);
  v184 = 0;
  v58 = v195;
  v221 = v195;
  NtfsVerifyFileRecordIsNotInUse(a1, v195, (__int64)v209, (__int64 *)v206, 0);
  NtfsInitializeMftRecord(a1, v14, (__int64)v206, (__int64)v209, Bcb, v181);
  *((_WORD *)v209 + 11) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v58 + 24));
  v194 = 1;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 665883LL);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_399;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v196 = v199, (v199 & 2) == 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665877LL);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_399;
    }
  }
  else
  {
    v196 = v199;
  }
  v59 = v195;
  v204 = v195;
  v229 = (__int64 *)(v195 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v195 + 96) + 104LL) )
  {
    v60 = v211;
    *(_DWORD *)(v195 + 280) = *((_DWORD *)v211 + 3);
    *(_QWORD *)(v59 + 208) = v60;
    v211 = 0LL;
  }
  v61 = v214;
  if ( v214 )
  {
    *(_DWORD *)(v59 + 264) = OwnerId;
    *(_QWORD *)(v59 + 120) = v61;
    v214 = 0LL;
  }
  v62 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v62 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v62, 0LL, 0LL);
    v62 = *(_QWORD *)(v11 + 168);
  }
  v239 = (_BYTE *)(v59 + 232);
  *(_QWORD *)(v59 + 232) = *(_QWORD *)(v62 + 232);
  v63 = *(_QWORD *)(v13 + 224);
  if ( (!v63 || (*(_BYTE *)(v63 + 2) & 0x40) == 0 || (*(_DWORD *)(v63 + 56) & 0x20) == 0) && !v181 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
    v63 = *(_QWORD *)(v13 + 224);
  }
  if ( !v63 )
    goto LABEL_150;
  v64 = *(_WORD *)(v63 + 2);
  if ( (v64 & 1) != 0 )
  {
    v65 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v64 & 0x40) == 0
         || (*(_DWORD *)(v63 + 56) & 0x200) == 0
         || (v65 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v65 + 24) & 0x200) == 0) )
  {
LABEL_150:
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
    LODWORD(v215) = 0;
    goto LABEL_151;
  }
  *(_WORD *)(v65 + 24) |= 0x200u;
  LODWORD(v215) = 1;
LABEL_151:
  v66 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v66 + 16) & 0x8000) == 0 && (*(_BYTE *)(v66 + 2) & 2) == 0 && (dword_1C0097350 & 0x400) == 0 )
  {
    v67 = *(_QWORD *)(v13 + 224);
    if ( v67 && (*(_BYTE *)(v67 + 2) & 0x40) != 0 && (*(_DWORD *)(v67 + 56) & 0x800) != 0 )
      v68 = *(_WORD *)(v66 + 24) & 0x800;
    else
      v68 = (unsigned __int8)*(_WORD *)(v11 + 444);
    if ( v68 )
    {
      v69 = 0;
      v193 = 0;
      if ( (dword_1C0097350 & 0x80u) != 0 && qword_1C0097408 && a8 != 160 && byte_1C0097450 )
      {
        *(_OWORD *)P = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, P);
        if ( P[1] )
        {
          v70 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, PVOID *, char *))qword_1C0097408)(
                  *(_QWORD *)(v13 + 176),
                  Irp,
                  0LL,
                  P,
                  &v193);
          ExFreePoolWithTag(P[1], 0);
          if ( v70 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v70 < 0xFFFFFFED
              && v70 != -1073741802
              && (unsigned int)(v70 + 2147483643) > 1
              && v70 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v70, 666050LL);
            }
            NtfsRaiseStatusInternal(a1, v70, 0, 0, 666050LL);
          }
        }
        v69 = v193;
      }
      if ( v69 )
        *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
      else
        v190 = 1;
    }
  }
  v71 = *(_QWORD *)(v13 + 176);
  v72 = *(_WORD *)(v71 + 24);
  if ( !v190 )
  {
    *(_WORD *)(v71 + 24) = v72 & 0xF7FF;
    v74 = v198;
    goto LABEL_177;
  }
  *(_WORD *)(v71 + 24) = v72 | 0x800;
  v73 = (unsigned __int8)*(_WORD *)(v11 + 444);
  v208 = (unsigned __int8)*(_WORD *)(v11 + 444);
  if ( !(_WORD)v208 )
  {
    v74 = 1;
    v198 = 1;
LABEL_177:
    v208 = v74;
    goto LABEL_178;
  }
  v198 = v73;
LABEL_178:
  v75 = *(_QWORD *)(v13 + 224);
  if ( !v75 || (*(_BYTE *)(v75 + 2) & 0x40) == 0 || (*(_DWORD *)(v75 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(v11 + 168) + 176LL) & 0x2000;
    v75 = *(_QWORD *)(v13 + 224);
  }
  v76 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v207 = v76;
  if ( v75 && (v77 = *(_WORD *)(v75 + 2), (v77 & 0x40) != 0) && (*(_DWORD *)(v75 + 56) & 0x20000) != 0 )
  {
    if ( (v77 & 0x20) == 0 || (v78 = 1, (*(_DWORD *)(v75 + 40) & 0x20000) == 0) )
      v78 = 0;
    v79 = v200;
    v80 = *(_QWORD *)(v200 + 168);
  }
  else
  {
    v79 = v200;
    v80 = *(_QWORD *)(v200 + 168);
    v78 = *(_DWORD *)(v80 + 176) & 0x20000;
  }
  if ( v78 )
  {
    v76 |= *(_DWORD *)(v80 + 176) & 0x20000;
    v207 = v76;
  }
  if ( v75
    && ((v81 = *(_WORD *)(v75 + 2), (v81 & 0x20) != 0) && (*(_DWORD *)(v75 + 40) & 0x180000) != 0
     || (v81 & 0x40) != 0 && (*(_DWORD *)(v75 + 56) & 0x180000) != 0) )
  {
    if ( (v81 & 0x20) != 0 )
    {
      v76 |= *(_DWORD *)(v75 + 40) & 0x180000;
      v207 = v76;
    }
    v82 = v181;
  }
  else
  {
    v82 = v181;
    if ( v181 || (*(_DWORD *)(v80 + 176) & 0x180000) != 0x100000 )
    {
      v76 |= *(_DWORD *)(v80 + 176) & 0x180000;
      v207 = v76;
    }
  }
  if ( v75 && (*(_BYTE *)(v75 + 2) & 0x20) != 0 )
  {
    v76 |= *(_DWORD *)(v75 + 40) & 0x400000;
    v207 = v76;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v75);
    v84 = v189;
    if ( !IsEcpFromUserMode )
      v84 = 1;
    v189 = v84;
  }
  else
  {
    v84 = v189;
  }
  if ( v82 && (dword_1C0097764 & 1) != 0 && (v85 = *(_QWORD *)(v79 + 168), (*(_DWORD *)(v85 + 16) & 0x400) != 0) )
  {
    v86 = 1;
  }
  else
  {
    v86 = 0;
    v85 = *(_QWORD *)(v79 + 168);
  }
  v203 = v86;
  v87 = v86;
  if ( *(_BYTE *)(v85 + 37) )
  {
    NtfsAcquireSharedStorageReserveTable(v85, v202);
    v183 = 1;
    v88 = *(unsigned __int8 *)(*(_QWORD *)(v200 + 168) + 37LL);
    v89 = *(unsigned int *)(*(_QWORD *)(v202 + 8 * v88 + 9944) + 4LL);
    if ( (v89 & 2) == 0 )
    {
      v86 |= (v88 & 0xF) << 8;
      v203 = v86;
      v87 = v86;
    }
    NtfsReleaseStorageReserveTable(v89, v202);
    v183 = 0;
  }
  v183 = 0;
  if ( (v87 & 0xF00) != 0 )
  {
    v183 = 0;
    if ( (*(_DWORD *)(v202 + 9936) & 1) != 0 )
    {
      NtfsAcquireExclusiveStorageReserveTable(v202, v202, 1u);
      v183 = 1;
      v91 = v202;
      if ( (*(_DWORD *)(v202 + 9936) & 1) != 0 )
      {
        v90 = 0xFFFFFFFFFFFFLL;
        if ( (*(_QWORD *)(v204 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v202 + 10568) )
        {
          v90 = HIBYTE(v87);
          v92 = *(unsigned __int16 *)(v202 + 10564);
          if ( _bittest(&v92, HIBYTE(v87)) )
          {
            if ( *(int *)(v202 + 10560) >= 0 )
              *(_DWORD *)(v202 + 10560) = -1073740624;
          }
        }
      }
      NtfsReleaseStorageReserveTable(v90, v91);
      v183 = 0;
    }
  }
  v93 = *(_QWORD *)(v13 + 224);
  if ( v93 && (*(_BYTE *)(v93 + 2) & 0x10) != 0 )
  {
    v94 = *(_QWORD **)(v93 + 32);
    v223 = v94;
  }
  else
  {
    v94 = v223;
  }
  if ( v93 )
  {
    if ( *(char *)(v93 + 2) >= 0 )
      LOBYTE(v95) = 0;
    else
      v95 = *(_DWORD *)(v93 + 60);
    if ( (v95 & 1) != 0 )
      v96 = *(_DWORD *)(v93 + 76);
    else
      LOBYTE(v96) = 0;
    if ( (v96 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v93 + 80) & 1) != 0 )
      {
        if ( (dword_1C0097764 & 1) == 0 )
          goto LABEL_243;
        v97 = v86 | 1;
      }
      else
      {
        v97 = v86 & 0xFFFFFFFE;
      }
      v203 = v97;
    }
  }
LABEL_243:
  NtfsInitializeFcbAndStdInfo(a1, v204, v181, 0, v190, v215, v76, (__int64)&v203, v84);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              v204,
                              0LL,
                              0LL,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( OwnerSecurityDescriptor )
  {
    v14 = v202;
LABEL_397:
    v11 = v200;
    goto LABEL_398;
  }
  v98 = *(_QWORD *)(v13 + 224);
  if ( v98 )
  {
    if ( (*(_BYTE *)(v98 + 2) & 0x10) != 0 )
    {
      v99 = v196;
      if ( v94[1] == -1LL )
      {
        v99 = v196 | 0x40;
        v196 = v99;
        v199 = v99;
      }
      if ( v94[2] == -1LL )
      {
        v99 |= 0x10u;
        v196 = v99;
        v199 = v99;
      }
      if ( v94[3] == -1LL )
      {
        v196 = v99 | 0x20;
        v199 = v99 | 0x20;
      }
      *(_WORD *)(v98 + 4) |= 0x10u;
      v98 = *(_QWORD *)(v13 + 224);
    }
    if ( (*(_BYTE *)(v98 + 2) & 0x20) != 0 )
      *(_WORD *)(v98 + 4) |= 0x20u;
    if ( (v203 & 1) != 0 )
    {
      v100 = *(_QWORD *)(v13 + 224);
      if ( *(char *)(v100 + 2) >= 0 )
        LOBYTE(v101) = 0;
      else
        v101 = *(_DWORD *)(v100 + 60);
      if ( (v101 & 1) != 0 )
        *(_DWORD *)(v100 + 84) |= 1u;
    }
  }
  if ( v181 )
  {
    v14 = v202;
    v103 = v204;
    NtfsCreateIndex(a1, *(_DWORD *)(v202 + 352), *(_BYTE *)(v202 + 348), 0LL, v208, 1, 0);
    v102 = v196;
  }
  else
  {
    v102 = v196;
    if ( (v196 & 2) != 0 )
    {
      v103 = v204;
      v186 = 0;
      v14 = v202;
    }
    else
    {
      v237 = *(int *)(*v229 + 360);
      v103 = v204;
      if ( *(_QWORD *)(v204 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, 1);
      v186 = 1;
      LOBYTE(ReparseBuffer) = 0;
      LOWORD(FileOffset) = v208;
      NtfsCreateAttributeWithValue(a1, v103, 128LL, 0LL, 0LL, 0, FileOffset, 0LL, ReparseBuffer, v247);
      NtfsCleanupAttributeContext(v104, v247);
      v186 = 0;
      *(_QWORD *)(v103 + 160) = 0LL;
      *(_QWORD *)(v103 + 168) = 0LL;
      *(_DWORD *)(v13 + 196) |= 0x200000u;
      v186 = 0;
      v14 = v202;
    }
  }
  Lcb = NtfsCreateLcb(a1, v200, v103, v213, 0, 0LL);
  v215 = (__int64)Lcb;
  v201 = Lcb;
  v106 = *(_DWORD *)(v13 + 156) & 0x40;
  if ( a8 == 160 )
  {
    if ( v106 )
    {
      v102 |= 8u;
      v107 = 0;
    }
    else
    {
      v107 = *v224 - *(_WORD *)v213;
    }
    v108 = NtfsOpenAttribute(
             a1,
             *(_QWORD *)(v13 + 176),
             v14,
             (_DWORD)Lcb,
             v103,
             v107,
             (__int64)&NtfsFileNameIndex,
             160,
             2,
             3,
             1,
             v102,
             0LL,
             v13 + 104,
             v13,
             v13 + 112);
  }
  else
  {
    if ( v106 )
      v109 = 0;
    else
      v109 = *v224 - *(_WORD *)v213;
    v108 = NtfsOpenNewAttr(a1, (__int64)Irp, (__int64)Lcb, v103, v109, v225, a8, 1, v102, &v182, v13);
  }
  OwnerSecurityDescriptor = v108;
  if ( v108 < 0 )
    goto LABEL_397;
  v110 = *(_QWORD *)(v13 + 224);
  if ( v110 && (*(_BYTE *)(v110 + 2) & 0x40) != 0 )
  {
    *(_DWORD *)(v110 + 56) &= 0xFFA54048;
    *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
  }
  v111 = *(_QWORD *)(v13 + 104);
  v192 = (_QWORD *)v111;
  if ( !v181 )
  {
    if ( (*(_DWORD *)(v111 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v111, 0LL);
    v112 = *(_QWORD *)(v13 + 176);
    if ( (*(_DWORD *)(v112 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v112 + 48) + 80LL) |= 0x40u;
    if ( (*(_DWORD *)(v111 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(v103 + 160) = *(_QWORD *)(v111 + 456);
      *(_QWORD *)(v103 + 168) = *(_QWORD *)(v111 + 32);
    }
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    WORD1(v235) = 24;
    *((_QWORD *)&v235 + 1) = &v254;
  }
  v113 = v200;
  if ( *(int *)(*(_QWORD *)(v200 + 168) + 176LL) < 0 )
  {
    if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v213, 0LL) < 0 )
      goto LABEL_520;
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v113 + 168) + 320LL) + 132LL),
              4,
              4) )
      {
        v111 = (__int64)v192;
        Lcb = v201;
        v215 = (__int64)v201;
        v114 = v195;
        v204 = v195;
        goto LABEL_297;
      }
LABEL_520:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 666549LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666549LL);
    }
  }
  v114 = v204;
LABEL_297:
  v115 = &v249;
  v116 = v191;
  if ( !v191 )
    v115 = 0LL;
  v117 = &v235;
  if ( !*(_QWORD *)(a1 + 392) )
    v117 = 0LL;
  NtfsAddLink(a1, v114, v220, (__int64)&v182, (__int64)&v185, (__int64)(Lcb + 19), (__int64)v117, (__int64)v115, *v230);
  if ( *(_QWORD *)(a1 + 392) )
  {
    v119 = 0;
    if ( (*(_DWORD *)(v13 + 156) & 0x20) != 0
      && ((v118 = *(_QWORD *)(v13 + 232)) != 0 && *(_WORD *)v118 >= 8u && (*(_DWORD *)(v118 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)(v113 + 168) + 16LL) & 0x400) == 0) )
    {
      v119 = 1;
    }
    v120 = &v249;
    if ( !v116 )
      v120 = 0LL;
    BufferLength = v111;
    v121 = v185;
    TxfNewFileCreate(a1, v113, v220, v185, (__int64)v120, (__int64)&v235, v119, BufferLength, (__int64)&v182);
    v122 = v204;
  }
  else
  {
    v122 = v204;
    v123 = *(_QWORD *)(v204 + 320);
    if ( v123 != *(_QWORD *)(*(_QWORD *)(v123 + 16) + 6296LL) )
      TxfAddTxfDataAttribute(a1, v123, v204, (unsigned int)&v182, 0, 0, 0LL);
    v121 = v185;
  }
  *(_BYTE *)(Lcb[24] + 65LL) = v121;
  *(_BYTE *)(v220 + 65) = v121;
  if ( v121 == 2 )
  {
    RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 9), (PCUNICODE_STRING)(Lcb + 9), 0);
    v124 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
    RtlUpcaseUnicodeString(v124, v124, 0);
  }
  *(_DWORD *)(v122 + 184) = 0;
  v125 = v195;
  *(_DWORD *)(v195 + 4) &= ~0x10u;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
  QuadPart = v226.QuadPart;
  v127 = v195;
  NtfsAssignSecurity(a1, *(_QWORD *)(v200 + 168), (__int64)Irp, v195, (LARGE_INTEGER *)v209, Bcb, v226.QuadPart, &v182);
  if ( !v182 )
  {
    v128 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v202 + 48),
             Bcb,
             2,
             (__int64 *)v209,
             *((_DWORD *)v209 + 6),
             0,
             0LL,
             0,
             QuadPart,
             0,
             0,
             *(_DWORD *)(v202 + 360));
    *((LARGE_INTEGER *)v209 + 1) = v128;
    v182 = 1;
  }
  v129 = *(_QWORD *)(v13 + 224);
  if ( v129 && (*(_BYTE *)(v129 + 2) & 2) != 0 )
  {
    v130 = (__int64)v192;
    OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                a1,
                                0LL,
                                0LL,
                                0,
                                *(unsigned __int16 *)(v129 + 6),
                                *(PREPARSE_DATA_BUFFER *)(v129 + 8));
    v131 = *(_QWORD *)(v13 + 224);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( (*(_WORD *)(v131 + 2) & 0x100) == 0 )
      {
        v177 = OwnerSecurityDescriptor;
        if ( NtfsStatusDebugFlags
          && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
          && OwnerSecurityDescriptor != -1073741802
          && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
          && OwnerSecurityDescriptor != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 666723LL);
        }
        NtfsRaiseStatusInternal(a1, v177, 0, 0, 666723LL);
      }
    }
    else
    {
      *(_WORD *)(v131 + 4) |= 2u;
      *(_DWORD *)(v13 + 196) |= 0x100000u;
    }
  }
  else
  {
    v130 = (__int64)v192;
  }
  if ( *((_QWORD *)Irp + 3) )
    NtfsAddEa(a1, v202, v127);
  v132 = *(_QWORD *)(v13 + 224);
  if ( !v132 || (*(_WORD *)(v132 + 2) & 0x200) == 0 )
  {
    v133 = *(_QWORD *)(v200 + 168);
    v227 = MEMORY[0xFFFFF78000000014];
    v134 = *(_WORD *)(*(_QWORD *)(v133 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v133, &v227);
    if ( (v134 & 2) == 0 )
      *(_QWORD *)(v135 + 136) = v136;
    if ( (v134 & 4) == 0 )
      *(_QWORD *)(v135 + 144) = v136;
    if ( (v134 & 1) == 0 )
      *(_QWORD *)(v135 + 192) = v136;
    *(_DWORD *)(v135 + 4) |= 0x10u;
    *(_DWORD *)(v135 + 184) |= 0xA0000010;
    v130 = (__int64)v192;
    v127 = v195;
  }
  if ( (*(_DWORD *)(v125 + 4) & 4) != 0 )
  {
    v137 = *(__int64 *)(v130 + 24) >> *(_DWORD *)(*(_QWORD *)(v130 + 176) + 488LL);
    v246 = v137;
    NtfsPreloadAllocationInternal(a1, v130, 0, 0LL, v137, 0LL);
    if ( !NtfsLookupLastNtfsMcbEntry(v130 + 384, &v228, &v238) || v228 + 1 != v137 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666781, v138, v127 + 8, v127, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2C9DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 666781LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v127 + 8, v195, 666781LL);
    }
    v14 = v202;
    NtfsPrepareForCriticalIo(a1, Irp, v130, 0LL, *(_QWORD *)(v202 + 7824), 3);
    Lcb = (_QWORD *)v215;
  }
  else
  {
    v14 = v202;
  }
  v139 = v200;
  OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v200 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
  if ( OwnerSecurityDescriptor >= 0 )
  {
    *(_QWORD *)(v13 + 96) = v127;
    NtfsEncryptionCreateCallback(
      a1,
      (_DWORD)Irp,
      *(_QWORD *)(v13 + 104),
      *(_QWORD *)(v13 + 112),
      *(_QWORD *)(v139 + 168),
      v13,
      1);
    *(_QWORD *)(v13 + 96) = 0LL;
    if ( *v239 && (int)NtfsSetDesiredStorageClass(a1, v127, (__int64)v239) >= 0 )
      *(_DWORD *)(v13 + 196) |= 0x1000000u;
    v140 = *(_QWORD *)(v13 + 224);
    if ( v140 && (*(_WORD *)(v140 + 2) & 0x1000) != 0 )
    {
      v141 = v139;
      v142 = (__int64)v201;
      NtfsUpdateDuplicateInfo(a1, v127, (__int64)v201, v141);
      *(_DWORD *)(v13 + 196) |= 0x80000000;
    }
    else
    {
      v142 = (__int64)v201;
    }
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), 0LL, 0LL, 0LL);
    v144 = *(_QWORD *)(v13 + 224);
    if ( v144 && *(int *)(v13 + 196) < 0 )
    {
      v143 = 2048LL;
      *(_WORD *)(v144 + 4) |= 0x800u;
    }
    v145 = *(_WORD **)(v13 + 104);
    if ( *v145 == 1795 && !v145[312] && *v240 )
      NtfsUpdateNormalizedName(a1, 0);
    if ( *(_QWORD *)(a1 + 232) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v146 = *(__int16 **)(v13 + 224);
    if ( v146 )
    {
      if ( (v146[1] & 0x10) != 0 )
      {
        **((_QWORD **)v146 + 4) = *(_QWORD *)(v127 + 128);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v127 + 152);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v127 + 136);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v127 + 144);
        v143 = 256LL;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
        v146 = *(__int16 **)(v13 + 224);
      }
      v147 = *v146;
      if ( (unsigned __int16)*v146 >= 0x2Cu )
      {
        *((_DWORD *)v146 + 10) = *(_DWORD *)(v127 + 176);
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
        v146 = *(__int16 **)(v13 + 224);
        v147 = *v146;
      }
      if ( v147 >= 0x38u )
      {
        *((_QWORD *)v146 + 6) = *(_QWORD *)(v127 + 288);
        v143 = 4096LL;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x1000u;
      }
    }
    if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
    {
      v148 = *(_QWORD *)(v13 + 224);
      if ( !v148 || (v143 = 1024LL, (*(_WORD *)(v148 + 2) & 0x400) == 0) )
        NtfsReportDirNotify(
          a1,
          *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
          *v229,
          (unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
          0LL,
          (v181 != 0) + 1,
          1,
          *(_QWORD *)(v200 + 168),
          0LL);
    }
    if ( *(int *)(v13 + 196) < 0 )
    {
      *(_DWORD *)(v204 + 184) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
      v143 = *(unsigned int *)(*(_QWORD *)(v13 + 112) + 4LL);
      if ( (v143 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
      v142 = (__int64)v201;
    }
    if ( *(_DWORD *)(v13 + 76) )
    {
      if ( (*(_DWORD *)(v13 + 156) & 0x201000) == 0 && (v199 & 0x20000) == 0 )
      {
        v143 = *(unsigned __int8 *)(Lcb[24] + 65LL);
        LOBYTE(v143) = v143 & 3;
        if ( (_BYTE)v143 != 2 && !*(_QWORD *)(a1 + 392) )
        {
          v149 = (volatile signed __int32 *)(v142 + 4);
          if ( (*(_BYTE *)(v142 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              a1,
              *(_QWORD *)(*(_QWORD *)(v142 + 48) + 96LL) + 4976LL,
              *(unsigned int *)(v142 + 184),
              v142);
            *(_DWORD *)(v142 + 184) = 0;
            if ( (*v149 & 0x20) != 0 )
              _InterlockedAnd(v149, 0xFFFFFFDF);
            v142 = (__int64)v201;
          }
          v150 = *(_DWORD *)(v13 + 72);
          v151 = *(_DWORD *)(v13 + 76);
          if ( *(_WORD *)(*(_QWORD *)(v142 + 24) + 624LL)
            && (PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu)) != 0LL )
          {
            PoolWithTag[4] = v150;
            PoolWithTag[5] = v151;
            *((_QWORD *)PoolWithTag + 1) = v142;
            v14 = v202;
            NtfsInsertHashEntry(a1, (unsigned int *)(v202 + 4976), (__int64)PoolWithTag);
            *(_DWORD *)(v142 + 184) = v150;
            if ( (*v149 & 0x20) == 0 )
              _InterlockedOr(v149, 0x20u);
            v142 = (__int64)v201;
          }
          else
          {
            v14 = v202;
          }
        }
      }
    }
    if ( !*(_QWORD *)(v13 + 184) )
      NtfsInsertPrefix(v143, v142, (int)v145);
    *((_QWORD *)Irp + 7) = 2LL;
    goto LABEL_397;
  }
  v11 = v139;
LABEL_398:
  v58 = v221;
LABEL_399:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v58 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 160) + 168LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( v250[1] != (char *)&v251[1] + 8 )
    ExFreePoolWithTag(v250[1], 0);
  if ( v211 )
    NtfsDereferenceSharedSecurity(&v211);
  if ( OwnerSecurityDescriptor < 0 )
  {
    v153 = (PVOID *)v230;
    if ( *v230 )
    {
      NtfsCleanupIndexContext(a1, *v230);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v153);
      *v153 = 0LL;
    }
    v154 = *(_QWORD *)(v13 + 104);
    if ( v154 && *(_QWORD *)(v13 + 112) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v195, v154, v13 + 112);
    if ( v214 )
      NtfsDereferenceQuotaControlBlock(v14, &v214, 0LL);
    v155 = v195;
    if ( v195 )
    {
      *(_DWORD *)(v195 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *(_DWORD *)(v155 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(v156, *(_QWORD *)(a1 + 96));
      *(_DWORD *)(a1 + 16) |= 0x20u;
      NextChildScb = NtfsGetNextChildScb(v155, 0LL, 1);
      v192 = NextChildScb;
      if ( NextChildScb )
      {
        v158 = 0x20000;
        while ( 1 )
        {
          if ( *((_BYTE *)NextChildScb + 444) || (NextChildScb[62] & 1) != 0 )
            NextChildScb[56] = 0LL;
          v159 = (int *)(NextChildScb + 23);
          v160 = *((_DWORD *)NextChildScb + 46);
          if ( (v160 & v158) != 0 && (__int64)NextChildScb[3] > 0 )
          {
            v161 = NextChildScb + 56;
            if ( (__int64)NextChildScb[56] > 0 )
            {
              if ( (v160 & 0x200) != 0 )
                NextChildScb = v192;
              *v161 = 0LL;
            }
          }
          NextChildScb[3] = 0LL;
          v162 = *v159;
          if ( (*v159 & v158) != 0 && (__int64)NextChildScb[4] < 0 )
          {
            v163 = NextChildScb + 56;
            v164 = 0LL;
            if ( (__int64)NextChildScb[56] <= 0 )
              v164 = NextChildScb[56];
            v165 = NextChildScb + 5;
            if ( v164 > NextChildScb[5] )
              break;
          }
LABEL_446:
          NextChildScb[4] = 0LL;
          v169 = *v159;
          v170 = *v159;
          if ( (*v159 & 0x200) != 0 )
          {
            v169 = *v159;
            v170 = *v159;
            NextChildScb = v192;
          }
          if ( (v170 & v158) == 0 )
            goto LABEL_465;
          v171 = NextChildScb + 56;
          v172 = NextChildScb[56];
          if ( v172 < 0 )
          {
            v173 = (v169 & 0x200) == 0;
LABEL_462:
            if ( !v173 )
              NextChildScb = v192;
LABEL_464:
            *v171 = 0LL;
            goto LABEL_465;
          }
          if ( (__int64)NextChildScb[5] > 0 )
          {
            if ( !*(_QWORD *)(NextChildScb[34] + 16LL) )
            {
              if ( (v169 & 0x200) != 0 )
              {
                v173 = v172 == 0;
                goto LABEL_462;
              }
              goto LABEL_464;
            }
            if ( v172 > 0 )
            {
              v173 = (v169 & 0x200) == 0;
              goto LABEL_462;
            }
          }
LABEL_465:
          NextChildScb[5] = 0LL;
          *((_DWORD *)NextChildScb + 124) |= 0x40u;
          NextChildScb = NtfsGetNextChildScb(v195, (__int64)NextChildScb, 1);
          v192 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_466;
        }
        if ( (v162 & 0x200) != 0 )
        {
          v162 = *v159;
          NextChildScb = v192;
        }
        if ( (v162 & v158) != 0 )
        {
          v166 = *v163;
          if ( *v163 < v164 )
          {
            v167 = (v162 & 0x200) == 0;
            goto LABEL_453;
          }
          if ( *v165 > v164 )
          {
            if ( *(_QWORD *)(NextChildScb[34] + 16LL) && v164 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v168 = (v164 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v168 < v166 )
              {
                if ( (v162 & 0x200) != 0 )
                  NextChildScb = v192;
                *v163 = v168;
              }
              v158 = 0x20000;
              goto LABEL_445;
            }
            if ( (v162 & 0x200) == 0 )
              goto LABEL_455;
            v167 = v166 == v164;
LABEL_453:
            if ( !v167 )
              NextChildScb = v192;
LABEL_455:
            *v163 = v164;
          }
        }
LABEL_445:
        *v165 = v164;
        goto LABEL_446;
      }
LABEL_466:
      *(_QWORD *)(v13 + 104) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 192));
      NtfsTeardownStructures(a1, v195, (__int64)v187);
      if ( v187[0] )
      {
        v195 = 0LL;
        v201 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 192));
    }
  }
  v174 = v195;
  if ( v195 && v201 )
  {
    *v241 = v201;
    *(_QWORD *)(v13 + 96) = v174;
  }
  v175 = OwnerSecurityDescriptor;
  if ( NtfsStatusDebugFlags
    && OwnerSecurityDescriptor
    && OwnerSecurityDescriptor != 294
    && (unsigned int)(OwnerSecurityDescriptor - 298) > 1
    && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
    && OwnerSecurityDescriptor != -1073741802
    && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
    && OwnerSecurityDescriptor != 259
    && OwnerSecurityDescriptor != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OwnerSecurityDescriptor, 667345LL);
  }
  return v175;
}
