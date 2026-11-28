/*
 * XREFs of NtfsCreateNewFile @ 0x1C012C9C0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C000E4D4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0021378 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSetDesiredStorageClass @ 0x1C002D2F4 (NtfsSetDesiredStorageClass.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0032F24 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsAcquireSharedStorageReserveTable @ 0x1C0032F4C (NtfsAcquireSharedStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3FE0 (NtfsUpdateNormalizedName.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D5A90 (TxfGetCurrentFileInfo.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D5C7C (TxfUseCurrentFileInfo.c)
 *     NtfsInsertPrefix @ 0x1C00D7178 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9774 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E3840 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00F5BB0 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsAddEa @ 0x1C0107814 (NtfsAddEa.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C0127940 (NtfsCleanupIndexContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInsertHashEntry @ 0x1C012BD58 (NtfsInsertHashEntry.c)
 *     NtfsAssignSecurity @ 0x1C012BE98 (NtfsAssignSecurity.c)
 *     NtfsReportDirNotify @ 0x1C012BEF0 (NtfsReportDirNotify.c)
 *     NtfsPinMftRecord @ 0x1C012C3B4 (NtfsPinMftRecord.c)
 *     NtfsAcquireFcbTableShared @ 0x1C012C7B0 (NtfsAcquireFcbTableShared.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C012C7D8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C012C810 (NtfsInitializeMftRecord.c)
 *     NtfsReleaseFcbTable @ 0x1C012C990 (NtfsReleaseFcbTable.c)
 *     NtfsAllocateMftRecord @ 0x1C012F544 (NtfsAllocateMftRecord.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C01307B4 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0130DA8 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C013110C (NtfsAddLink.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsRemoveHashEntry @ 0x1C0132CA0 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0136310 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0138680 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C0139FE0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C013B8C0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C013ED64 (NtfsOpenNewAttr.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateIndex @ 0x1C0153ED0 (NtfsCreateIndex.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0161864 (NtfsPrepareForCriticalIo.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0176B30 (TxfReferenceTransactionForCreate.c)
 *     TxfNewFileCreate @ 0x1C017857C (TxfNewFileCreate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0178E78 (NtfsBackoutFailedOpensPriv.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C017A99C (TxfAddTxfDataAttribute.c)
 *     NtfsGetOwnerId @ 0x1C019DDD4 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0235258 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02368D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0237370 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0240BB0 (NtfsPostAsyncRepairRequest.c)
 *     TxfGetTransFileInfo @ 0x1C0258A78 (TxfGetTransFileInfo.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C025FD6C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int8 *a4,
        _WORD *a5,
        const void **a6,
        __int64 a7,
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
  __int64 v45; // rdx
  __int64 v46; // r8
  int v47; // ebx
  unsigned __int8 v48; // bl
  __int64 v49; // rax
  __int64 v50; // rdx
  int v51; // eax
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 Fcb; // rbx
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // r9d
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rbx
  __int64 v61; // rbx
  volatile signed __int32 *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int16 v66; // ax
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // eax
  char v71; // al
  int v72; // ebx
  __int64 v73; // rcx
  __int16 v74; // ax
  unsigned __int16 v75; // ax
  int v76; // eax
  __int64 v77; // rcx
  int v78; // r12d
  __int16 v79; // dx
  int v80; // eax
  __int64 v81; // r14
  __int64 v82; // r8
  __int16 v83; // r9
  unsigned __int8 v84; // bl
  BOOLEAN IsEcpFromUserMode; // al
  char v86; // r13
  __int64 v87; // rcx
  int v88; // ebx
  __int16 v89; // r14
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rdx
  int v94; // eax
  __int64 v95; // rcx
  _QWORD *v96; // r14
  int v97; // eax
  int v98; // eax
  unsigned int v99; // ebx
  __int64 v100; // rcx
  int v101; // eax
  __int64 v102; // rcx
  int v103; // eax
  int v104; // ebx
  __int64 v105; // r14
  __int64 v106; // rcx
  _QWORD *Lcb; // r12
  int v108; // ecx
  __int16 v109; // dx
  int v110; // eax
  int v111; // ecx
  __int64 v112; // rcx
  __int64 v113; // rbx
  __int64 v114; // rcx
  __int64 v115; // r13
  __int64 v116; // r11
  __int128 *v117; // r8
  char v118; // r14
  __int128 *v119; // r9
  __int64 v120; // rax
  BOOL v121; // ecx
  __int128 *v122; // rax
  unsigned __int8 v123; // bl
  __int64 v124; // r14
  __int64 v125; // rdx
  UNICODE_STRING *v126; // rdx
  __int64 v127; // r13
  __int64 QuadPart; // rbx
  __int64 v129; // r14
  LARGE_INTEGER v130; // rax
  __int64 v131; // rdx
  __int64 v132; // rbx
  __int64 v133; // rcx
  _FILE_FULL_EA_INFORMATION *v134; // r9
  __int64 v135; // rax
  __int64 v136; // r10
  __int16 v137; // bx
  __int64 v138; // r10
  __int64 v139; // r11
  LONGLONG v140; // r12
  int v141; // r9d
  __int64 v142; // rbx
  __int64 v143; // rax
  __int64 v144; // r9
  __int64 v145; // rbx
  __int64 v146; // rcx
  __int64 v147; // rax
  _WORD *v148; // r8
  __int16 *v149; // rdx
  unsigned __int16 v150; // ax
  __int64 v151; // rax
  volatile signed __int32 *v152; // r14
  int v153; // r12d
  int v154; // r13d
  _DWORD *PoolWithTag; // rax
  PVOID *v156; // rbx
  __int64 v157; // r9
  __int64 v158; // rbx
  __int64 v159; // rcx
  _QWORD *NextChildScb; // r10
  int v161; // r11d
  int *v162; // r9
  int v163; // eax
  _QWORD *v164; // rcx
  int v165; // edx
  signed __int64 *v166; // r8
  signed __int64 v167; // rcx
  signed __int64 *v168; // r14
  signed __int64 v169; // rbx
  bool v170; // zf
  signed __int64 v171; // r11
  int v172; // ecx
  int v173; // eax
  _QWORD *v174; // r8
  __int64 v175; // rdx
  bool v176; // zf
  __int64 v177; // rbx
  unsigned __int32 v178; // ebx
  int v179; // ebx
  int v180; // ebx
  int FileOffset; // [rsp+30h] [rbp-378h]
  LARGE_INTEGER FileOffseta; // [rsp+30h] [rbp-378h]
  __int64 BufferLengtha; // [rsp+38h] [rbp-370h]
  ULONG BufferLength[2]; // [rsp+38h] [rbp-370h]
  int ReparseBuffer; // [rsp+40h] [rbp-368h]
  unsigned __int8 v186; // [rsp+80h] [rbp-328h] BYREF
  char v187; // [rsp+81h] [rbp-327h] BYREF
  char v188; // [rsp+82h] [rbp-326h]
  unsigned __int8 v189; // [rsp+83h] [rbp-325h]
  unsigned __int8 v190; // [rsp+84h] [rbp-324h] BYREF
  char v191; // [rsp+85h] [rbp-323h]
  char v192[2]; // [rsp+86h] [rbp-322h] BYREF
  NTSTATUS OwnerSecurityDescriptor; // [rsp+88h] [rbp-320h]
  char v194; // [rsp+8Ch] [rbp-31Ch]
  unsigned __int8 v195; // [rsp+8Dh] [rbp-31Bh]
  char v196; // [rsp+8Eh] [rbp-31Ah]
  int v197[2]; // [rsp+90h] [rbp-318h]
  char v198; // [rsp+98h] [rbp-310h] BYREF
  char v199; // [rsp+99h] [rbp-30Fh]
  __int64 v200; // [rsp+A0h] [rbp-308h]
  int v201; // [rsp+A8h] [rbp-300h]
  BOOLEAN OwnerDefaulted[4]; // [rsp+ACh] [rbp-2FCh] BYREF
  unsigned __int16 v203; // [rsp+B0h] [rbp-2F8h]
  int v204; // [rsp+B4h] [rbp-2F4h] BYREF
  __int64 v205; // [rsp+B8h] [rbp-2F0h]
  _QWORD *v206; // [rsp+C0h] [rbp-2E8h]
  __int64 v207; // [rsp+C8h] [rbp-2E0h]
  unsigned int v208; // [rsp+D0h] [rbp-2D8h] BYREF
  __int64 v209; // [rsp+D8h] [rbp-2D0h]
  PIRP Irp; // [rsp+E0h] [rbp-2C8h]
  int v211[2]; // [rsp+E8h] [rbp-2C0h] BYREF
  int v212; // [rsp+F0h] [rbp-2B8h]
  int v213; // [rsp+F4h] [rbp-2B4h]
  PVOID v214; // [rsp+F8h] [rbp-2B0h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-2A8h] BYREF
  volatile signed __int32 *v216; // [rsp+108h] [rbp-2A0h] BYREF
  int v217; // [rsp+110h] [rbp-298h] BYREF
  const void **v218; // [rsp+118h] [rbp-290h]
  __int64 v219; // [rsp+120h] [rbp-288h] BYREF
  __int64 v220; // [rsp+128h] [rbp-280h]
  int v221; // [rsp+130h] [rbp-278h]
  int v222; // [rsp+134h] [rbp-274h] BYREF
  int v223; // [rsp+138h] [rbp-270h] BYREF
  unsigned int OwnerId; // [rsp+13Ch] [rbp-26Ch]
  unsigned __int8 *v225; // [rsp+140h] [rbp-268h]
  __int64 v226; // [rsp+148h] [rbp-260h]
  PSID Owner; // [rsp+150h] [rbp-258h] BYREF
  _QWORD *v228; // [rsp+158h] [rbp-250h]
  _WORD *v229; // [rsp+160h] [rbp-248h]
  __int64 v230; // [rsp+168h] [rbp-240h] BYREF
  LARGE_INTEGER v231; // [rsp+170h] [rbp-238h] BYREF
  __int64 v232; // [rsp+178h] [rbp-230h] BYREF
  LONGLONG v233; // [rsp+180h] [rbp-228h] BYREF
  __int64 *v234; // [rsp+188h] [rbp-220h]
  __int64 *v235; // [rsp+190h] [rbp-218h]
  __int64 v236; // [rsp+198h] [rbp-210h]
  __int64 v237; // [rsp+1A0h] [rbp-208h]
  __int64 v238; // [rsp+1A8h] [rbp-200h]
  PVOID P[2]; // [rsp+1B0h] [rbp-1F8h] BYREF
  __int128 v240; // [rsp+1C0h] [rbp-1E8h] BYREF
  char v241[8]; // [rsp+1D0h] [rbp-1D8h] BYREF
  __int64 v242; // [rsp+1D8h] [rbp-1D0h]
  LONGLONG v243; // [rsp+1E0h] [rbp-1C8h] BYREF
  _BYTE *v244; // [rsp+1E8h] [rbp-1C0h]
  _WORD *v245; // [rsp+1F0h] [rbp-1B8h]
  _QWORD *v246; // [rsp+1F8h] [rbp-1B0h]
  __int64 v247; // [rsp+200h] [rbp-1A8h]
  __int64 v248; // [rsp+208h] [rbp-1A0h]
  __int64 v249; // [rsp+210h] [rbp-198h]
  _DWORD *v250; // [rsp+218h] [rbp-190h]
  LONGLONG v251; // [rsp+220h] [rbp-188h]
  _OWORD v252[5]; // [rsp+230h] [rbp-178h] BYREF
  __int64 v253; // [rsp+280h] [rbp-128h]
  __int128 v254; // [rsp+290h] [rbp-118h] BYREF
  PVOID v255[2]; // [rsp+2A0h] [rbp-108h] BYREF
  _OWORD v256[5]; // [rsp+2B0h] [rbp-F8h] BYREF
  _OWORD v257[4]; // [rsp+300h] [rbp-A8h] BYREF
  __int128 v258; // [rsp+340h] [rbp-68h]
  char v259; // [rsp+350h] [rbp-58h] BYREF

  v225 = a4;
  v11 = a3;
  v205 = a3;
  Irp = a2;
  v13 = a10;
  v238 = a1;
  v248 = a3;
  v229 = a5;
  v218 = a6;
  v230 = a7;
  v235 = a9;
  v247 = (__int64)a9;
  v237 = a10;
  v246 = a11;
  v249 = (__int64)a11;
  Bcb = 0LL;
  v231.QuadPart = 0LL;
  *(_QWORD *)v211 = 0LL;
  v214 = 0LL;
  v206 = 0LL;
  v200 = 0LL;
  v223 = 0;
  v222 = 0;
  OwnerId = 0;
  v219 = 0LL;
  v216 = 0LL;
  Owner = 0LL;
  v240 = 0LL;
  v243 = 0LL;
  v233 = 0LL;
  v203 = 0;
  v192[0] = 0;
  v199 = 0;
  v186 = 0;
  v191 = 0;
  v187 = 0;
  v196 = 0;
  OwnerDefaulted[0] = 0;
  v195 = 0;
  v189 = 0;
  v194 = 0;
  v188 = 0;
  v190 = 0;
  v228 = 0LL;
  v254 = 0LL;
  *(_OWORD *)v255 = 0LL;
  memset(v256, 0, sizeof(v256));
  memset(v257, 0, sizeof(v257));
  v258 = 0LL;
  memset(v252, 0, sizeof(v252));
  v253 = 0LL;
  v14 = *(_QWORD *)(a3 + 176);
  v207 = v14;
  v236 = v14;
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 665177LL);
    return 3221225634LL;
  }
  v16 = *(_DWORD *)(a3 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 665191LL);
    return 3221225865LL;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 665196LL);
    return 3221226094LL;
  }
  *((_QWORD *)&v254 + 1) = v256;
  v255[1] = (char *)&v256[1] + 8;
  LODWORD(v254) = 1572864;
  LODWORD(v255[0]) = 3407872;
  v17 = *(_DWORD *)(a10 + 156);
  v18 = 0;
  if ( (v17 & 1) != 0 )
    v18 = 0x20000;
  v204 = v18;
  result = NtfsCheckValidAttributeAccess(
             v17,
             *(_QWORD *)(a10 + 176),
             v14,
             0,
             (__int64)&v230,
             (__int64)&a8,
             v17,
             (__int64)&v204,
             (__int64)&v186);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  v19 = v186;
  if ( v186 )
  {
    v20 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
    if ( (v20 & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 665260LL;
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
          v21 = 665276LL;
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
          v21 = 665289LL;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 665301LL);
    return 3221225761LL;
  }
  v28 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v28 + 176) & 0x10000000) != 0 )
  {
    v29 = *(_QWORD *)(v13 + 184);
    v217 = 0;
    if ( !*(_QWORD *)(v28 + 320) || TxfUseCurrentFileInfo(a1, v28, 1, v29) )
    {
      v30 = *(_DWORD *)(v28 + 176);
      v217 = v30;
    }
    else
    {
      TxfGetTransFileInfo(v28, &v217, v241);
      LOWORD(v30) = v217;
    }
    if ( (v30 & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1u, *(_QWORD *)(v13 + 184));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 665322LL);
        return 3221226113LL;
      }
    }
  }
  v32 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v32 + 4) & 0x100) != 0 && v11 != *(_QWORD *)(v14 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v32 + 176) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v32 + 312) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, v218, 0LL) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665352LL);
      return 3221225506LL;
    }
    v19 = v186;
  }
  if ( (*(_DWORD *)(v14 + 24) & 0x40000) != 0 && (*(_WORD *)(v11 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 665366LL);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v33 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v250 = v33;
  v34 = 4;
  if ( !v19 )
    v34 = 2;
  v221 = v34;
  v35 = v33[4];
  if ( (v35 & 0x1000000) != 0 )
  {
    v34 |= 0x1000000u;
    v221 = v34;
  }
  if ( (v33[3] & 4) != 0 )
  {
    v33[5] |= v35 & 0xFEFFFFFF;
    v33[4] &= ~v33[5];
    v34 = 0;
    v221 = 0;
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
  v216 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1);
  v245 = (_WORD *)(v11 + 624);
  v39 = *(_WORD *)(v11 + 624);
  if ( !v39 )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 168), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 624));
    v39 = *(_WORD *)(v11 + 624);
  }
  v40 = v39 + *(unsigned __int16 *)v218 + 2;
  if ( v11 == *(_QWORD *)(v14 + 32) )
    v40 = v39 + *(unsigned __int16 *)v218;
  if ( v40 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 665505LL);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 665505LL);
  }
  v41 = *(_QWORD *)(v11 + 168);
  v42 = *(_QWORD *)(v41 + 312);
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
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 665522LL);
    OwnerSecurityDescriptor = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 665523LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665523LL);
  }
  v45 = *(_QWORD *)(a1 + 392);
  if ( v45 )
  {
    v46 = *(_QWORD *)(v11 + 168);
    v47 = *(_DWORD *)(v46 + 4);
    TxfPrepareFileForTxfLogging(a1, v45, v46, 0, v13, 0, 1, 0);
    if ( (v47 & 0x40000) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665557LL);
  }
  *(_DWORD *)(a1 + 428) |= 6u;
  v48 = v186;
  if ( !v186 && *(int *)(v14 + 4) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
  {
    v222 = 80;
    v49 = *(_QWORD *)(v13 + 232);
    if ( v49 && *(_WORD *)v49 >= 8u && (*(_DWORD *)(v49 + 4) & 8) != 0 )
    {
      v50 = *(_QWORD *)(v11 + 168);
    }
    else
    {
      v50 = *(_QWORD *)(v11 + 168);
      if ( (*(_DWORD *)(v50 + 16) & 0x400) != 0 )
      {
        v51 = 1;
        goto LABEL_103;
      }
    }
    v51 = 0;
LABEL_103:
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v14 + 4728,
                            *(_QWORD *)(v50 + 8),
                            v218,
                            &v254,
                            v255,
                            v51,
                            &v222,
                            v257) )
    {
      v196 = 1;
      if ( BYTE8(v258) )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v14 + 160), 0);
        *(_DWORD *)(v13 + 156) |= 0x80u;
        *(_DWORD *)(v13 + 196) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v14 + 4512) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v216 + 7), &Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v179 = OwnerSecurityDescriptor;
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 665649LL);
      }
      NtfsRaiseStatusInternal(a1, v179, 0, 0, 665649LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 665654LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665654LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v219 = NtfsInitializeQuotaControlBlock(v14, OwnerId);
    NtfsAcquireQuotaControl(a1);
  }
  *(_QWORD *)v211 = NtfsAllocateMftRecord(a1, v14);
  NtfsPinMftRecord(a1, v14, v211, 1, &Bcb, &v214, (LARGE_INTEGER)&v231);
  HIWORD(v211[1]) = *((_WORD *)v214 + 8);
  if ( !HIWORD(v211[1]) )
    HIWORD(v211[1]) = 1;
  v52 = *(_QWORD *)(v11 + 168);
  v53 = *(_QWORD *)(v52 + 312);
  if ( !v53 )
    v53 = *(_QWORD *)(*(_QWORD *)(v52 + 96) + 6296LL);
  Fcb = NtfsCreateFcb(
          a1,
          v14,
          v53,
          v211[0],
          (v48 != 0 ? 2 : 0) | ((unsigned int)((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36),
          (__int64)&v223);
  v200 = Fcb;
  v55 = v189;
  if ( (v223 & 4) != 0 )
    v55 = 1LL;
  v189 = v55;
  if ( (v223 & 2) != 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665734LL);
  if ( (v223 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v55, v14);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    NtfsReleaseFcbTable(v56, v14);
    v189 = 0;
    v200 = 0LL;
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665766, v57, (__int64)v211, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A28A6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665766LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v211, 0, 665766LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665782, v57, (__int64)v211, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A28B6LL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 16) |= 0x10000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665787LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 4);
  NtfsAcquireFcbTableShared(v58, v14);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  NtfsReleaseFcbTable(v59, v14);
  v189 = 0;
  v60 = v200;
  v226 = v200;
  NtfsVerifyFileRecordIsNotInUse(a1, v200, (__int64)v214, (__int64 *)v211, 0);
  NtfsInitializeMftRecord(a1, v14, (__int64)v211, (__int64)v214, Bcb, v186);
  *((_WORD *)v214 + 11) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v60 + 24));
  v199 = 1;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 665856LL);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_399;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v201 = v204, (v204 & 2) == 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665850LL);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_399;
    }
  }
  else
  {
    v201 = v204;
  }
  v61 = v200;
  v209 = v200;
  v234 = (__int64 *)(v200 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v200 + 96) + 104LL) )
  {
    v62 = v216;
    *(_DWORD *)(v200 + 272) = *((_DWORD *)v216 + 3);
    *(_QWORD *)(v61 + 208) = v62;
    v216 = 0LL;
  }
  v63 = v219;
  if ( v219 )
  {
    *(_DWORD *)(v61 + 256) = OwnerId;
    *(_QWORD *)(v61 + 120) = v63;
    v219 = 0LL;
  }
  v64 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v64 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v64, 0LL, 0LL);
    v64 = *(_QWORD *)(v11 + 168);
  }
  v244 = (_BYTE *)(v61 + 224);
  *(_QWORD *)(v61 + 224) = *(_QWORD *)(v64 + 224);
  v65 = *(_QWORD *)(v13 + 224);
  if ( (!v65 || (*(_BYTE *)(v65 + 2) & 0x40) == 0 || (*(_DWORD *)(v65 + 56) & 0x20) == 0) && !v186 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
    v65 = *(_QWORD *)(v13 + 224);
  }
  if ( !v65 )
    goto LABEL_150;
  v66 = *(_WORD *)(v65 + 2);
  if ( (v66 & 1) != 0 )
  {
    v67 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v66 & 0x40) == 0
         || (*(_DWORD *)(v65 + 56) & 0x200) == 0
         || (v67 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v67 + 24) & 0x200) == 0) )
  {
LABEL_150:
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
    LODWORD(v220) = 0;
    goto LABEL_151;
  }
  *(_WORD *)(v67 + 24) |= 0x200u;
  LODWORD(v220) = 1;
LABEL_151:
  v68 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v68 + 16) & 0x8000) == 0 && (*(_BYTE *)(v68 + 2) & 2) == 0 && (dword_1C0094D50 & 0x400) == 0 )
  {
    v69 = *(_QWORD *)(v13 + 224);
    if ( v69 && (*(_BYTE *)(v69 + 2) & 0x40) != 0 && (*(_DWORD *)(v69 + 56) & 0x800) != 0 )
      v70 = *(_WORD *)(v68 + 24) & 0x800;
    else
      v70 = (unsigned __int8)*(_WORD *)(v11 + 444);
    if ( v70 )
    {
      v71 = 0;
      v198 = 0;
      if ( (dword_1C0094D50 & 0x80u) != 0 && qword_1C0094E08 && a8 != 160 && byte_1C0094E50 )
      {
        *(_OWORD *)P = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, P);
        if ( P[1] )
        {
          v72 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, PVOID *, char *))qword_1C0094E08)(
                  *(_QWORD *)(v13 + 176),
                  Irp,
                  0LL,
                  P,
                  &v198);
          ExFreePoolWithTag(P[1], 0);
          if ( v72 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v72 < 0xFFFFFFED
              && v72 != -1073741802
              && (unsigned int)(v72 + 2147483643) > 1
              && v72 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v72, 666023LL);
            }
            NtfsRaiseStatusInternal(a1, v72, 0, 0, 666023LL);
          }
        }
        v71 = v198;
      }
      if ( v71 )
        *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
      else
        v195 = 1;
    }
  }
  v73 = *(_QWORD *)(v13 + 176);
  v74 = *(_WORD *)(v73 + 24);
  if ( !v195 )
  {
    *(_WORD *)(v73 + 24) = v74 & 0xF7FF;
    v76 = v203;
    goto LABEL_177;
  }
  *(_WORD *)(v73 + 24) = v74 | 0x800;
  v75 = (unsigned __int8)*(_WORD *)(v11 + 444);
  v213 = (unsigned __int8)*(_WORD *)(v11 + 444);
  if ( !(_WORD)v213 )
  {
    v76 = 1;
    v203 = 1;
LABEL_177:
    v213 = v76;
    goto LABEL_178;
  }
  v203 = v75;
LABEL_178:
  v77 = *(_QWORD *)(v13 + 224);
  if ( !v77 || (*(_BYTE *)(v77 + 2) & 0x40) == 0 || (*(_DWORD *)(v77 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(v11 + 168) + 176LL) & 0x2000;
    v77 = *(_QWORD *)(v13 + 224);
  }
  v78 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v212 = v78;
  if ( v77 && (v79 = *(_WORD *)(v77 + 2), (v79 & 0x40) != 0) && (*(_DWORD *)(v77 + 56) & 0x20000) != 0 )
  {
    if ( (v79 & 0x20) == 0 || (v80 = 1, (*(_DWORD *)(v77 + 40) & 0x20000) == 0) )
      v80 = 0;
    v81 = v205;
    v82 = *(_QWORD *)(v205 + 168);
  }
  else
  {
    v81 = v205;
    v82 = *(_QWORD *)(v205 + 168);
    v80 = *(_DWORD *)(v82 + 176) & 0x20000;
  }
  if ( v80 )
  {
    v78 |= *(_DWORD *)(v82 + 176) & 0x20000;
    v212 = v78;
  }
  if ( v77
    && ((v83 = *(_WORD *)(v77 + 2), (v83 & 0x20) != 0) && (*(_DWORD *)(v77 + 40) & 0x180000) != 0
     || (v83 & 0x40) != 0 && (*(_DWORD *)(v77 + 56) & 0x180000) != 0) )
  {
    if ( (v83 & 0x20) != 0 )
    {
      v78 |= *(_DWORD *)(v77 + 40) & 0x180000;
      v212 = v78;
    }
    v84 = v186;
  }
  else
  {
    v84 = v186;
    if ( v186 || (*(_DWORD *)(v82 + 176) & 0x180000) != 0x100000 )
    {
      v78 |= *(_DWORD *)(v82 + 176) & 0x180000;
      v212 = v78;
    }
  }
  if ( v77 && (*(_BYTE *)(v77 + 2) & 0x20) != 0 )
  {
    v78 |= *(_DWORD *)(v77 + 40) & 0x400000;
    v212 = v78;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v77);
    v86 = v194;
    if ( !IsEcpFromUserMode )
      v86 = 1;
    v194 = v86;
  }
  else
  {
    v86 = v194;
  }
  if ( v84 && (dword_1C0095164 & 1) != 0 && (v87 = *(_QWORD *)(v81 + 168), (*(_DWORD *)(v87 + 16) & 0x400) != 0) )
  {
    v88 = 1;
  }
  else
  {
    v88 = 0;
    v87 = *(_QWORD *)(v81 + 168);
  }
  v208 = v88;
  v89 = v88;
  if ( *(_BYTE *)(v87 + 37) )
  {
    NtfsAcquireSharedStorageReserveTable(v87, v207);
    v188 = 1;
    v90 = *(unsigned __int8 *)(*(_QWORD *)(v205 + 168) + 37LL);
    v91 = *(unsigned int *)(*(_QWORD *)(v207 + 8 * v90 + 9944) + 4LL);
    if ( (v91 & 2) == 0 )
    {
      v88 |= (v90 & 0xF) << 8;
      v208 = v88;
      v89 = v88;
    }
    NtfsReleaseStorageReserveTable(v91, v207);
    v188 = 0;
  }
  v188 = 0;
  if ( (v89 & 0xF00) != 0 )
  {
    v188 = 0;
    if ( (*(_DWORD *)(v207 + 9936) & 1) != 0 )
    {
      NtfsAcquireExclusiveStorageReserveTable(v207, v207, 1u);
      v188 = 1;
      v93 = v207;
      if ( (*(_DWORD *)(v207 + 9936) & 1) != 0 )
      {
        v92 = 0xFFFFFFFFFFFFLL;
        if ( (*(_QWORD *)(v209 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v207 + 10568) )
        {
          v92 = HIBYTE(v89);
          v94 = *(unsigned __int16 *)(v207 + 10564);
          if ( _bittest(&v94, HIBYTE(v89)) )
          {
            if ( *(int *)(v207 + 10560) >= 0 )
              *(_DWORD *)(v207 + 10560) = -1073740624;
          }
        }
      }
      NtfsReleaseStorageReserveTable(v92, v93);
      v188 = 0;
    }
  }
  v95 = *(_QWORD *)(v13 + 224);
  if ( v95 && (*(_BYTE *)(v95 + 2) & 0x10) != 0 )
  {
    v96 = *(_QWORD **)(v95 + 32);
    v228 = v96;
  }
  else
  {
    v96 = v228;
  }
  if ( v95 )
  {
    if ( *(char *)(v95 + 2) >= 0 )
      LOBYTE(v97) = 0;
    else
      v97 = *(_DWORD *)(v95 + 60);
    if ( (v97 & 1) != 0 )
      v98 = *(_DWORD *)(v95 + 76);
    else
      LOBYTE(v98) = 0;
    if ( (v98 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v95 + 80) & 1) != 0 )
      {
        if ( (dword_1C0095164 & 1) == 0 )
          goto LABEL_243;
        v99 = v88 | 1;
      }
      else
      {
        v99 = v88 & 0xFFFFFFFE;
      }
      v208 = v99;
    }
  }
LABEL_243:
  NtfsInitializeFcbAndStdInfo(a1, v209, v186, 0, v195, v220, v78, (__int64)&v208, v86);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( OwnerSecurityDescriptor )
  {
    v14 = v207;
LABEL_397:
    v11 = v205;
    goto LABEL_398;
  }
  v100 = *(_QWORD *)(v13 + 224);
  if ( v100 )
  {
    if ( (*(_BYTE *)(v100 + 2) & 0x10) != 0 )
    {
      v101 = v201;
      if ( v96[1] == -1LL )
      {
        v101 = v201 | 0x40;
        v201 = v101;
        v204 = v101;
      }
      if ( v96[2] == -1LL )
      {
        v101 |= 0x10u;
        v201 = v101;
        v204 = v101;
      }
      if ( v96[3] == -1LL )
      {
        v201 = v101 | 0x20;
        v204 = v101 | 0x20;
      }
      *(_WORD *)(v100 + 4) |= 0x10u;
      v100 = *(_QWORD *)(v13 + 224);
    }
    if ( (*(_BYTE *)(v100 + 2) & 0x20) != 0 )
      *(_WORD *)(v100 + 4) |= 0x20u;
    if ( (v208 & 1) != 0 )
    {
      v102 = *(_QWORD *)(v13 + 224);
      if ( *(char *)(v102 + 2) >= 0 )
        LOBYTE(v103) = 0;
      else
        v103 = *(_DWORD *)(v102 + 60);
      if ( (v103 & 1) != 0 )
        *(_DWORD *)(v102 + 84) |= 1u;
    }
  }
  if ( v186 )
  {
    v14 = v207;
    v105 = v209;
    NtfsCreateIndex(a1, *(_DWORD *)(v207 + 352), *(_BYTE *)(v207 + 348), 0LL, v213, 1, 0);
    v104 = v201;
  }
  else
  {
    v104 = v201;
    if ( (v201 & 2) != 0 )
    {
      v105 = v209;
      v191 = 0;
      v14 = v207;
    }
    else
    {
      v242 = *(int *)(*v234 + 360);
      v105 = v209;
      if ( *(_QWORD *)(v209 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, 1);
      v191 = 1;
      LOBYTE(ReparseBuffer) = 0;
      LOWORD(FileOffset) = v213;
      NtfsCreateAttributeWithValue(a1, v105, 128LL, 0LL, 0LL, 0, FileOffset, 0LL, ReparseBuffer, v252);
      NtfsCleanupAttributeContext(v106, v252);
      v191 = 0;
      *(_QWORD *)(v105 + 160) = 0LL;
      *(_QWORD *)(v105 + 168) = 0LL;
      *(_DWORD *)(v13 + 196) |= 0x200000u;
      v191 = 0;
      v14 = v207;
    }
  }
  Lcb = NtfsCreateLcb(a1, v205, v105, v218, 0, 0LL);
  v220 = (__int64)Lcb;
  v206 = Lcb;
  v108 = *(_DWORD *)(v13 + 156) & 0x40;
  if ( a8 == 160 )
  {
    if ( v108 )
    {
      v104 |= 8u;
      v109 = 0;
    }
    else
    {
      v109 = *v229 - *(_WORD *)v218;
    }
    v110 = NtfsOpenAttribute(
             a1,
             *(_QWORD *)(v13 + 176),
             v14,
             (_DWORD)Lcb,
             v105,
             v109,
             (__int64)&NtfsFileNameIndex,
             160,
             2,
             3,
             1,
             v104,
             0LL,
             v13 + 104,
             v13,
             v13 + 112);
  }
  else
  {
    if ( v108 )
      v111 = 0;
    else
      v111 = (unsigned __int16)*v229 - *(unsigned __int16 *)v218;
    v110 = NtfsOpenNewAttr(a1, (_DWORD)Irp, (_DWORD)Lcb, v105, v111, v230, a8, 1, v104, (__int64)&v187, v13);
  }
  OwnerSecurityDescriptor = v110;
  if ( v110 < 0 )
    goto LABEL_397;
  v112 = *(_QWORD *)(v13 + 224);
  if ( v112 && (*(_BYTE *)(v112 + 2) & 0x40) != 0 )
  {
    *(_DWORD *)(v112 + 56) &= 0xFFA54048;
    *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
  }
  v113 = *(_QWORD *)(v13 + 104);
  *(_QWORD *)v197 = v113;
  if ( !v186 )
  {
    if ( (*(_DWORD *)(v113 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v113, 0LL);
    v114 = *(_QWORD *)(v13 + 176);
    if ( (*(_DWORD *)(v114 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v114 + 48) + 80LL) |= 0x40u;
    if ( (*(_DWORD *)(v113 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(v105 + 160) = *(_QWORD *)(v113 + 456);
      *(_QWORD *)(v105 + 168) = *(_QWORD *)(v113 + 32);
    }
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    WORD1(v240) = 24;
    *((_QWORD *)&v240 + 1) = &v259;
  }
  v115 = v205;
  if ( *(int *)(*(_QWORD *)(v205 + 168) + 176LL) < 0 )
  {
    if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v218, 0LL) < 0 )
      goto LABEL_520;
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v115 + 168) + 312LL) + 132LL),
              4,
              4) )
      {
        v113 = *(_QWORD *)v197;
        Lcb = v206;
        v220 = (__int64)v206;
        v116 = v200;
        v209 = v200;
        goto LABEL_297;
      }
LABEL_520:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 666522LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666522LL);
    }
  }
  v116 = v209;
LABEL_297:
  v117 = &v254;
  v118 = v196;
  if ( !v196 )
    v117 = 0LL;
  v119 = &v240;
  if ( !*(_QWORD *)(a1 + 392) )
    v119 = 0LL;
  NtfsAddLink(
    a1,
    v116,
    (__int64)v225,
    (__int64)&v187,
    (__int64)&v190,
    (__int64)(Lcb + 19),
    (__int64)v119,
    (__int64)v117,
    *v235);
  if ( *(_QWORD *)(a1 + 392) )
  {
    v121 = 0;
    if ( (*(_DWORD *)(v13 + 156) & 0x20) != 0
      && ((v120 = *(_QWORD *)(v13 + 232)) != 0 && *(_WORD *)v120 >= 8u && (*(_DWORD *)(v120 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)(v115 + 168) + 16LL) & 0x400) == 0) )
    {
      v121 = 1;
    }
    v122 = &v254;
    if ( !v118 )
      v122 = 0LL;
    BufferLengtha = v113;
    v123 = v190;
    TxfNewFileCreate(a1, v115, (_DWORD)v225, v190, (__int64)v122, (__int64)&v240, v121, BufferLengtha, (__int64)&v187);
    v124 = v209;
  }
  else
  {
    v124 = v209;
    v125 = *(_QWORD *)(v209 + 312);
    if ( v125 != *(_QWORD *)(*(_QWORD *)(v125 + 16) + 6296LL) )
      TxfAddTxfDataAttribute(a1, v125, v209, (unsigned int)&v187, 0, 0, 0LL);
    v123 = v190;
  }
  *(_BYTE *)(Lcb[24] + 65LL) = v123;
  v225[65] = v123;
  if ( v123 == 2 )
  {
    RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 9), (PCUNICODE_STRING)(Lcb + 9), 0);
    v126 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
    RtlUpcaseUnicodeString(v126, v126, 0);
  }
  *(_DWORD *)(v124 + 184) = 0;
  v127 = v200;
  *(_DWORD *)(v200 + 4) &= ~0x10u;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
  QuadPart = v231.QuadPart;
  v129 = v200;
  NtfsAssignSecurity(a1, *(_QWORD *)(v205 + 168), (__int64)Irp, v200, (LARGE_INTEGER *)v214, Bcb, v231.QuadPart, &v187);
  if ( !v187 )
  {
    v130 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v207 + 48),
             Bcb,
             2,
             (__int64 *)v214,
             *((_DWORD *)v214 + 6),
             0,
             0LL,
             0,
             QuadPart,
             0,
             0,
             *(_DWORD *)(v207 + 360));
    *((LARGE_INTEGER *)v214 + 1) = v130;
    v187 = 1;
  }
  v131 = *(_QWORD *)(v13 + 224);
  if ( v131 && (*(_BYTE *)(v131 + 2) & 2) != 0 )
  {
    v132 = *(_QWORD *)v197;
    OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                a1,
                                (int)Irp,
                                v197[0],
                                *(_QWORD *)(v13 + 112),
                                0LL,
                                0LL,
                                0,
                                *(unsigned __int16 *)(v131 + 6),
                                *(PREPARSE_DATA_BUFFER *)(v131 + 8));
    v133 = *(_QWORD *)(v13 + 224);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( (*(_WORD *)(v133 + 2) & 0x100) == 0 )
      {
        v180 = OwnerSecurityDescriptor;
        if ( NtfsStatusDebugFlags
          && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
          && OwnerSecurityDescriptor != -1073741802
          && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
          && OwnerSecurityDescriptor != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 666696LL);
        }
        NtfsRaiseStatusInternal(a1, v180, 0, 0, 666696LL);
      }
    }
    else
    {
      *(_WORD *)(v133 + 4) |= 2u;
      *(_DWORD *)(v13 + 196) |= 0x100000u;
    }
  }
  else
  {
    v132 = *(_QWORD *)v197;
  }
  v134 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
  if ( v134 )
    NtfsAddEa(a1, v207, v129, v134, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
  v135 = *(_QWORD *)(v13 + 224);
  if ( !v135 || (*(_WORD *)(v135 + 2) & 0x200) == 0 )
  {
    v136 = *(_QWORD *)(v205 + 168);
    v232 = MEMORY[0xFFFFF78000000014];
    v137 = *(_WORD *)(*(_QWORD *)(v136 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v136, &v232);
    if ( (v137 & 2) == 0 )
      *(_QWORD *)(v138 + 136) = v139;
    if ( (v137 & 4) == 0 )
      *(_QWORD *)(v138 + 144) = v139;
    if ( (v137 & 1) == 0 )
      *(_QWORD *)(v138 + 192) = v139;
    *(_DWORD *)(v138 + 4) |= 0x10u;
    *(_DWORD *)(v138 + 184) |= 0xA0000010;
    v132 = *(_QWORD *)v197;
    v129 = v200;
  }
  if ( (*(_DWORD *)(v127 + 4) & 4) != 0 )
  {
    v140 = *(__int64 *)(v132 + 24) >> *(_DWORD *)(*(_QWORD *)(v132 + 176) + 488LL);
    v251 = v140;
    NtfsPreloadAllocationInternal(a1, v132, 0, 0LL, v140, 0LL);
    if ( !NtfsLookupLastNtfsMcbEntry(v132 + 384, &v233, &v243) || v233 + 1 != v140 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666754, v141, v129 + 8, v129, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2C82LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 666754LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v129 + 8, v200, 666754LL);
    }
    v14 = v207;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsPrepareForCriticalIo)(
      a1,
      Irp,
      v132,
      0LL,
      *(_QWORD *)(v207 + 7824),
      3,
      (LARGE_INTEGER)FileOffseta.QuadPart,
      *(_QWORD *)BufferLength);
    Lcb = (_QWORD *)v220;
  }
  else
  {
    v14 = v207;
  }
  v142 = v205;
  OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v205 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
  if ( OwnerSecurityDescriptor >= 0 )
  {
    *(_QWORD *)(v13 + 96) = v129;
    NtfsEncryptionCreateCallback(
      a1,
      (_DWORD)Irp,
      *(_QWORD *)(v13 + 104),
      *(_QWORD *)(v13 + 112),
      *(_QWORD *)(v142 + 168),
      v13,
      1);
    *(_QWORD *)(v13 + 96) = 0LL;
    if ( *v244 && (int)NtfsSetDesiredStorageClass(a1, v129, (__int64)v244) >= 0 )
      *(_DWORD *)(v13 + 196) |= 0x1000000u;
    v143 = *(_QWORD *)(v13 + 224);
    if ( v143 && (*(_WORD *)(v143 + 2) & 0x1000) != 0 )
    {
      v144 = v142;
      v145 = (__int64)v206;
      NtfsUpdateDuplicateInfo(a1, v129, (__int64)v206, v144);
      *(_DWORD *)(v13 + 196) |= 0x80000000;
    }
    else
    {
      v145 = (__int64)v206;
    }
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), *(_DWORD *)(v13 + 196), 0, 0LL, 0LL, 0LL);
    v147 = *(_QWORD *)(v13 + 224);
    if ( v147 && *(int *)(v13 + 196) < 0 )
    {
      v146 = 2048LL;
      *(_WORD *)(v147 + 4) |= 0x800u;
    }
    v148 = *(_WORD **)(v13 + 104);
    if ( *v148 == 1795 && !v148[312] && *v245 )
      NtfsUpdateNormalizedName(a1, v205, (__int64)v148, v225, 0);
    if ( *(_QWORD *)(a1 + 232) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v149 = *(__int16 **)(v13 + 224);
    if ( v149 )
    {
      if ( (v149[1] & 0x10) != 0 )
      {
        **((_QWORD **)v149 + 4) = *(_QWORD *)(v129 + 128);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v129 + 152);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v129 + 136);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v129 + 144);
        v146 = 256LL;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
        v149 = *(__int16 **)(v13 + 224);
      }
      v150 = *v149;
      if ( (unsigned __int16)*v149 >= 0x2Cu )
      {
        *((_DWORD *)v149 + 10) = *(_DWORD *)(v129 + 176);
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
        v149 = *(__int16 **)(v13 + 224);
        v150 = *v149;
      }
      if ( v150 >= 0x38u )
      {
        *((_QWORD *)v149 + 6) = *(_QWORD *)(v129 + 280);
        v146 = 4096LL;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x1000u;
      }
    }
    if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
    {
      v151 = *(_QWORD *)(v13 + 224);
      if ( !v151 || (v146 = 1024LL, (*(_WORD *)(v151 + 2) & 0x400) == 0) )
        NtfsReportDirNotify(
          a1,
          *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
          *v234,
          (unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
          0LL,
          (v186 != 0) + 1,
          1,
          *(_QWORD *)(v205 + 168),
          0LL);
    }
    if ( *(int *)(v13 + 196) < 0 )
    {
      *(_DWORD *)(v209 + 184) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
      v146 = *(unsigned int *)(*(_QWORD *)(v13 + 112) + 4LL);
      if ( (v146 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
      v145 = (__int64)v206;
    }
    if ( *(_DWORD *)(v13 + 76) )
    {
      if ( (*(_DWORD *)(v13 + 156) & 0x201000) == 0 && (v204 & 0x20000) == 0 )
      {
        v146 = *(unsigned __int8 *)(Lcb[24] + 65LL);
        LOBYTE(v146) = v146 & 3;
        if ( (_BYTE)v146 != 2 && !*(_QWORD *)(a1 + 392) )
        {
          v152 = (volatile signed __int32 *)(v145 + 4);
          if ( (*(_BYTE *)(v145 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              a1,
              *(_QWORD *)(*(_QWORD *)(v145 + 48) + 96LL) + 4976LL,
              *(unsigned int *)(v145 + 184),
              v145);
            *(_DWORD *)(v145 + 184) = 0;
            if ( (*v152 & 0x20) != 0 )
              _InterlockedAnd(v152, 0xFFFFFFDF);
            v145 = (__int64)v206;
          }
          v153 = *(_DWORD *)(v13 + 72);
          v154 = *(_DWORD *)(v13 + 76);
          if ( *(_WORD *)(*(_QWORD *)(v145 + 24) + 624LL)
            && (PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu)) != 0LL )
          {
            PoolWithTag[4] = v153;
            PoolWithTag[5] = v154;
            *((_QWORD *)PoolWithTag + 1) = v145;
            v14 = v207;
            NtfsInsertHashEntry(a1, (unsigned int *)(v207 + 4976), (__int64)PoolWithTag);
            *(_DWORD *)(v145 + 184) = v153;
            if ( (*v152 & 0x20) == 0 )
              _InterlockedOr(v152, 0x20u);
            v145 = (__int64)v206;
          }
          else
          {
            v14 = v207;
          }
        }
      }
    }
    if ( !*(_QWORD *)(v13 + 184) )
      NtfsInsertPrefix(v146, v145, (int)v148);
    *((_QWORD *)Irp + 7) = 2LL;
    goto LABEL_397;
  }
  v11 = v142;
LABEL_398:
  v60 = v226;
LABEL_399:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v60 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 160) + 168LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( v255[1] != (char *)&v256[1] + 8 )
    ExFreePoolWithTag(v255[1], 0);
  if ( v216 )
    NtfsDereferenceSharedSecurity(&v216);
  if ( OwnerSecurityDescriptor < 0 )
  {
    v156 = (PVOID *)v235;
    if ( *v235 )
    {
      NtfsCleanupIndexContext(a1, *v235);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v156);
      *v156 = 0LL;
    }
    v157 = *(_QWORD *)(v13 + 104);
    if ( v157 && *(_QWORD *)(v13 + 112) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v200, v157, v13 + 112);
    if ( v219 )
      NtfsDereferenceQuotaControlBlock(v14, &v219, 0LL);
    v158 = v200;
    if ( v200 )
    {
      *(_DWORD *)(v200 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *(_DWORD *)(v158 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(v159, *(_QWORD *)(a1 + 96));
      *(_DWORD *)(a1 + 16) |= 0x20u;
      NextChildScb = NtfsGetNextChildScb(v158, 0LL, 1);
      *(_QWORD *)v197 = NextChildScb;
      if ( NextChildScb )
      {
        v161 = 0x20000;
        while ( 1 )
        {
          if ( *((_BYTE *)NextChildScb + 444) || (NextChildScb[62] & 1) != 0 )
            NextChildScb[56] = 0LL;
          v162 = (int *)(NextChildScb + 23);
          v163 = *((_DWORD *)NextChildScb + 46);
          if ( (v163 & v161) != 0 && (__int64)NextChildScb[3] > 0 )
          {
            v164 = NextChildScb + 56;
            if ( (__int64)NextChildScb[56] > 0 )
            {
              if ( (v163 & 0x200) != 0 )
                NextChildScb = *(_QWORD **)v197;
              *v164 = 0LL;
            }
          }
          NextChildScb[3] = 0LL;
          v165 = *v162;
          if ( (*v162 & v161) != 0 && (__int64)NextChildScb[4] < 0 )
          {
            v166 = NextChildScb + 56;
            v167 = 0LL;
            if ( (__int64)NextChildScb[56] <= 0 )
              v167 = NextChildScb[56];
            v168 = NextChildScb + 5;
            if ( v167 > NextChildScb[5] )
              break;
          }
LABEL_446:
          NextChildScb[4] = 0LL;
          v172 = *v162;
          v173 = *v162;
          if ( (*v162 & 0x200) != 0 )
          {
            v172 = *v162;
            v173 = *v162;
            NextChildScb = *(_QWORD **)v197;
          }
          if ( (v173 & v161) == 0 )
            goto LABEL_465;
          v174 = NextChildScb + 56;
          v175 = NextChildScb[56];
          if ( v175 < 0 )
          {
            v176 = (v172 & 0x200) == 0;
LABEL_462:
            if ( !v176 )
              NextChildScb = *(_QWORD **)v197;
LABEL_464:
            *v174 = 0LL;
            goto LABEL_465;
          }
          if ( (__int64)NextChildScb[5] > 0 )
          {
            if ( !*(_QWORD *)(NextChildScb[34] + 16LL) )
            {
              if ( (v172 & 0x200) != 0 )
              {
                v176 = v175 == 0;
                goto LABEL_462;
              }
              goto LABEL_464;
            }
            if ( v175 > 0 )
            {
              v176 = (v172 & 0x200) == 0;
              goto LABEL_462;
            }
          }
LABEL_465:
          NextChildScb[5] = 0LL;
          *((_DWORD *)NextChildScb + 124) |= 0x40u;
          NextChildScb = NtfsGetNextChildScb(v200, (__int64)NextChildScb, 1);
          *(_QWORD *)v197 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_466;
        }
        if ( (v165 & 0x200) != 0 )
        {
          v165 = *v162;
          NextChildScb = *(_QWORD **)v197;
        }
        if ( (v165 & v161) != 0 )
        {
          v169 = *v166;
          if ( *v166 < v167 )
          {
            v170 = (v165 & 0x200) == 0;
            goto LABEL_453;
          }
          if ( *v168 > v167 )
          {
            if ( *(_QWORD *)(NextChildScb[34] + 16LL) && v167 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v171 = (v167 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v171 < v169 )
              {
                if ( (v165 & 0x200) != 0 )
                  NextChildScb = *(_QWORD **)v197;
                *v166 = v171;
              }
              v161 = 0x20000;
              goto LABEL_445;
            }
            if ( (v165 & 0x200) == 0 )
              goto LABEL_455;
            v170 = v169 == v167;
LABEL_453:
            if ( !v170 )
              NextChildScb = *(_QWORD **)v197;
LABEL_455:
            *v166 = v167;
          }
        }
LABEL_445:
        *v168 = v167;
        goto LABEL_446;
      }
LABEL_466:
      *(_QWORD *)(v13 + 104) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 192));
      NtfsTeardownStructures(a1, v200, (__int64)v192);
      if ( v192[0] )
      {
        v200 = 0LL;
        v206 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 192));
    }
  }
  v177 = v200;
  if ( v200 && v206 )
  {
    *v246 = v206;
    *(_QWORD *)(v13 + 96) = v177;
  }
  v178 = OwnerSecurityDescriptor;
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
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OwnerSecurityDescriptor, 667318LL);
  }
  return v178;
}
