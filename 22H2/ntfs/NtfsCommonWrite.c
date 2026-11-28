/*
 * XREFs of NtfsCommonWrite @ 0x1C001B570
 * Callers:
 *     NtfsFsdWrite @ 0x1C001AF30 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002E5C (NtfsMapUserBuffer.c)
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsLockUserBuffer @ 0x1C00034EC (NtfsLockUserBuffer.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C000677C (NtfsReleasePagingResourcePriv.c)
 *     NtfsGetIoAtEof @ 0x1C00094A0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C00095B0 (NtfsGetScbFileSizes.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C000DA7C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DAB8 (NtfsLockFsRtlHeader.c)
 *     NtfsEnforceReservation @ 0x1C000E548 (NtfsEnforceReservation.c)
 *     NtfsAcquireResourceShared @ 0x1C000E6F4 (NtfsAcquireResourceShared.c)
 *     NtfsReserveClusters @ 0x1C000F668 (NtfsReserveClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsInitializeCacheMap @ 0x1C0010FB0 (NtfsInitializeCacheMap.c)
 *     NtfsPrePostIrpInternal @ 0x1C00113B8 (NtfsPrePostIrpInternal.c)
 *     NtfsFreeIoContext @ 0x1C0013D98 (NtfsFreeIoContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNonCachedUsaWrite @ 0x1C001A4CC (NtfsNonCachedUsaWrite.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     NtfsPostWriteProcessing @ 0x1C001A938 (NtfsPostWriteProcessing.c)
 *     NtfsSetIoContextAsync @ 0x1C001ADF0 (NtfsSetIoContextAsync.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001AEC4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C001AF08 (NtfsIsCompressionFormatSupported.c)
 *     NtfsInitializeIoContext @ 0x1C001B378 (NtfsInitializeIoContext.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsResidentWrite @ 0x1C0020820 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0020D90 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C0021448 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0025D28 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0028A68 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsVolumeDasdIo @ 0x1C002CD08 (NtfsVolumeDasdIo.c)
 *     NtfsPreWriteReturn @ 0x1C002DC44 (NtfsPreWriteReturn.c)
 *     TxfCurrentWritableVersion @ 0x1C002E87C (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsReleasePagingRefCount @ 0x1C0032F98 (NtfsReleasePagingRefCount.c)
 *     NtfsReleasePaging @ 0x1C0033FB8 (NtfsReleasePaging.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C0043660 (WPP_SF_q.c)
 *     NtfsHeatLogIo @ 0x1C004EB94 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C005A56C (TxfLogPriorToWrite.c)
 *     TxfIsFileObjectWritable @ 0x1C005ED78 (TxfIsFileObjectWritable.c)
 *     WPP_SF_iiP @ 0x1C005EDDC (WPP_SF_iiP.c)
 *     NtfsAcquirePagingShared @ 0x1C00C9C60 (NtfsAcquirePagingShared.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00F5BB0 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010A040 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C011397C (NtfsUpdateBackingFileObject.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C011D9E4 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01409D8 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsZeroData @ 0x1C0141BE4 (NtfsZeroData.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0148DE4 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C016D27C (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C01773A4 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C02636A4 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  BOOL v4; // r12d
  int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // r13
  _DWORD *v9; // rcx
  unsigned int v10; // edi
  __int64 v11; // r8
  int v12; // ebx
  int v14; // ebx
  int v15; // ecx
  unsigned int v16; // edi
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  _DWORD *v21; // r14
  unsigned int v22; // r9d
  char v23; // dl
  __int64 v24; // r9
  PIRP TopLevelIrp; // rax
  char v26; // al
  char v27; // dl
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int16 v32; // ax
  __int64 v33; // rbx
  __int64 v34; // r8
  __int64 v35; // rbx
  __int64 v36; // rbx
  __int64 v37; // r9
  LARGE_INTEGER *v38; // r8
  LARGE_INTEGER v39; // rcx
  __int64 LowPart; // r8
  __int64 v41; // r13
  __int64 v42; // rbx
  bool v43; // zf
  int v44; // edi
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // r9
  int v49; // ebx
  bool v50; // zf
  PVOID v51; // rdx
  char v52; // r14
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  int v58; // eax
  __int64 v59; // r9
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // r15
  __int64 v66; // rcx
  int v67; // ebx
  __int64 v68; // r15
  LARGE_INTEGER *v69; // rcx
  __int64 v70; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  char v72; // dl
  int v73; // r11d
  __int64 v74; // rbx
  __int64 QuadPart; // rdx
  __int64 v76; // rcx
  __int64 v77; // r9
  __int64 v78; // rbx
  int v79; // r9d
  __int64 v80; // rax
  bool v81; // sf
  __int64 v82; // rdx
  __int64 *v83; // rcx
  char v84; // cl
  __int64 v85; // rcx
  char v86; // cl
  char v87; // dl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  char v89; // al
  __int64 v90; // rcx
  char v91; // cl
  __int64 v92; // rcx
  char v93; // cl
  char v94; // r10
  __int16 v95; // r9
  bool v96; // dl
  __int64 v97; // rcx
  __int64 v98; // rax
  IO_PRIORITY_HINT v99; // eax
  char *v100; // r9
  char v101; // dl
  int v102; // edi
  __int64 v103; // rcx
  __int64 v104; // rax
  int v105; // eax
  BOOLEAN v106; // al
  signed int IoAtEof; // edi
  __int64 v108; // r8
  void *v109; // r15
  __int64 v110; // r10
  __int64 v111; // r14
  __int64 v112; // r8
  __int64 v113; // rax
  int v114; // ecx
  int v115; // ecx
  _DWORD *v116; // r14
  __int64 v117; // rax
  __int64 v118; // rax
  bool v119; // dl
  __int64 v120; // rcx
  __int64 v121; // rax
  int v122; // eax
  _DWORD *v123; // r13
  char v124; // r14
  LARGE_INTEGER v125; // r15
  int v126; // r8d
  __int64 v127; // rcx
  int v128; // eax
  __int64 *v129; // rdi
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rax
  char v133; // cl
  __int64 v134; // rdx
  __int64 v135; // rax
  int v136; // eax
  __int64 v137; // rcx
  __int64 v138; // rax
  int v139; // eax
  int v140; // ecx
  int v141; // edx
  __int64 *v142; // rdx
  int v143; // eax
  char v144; // r9
  __int64 v145; // r10
  LARGE_INTEGER v146; // rdx
  char v147; // al
  __int64 v148; // r8
  __int64 v149; // r14
  __int64 v150; // rcx
  LARGE_INTEGER *v151; // rcx
  __int64 *v152; // r14
  __int64 v153; // r8
  LARGE_INTEGER v154; // rax
  __int64 v155; // rcx
  int v156; // eax
  struct _ERESOURCE *v157; // rcx
  struct _ERESOURCE *v158; // rcx
  char v159; // r14
  char v160; // r15
  _DWORD *v161; // rcx
  __int64 *v162; // rax
  __int64 v163; // rax
  NTSTATUS v164; // eax
  BOOLEAN IsFastIoPossible; // al
  __int64 v166; // rax
  __int64 v167; // rcx
  char v168; // al
  FILE_LOCK *v169; // rcx
  IO_PRIORITY_HINT v170; // eax
  char v171; // cl
  __int64 v172; // rax
  LARGE_INTEGER v173; // rdx
  LONGLONG v174; // r8
  __int64 v175; // rcx
  IO_PRIORITY_HINT v176; // eax
  char v177; // cl
  char v178; // cl
  __int64 v179; // rdx
  char v180; // al
  int v181; // ecx
  ULONG v182; // edi
  IO_PRIORITY_HINT v183; // eax
  int v184; // eax
  LARGE_INTEGER *v185; // rdx
  LARGE_INTEGER v186; // rax
  struct _KTHREAD *v187; // rcx
  struct _KTHREAD *v188; // rcx
  __int64 v189; // rbx
  __int64 v190; // r8
  int v191; // eax
  NTSTATUS v192; // ebx
  NTSTATUS v193; // eax
  int v194; // r9d
  char v195; // cl
  __int64 v196; // rax
  int v197; // edx
  __int64 v198; // rax
  PVOID v199; // rcx
  __int64 v200; // rax
  __int64 v201; // rcx
  __int64 v202; // rdi
  PVOID v203; // rax
  int v204; // eax
  __int64 v205; // rcx
  int v206; // eax
  PVOID v207; // r8
  __int64 v208; // rdx
  _QWORD *v209; // rcx
  signed int *v210; // rbx
  __int64 v211; // rdx
  _QWORD *v212; // rcx
  _DWORD *v213; // rdx
  signed __int64 v214; // rdx
  __int64 v215; // rcx
  unsigned int v216; // eax
  _QWORD *v217; // rcx
  __int64 v218; // rdx
  __int64 v219; // rcx
  int v220; // ecx
  __int64 v221; // r8
  LARGE_INTEGER *v222; // rdx
  signed __int64 *v223; // r11
  unsigned __int64 *v224; // r9
  int v225; // edx
  signed __int64 v226; // r10
  signed __int64 v227; // rcx
  unsigned __int64 v228; // rax
  __int64 v229; // rdx
  __int64 v230; // rcx
  unsigned int v231; // eax
  _QWORD *v232; // rcx
  bool v233; // sf
  __int64 v234; // rbx
  int v235; // ebx
  int v236; // ebx
  int v237; // ebx
  int v238; // ebx
  int v239; // ebx
  int v240; // ebx
  int v241; // ebx
  int v242; // ebx
  int v243; // ebx
  int v244; // ebx
  int v245; // ebx
  int v246; // ebx
  NTSTATUS Status; // edx
  ULONG v248[2]; // [rsp+20h] [rbp-228h]
  BOOL v249; // [rsp+20h] [rbp-228h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-220h]
  int v251; // [rsp+40h] [rbp-208h] BYREF
  int v252[2]; // [rsp+48h] [rbp-200h] BYREF
  PVOID P; // [rsp+50h] [rbp-1F8h] BYREF
  int v254[2]; // [rsp+58h] [rbp-1F0h]
  PVOID Context2; // [rsp+60h] [rbp-1E8h]
  int v256; // [rsp+68h] [rbp-1E0h]
  ULONG BytesToWrite; // [rsp+6Ch] [rbp-1DCh]
  int v258; // [rsp+70h] [rbp-1D8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-1D0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-1C8h]
  __int64 v261; // [rsp+88h] [rbp-1C0h] BYREF
  int v262[2]; // [rsp+90h] [rbp-1B8h]
  int v263[2]; // [rsp+98h] [rbp-1B0h]
  int v264; // [rsp+A0h] [rbp-1A8h]
  int v265[2]; // [rsp+A8h] [rbp-1A0h]
  int v266[2]; // [rsp+B0h] [rbp-198h]
  __int64 v267; // [rsp+B8h] [rbp-190h] BYREF
  int v268; // [rsp+C0h] [rbp-188h]
  __int64 v269; // [rsp+C8h] [rbp-180h] BYREF
  int v270; // [rsp+D0h] [rbp-178h]
  unsigned int v271; // [rsp+D4h] [rbp-174h]
  int v272[2]; // [rsp+D8h] [rbp-170h]
  int v273[2]; // [rsp+E0h] [rbp-168h]
  int v274; // [rsp+E8h] [rbp-160h]
  _QWORD *v275; // [rsp+F0h] [rbp-158h]
  __int64 v276; // [rsp+F8h] [rbp-150h]
  __int64 v277; // [rsp+100h] [rbp-148h]
  BOOL v278; // [rsp+108h] [rbp-140h]
  __int64 v279; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER *v280; // [rsp+118h] [rbp-130h]
  PFILE_OBJECT v281; // [rsp+120h] [rbp-128h]
  LARGE_INTEGER v282; // [rsp+128h] [rbp-120h]
  __int64 v283; // [rsp+130h] [rbp-118h]
  LARGE_INTEGER *v284; // [rsp+138h] [rbp-110h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+140h] [rbp-108h] BYREF
  LONGLONG v286; // [rsp+158h] [rbp-F0h]
  __int64 v287; // [rsp+160h] [rbp-E8h]
  __int64 v288; // [rsp+168h] [rbp-E0h]
  PVOID v289; // [rsp+170h] [rbp-D8h]
  _SLIST_ENTRY v290[5]; // [rsp+180h] [rbp-C8h] BYREF
  __int64 v291; // [rsp+1D0h] [rbp-78h]
  __int128 v292; // [rsp+1E0h] [rbp-68h] BYREF
  __int64 v293; // [rsp+1F0h] [rbp-58h]
  __int128 v294; // [rsp+1F8h] [rbp-50h] BYREF
  __int64 v295; // [rsp+208h] [rbp-40h]

  v275 = a2;
  v279 = a1;
  v3 = a1;
  *(_QWORD *)v254 = a1;
  Context2 = a2;
  v4 = 0;
  v269 = 0LL;
  v261 = 0LL;
  *(_QWORD *)v252 = 0LL;
  v267 = 0LL;
  memset(v290, 0, sizeof(v290));
  v291 = 0LL;
  v271 = 0;
  v292 = 0LL;
  v293 = 0LL;
  v274 = 0;
  v270 = 0;
  LOBYTE(P) = 0;
  LOBYTE(v258) = 0;
  v294 = 0LL;
  v295 = 0LL;
  *(_QWORD *)v262 = 0LL;
  LOBYTE(v256) = 0;
  v251 = 0;
  v5 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  *(_QWORD *)v273 = *((_QWORD *)Context2 + 23);
  v283 = *(_QWORD *)v273;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v273 + 48LL);
  *(_QWORD *)v263 = FileObject;
  v6 = NtfsDecodeFileObject(v3, (__int64)FileObject, (__int64)&v269, &v261, (__int64)v252, (__int64)&v267, 1);
  v264 = v6;
  if ( ((v6 - 2) & 0xFFFFFFFC) != 0 || v6 == 3 )
  {
    v234 = *(_QWORD *)v254;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225488LL, 2491096LL);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v234, (unsigned __int64)Context2, -1073741808, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491097LL);
    return 3221225488LL;
  }
  v8 = v3 + 136;
  *(_QWORD *)v266 = v3 + 136;
  v9 = *(_DWORD **)(v3 + 136);
  v10 = v9[5];
  v11 = *(_QWORD *)v252;
  if ( (v10 & 0x80000000) == 0
    || (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x2000) != 0
    || *(_QWORD *)v252 == *(_QWORD *)(v269 + 64)
    || (v9[107] & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(v269 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v15 = *(_DWORD *)(v269 + 4);
      if ( (v15 & 0x20) != 0 )
      {
        v16 = -1073741431;
        v17 = *(_QWORD *)v254;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225865LL, 2491174LL);
        LOBYTE(v7) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v17, (unsigned __int64)Context2, -1073741431, v7, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491175LL);
        return v16;
      }
      if ( (v15 & 0x8000000) != 0 || (v15 & 1) == 0 && v6 != 4 )
      {
        v16 = -1073741202;
        v20 = *(_QWORD *)v254;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221226094LL, 2491186LL);
        LOBYTE(v7) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v20, (unsigned __int64)Context2, -1073741202, v7, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491187LL);
          return 3221226094LL;
        }
        return v16;
      }
      if ( (v15 & 0x2000000) != 0 )
      {
        v18 = *(_QWORD *)v254;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225634LL, 2491196LL);
        LOBYTE(v7) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v18, (unsigned __int64)Context2, -1073741662, v7, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491197LL);
        return 3221225634LL;
      }
      v11 = *(_QWORD *)v252;
    }
    if ( (*(_DWORD *)(v11 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v19 = *(_QWORD *)v254;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225480LL, 2491213LL);
      LOBYTE(v7) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v19, (unsigned __int64)Context2, -1073741816, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491214LL);
      return 3221225480LL;
    }
    v21 = (_DWORD *)(v3 + 12);
    *(_QWORD *)v272 = v3 + 12;
    BYTE2(v251) ^= (*(_BYTE *)(v3 + 12) ^ BYTE2(v251)) & 1;
    v22 = *((_DWORD *)Context2 + 4);
    v23 = (v251 ^ (2 * v22)) & 2 ^ v251;
    LOBYTE(v251) = v23;
    v281 = FileObject;
    v24 = v22 >> 1;
    LOBYTE(v24) = BYTE1(v251) & 0xDE | (16 * (*((_BYTE *)FileObject + 80) & 2)) | v24 & 1;
    BYTE1(v251) = v24;
    if ( v3 == *(_QWORD *)v8
      && (TopLevelIrp = IoGetTopLevelIrp(), v11 = *(_QWORD *)v252, v24 = BYTE1(v251), v23 = v251, *(_BYTE *)TopLevelIrp) )
    {
      v26 = 8;
    }
    else
    {
      v26 = 0;
    }
    v27 = v26 | v23 & 0xF7;
    LOBYTE(v251) = v27;
    if ( (v27 & 2) != 0
      && (*(_DWORD *)(v11 + 184) & 0x1000000) != 0
      && (*(_BYTE *)(*(_QWORD *)v8 + 28LL) != 13
       || (v28 = *(_QWORD *)(*(_QWORD *)v8 + 104LL)) == 0
       || *(_DWORD *)(*(_QWORD *)(v28 + 184) + 24LL) != 590047) )
    {
      v29 = *(_QWORD *)v254;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221227536LL, 2491255LL);
      LOBYTE(v24) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v29, (unsigned __int64)Context2, -1073739760, v24, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491256LL);
      return 3221227536LL;
    }
    if ( v267 && (*(_DWORD *)(v267 + 4) & 0x2000) != 0 && (v24 & 1) == 0 )
    {
      v16 = -1073741811;
      v30 = *(_QWORD *)v254;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225485LL, 2491267LL);
      LOBYTE(v24) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v30, (unsigned __int64)Context2, -1073741811, v24, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491268LL);
        return 3221225485LL;
      }
      return v16;
    }
    if ( *(_DWORD *)(v11 + 500) == 3 && *(_DWORD *)(v11 + 240) == 128 )
    {
      v31 = *(_QWORD *)v254;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221226659LL, 2491280LL);
      LOBYTE(v24) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v31, (unsigned __int64)Context2, -1073740637, v24, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 2491281LL);
      return 3221226659LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v11 + 496) & 0x20) == 0 )
    {
      v32 = *(_WORD *)(v11 + 444);
      if ( ((v32 & 0x80FF) != 0 || (v32 & 0x4000) != 0 || (*(_DWORD *)(v11 + 184) & 8) != 0)
        && *(_DWORD *)(v11 + 240) == 128
        && !*(_DWORD *)(v11 + 432) )
      {
        v33 = *(_QWORD *)v254;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221226650LL, 2491311LL);
        LOBYTE(v24) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v33, (unsigned __int64)Context2, -1073740646, v24, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v34 = 2491312LL;
LABEL_306:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v34);
        return 3221226650LL;
      }
    }
    if ( (*(_DWORD *)(v11 + 184) & 0x20000) != 0 )
    {
      if ( (v24 & 1) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_f46f18a907603e860c2404bf04c5872c_Traceguids, v11);
        }
        v35 = *(_QWORD *)v254;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221226650LL, 2491342LL);
        LOBYTE(v24) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v35, (unsigned __int64)Context2, -1073740646, v24, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v34 = 2491343LL;
        goto LABEL_306;
      }
      if ( (v27 & 2) != 0 )
        LOBYTE(v251) = v27 & 0xFD;
    }
    if ( *(_DWORD *)(v11 + 528) )
    {
      v36 = *(_QWORD *)v254;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221226637LL, 2491369LL);
      LOBYTE(v24) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v36, (unsigned __int64)Context2, -1073740659, v24, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491370LL);
      return 3221226637LL;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v261, 0LL);
    if ( (v251 & 0x10000) != 0 || (v251 & 0x100) == 0 )
      goto LABEL_149;
    if ( *(_QWORD *)v8 == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      if ( *(__int16 *)(*(_QWORD *)v252 + 444LL) >= 0 )
        goto LABEL_149;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 8) == 0 && *(__int16 *)(*(_QWORD *)v252 + 444LL) >= 0 )
    {
      v3 = *(_QWORD *)v254;
      if ( !NtfsDebugForceSynchronous )
        goto LABEL_149;
    }
    BYTE2(v251) |= 1u;
    *v21 |= 1u;
LABEL_149:
    v38 = *(LARGE_INTEGER **)v273;
    if ( (*v21 & 0x20000) != 0
      && *(_QWORD *)(*(_QWORD *)v252 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v273 + 24LL)
                                                              + *(unsigned int *)(*(_QWORD *)v273 + 8LL)) )
    {
      *v21 &= ~0x20000u;
      v38[3].QuadPart = -1LL;
    }
    v39 = v38[3];
    FileOffset = v39;
    LowPart = v38[1].LowPart;
    BytesToWrite = LowPart;
    v41 = (unsigned int)LowPart;
    if ( 0x7FFFFFFFFFFFFFFFLL - v39.QuadPart < LowPart && v39.QuadPart >= 0 )
    {
      v16 = -1073741811;
      v42 = *(_QWORD *)v254;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225485LL, 2491450LL);
      LOBYTE(v37) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v42, (unsigned __int64)Context2, -1073741811, v37, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491451LL);
        return 3221225485LL;
      }
      return v16;
    }
    *(_QWORD *)v265 = v39.QuadPart + LowPart;
    if ( !BytesToWrite )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v43 = a2 == 0LL;
LABEL_160:
      LOBYTE(v37) = !v43;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v254, (unsigned __int64)Context2, 0, v37, 1);
      return 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v252 + 512LL) )
      goto LABEL_270;
    v44 = 0;
    HIDWORD(P) = 0;
    if ( (*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 0x200040) != 0 )
    {
      if ( (v251 & 0x100) == 0 )
      {
        if ( v267 )
        {
          v45 = *(_QWORD *)(v267 + 80);
          if ( v45 )
          {
            if ( (*(_DWORD *)(v45 + 4) & 2) == 0 )
            {
              v46 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, 0LL);
              if ( v46 >= 0 )
                v46 = 0;
              HIDWORD(P) = v46;
            }
          }
        }
      }
      v47 = *(_QWORD *)(v3 + 200);
      if ( v47 && (*v21 & 0x80000010) != 0 )
        *(_QWORD *)(v47 + 80) = 3LL;
      NtfsPreWriteReturn(v3, *(_QWORD *)v252, 0LL, &v251);
      v49 = HIDWORD(P);
      if ( NtfsStatusDebugFlags
        && HIDWORD(P)
        && HIDWORD(P) != 294
        && (unsigned int)(HIDWORD(P) - 298) > 1
        && HIDWORD(P) < 0xFFFFFFED
        && HIDWORD(P) != -1073741802
        && (unsigned int)(HIDWORD(P) + 2147483643) > 1
        && HIDWORD(P) != 259
        && HIDWORD(P) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, HIDWORD(P), 2491579LL);
      }
      v249 = v49 >= 0;
LABEL_184:
      v50 = a2 == 0LL;
LABEL_185:
      v51 = Context2;
LABEL_186:
      LOBYTE(v48) = !v50;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v254, (unsigned __int64)v51, v49, v48, v249);
      return (unsigned int)v49;
    }
    if ( *(_DWORD *)(*(_QWORD *)v252 + 240LL) != 128 )
    {
LABEL_270:
      v65 = 0LL;
      goto LABEL_273;
    }
    v52 = 0;
    if ( (v251 & 0x100) == 0 )
    {
      NtfsAcquireExclusiveScbEx(v3, *(__int64 *)v252, 0);
      BYTE1(v251) |= 8u;
      v5 = 2;
      if ( v267 )
      {
        if ( *(_QWORD *)(v267 + 80) )
        {
          v44 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, 0LL);
          HIDWORD(P) = v44;
          if ( v44 >= 0 )
            v5 = 0;
        }
      }
      goto LABEL_234;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v252 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL) + 104LL) + 64LL)) )
    {
LABEL_231:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v252 + 272LL) + 16LL )
      {
        v5 = TxfSetupTransactionContextFromFcb(v3, v261, *(_QWORD *)v252, v3 + 392);
      }
      else
      {
        HIDWORD(P) = 0;
        v52 = 1;
      }
LABEL_234:
      if ( *(_DWORD *)(v3 + 24) )
        NtfsCheckpointCurrentTransaction(v3);
      if ( (v251 & 0x100) == 0
        && !v52
        && (*(_DWORD *)(v3 + 428) & 0x80008) == 0
        && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v252, v267) )
      {
        *((_QWORD *)Context2 + 7) = 0LL;
        v44 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491764LL);
        HIDWORD(P) = -1072103423;
        v52 = 1;
        v3 = *(_QWORD *)v254;
      }
      if ( (v251 & 0x800) != 0 )
      {
        NtfsReleaseExclusiveFcbList(v3);
        BYTE1(v251) &= ~8u;
      }
      if ( v44 < 0 || v52 )
      {
        v66 = *(_QWORD *)(v3 + 200);
        if ( v66 && (**(_DWORD **)v272 & 0x80000010) != 0 )
          *(_QWORD *)(v66 + 80) = 3LL;
        NtfsPreWriteReturn(v3, *(_QWORD *)v252, 0LL, &v251);
        v49 = HIDWORD(P);
        if ( NtfsStatusDebugFlags
          && HIDWORD(P)
          && HIDWORD(P) != 294
          && (unsigned int)(HIDWORD(P) - 298) > 1
          && HIDWORD(P) < 0xFFFFFFED
          && HIDWORD(P) != -1073741802
          && (unsigned int)(HIDWORD(P) + 2147483643) > 1
          && HIDWORD(P) != 259
          && HIDWORD(P) != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, HIDWORD(P), 2491804LL);
        }
        v249 = v49 >= 0;
        goto LABEL_184;
      }
      if ( v5 && ((v5 & 4) == 0 || (v5 & 8) != 0) )
      {
        if ( (v5 & 1) != 0 )
        {
          v64 = *(_QWORD *)(v3 + 200);
          if ( v64 && (**(_DWORD **)v272 & 0x80000010) != 0 )
            *(_QWORD *)(v64 + 80) = 3LL;
          LOBYTE(v37) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal(*(__int64 *)v254, (unsigned __int64)Context2, 0, v37, 1);
          NtfsPreWriteReturn(*(_QWORD *)v254, *(_QWORD *)v252, 0LL, &v251);
          return 0LL;
        }
        v65 = 0LL;
      }
      else
      {
        LOBYTE(LowPart) = 1;
        v65 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v252 + 512LL), 0LL, LowPart);
        *(_QWORD *)v262 = v65;
        BYTE1(v251) |= 0x40u;
      }
      v21 = *(_DWORD **)v272;
LABEL_273:
      if ( *(_BYTE *)(*(_QWORD *)v252 + 444LL) || (v251 & 0x4000) != 0 )
      {
        BYTE2(v251) |= 1u;
        *v21 |= 1u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 0x10000000) != 0 )
      {
        *v21 |= 0x10000000u;
        NtfsLockUserBuffer(v3, (__int64)Context2, IoReadAccess, BytesToWrite);
      }
      if ( (v251 & 0x4000) != 0 && (*(_DWORD *)(v3 + 4) & 8) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL)
                                                                                + 320LL)
                                                                    + 24LL)
                                                        + 312LL));
        v3 = *(_QWORD *)v254;
      }
      if ( (v251 & 2) == 0
        && (*v21 & 8) == 0
        && !CcCanIWrite(FileObject, BytesToWrite, (*v21 & 0x41) == 1, (*(_DWORD *)(v3 + 4) & 8) != 0) )
      {
        v67 = *(_DWORD *)(v3 + 4) & 8;
        NtfsPrePostIrpInternal(v3, (__int64)Context2, 1, 0, 1);
        *(_DWORD *)(v3 + 4) |= 8u;
        if ( !v67 && *(_QWORD *)(v269 + 8496) )
          *(LARGE_INTEGER *)(v3 + 480) = KeQueryPerformanceCounter(0LL);
        if ( (v251 & 0x4000) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL)
                                                                                  + 320LL)
                                                                      + 24LL)
                                                          + 312LL));
          v3 = *(_QWORD *)v254;
        }
        CcDeferWrite(FileObject, NtfsAddToWorkque, (PVOID)v3, Context2, BytesToWrite, v67 != 0);
        NtfsPreWriteReturn(v3, *(_QWORD *)v252, v65, &v251);
        return 259LL;
      }
      NtfsInitializeIoContext(v3, v290, BYTE1(v251) & 1);
      v68 = v3 + 200;
      v69 = *(LARGE_INTEGER **)(v3 + 200);
      v280 = v69;
      v284 = v69;
      v70 = v269;
      if ( *(_QWORD *)(v269 + 8496) )
      {
        if ( (*(_DWORD *)(v3 + 4) & 8) == 0
          || (PerformanceCounter = *(LARGE_INTEGER *)(v3 + 480), PerformanceCounter.QuadPart <= 19) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v69 = *(LARGE_INTEGER **)(v279 + 200);
        }
        v69[10] = PerformanceCounter;
        LODWORD(v276) = 0;
        if ( (v251 & 0x100) != 0 || (v251 & 2) != 0 )
          v72 = 0;
        else
          v72 = 4;
        BYTE3(v276) = v72 | BYTE2(v251) & 1 | (*v21 >> 2) & 2 | (8 * (BYTE1(v251) & 1));
        **(_DWORD **)v68 |= v276;
        v70 = v269;
      }
      v73 = v264;
      if ( v264 == 4 )
      {
        if ( (*(_DWORD *)(v70 + 4) & 2) == 0 && (*(_DWORD *)(v70 + 24) & 0x40000) != 0 )
        {
          v74 = *(_QWORD *)v254;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221226650LL, 2492129LL);
          LOBYTE(v48) = v275 != 0LL;
          NtfsExtendedCompleteRequestInternal(v74, (unsigned __int64)Context2, -1073740646, v48, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221226650LL;
          v34 = 2492130LL;
          goto LABEL_306;
        }
        if ( (*(_DWORD *)(v70 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v273 + 2LL) & 0x10) != 0 )
        {
          v76 = *(_QWORD *)v252;
          QuadPart = FileOffset.QuadPart;
        }
        else
        {
          QuadPart = FileOffset.QuadPart;
          v76 = *(_QWORD *)v252;
          if ( FileOffset.QuadPart >= 0
            && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v252 + 32LL)
            && *(__int64 *)v265 > (unsigned int)(16 * *(_DWORD *)(v70 + 364)) )
          {
            NtfsPreWriteReturn(v3, *(_QWORD *)v252, *(_QWORD *)v262, &v251);
            v78 = *(_QWORD *)v254;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225506LL, 2492149LL);
            LOBYTE(v77) = v275 != 0LL;
            NtfsExtendedCompleteRequestInternal(v78, (unsigned __int64)Context2, -1073741790, v77, 0);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492150LL);
            return 3221225506LL;
          }
        }
        v79 = v267;
        if ( (*(_DWORD *)(v267 + 4) & 0x100) == 0 )
        {
          if ( QuadPart < 0 || (v80 = *(_QWORD *)(v76 + 32), v80 <= QuadPart) )
          {
            if ( *(_QWORD *)v68 && (*v21 & 0x80000010) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)v68 + 80LL) = 3LL;
              v76 = *(_QWORD *)v252;
            }
            NtfsPreWriteReturn(v3, v76, *(_QWORD *)v262, &v251);
            v43 = v275 == 0LL;
            goto LABEL_160;
          }
          if ( v80 < *(__int64 *)v265 )
            BytesToWrite = v80 - QuadPart;
        }
        if ( (v251 & 0x10000) == 0 )
        {
          NtfsSetIoContextAsync(v3, v76, BytesToWrite, v267, 0LL, 0);
          LODWORD(v76) = v252[0];
          v79 = v267;
          QuadPart = FileOffset.QuadPart;
        }
        v12 = NtfsVolumeDasdIo(v3, (_DWORD)Context2, v76, v79, QuadPart, BytesToWrite);
        HIDWORD(P) = v12;
        if ( v12 >= 0 )
          NtfsUpdateFileTimestampsForModification(FileObject, v261, v267);
        if ( (v251 & 0x2000) != 0 && (v251 & 0x100) == 0 && v12 >= 0 )
          *((_QWORD *)FileObject + 13) = *((_QWORD *)Context2 + 7) + FileOffset.QuadPart;
        NtfsPreWriteReturn(v3, *(_QWORD *)v252, *(_QWORD *)v262, &v251);
        if ( (v251 & 0x10000) == 0 )
          return (unsigned int)v12;
        v49 = HIDWORD(P);
        if ( NtfsStatusDebugFlags )
        {
          v81 = SHIDWORD(P) < 0;
          if ( !HIDWORD(P) )
          {
LABEL_348:
            LOBYTE(v4) = !v81;
            v50 = v275 == 0LL;
            v249 = v4;
            goto LABEL_185;
          }
          if ( HIDWORD(P) != 294
            && (unsigned int)(HIDWORD(P) - 298) > 1
            && HIDWORD(P) < 0xFFFFFFED
            && HIDWORD(P) != -1073741802
            && (unsigned int)(HIDWORD(P) + 2147483643) > 1
            && HIDWORD(P) != 259
            && HIDWORD(P) != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, HIDWORD(P), 2492266LL);
          }
        }
        v81 = v49 < 0;
        goto LABEL_348;
      }
      if ( (v251 & 0x100) == 0 )
        goto LABEL_389;
      if ( (*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 1) != 0 )
      {
        FileOffset.QuadPart += *(_QWORD *)(v70 + 1952);
        *(_QWORD *)v265 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v273 + 8LL);
      }
      v82 = *(_QWORD *)(v269 + 808) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
      if ( (*(_DWORD *)(v261 + 4) & 0x100) == 0 )
      {
        v3 = *(_QWORD *)v254;
        if ( *(_DWORD *)(*(_QWORD *)v252 + 240LL) == 128 )
        {
          ++*(_QWORD *)(v82 + 32);
          *(_QWORD *)(v82 + 40) += v41;
        }
        else
        {
          ++*(_QWORD *)(v82 + 400);
          *(_QWORD *)(v82 + 408) += v41;
        }
        goto LABEL_388;
      }
      if ( *(_QWORD *)v252 == *(_QWORD *)(v269 + 64) )
      {
        ++*(_QWORD *)(v82 + 432);
        *(_QWORD *)(v82 + 440) += v41;
      }
      else
      {
        ++*(_QWORD *)(v82 + 80);
        *(_QWORD *)(v82 + 88) += v41;
      }
      if ( *(_QWORD *)v252 == *(_QWORD *)(v269 + 48) )
      {
        ++*(_QWORD *)(v82 + 128);
        *(_QWORD *)(v82 + 136) += v41;
        v83 = *(__int64 **)v266;
        v3 = *(_QWORD *)v254;
        if ( *(_QWORD *)v254 == **(_QWORD **)v266 )
        {
          ++*(_DWORD *)(v82 + 164);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v266 + 192LL) )
        {
          ++*(_DWORD *)(v82 + 160);
        }
        else
        {
          ++*(_DWORD *)(v82 + 168);
          v84 = *(_BYTE *)(*v83 + 28);
          if ( v84 )
          {
            switch ( v84 )
            {
              case 4:
                ++*(_DWORD *)(v82 + 144);
                break;
              case 6:
                ++*(_DWORD *)(v82 + 152);
                break;
              case 9:
                ++*(_DWORD *)(v82 + 156);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v82 + 148);
          }
        }
        goto LABEL_388;
      }
      if ( *(_QWORD *)v252 == *(_QWORD *)(v269 + 56) )
      {
        ++*(_QWORD *)(v82 + 176);
        *(_QWORD *)(v82 + 184) += v41;
        v85 = *(_QWORD *)v266;
        v3 = *(_QWORD *)v254;
        if ( *(_QWORD *)v254 == **(_QWORD **)v266 )
        {
          ++*(_DWORD *)(v82 + 212);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v266 + 192LL) )
        {
          ++*(_DWORD *)(v82 + 208);
        }
        else
        {
          ++*(_DWORD *)(v82 + 216);
          v86 = *(_BYTE *)(*(_QWORD *)v85 + 28LL);
          if ( v86 )
          {
            switch ( v86 )
            {
              case 4:
                ++*(_DWORD *)(v82 + 192);
                break;
              case 6:
                ++*(_DWORD *)(v82 + 200);
                break;
              case 9:
                ++*(_DWORD *)(v82 + 204);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v82 + 196);
          }
        }
        goto LABEL_388;
      }
      if ( *(_QWORD *)v252 == *(_QWORD *)(v269 + 32) )
      {
        ++*(_QWORD *)(v82 + 240);
        *(_QWORD *)(v82 + 248) += v41;
LABEL_387:
        v3 = *(_QWORD *)v254;
        goto LABEL_388;
      }
      if ( *(_QWORD *)v252 == *(_QWORD *)(v269 + 72) )
      {
        ++*(_QWORD *)(v82 + 272);
        *(_QWORD *)(v82 + 280) += v41;
        v90 = *(_QWORD *)v266;
        v3 = *(_QWORD *)v254;
        if ( *(_QWORD *)v254 == **(_QWORD **)v266 )
        {
          ++*(_DWORD *)(v82 + 292);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v266 + 192LL) )
        {
          ++*(_DWORD *)(v82 + 288);
        }
        else
        {
          ++*(_DWORD *)(v82 + 296);
          v91 = *(_BYTE *)(*(_QWORD *)v90 + 28LL);
          if ( v91 )
          {
            switch ( v91 )
            {
              case 4:
                ++*(_DWORD *)(v82 + 300);
                break;
              case 6:
                ++*(_DWORD *)(v82 + 308);
                break;
              case 9:
                ++*(_DWORD *)(v82 + 312);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v82 + 304);
          }
        }
      }
      else
      {
        if ( *(_QWORD *)v252 != *(_QWORD *)(v269 + 208) )
          goto LABEL_387;
        ++*(_QWORD *)(v82 + 336);
        *(_QWORD *)(v82 + 344) += v41;
        v92 = *(_QWORD *)v266;
        v3 = *(_QWORD *)v254;
        if ( *(_QWORD *)v254 == **(_QWORD **)v266 )
        {
          ++*(_DWORD *)(v82 + 356);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v266 + 192LL) )
        {
          ++*(_DWORD *)(v82 + 352);
        }
        else
        {
          ++*(_DWORD *)(v82 + 360);
          v93 = *(_BYTE *)(*(_QWORD *)v92 + 28LL);
          if ( v93 )
          {
            switch ( v93 )
            {
              case 4:
                ++*(_DWORD *)(v82 + 364);
                break;
              case 6:
                ++*(_DWORD *)(v82 + 372);
                break;
              case 9:
                ++*(_DWORD *)(v82 + 376);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v82 + 368);
          }
        }
      }
LABEL_388:
      if ( (v251 & 0x100) != 0 )
      {
LABEL_390:
        *(_DWORD *)(*(_QWORD *)v252 + 208LL) = 0;
        v87 = v251;
LABEL_391:
        HIDWORD(P) = 0;
        if ( (v251 & 0x100) == 0 )
        {
          if ( v267 )
          {
            *(_DWORD *)(v3 + 264) = *(_DWORD *)(v267 + 100);
            v87 = v251;
          }
          if ( (v87 & 0x10) != 0 )
          {
            v102 = v264;
            goto LABEL_478;
          }
          BYTE1(v258) = 0;
          if ( (v251 & 0x10000) != 0
            || (v251 & 0x2000) == 0
            && (v87 & 2) != 0
            && (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2),
                v87 = v251,
                v73 = v264,
                IoPriorityHint < IoPriorityNormal) )
          {
            v89 = 2;
          }
          else
          {
            v89 = 0;
          }
          v94 = v89 | BYTE2(v251) & 0xFD;
          BYTE2(v251) = v94;
          if ( (*v21 & 0x100) != 0
            || (v95 = *(_WORD *)(*(_QWORD *)v252 + 444LL), (_BYTE)v95) && !*(_QWORD *)(*(_QWORD *)v252 + 264LL)
            || v73 != 5 && (v87 & 2) != 0 && (v251 & 0x4000) == 0 && **((_QWORD **)FileObject + 5)
            || (!(v96 = (v87 & 2) != 0) || (v251 & 0x4000) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
            || v96 && (v251 & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)v252 + 264LL)
            || (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x10) != 0
            && ((v97 = *(_QWORD *)(*(_QWORD *)v252 + 168LL), (v98 = *(_QWORD *)(v97 + 320)) == 0)
             || !*(_QWORD *)(v98 + 24))
            && (*(_DWORD *)(v97 + 4) & 0x20020100) == 0x20000000 )
          {
            v106 = NtfsAcquirePagingResourceExclusive(v3, *(__int64 *)v252, (v94 & 2) != 0);
            v102 = v264;
          }
          else
          {
            if ( !v96
              || (v251 & 0x4000) != 0
              || (v95 & 0x40FF) != 0
              || (v99 = IoGetIoPriorityHint((PIRP)Context2),
                  v94 = BYTE2(v251),
                  v100 = (char *)&v258 + 1,
                  v99 < IoPriorityNormal) )
            {
              v100 = 0LL;
            }
            v101 = v251 ^ (v251 ^ (16 * NtfsAcquirePagingShared(v3, *(_QWORD *)v252, (v94 & 2) != 0, v100))) & 0x10;
            LOBYTE(v251) = v101;
            if ( (v101 & 0x10) == 0 )
            {
              v102 = v264;
              goto LABEL_475;
            }
            if ( *(_BYTE *)(*(_QWORD *)v252 + 444LL) && !*(_QWORD *)(*(_QWORD *)v252 + 264LL) )
            {
              v102 = v264;
            }
            else
            {
              v102 = v264;
              if ( (v264 == 5 || (v101 & 2) == 0 || (v251 & 0x4000) != 0 || !**((_QWORD **)FileObject + 5))
                && ((v101 & 2) != 0 && (v251 & 0x4000) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
                && ((v101 & 2) == 0 || (v251 & 0x4000) == 0 || *(_QWORD *)(*(_QWORD *)v252 + 264LL)) )
              {
                if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x10) == 0 )
                  goto LABEL_475;
                v103 = *(_QWORD *)(*(_QWORD *)v252 + 168LL);
                v104 = *(_QWORD *)(v103 + 320);
                if ( v104 )
                {
                  if ( *(_QWORD *)(v104 + 24) )
                    goto LABEL_475;
                }
                v105 = *(_DWORD *)(v103 + 4);
                if ( (v105 & 0x20100) != 0 )
                  goto LABEL_475;
                if ( (v105 & 0x20000000) == 0 )
                {
                  if ( (v105 & 0x10000000) != 0 )
                  {
LABEL_475:
                    if ( (v101 & 0x10) == 0 )
                    {
                      LOBYTE(v251) = v101 & 0xBF;
                      NtfsRaiseStatusInternal(v254[0], -1073741608, 0, 0, 2492469LL);
                      goto LABEL_1073;
                    }
                    v87 = (v101 ^ (32 * BYTE1(v258))) & 0x20 ^ v101;
                    LOBYTE(v251) = v87;
LABEL_478:
                    if ( *(_DWORD *)(*(_QWORD *)v252 + 240LL) != 128 )
                      goto LABEL_481;
                    if ( NtfsIsCompressionFormatSupported(*(__int64 *)v252) )
                    {
                      v87 = v251;
LABEL_481:
                      if ( (*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 0x4000000) != 0 )
                      {
                        IoAtEof = -1073741431;
                        if ( !NtfsStatusDebugFlags )
                        {
LABEL_485:
                          HIDWORD(P) = IoAtEof;
LABEL_486:
                          v3 = *(_QWORD *)v254;
LABEL_487:
                          v109 = *(void **)v262;
                          v110 = *(_QWORD *)v252;
LABEL_488:
                          v111 = *(_QWORD *)v263;
                          goto LABEL_930;
                        }
                        v108 = 2492496LL;
LABEL_484:
                        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v108);
                        goto LABEL_485;
                      }
                      if ( (v87 & 2) != 0 && (v251 & 0x4000) == 0 )
                      {
                        v112 = **(_QWORD **)v266;
                        if ( v3 != **(_QWORD **)v266
                          && (*(_WORD *)(*(_QWORD *)v252 + 444LL) & 0x4000) != 0
                          && *(_BYTE *)(v112 + 28) == 13 )
                        {
                          v113 = *(_QWORD *)(v112 + 104);
                          if ( v113 )
                          {
                            v287 = *(_QWORD *)(v113 + 184);
                            v114 = v274;
                            v48 = 2LL;
                            if ( *(_DWORD *)(v287 + 24) == 590047 )
                              v114 = 2;
                            v274 = v114;
                          }
                        }
                        if ( v102 != 5 && **((_QWORD **)FileObject + 5) && !*(_BYTE *)(*(_QWORD *)v252 + 444LL) )
                        {
                          if ( *(_DWORD *)(*(_QWORD *)v252 + 200LL) )
                          {
                            IoAtEof = -1073740747;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_485;
                            v108 = 2492571LL;
                            goto LABEL_484;
                          }
                          IoAtEof = NtfsCacheCoherencyFlush(
                                      v3,
                                      (_DWORD)Context2,
                                      v252[0],
                                      FileOffset.LowPart,
                                      v41,
                                      1,
                                      *(_DWORD *)(*(_QWORD *)v252 + 204LL) == 0);
                          HIDWORD(P) = IoAtEof;
                          if ( IoAtEof < 0 )
                            goto LABEL_487;
                          if ( *((_QWORD *)FileObject + 6) )
                            CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                          v87 = v251;
                        }
                      }
                      if ( !v267 || (*(_DWORD *)(v267 + 4) & 0x8000) == 0 )
                      {
                        v115 = *(_DWORD *)(*(_QWORD *)v252 + 496LL);
                        if ( (v115 & 0x40) == 0 )
                        {
                          if ( (v115 & 0x10000) != 0 )
                            IoAtEof = -1073741202;
                          else
                            IoAtEof = (v115 & 0x1000000) != 0 ? 0xC0000008 : 0;
                          HIDWORD(P) = IoAtEof;
                          if ( IoAtEof >= 0 )
                          {
                            v116 = *(_DWORD **)v272;
                            if ( (**(_DWORD **)v272 & 0x400000) == 0
                              && (*(_BYTE *)(*(_QWORD *)v252 + 444LL) || (v251 & 0x4000) != 0 && (v87 & 2) != 0)
                              && !*(_QWORD *)(*(_QWORD *)v252 + 264LL) )
                            {
                              NtfsLockFsRtlHeader(v3, *(__int64 *)v252);
                              NtfsCreateInternalAttributeStream(
                                v3,
                                (__int64)&asc_1C0067160[8 * (((unsigned __int64)BYTE1(v251) >> 6) & 1)],
                                0LL);
                              NtfsUnlockFsRtlHeader(v3, *(__int64 *)v252);
                              v87 = v251;
                            }
                            if ( (*(_BYTE *)(*(_QWORD *)v252 + 444LL) || (v251 & 0x4000) != 0) && (v87 & 2) != 0 )
                            {
                              LOBYTE(v251) = v87 & 0xFD;
                              *(_BYTE *)(*(_QWORD *)v68 + 3LL) |= 4u;
                              if ( (v251 & 0x4000) != 0 )
                              {
                                *((_DWORD *)v281 + 20) &= ~0x10u;
                                v118 = v279;
                                *(_DWORD *)(v279 + 12) &= ~8u;
                                *(_BYTE *)(*(_QWORD *)(v118 + 200) + 3LL) &= ~2u;
                              }
                              else
                              {
                                FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v252 + 264LL);
                                *((_DWORD *)FileObject + 20) |= 0x10u;
                                v117 = v279;
                                *(_DWORD *)(v279 + 12) |= 8u;
                                *(_BYTE *)(*(_QWORD *)(v117 + 200) + 3LL) |= 2u;
                                v116 = *(_DWORD **)v272;
                              }
                              v87 = v251;
                            }
                            if ( (v87 & 0x40) != 0
                              && (*v116 & 0x100) == 0
                              && (!*(_BYTE *)(*(_QWORD *)v252 + 444LL) || *(_QWORD *)(*(_QWORD *)v252 + 264LL))
                              && (v264 == 5 || (v87 & 2) == 0 || (v251 & 0x4000) != 0 || !**((_QWORD **)FileObject + 5))
                              && ((v119 = (v87 & 2) != 0) && (v251 & 0x4000) == 0
                               || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
                              && (!v119 || (v251 & 0x4000) == 0 || *(_QWORD *)(*(_QWORD *)v252 + 264LL)) )
                            {
                              if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x10) == 0
                                || (v120 = *(_QWORD *)(*(_QWORD *)v252 + 168LL), (v121 = *(_QWORD *)(v120 + 320)) != 0)
                                && *(_QWORD *)(v121 + 24)
                                || (v122 = *(_DWORD *)(v120 + 4), (v122 & 0x20100) != 0)
                                || (v122 & 0x20000000) == 0
                                && ((v122 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v120)) )
                              {
                                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL)
                                                                             + 112LL));
                                LOBYTE(v251) = v251 & 0x3F | 0x80;
                              }
                            }
                            if ( FileOffset.QuadPart < 0 )
                            {
                              FsRtlAcquireHeaderMutex(*(_QWORD *)v252 + 104LL, *(_QWORD *)v252 + 144LL);
                              LOBYTE(v258) = 1;
                              do
                              {
                                IoAtEof = NtfsGetIoAtEof(
                                            v3,
                                            *(__int64 *)v252,
                                            *(_QWORD *)(*(_QWORD *)v252 + 32LL),
                                            v41,
                                            1,
                                            &P);
                                HIDWORD(P) = IoAtEof;
                              }
                              while ( !(_BYTE)P );
                              *v116 |= 0x20000u;
                              *(_QWORD *)(*(_QWORD *)v273 + 24LL) = *(_QWORD *)(*(_QWORD *)v252 + 32LL);
                              FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v252 + 32LL);
                              *(_QWORD *)v265 = FileOffset.QuadPart + v41;
                              if ( FileOffset.QuadPart + v41 < FileOffset.QuadPart )
                              {
                                FsRtlReleaseHeaderMutex(*(_QWORD *)v252 + 104LL, *(_QWORD *)v252 + 144LL);
                                IoAtEof = -1073741811;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_485;
                                v108 = 2492826LL;
                                goto LABEL_484;
                              }
                            }
                            if ( *(__int64 *)v265 > *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 176LL) + 7824LL) )
                            {
                              if ( (_BYTE)v258 )
                                FsRtlReleaseHeaderMutex(*(_QWORD *)v252 + 104LL, *(_QWORD *)v252 + 144LL);
                              IoAtEof = -1073741811;
                              if ( !NtfsStatusDebugFlags )
                                goto LABEL_485;
                              v108 = 2492842LL;
                              goto LABEL_484;
                            }
                            v123 = *(_DWORD **)v272;
                            while ( 1 )
                            {
                              v124 = v258;
                              NtfsGetScbFileSizes(*(__int64 *)v252, &v294, v258);
                              v125 = *(LARGE_INTEGER *)((char *)&v294 + 8);
                              v288 = *((_QWORD *)&v294 + 1);
                              if ( (*v123 & 0x20000) != 0 || *(__int64 *)v265 <= v295 )
                                break;
                              if ( v124 )
                              {
                                IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v252, FileOffset.QuadPart, BytesToWrite, 1, &P);
                                HIDWORD(P) = IoAtEof;
                                break;
                              }
                              FsRtlAcquireHeaderMutex(*(_QWORD *)v252 + 104LL, *(_QWORD *)v252 + 144LL);
                              LOBYTE(v258) = 1;
                            }
                            v126 = v270;
                            if ( *(__int64 *)v265 > v125.QuadPart )
                              v126 = 2;
                            v270 = v126;
                            if ( FileOffset.QuadPart < v125.QuadPart )
                              v270 |= 1u;
                            if ( (_BYTE)v258 )
                              FsRtlReleaseHeaderMutex(*(_QWORD *)v252 + 104LL, *(_QWORD *)v252 + 144LL);
                            v127 = *(_QWORD *)(v3 + 136);
                            v128 = *(_DWORD *)(v127 + 4);
                            if ( (v128 & 2) == 0 )
                            {
                              *(_DWORD *)(v127 + 4) = v128 | 2;
                              BYTE1(v251) |= 0x10u;
                            }
                            v110 = *(_QWORD *)v252;
LABEL_706:
                            if ( (*(_DWORD *)(v110 + 184) & 0x20) == 0 && *(_DWORD *)(v110 + 240) != 160 )
                            {
                              NtfsAcquireResourceShared(v3, v110, 1u);
                              BYTE1(v251) |= 8u;
                              NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v252, 0LL);
                              if ( **(_WORD **)v252 == 1794 )
                                v157 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v252 + 104LL) + 64LL);
                              else
                                v157 = *(struct _ERESOURCE **)(*(_QWORD *)v252 + 8LL);
                              ExReleaseResourceLite(v157);
                              BYTE1(v251) &= ~8u;
                              v110 = *(_QWORD *)v252;
                            }
                            if ( (_BYTE)P )
                            {
                              if ( (v251 & 0x10000) == 0 && (v251 & 2) != 0 || *(_BYTE *)(v110 + 444) )
                              {
                                BYTE2(v251) |= 1u;
                                *v123 |= 1u;
                                *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                                v110 = *(_QWORD *)v252;
                              }
                              if ( (*(_DWORD *)(v110 + 184) & 0x20) == 0 )
                              {
                                NtfsAcquireResourceShared(v3, v110, 1u);
                                BYTE1(v251) |= 8u;
                                NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v252, 0LL);
                                if ( **(_WORD **)v252 == 1794 )
                                  v158 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v252 + 104LL) + 64LL);
                                else
                                  v158 = *(struct _ERESOURCE **)(*(_QWORD *)v252 + 8LL);
                                ExReleaseResourceLite(v158);
                                BYTE1(v251) &= ~8u;
                                v110 = *(_QWORD *)v252;
                              }
                            }
                            if ( (v251 & 0x100) != 0 || v264 != 2 )
                              goto LABEL_766;
                            v159 = 0;
                            LOBYTE(v268) = 0;
                            v160 = 0;
                            BYTE2(v268) = 0;
                            if ( IoGetIoPriorityHint((PIRP)Context2) >= IoPriorityNormal )
                              v161 = (_DWORD *)(v269 + 5272);
                            else
                              v161 = (_DWORD *)(v269 + 5320);
                            if ( *v161 >= (unsigned int)dword_1C0095150 || IoIsOperationSynchronous((PIRP)Context2) )
                            {
                              v162 = *(__int64 **)v266;
                              if ( (*v123 & 0x40) != 0 || v3 != **(_QWORD **)v266 )
                              {
LABEL_734:
                                if ( (v251 & 0x1000) != 0 )
                                {
                                  v163 = *v162;
                                  if ( v163 != v3 )
                                  {
                                    *(_DWORD *)(v163 + 4) &= ~2u;
                                    BYTE1(v251) &= ~0x10u;
                                    v160 = 1;
                                    BYTE2(v268) = 1;
                                  }
                                }
                                v164 = FsRtlCheckOplock(
                                         (POPLOCK)(*(_QWORD *)v252 + 88LL),
                                         (PIRP)Context2,
                                         (PVOID)v3,
                                         NtfsOplockComplete,
                                         NtfsWriteOplockPrePostIrp);
                                IoAtEof = v164;
                                HIDWORD(P) = v164;
                                if ( v164 )
                                {
                                  if ( v164 == 259 && v159 )
                                  {
                                    IoAtEof = 871;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493731LL);
                                    HIDWORD(P) = 871;
                                  }
                                  BYTE1(v251) &= ~8u;
                                  Context2 = 0LL;
                                  v3 = 0LL;
                                  *(_QWORD *)v254 = 0LL;
                                  LOBYTE(P) = 0;
                                  v109 = *(void **)v262;
                                  v110 = *(_QWORD *)v252;
                                  v111 = *(_QWORD *)v263;
                                  goto LABEL_930;
                                }
                                if ( v160 )
                                {
                                  *(_DWORD *)(**(_QWORD **)v266 + 4LL) |= 2u;
                                  BYTE1(v251) |= 0x10u;
                                }
                                v110 = *(_QWORD *)v252;
                                if ( !*(_BYTE *)(*(_QWORD *)v252 + 5LL) )
                                {
                                  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 176LL) + 4LL) & 0x4000005) == 1
                                    && **(_WORD **)v252 == 1797
                                    && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v252 + 88LL)),
                                        v110 = *(_QWORD *)v252,
                                        IsFastIoPossible) )
                                  {
                                    if ( *(_DWORD *)(*(_QWORD *)v252 + 436LL)
                                      || (v166 = *(_QWORD *)(*(_QWORD *)v252 + 552LL)) != 0 && *(_BYTE *)(v166 + 16)
                                      || (v167 = *(_QWORD *)(*(_QWORD *)v252 + 176LL),
                                          (*(_DWORD *)(v167 + 4) & 0x2000000) != 0)
                                      || (*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 0x4000000) != 0
                                      || *(_QWORD *)(*(_QWORD *)v252 + 512LL)
                                      || *(_QWORD *)(v167 + 40) )
                                    {
                                      v168 = 2;
                                    }
                                    else
                                    {
                                      v168 = 1;
                                    }
                                  }
                                  else
                                  {
                                    v168 = 0;
                                  }
                                  *(_BYTE *)(v110 + 5) = v168;
                                  v110 = *(_QWORD *)v252;
                                }
                                v169 = *(FILE_LOCK **)(v110 + 552);
                                if ( v169 )
                                {
                                  if ( !FsRtlCheckLockForWriteAccess(v169, (PIRP)Context2) )
                                  {
                                    IoAtEof = -1073741740;
                                    if ( !NtfsStatusDebugFlags )
                                      goto LABEL_485;
                                    v108 = 2493773LL;
                                    goto LABEL_484;
                                  }
                                  v110 = *(_QWORD *)v252;
                                }
LABEL_766:
                                if ( v270 )
                                {
                                  NtfsPostUsnChangeWithOverrideOption(
                                    v3,
                                    v110,
                                    v270,
                                    0,
                                    FileOffset.QuadPart,
                                    BytesToWrite,
                                    0LL);
                                  NtfsReleaseExclusiveFcbList(v3);
                                  v110 = *(_QWORD *)v252;
                                }
                                if ( !(_BYTE)P || (*v123 & 0x800) != 0 )
                                  goto LABEL_790;
                                if ( *(__int64 *)v265 > *(_QWORD *)(v110 + 24)
                                  || (*(_DWORD *)(v110 + 184) & 8) != 0 && *(__int64 *)v265 > *(_QWORD *)(v110 + 32) )
                                {
                                  if ( (v251 & 0x10000) != 0
                                    || (v251 & 0x2000) == 0
                                    && (v251 & 2) != 0
                                    && (v170 = IoGetIoPriorityHint((PIRP)Context2),
                                        v110 = *(_QWORD *)v252,
                                        v170 < IoPriorityNormal) )
                                  {
                                    v171 = 2;
                                  }
                                  else
                                  {
                                    v171 = 0;
                                  }
                                  BYTE2(v251) = v171 | BYTE2(v251) & 0xFD;
                                  NtfsAcquireExclusiveScbEx(v3, v110, 2 * (BYTE2(v251) & 2));
                                  BYTE1(v251) |= 8u;
                                  v110 = *(_QWORD *)v252;
                                }
                                if ( *(__int64 *)v265 <= *(_QWORD *)(v110 + 24)
                                  && ((v251 & 0x100) != 0
                                   || (*(_DWORD *)(v110 + 184) & 8) == 0
                                   || *(__int64 *)v265 <= *(_QWORD *)(v110 + 32)) )
                                {
LABEL_790:
                                  if ( (v251 & 0x4000) == 0 || (v251 & 2) == 0 )
                                  {
                                    v109 = *(void **)v262;
                                    goto LABEL_811;
                                  }
                                  if ( (*(_BYTE *)(v110 + 4) & 0x20) == 0 )
                                    goto LABEL_804;
                                  v172 = *(_QWORD *)(v110 + 512);
                                  if ( !v172 || (*(_DWORD *)(v172 + 24) & 0x800) == 0 || (v5 & 4) != 0 )
                                    goto LABEL_804;
                                  BYTE1(v268) = 0;
                                  v173.QuadPart = 0LL;
                                  v282.QuadPart = 0LL;
                                  v174 = BytesToWrite;
                                  v286 = BytesToWrite;
                                  if ( (v251 & 0x400) != 0 && *(_BYTE *)(**(_QWORD **)v266 + 28LL) == 4 )
                                  {
                                    v175 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v266 + 104LL) + 184LL);
                                    v173.QuadPart = *(_QWORD *)(v175 + 24) + *(unsigned int *)(v175 + 8);
                                    v282 = v173;
                                  }
                                  if ( v173.QuadPart < *(_QWORD *)(v110 + 32) )
                                    v173 = *(LARGE_INTEGER *)(v110 + 32);
                                  v282 = v173;
                                  if ( BytesToWrite + FileOffset.QuadPart > v173.QuadPart )
                                  {
                                    if ( FileOffset.QuadPart >= v173.QuadPart )
                                    {
                                      BYTE1(v268) = 1;
LABEL_804:
                                      v109 = *(void **)v262;
LABEL_805:
                                      if ( IoAtEof < 0 )
                                        goto LABEL_488;
                                      if ( (v5 & 8) == 0 )
                                      {
                                        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
                                          v3,
                                          FileObject,
                                          (LARGE_INTEGER)FileOffset.QuadPart,
                                          BytesToWrite);
                                        v110 = *(_QWORD *)v252;
                                      }
LABEL_811:
                                      if ( (*(_DWORD *)(v110 + 184) & 8) != 0 || (*(_DWORD *)(v110 + 496) & 0x4000) != 0 )
                                      {
                                        if ( (v251 & 2) == 0 )
                                          goto LABEL_888;
                                        if ( (v251 & 0x10000) != 0
                                          || (v251 & 0x2000) == 0
                                          && (v176 = IoGetIoPriorityHint((PIRP)Context2),
                                              v110 = *(_QWORD *)v252,
                                              v176 < IoPriorityNormal) )
                                        {
                                          v177 = 2;
                                        }
                                        else
                                        {
                                          v177 = 0;
                                        }
                                        BYTE2(v251) = v177 | BYTE2(v251) & 0xFD;
                                        NtfsAcquireExclusiveScbEx(v3, v110, 2 * (BYTE2(v251) & 2));
                                        v178 = BYTE1(v251) | 8;
                                        BYTE1(v251) |= 8u;
                                        v179 = *(_QWORD *)v252;
                                        if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x20) == 0 )
                                        {
                                          NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v252, 0LL);
                                          v179 = *(_QWORD *)v252;
                                          v178 = BYTE1(v251);
                                        }
                                        if ( (*(_DWORD *)(v179 + 184) & 8) != 0 )
                                        {
                                          v180 = (*v123 & 8) != 0 || (v178 & 0x40) != 0;
                                          IoAtEof = NtfsResidentWrite(
                                                      v3,
                                                      (_DWORD)Context2,
                                                      v179,
                                                      FileOffset.LowPart,
                                                      BytesToWrite,
                                                      (__int64)&v251,
                                                      (char)P,
                                                      v180);
                                          HIDWORD(P) = IoAtEof;
                                          v110 = *(_QWORD *)v252;
                                          v111 = *(_QWORD *)v263;
                                          goto LABEL_930;
                                        }
                                        NtfsReleaseFcbEx(v3, *(_QWORD *)(v179 + 168), 0);
                                        BYTE1(v251) &= ~8u;
                                        v110 = *(_QWORD *)v252;
                                      }
                                      if ( (v251 & 2) != 0 )
                                      {
                                        v181 = *(_DWORD *)(v269 + 364);
                                        v182 = -v181 & (v181 + BytesToWrite - 1);
                                        if ( (*v123 & 0x800) == 0
                                          && (((v181 - 1) & FileOffset.LowPart) != 0
                                           || v182 != BytesToWrite && *(__int64 *)v265 < *(_QWORD *)(v110 + 40)) )
                                        {
                                          IoAtEof = -1073741822;
                                          if ( NtfsStatusDebugFlags )
                                            NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 2494209LL);
                                          HIDWORD(P) = -1073741822;
                                          v3 = *(_QWORD *)v254;
                                          v110 = *(_QWORD *)v252;
                                          v111 = *(_QWORD *)v263;
                                          goto LABEL_930;
                                        }
                                        if ( (*(_DWORD *)(v269 + 8244) & 2) != 0 )
                                        {
                                          v183 = IoGetIoPriorityHint((PIRP)Context2);
                                          v110 = *(_QWORD *)v252;
                                          if ( v183 > IoPriorityLow )
                                          {
                                            if ( (v184 = *(_DWORD *)(*(_QWORD *)v252 + 240LL), v184 == 128)
                                              && !*(_WORD *)(*(_QWORD *)v252 + 248LL)
                                              || v184 == 160 )
                                            {
                                              if ( ((*(_DWORD *)(v261 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                              {
                                                NtfsHeatLogIo(Context2, v261);
                                                v110 = *(_QWORD *)v252;
                                              }
                                            }
                                          }
                                        }
                                        if ( !(_BYTE)P || (*v123 & 0x800) != 0 )
                                          goto LABEL_853;
                                        v185 = (LARGE_INTEGER *)(v110 + 448);
                                        if ( *(_QWORD *)(v110 + 40) > *(_QWORD *)(v110 + 448) )
                                          v185 = (LARGE_INTEGER *)(v110 + 40);
                                        v277 = (__int64)v185;
                                        if ( (v251 & 0x100) == 0
                                          || (v186 = *(LARGE_INTEGER *)(v110 + 32), FileOffset.QuadPart <= v186.QuadPart) )
                                        {
                                          v186 = FileOffset;
                                        }
                                        if ( v186.QuadPart <= v185->QuadPart )
                                          goto LABEL_853;
                                        *(_QWORD *)v248 = v186.QuadPart - v185->QuadPart;
                                        if ( (unsigned __int8)NtfsZeroData(v3, v110, FileObject) )
                                        {
                                          v110 = *(_QWORD *)v252;
LABEL_853:
                                          if ( (*(_DWORD *)(v110 + 496) & 8) != 0 )
                                          {
                                            v248[0] = v182;
                                            NtfsNonCachedUsaWrite(
                                              v3,
                                              (__int64)Context2,
                                              v110,
                                              FileOffset.QuadPart,
                                              *(_QWORD *)v248);
                                          }
                                          else
                                          {
                                            if ( (v251 & 0x10000) == 0 )
                                            {
                                              if ( (v251 & 0x100) != 0 )
                                              {
                                                if ( (v251 & 0x200) != 0 )
                                                {
                                                  if ( (v251 & 0x10) != 0 )
                                                    v187 = *(struct _KTHREAD **)(v110 + 16);
                                                  else
                                                    v187 = 0LL;
                                                  NtfsSetIoContextAsync(v3, v110, v271, v267, v187, (v251 & 0x20) != 0);
                                                }
                                                else
                                                {
                                                  if ( (v251 & 0x10) != 0 )
                                                    v188 = *(struct _KTHREAD **)(v110 + 16);
                                                  else
                                                    v188 = 0LL;
                                                  NtfsSetIoContextAsync(
                                                    v3,
                                                    v110,
                                                    *(_DWORD *)(*(_QWORD *)v273 + 8LL),
                                                    v267,
                                                    v188,
                                                    (v251 & 0x20) != 0);
                                                }
                                              }
                                              else
                                              {
                                                NtfsSetIoContextAsync(
                                                  v3,
                                                  v110,
                                                  *(_DWORD *)(*(_QWORD *)v273 + 8LL),
                                                  v267,
                                                  *(struct _KTHREAD **)(v110 + 16),
                                                  (v251 & 0x20) != 0);
                                              }
                                              v110 = *(_QWORD *)v252;
                                            }
                                            if ( *(_QWORD *)(v261 + 216) )
                                            {
                                              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v261 + 104) + 8LL));
                                              v189 = *(_QWORD *)(v261 + 216);
                                              *(_QWORD *)(v261 + 216) = 0LL;
                                              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v261 + 104) + 8LL));
                                              LOBYTE(v190) = 1;
                                              LfsFlushToLsnWithoutDiskCacheFlush(
                                                *(_QWORD *)(v269 + 232),
                                                v189,
                                                v190,
                                                0LL);
                                              v110 = *(_QWORD *)v252;
                                            }
                                            v191 = NtfsNonCachedIo(
                                                     v3,
                                                     (struct _KTHREAD **)Context2,
                                                     v110,
                                                     (_SLIST_ENTRY *)FileOffset.QuadPart,
                                                     v182,
                                                     v274);
                                            IoAtEof = v191;
                                            HIDWORD(P) = v191;
                                            if ( v191 == 259 )
                                            {
                                              if ( (v251 & 0x1000) != 0 )
                                                *(_DWORD *)(**(_QWORD **)v266 + 4LL) &= ~2u;
                                              *(_QWORD *)(v3 + 200) = 0LL;
                                              LOBYTE(v251) = v251 & 0xEF;
                                              Context2 = 0LL;
                                              goto LABEL_976;
                                            }
                                            if ( v191 >= 0 )
                                              *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                                          }
                                          BYTE1(v251) |= 0x80u;
                                          IoAtEof = *((_DWORD *)Context2 + 12);
                                          HIDWORD(P) = IoAtEof;
                                          if ( IoAtEof < 0 )
                                          {
                                            *(_DWORD *)(v3 + 20) = IoAtEof;
                                            v192 = HIDWORD(P);
                                            if ( NtfsStatusDebugFlags
                                              && HIDWORD(P) < 0xFFFFFFED
                                              && HIDWORD(P) != -1073741802
                                              && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                                              && HIDWORD(P) != -1073741608 )
                                            {
                                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, HIDWORD(P), 2494550LL);
                                            }
                                            v193 = FsRtlNormalizeNtstatus(v192, -1073741591);
                                            ExRaiseStatus(v193);
                                          }
                                          v111 = *(_QWORD *)v263;
                                          if ( v271 )
                                            v275[7] = v271;
                                          else
                                            v275[7] = BytesToWrite;
                                          v110 = *(_QWORD *)v252;
LABEL_930:
                                          if ( !Context2 )
                                            goto LABEL_977;
                                          if ( (v251 & 0x2000) != 0 && (v251 & 0x100) == 0 )
                                          {
                                            if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
                                              v205 = 0LL;
                                            else
                                              v205 = *((_QWORD *)Context2 + 7);
                                            *(_QWORD *)(v111 + 104) = FileOffset.QuadPart + v205;
                                          }
                                          v212 = Context2;
                                          *((_DWORD *)Context2 + 12) = IoAtEof;
                                          if ( IoAtEof >= 0 && (v251 & 0x200) != 0 )
                                            v212[7] = v271;
                                          v213 = *(_DWORD **)(v3 + 200);
                                          if ( (v251 & 1) != 0 )
                                            NtfsPostWriteProcessing(
                                              v3,
                                              v213,
                                              (__int64)Context2,
                                              *(__int64 *)v252,
                                              *(_QWORD *)(*(_QWORD *)v252 + 40LL),
                                              *(__int64 *)v265,
                                              &v251,
                                              (char)P);
                                          else
                                            NtfsPostWriteProcessing(
                                              v3,
                                              v213,
                                              (__int64)Context2,
                                              *(__int64 *)v252,
                                              *(__int64 *)v265,
                                              *(__int64 *)v265,
                                              &v251,
                                              (char)P);
                                          if ( IoAtEof >= 0 )
                                          {
                                            LOBYTE(P) = 0;
                                            if ( v267 )
                                            {
                                              if ( (*(_DWORD *)(v267 + 8) & 0x4000) == 0 )
                                              {
                                                _InterlockedOr((volatile signed __int32 *)(v267 + 8), 0x4000u);
                                                v214 = *(_QWORD *)(v267 + 128);
                                                if ( v214 )
                                                {
                                                  if ( !_InterlockedCompareExchange64(
                                                          (volatile signed __int64 *)(*(_QWORD *)v252 + 520LL),
                                                          v214,
                                                          0LL) )
                                                  {
                                                    *(_QWORD *)(v267 + 128) = 0LL;
                                                    if ( qword_1C0094E18 )
                                                    {
                                                      qword_1C0094E18(*(_QWORD *)(*(_QWORD *)v252 + 520LL));
                                                      _InterlockedIncrement64((volatile signed __int64 *)(v269 + 8896));
                                                    }
                                                  }
                                                }
                                                v3 = *(_QWORD *)v254;
                                                IoAtEof = HIDWORD(P);
                                              }
                                            }
                                          }
                                          v110 = *(_QWORD *)v252;
                                          if ( *(_QWORD *)v252 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 176LL) + 64LL) )
                                          {
LABEL_977:
                                            if ( v109 )
                                            {
                                              TxfDereferenceTxfVscb(v109);
                                              v110 = *(_QWORD *)v252;
                                            }
                                            if ( !(_BYTE)P || IoAtEof == 259 )
                                              goto LABEL_1032;
                                            if ( (v251 & 0x10) != 0 )
                                            {
                                              if ( (v251 & 0x20) != 0 )
                                              {
                                                ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v261 + 112), 0);
                                                if ( (*(_DWORD *)(v3 + 12) & 0x80000010) != 0 )
                                                  v215 = *(_QWORD *)(v3 + 200);
                                                else
                                                  v215 = 0LL;
                                                NtfsReleasePagingRefCount(v215, *(_QWORD *)(v261 + 104));
                                                LOBYTE(v251) = v251 & 0xDF;
                                                v110 = *(_QWORD *)v252;
                                              }
                                              v216 = 0;
                                              v217 = (_QWORD *)(v3 + 40);
                                              while ( *v217 && *v217 != v261 )
                                              {
                                                ++v216;
                                                ++v217;
                                                if ( v216 >= 2 )
                                                  goto LABEL_993;
                                              }
                                              *(_QWORD *)(v3 + 8LL * v216 + 40) = v261;
                                              v110 = *(_QWORD *)v252;
LABEL_993:
                                              LOBYTE(v251) = v251 & 0xEF;
                                            }
                                            if ( (v251 & 0x100) != 0 )
                                            {
LABEL_1032:
                                              if ( (v251 & 0x10) != 0 )
                                              {
                                                if ( v3 && *(_DWORD *)(v3 + 24) )
                                                {
                                                  if ( (v251 & 0x20) != 0 )
                                                  {
                                                    ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v261 + 112), 0);
                                                    if ( (*(_DWORD *)(v3 + 12) & 0x80000010) != 0 )
                                                      v230 = *(_QWORD *)(v3 + 200);
                                                    else
                                                      v230 = 0LL;
                                                    NtfsReleasePagingRefCount(v230, *(_QWORD *)(v261 + 104));
                                                    LOBYTE(v251) = v251 & 0xDF;
                                                    v110 = *(_QWORD *)v252;
                                                  }
                                                  v231 = 0;
                                                  v232 = (_QWORD *)(v3 + 40);
                                                  while ( *v232 && *v232 != v261 )
                                                  {
                                                    ++v231;
                                                    ++v232;
                                                    if ( v231 >= 2 )
                                                      goto LABEL_1048;
                                                  }
                                                  *(_QWORD *)(v3 + 8LL * v231 + 40) = v261;
                                                }
                                                else
                                                {
                                                  NtfsReleasePaging(v3, v280, v110, (v251 & 0x20) != 0);
                                                  LOBYTE(v251) = v251 & 0xDF;
                                                }
                                                v110 = *(_QWORD *)v252;
                                              }
LABEL_1048:
                                              if ( (_BYTE)v256 )
                                              {
                                                *(_DWORD *)(v3 + 16) &= ~0x800000u;
                                                v110 = *(_QWORD *)v252;
                                              }
                                              if ( Context2 )
                                              {
                                                if ( (v251 & 0x800) != 0 )
                                                  NtfsReleaseFcbEx(v3, *(_QWORD *)(v110 + 168), 0);
                                                if ( (v251 & 0x1000) != 0 )
                                                {
                                                  *(_QWORD *)(*(_QWORD *)(v3 + 136) + 216LL) = 0LL;
                                                  *(_DWORD *)(*(_QWORD *)(v3 + 136) + 4LL) &= ~2u;
                                                }
                                              }
                                              v49 = HIDWORD(P);
                                              if ( NtfsStatusDebugFlags )
                                              {
                                                v233 = SHIDWORD(P) < 0;
                                                if ( !HIDWORD(P) )
                                                {
LABEL_1066:
                                                  LOBYTE(v4) = !v233;
                                                  v51 = Context2;
                                                  v50 = Context2 == 0LL;
                                                  v249 = v4;
                                                  goto LABEL_186;
                                                }
                                                if ( HIDWORD(P) != 294
                                                  && (unsigned int)(HIDWORD(P) - 298) > 1
                                                  && HIDWORD(P) < 0xFFFFFFED
                                                  && HIDWORD(P) != -1073741802
                                                  && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                                                  && HIDWORD(P) != 259
                                                  && HIDWORD(P) != -1073741608 )
                                                {
                                                  NtfsStatusTraceAndDebugInternal(
                                                    *(__int64 *)v254,
                                                    HIDWORD(P),
                                                    2495462LL);
                                                }
                                              }
                                              v233 = v49 < 0;
                                              goto LABEL_1066;
                                            }
                                            if ( *(_QWORD *)(v110 + 448) > *(_QWORD *)(v110 + 32) )
                                            {
                                              if ( (v251 & 0x800) != 0 )
                                              {
                                                if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v110 + 168) + 104LL) + 64LL)) )
                                                {
                                                  NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v252 + 168LL), 0);
                                                  BYTE1(v251) &= ~8u;
                                                }
                                                v110 = *(_QWORD *)v252;
                                              }
                                              NtfsAcquireExclusiveFcb(v3, v261, v110, 4);
                                              v218 = *(_QWORD *)v252;
                                              v219 = *(_QWORD *)(*(_QWORD *)v252 + 32LL);
                                              if ( *(_QWORD *)(*(_QWORD *)v252 + 448LL) > v219
                                                && (*(_BYTE *)(*(_QWORD *)v252 + 444LL)
                                                 || (*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 1) != 0) )
                                              {
                                                *(_QWORD *)(*(_QWORD *)v252 + 448LL) = v219;
                                                v218 = *(_QWORD *)v252;
                                              }
                                              NtfsReleaseFcbEx(v3, *(_QWORD *)(v218 + 168), 0);
                                              v110 = *(_QWORD *)v252;
                                            }
                                            FsRtlAcquireHeaderMutex(v110 + 104, v110 + 144);
                                            v220 = *(_DWORD *)(v3 + 12);
                                            v221 = *(_QWORD *)v252;
                                            if ( (v220 & 0x20000) != 0 )
                                            {
                                              v222 = *(LARGE_INTEGER **)v273;
                                              if ( *(_QWORD *)(*(_QWORD *)v252 + 32LL) == *(_QWORD *)(*(_QWORD *)v273 + 24LL) )
                                              {
                                                *(_DWORD *)(v3 + 12) = v220 & 0xFFFDFFFF;
                                                v222[3].QuadPart = -1LL;
                                                v221 = *(_QWORD *)v252;
                                              }
                                            }
                                            v223 = (signed __int64 *)(v221 + 40);
                                            v224 = (unsigned __int64 *)(v221 + 32);
                                            if ( *(_QWORD *)(v221 + 40) <= *(_QWORD *)(v221 + 32) )
                                            {
LABEL_1029:
                                              v229 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
                                              if ( v229 )
                                              {
                                                *(_QWORD *)(v229 + 8) = *(_QWORD *)(v221 + 32);
                                                v221 = *(_QWORD *)v252;
                                              }
                                              FsRtlReleaseHeaderMutex(v221 + 104, v221 + 144);
                                              v110 = *(_QWORD *)v252;
                                              goto LABEL_1032;
                                            }
                                            v225 = *(_DWORD *)(v221 + 184);
                                            if ( (v225 & 0x200) != 0 )
                                            {
                                              v225 = *(_DWORD *)(v221 + 184);
                                              v221 = *(_QWORD *)v252;
                                              v3 = *(_QWORD *)v254;
                                            }
                                            if ( (v225 & 0x20000) != 0 )
                                            {
                                              v226 = *(_QWORD *)(v221 + 448);
                                              v227 = *v224;
                                              if ( v226 < (__int64)*v224 )
                                              {
                                                if ( (v225 & 0x200) != 0 )
                                                {
                                                  v227 = *v224;
                                                  v3 = *(_QWORD *)v254;
                                                }
                                                *(_QWORD *)(v221 + 448) = v227;
                                                goto LABEL_1027;
                                              }
                                              if ( *v223 > v227 )
                                              {
                                                if ( !*(_QWORD *)(*(_QWORD *)(v221 + 272) + 16LL)
                                                  || v227 == 0x7FFFFFFFFFFFFFFFLL )
                                                {
                                                  v228 = *v224;
                                                  if ( (v225 & 0x200) != 0 && v226 != v227 )
                                                  {
                                                    v228 = *v224;
                                                    v3 = *(_QWORD *)v254;
                                                  }
                                                  goto LABEL_1026;
                                                }
                                                if ( (__int64)((v227 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v226 )
                                                {
                                                  if ( (v225 & 0x200) != 0 )
                                                  {
                                                    v227 = *v224;
                                                    v3 = *(_QWORD *)v254;
                                                  }
                                                  v228 = (v227 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_1026:
                                                  *(_QWORD *)(v221 + 448) = v228;
LABEL_1027:
                                                  v221 = *(_QWORD *)v252;
                                                }
                                              }
                                            }
                                            *(_QWORD *)(v221 + 40) = *(_QWORD *)(v221 + 32);
                                            v221 = *(_QWORD *)v252;
                                            goto LABEL_1029;
                                          }
                                          NtfsCleanupTransaction(v3, IoAtEof, 0);
LABEL_976:
                                          v110 = *(_QWORD *)v252;
                                          goto LABEL_977;
                                        }
                                        goto LABEL_1102;
                                      }
LABEL_888:
                                      if ( (*(_DWORD *)(v110 + 184) & 8) == 0 )
                                        BYTE1(v251) = (16 * *(_BYTE *)v123) ^ (BYTE1(v251) ^ (16 * *(_BYTE *)v123)) & 0x7F;
                                      if ( !*((_QWORD *)FileObject + 6) )
                                      {
                                        if ( !(_BYTE)P )
                                        {
                                          NtfsLockFsRtlHeader(v3, v110);
                                          v110 = *(_QWORD *)v252;
                                        }
                                        v194 = 0;
                                        if ( *(_QWORD *)(v110 + 32) > *(_QWORD *)(v110 + 24) )
                                          goto LABEL_1103;
                                        NtfsInitializeCacheMap(v3, (__int64)FileObject, v110 + 24, 0, v110);
                                        NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                                        if ( !(_BYTE)P )
                                          NtfsUnlockFsRtlHeader(v3, *(__int64 *)v252);
                                        CcSetReadAheadGranularity(FileObject, 0x10000u);
                                        CcSetParallelFlushFile(FileObject, 1u);
                                        v110 = *(_QWORD *)v252;
                                      }
                                      if ( (v251 & 0x4000) != 0 && (v5 & 4) == 0 )
                                      {
                                        v195 = *(_BYTE *)(v110 + 4) & 0x20;
                                        if ( !v195
                                          || (v196 = *(_QWORD *)(v110 + 512)) == 0
                                          || (v197 = 1, (*(_DWORD *)(v196 + 24) & 0x800) == 0) )
                                        {
                                          v197 = 0;
                                        }
                                        if ( (*(_BYTE *)(v3 + 29) & 2) != 0
                                          || v195
                                          && (v198 = *(_QWORD *)(v110 + 512)) != 0
                                          && (*(_DWORD *)(v198 + 24) & 0x800) != 0 )
                                        {
                                          v199 = 0LL;
                                        }
                                        else
                                        {
                                          v199 = Context2;
                                        }
                                        IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                                    v3,
                                                    FileObject,
                                                    v109,
                                                    (LARGE_INTEGER)FileOffset.QuadPart,
                                                    BytesToWrite,
                                                    v199,
                                                    v197,
                                                    0);
                                        HIDWORD(P) = IoAtEof;
                                        v110 = *(_QWORD *)v252;
                                        if ( IoAtEof < 0 )
                                          goto LABEL_488;
                                      }
                                      if ( (v251 & 0x40) != 0 && (*v123 & 0x100) == 0 )
                                      {
                                        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v110 + 168) + 112LL));
                                        LOBYTE(v251) = v251 & 0x3F | 0x80;
                                        v110 = *(_QWORD *)v252;
                                      }
                                      v111 = *(_QWORD *)v263;
                                      if ( (_BYTE)P )
                                      {
                                        v292 = *(_OWORD *)(v110 + 24);
                                        v293 = *(_QWORD *)(v110 + 40);
                                        if ( *(__int64 *)v265 > *(_QWORD *)(v110 + 32) )
                                        {
                                          *((_QWORD *)&v292 + 1) = *(_QWORD *)v265;
                                          *(_DWORD *)(*(_QWORD *)v263 + 80LL) |= 0x2000u;
                                          v110 = *(_QWORD *)v252;
                                        }
                                        NtfsSetBothCacheSizes(v3, FileObject, &v292, v110);
                                        if ( (v251 & 0x1000) != 0 )
                                          *(_QWORD *)(**(_QWORD **)v266 + 216LL) = (char *)&v292 + 8;
                                        v110 = *(_QWORD *)v252;
                                        if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x20000) == 0 )
                                        {
                                          v200 = *(_QWORD *)(*(_QWORD *)v252 + 40LL);
                                          v201 = *(_QWORD *)(*(_QWORD *)v252 + 448LL);
                                          if ( v200 <= v201 )
                                            v277 = *(_QWORD *)v252 + 448LL;
                                          else
                                            v277 = *(_QWORD *)v252 + 40LL;
                                          if ( v200 <= v201 )
                                            v200 = v201;
                                          if ( FileOffset.QuadPart > v200 )
                                          {
                                            if ( FileOffset.QuadPart - v200 > 4096 && BytesToWrite <= 8 )
                                            {
                                              v278 = 0;
                                              v202 = BytesToWrite;
                                              v203 = NtfsMapUserBuffer((__int64)Context2, 16);
                                              v204 = memcmp(v203, &NtfsLarge0, (unsigned int)v202);
                                              v278 = v204 == 0;
                                              if ( !v204 )
                                              {
                                                *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 4LL;
                                                LOBYTE(v251) = v251 | 1;
                                                *((_QWORD *)Context2 + 7) = v202;
                                                IoAtEof = 0;
                                                HIDWORD(P) = 0;
                                                v3 = *(_QWORD *)v254;
                                                goto LABEL_929;
                                              }
                                              v110 = *(_QWORD *)v252;
                                            }
                                            if ( !(unsigned __int8)NtfsZeroData(v3, v110, FileObject) )
                                            {
LABEL_1106:
                                              NtfsRaiseStatusInternal(v254[0], -1073741608, 0, 0, 2494926LL);
LABEL_1107:
                                              v243 = HIDWORD(P);
                                              if ( NtfsStatusDebugFlags
                                                && HIDWORD(P) < 0xFFFFFFED
                                                && HIDWORD(P) != -1073741802
                                                && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                                                && HIDWORD(P) != -1073741608 )
                                              {
                                                NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, HIDWORD(P), 2494961LL);
                                              }
                                              NtfsRaiseStatusInternal(v254[0], v243, 0, 0, 2494961LL);
                                              goto LABEL_1114;
                                            }
                                            v110 = *(_QWORD *)v252;
                                          }
                                        }
                                      }
                                      if ( *(_DWORD *)(v110 + 436) )
                                      {
                                        v206 = *(_DWORD *)(v110 + 496);
                                        if ( (v206 & 0x40000) == 0 )
                                        {
                                          if ( (v206 & 0x2000) == 0 )
                                          {
                                            NtfsAcquireExclusiveScbEx(v3, v110, 0);
                                            BYTE1(v251) |= 8u;
                                            HIDWORD(P) = NtfsEnforceReservation(v3, *(__int64 *)v252);
                                            if ( SHIDWORD(P) < 0 )
                                              goto LABEL_1107;
                                            NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v252 + 168LL), 0);
                                            BYTE1(v251) &= ~8u;
                                            v110 = *(_QWORD *)v252;
                                          }
                                          if ( !NtfsReserveClusters(v3, v110, FileOffset.QuadPart, BytesToWrite, 0) )
                                          {
LABEL_1114:
                                            v244 = v254[0];
                                            if ( NtfsStatusDebugFlags )
                                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225599LL, 2494970LL);
                                            NtfsRaiseStatusInternal(v244, -1073741697, 0, 0, 2494970LL);
LABEL_1117:
                                            NtfsRaiseStatusInternal(v254[0], -1073741608, 0, 0, 2495007LL);
LABEL_1118:
                                            if ( !NtfsStatusDebugFlags
                                              || (unsigned int)v208 >= 0xFFFFFFED
                                              || (_DWORD)v208 == -1073741802
                                              || (unsigned int)(v208 + 2147483643) <= 1
                                              || (_DWORD)v208 == -1073741608 )
                                            {
                                              v245 = v254[0];
                                            }
                                            else
                                            {
                                              v245 = v254[0];
                                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, v208, 2495011LL);
                                            }
                                            NtfsRaiseStatusInternal(v245, *(_DWORD *)(v3 + 20), 0, 0, 2495011LL);
LABEL_1126:
                                            if ( !NtfsStatusDebugFlags
                                              || (unsigned int)v211 >= 0xFFFFFFED
                                              || (_DWORD)v211 == -1073741802
                                              || (unsigned int)(v211 + 2147483643) <= 1
                                              || (_DWORD)v211 == -1073741608 )
                                            {
                                              v246 = v254[0];
                                            }
                                            else
                                            {
                                              v246 = v254[0];
                                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, v211, 2495099LL);
                                            }
                                            NtfsRaiseStatusInternal(v246, *(_DWORD *)(v3 + 20), 0, 0, 2495099LL);
LABEL_1134:
                                            Status = IoStatus.Status;
                                            if ( NtfsStatusDebugFlags
                                              && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
                                              && IoStatus.Status < 0xFFFFFFED
                                              && IoStatus.Status != -1073741802
                                              && (unsigned int)(IoStatus.Status + 2147483643) > 1
                                              && IoStatus.Status != 259
                                              && IoStatus.Status != -1073741608 )
                                            {
                                              NtfsStatusTraceAndDebugInternal(
                                                *(__int64 *)v254,
                                                (unsigned int)IoStatus.Status,
                                                2495103LL);
                                              Status = IoStatus.Status;
                                            }
                                            NtfsRaiseStatusInternal(v254[0], Status, 0, 0, 2495103LL);
                                            __debugbreak();
                                            JUMPOUT(0x1C0020153LL);
                                          }
                                        }
                                      }
                                      if ( (*(_BYTE *)(v3 + 29) & 2) != 0 )
                                      {
                                        v210 = (signed int *)((char *)Context2 + 48);
                                        CcPrepareMdlWrite(
                                          FileObject,
                                          &FileOffset,
                                          BytesToWrite,
                                          (PMDL *)Context2 + 1,
                                          (PIO_STATUS_BLOCK)Context2 + 3);
                                        IoAtEof = *v210;
                                        HIDWORD(P) = *v210;
                                      }
                                      else
                                      {
                                        v207 = NtfsMapUserBuffer((__int64)Context2, 16);
                                        v289 = v207;
                                        if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
                                        {
                                          *(_DWORD *)(v3 + 16) |= 0x800000u;
                                          LOBYTE(v256) = 1;
                                        }
                                        if ( !(unsigned __int8)CcCopyWriteEx(
                                                                 FileObject,
                                                                 &FileOffset,
                                                                 BytesToWrite,
                                                                 *(_BYTE *)v123 & 1,
                                                                 v207,
                                                                 *((_QWORD *)Context2 + 19)) )
                                          goto LABEL_1117;
                                        v208 = *(unsigned int *)(v3 + 20);
                                        if ( (int)v208 < 0 )
                                          goto LABEL_1118;
                                        if ( (_BYTE)v256 )
                                        {
                                          *(_DWORD *)(v3 + 16) &= ~0x800000u;
                                          LOBYTE(v256) = 0;
                                        }
                                        v209 = Context2;
                                        *((_DWORD *)Context2 + 12) = 0;
                                        v209[7] = BytesToWrite;
                                        IoAtEof = 0;
                                        HIDWORD(P) = 0;
                                      }
                                      v110 = *(_QWORD *)v252;
                                      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 176LL) + 4LL) & 0x4000000) == 0
                                        || BytesToWrite < 0x10000 )
                                      {
                                        goto LABEL_930;
                                      }
                                      IoStatus = 0LL;
                                      CcFlushCache(
                                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v252 + 272LL) + 16LL),
                                        &FileOffset,
                                        BytesToWrite,
                                        &IoStatus);
                                      v211 = *(unsigned int *)(v3 + 20);
                                      if ( (int)v211 < 0 )
                                        goto LABEL_1126;
                                      if ( IoStatus.Status < 0 )
                                        goto LABEL_1134;
LABEL_929:
                                      v110 = *(_QWORD *)v252;
                                      goto LABEL_930;
                                    }
                                    v174 = v173.QuadPart - FileOffset.QuadPart;
                                    v286 = v173.QuadPart - FileOffset.QuadPart;
                                  }
                                  v109 = *(void **)v262;
                                  IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                              v3,
                                              FileObject,
                                              *(_QWORD *)v262,
                                              (LARGE_INTEGER)FileOffset.QuadPart,
                                              v174,
                                              Context2,
                                              1,
                                              0);
                                  HIDWORD(P) = IoAtEof;
                                  v110 = *(_QWORD *)v252;
                                  goto LABEL_805;
                                }
                                if ( (*(_DWORD *)(v110 + 184) & 8) != 0 )
                                {
                                  *(_DWORD *)Retrying = BytesToWrite;
                                  if ( !(unsigned __int8)NtfsAddAllocationForResidentWrite(
                                                           v3,
                                                           (int)Context2,
                                                           (int)FileObject,
                                                           v110,
                                                           FileOffset.QuadPart,
                                                           *(SIZE_T *)Retrying,
                                                           (v251 & 2) != 0,
                                                           (v251 & 0x4000) != 0,
                                                           v251,
                                                           v252[0],
                                                           P,
                                                           v254[0],
                                                           (int)Context2,
                                                           v256,
                                                           v258,
                                                           FileOffset.LowPart,
                                                           (int)FileObject,
                                                           v261,
                                                           v262[0],
                                                           v263[0],
                                                           v264,
                                                           v265[0],
                                                           v266[0],
                                                           v267,
                                                           v268,
                                                           v269,
                                                           v270,
                                                           v272[0],
                                                           v273[0],
                                                           v274,
                                                           (int)v275,
                                                           v276) )
                                  {
LABEL_789:
                                    NtfsCheckpointCurrentTransaction(v3);
                                    NtfsReleaseExclusiveFcbList(v3);
                                    NtfsReleaseSharedResources(v3);
                                    BYTE1(v251) &= ~8u;
                                    v110 = *(_QWORD *)v252;
                                    goto LABEL_790;
                                  }
                                  v110 = *(_QWORD *)v252;
                                }
                                if ( *(__int64 *)v265 > *(_QWORD *)(v110 + 24) )
                                  NtfsAddAllocationForNonResidentWrite(
                                    v3,
                                    (_DWORD)FileObject,
                                    v110,
                                    v267,
                                    FileOffset.QuadPart,
                                    *(__int64 *)v265);
                                goto LABEL_789;
                              }
                              if ( *(_BYTE *)IoGetTopLevelIrp() )
                              {
                                **(_DWORD **)(v3 + 200) |= 8u;
                                v159 = 1;
                                LOBYTE(v268) = 1;
                              }
                            }
                            v162 = *(__int64 **)v266;
                            goto LABEL_734;
                          }
                          goto LABEL_1082;
                        }
LABEL_1079:
                        v237 = v254[0];
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225763LL, 2492644LL);
                        NtfsRaiseStatusInternal(v237, -1073741533, 0, 0, 2492644LL);
LABEL_1082:
                        v238 = HIDWORD(P);
                        if ( NtfsStatusDebugFlags
                          && HIDWORD(P) < 0xFFFFFFED
                          && HIDWORD(P) != -1073741802
                          && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                          && HIDWORD(P) != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, HIDWORD(P), 2492651LL);
                        }
                        NtfsRaiseStatusInternal(v254[0], v238, 0, 0, 2492651LL);
                        goto LABEL_1089;
                      }
LABEL_1076:
                      v236 = v254[0];
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225768LL, 2492635LL);
                      NtfsRaiseStatusInternal(v236, -1073741528, 0, 0, 2492635LL);
                      goto LABEL_1079;
                    }
LABEL_1073:
                    v235 = v254[0];
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225659LL, 2492478LL);
                    NtfsRaiseStatusInternal(v235, -1073741637, 0, 0, 2492478LL);
                    goto LABEL_1076;
                  }
                  if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(v103) )
                  {
                    v101 = v251;
                    goto LABEL_475;
                  }
                }
              }
            }
            NtfsReleasePaging(v3, v280, *(_QWORD *)v252, BYTE1(v258));
            BYTE1(v258) = 0;
            v106 = NtfsAcquirePagingResourceExclusive(v3, *(__int64 *)v252, (v251 & 0x20000) != 0);
          }
          v101 = (v251 ^ (16 * v106)) & 0x10 ^ v251 | 0x40;
          LOBYTE(v251) = v101;
          goto LABEL_475;
        }
        if ( v267 && (*(_DWORD *)(v267 + 8) & 0x2000) != 0 )
          *(_DWORD *)(v3 + 264) = *(_DWORD *)(v267 + 100);
        v129 = *(__int64 **)v266;
        if ( v3 == **(_QWORD **)v266 && *(_BYTE *)IoGetTopLevelIrp() )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL) + 104LL)
                                                         + 64LL))
            || *(_QWORD *)(*(_QWORD *)v252 + 16LL)
            && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL) + 112LL)) )
          {
            *(_BYTE *)IoGetTopLevelIrp() = 0;
          }
        }
        else if ( (*(_DWORD *)(*v129 + 12) & 8) != 0
               && ((*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 0x20) == 0 || (dword_1C0094D50 & 0x200000) != 0) )
        {
          *v21 |= 8u;
          *(_BYTE *)(*(_QWORD *)v68 + 3LL) |= 2u;
        }
        if ( !*(_QWORD *)(*(_QWORD *)v252 + 16LL)
          || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL) + 112LL))
          || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL) + 104LL) + 64LL)) )
        {
          goto LABEL_625;
        }
        v130 = *(_QWORD *)v252;
        if ( !*(_BYTE *)(*(_QWORD *)v252 + 444LL) || *(_QWORD *)(*(_QWORD *)v252 + 264LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x10) == 0
            || (v131 = *(_QWORD *)(*(_QWORD *)v252 + 168LL), (v132 = *(_QWORD *)(v131 + 320)) != 0)
            && *(_QWORD *)(v132 + 24)
            || (*(_DWORD *)(v131 + 4) & 0x20020100) != 0x20000000 )
          {
            v133 = (v251 ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(_QWORD *)v252, 0LL))) & 0x10 ^ v251;
            LOBYTE(v251) = v133;
            if ( (v133 & 0x10) == 0 )
            {
LABEL_612:
              LOBYTE(v251) = v133 & 0xBF;
              IoAtEof = -1073741740;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_485;
              v108 = 2493047LL;
              goto LABEL_484;
            }
            if ( !*(_BYTE *)(*(_QWORD *)v252 + 444LL) || *(_QWORD *)(*(_QWORD *)v252 + 264LL) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x10) == 0 )
                goto LABEL_611;
              v134 = *(_QWORD *)(*(_QWORD *)v252 + 168LL);
              v135 = *(_QWORD *)(v134 + 320);
              if ( v135 )
              {
                if ( *(_QWORD *)(v135 + 24) )
                  goto LABEL_611;
              }
              v136 = *(_DWORD *)(v134 + 4);
              if ( (v136 & 0x20100) != 0 )
                goto LABEL_611;
              if ( (v136 & 0x20000000) == 0 )
              {
                if ( (v136 & 0x10000000) != 0 )
                {
LABEL_611:
                  if ( (v133 & 0x10) == 0 )
                    goto LABEL_612;
                  if ( (v133 & 0x40) != 0
                    && (!*(_BYTE *)(*(_QWORD *)v252 + 444LL) || *(_QWORD *)(*(_QWORD *)v252 + 264LL)) )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x10) == 0
                      || (v137 = *(_QWORD *)(*(_QWORD *)v252 + 168LL), (v138 = *(_QWORD *)(v137 + 320)) != 0)
                      && *(_QWORD *)(v138 + 24)
                      || (v139 = *(_DWORD *)(v137 + 4), (v139 & 0x20100) != 0)
                      || (v139 & 0x20000000) == 0
                      && ((v139 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v137)) )
                    {
                      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL) + 112LL));
                      LOBYTE(v251) = v251 & 0x3F | 0x80;
                    }
                  }
LABEL_625:
                  v140 = *(_DWORD *)(*(_QWORD *)v252 + 496LL);
                  if ( (v140 & 0x40) != 0 )
                  {
LABEL_1089:
                    v239 = v254[0];
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225763LL, 2493072LL);
                    NtfsRaiseStatusInternal(v239, -1073741533, 0, 0, 2493072LL);
                    goto LABEL_1092;
                  }
                  if ( (v140 & 0x10000) != 0 )
                    IoAtEof = -1073741202;
                  else
                    IoAtEof = (v140 & 0x1000000) != 0 ? 0xC0000008 : 0;
                  HIDWORD(P) = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
LABEL_1092:
                    v240 = HIDWORD(P);
                    if ( NtfsStatusDebugFlags
                      && HIDWORD(P) < 0xFFFFFFED
                      && HIDWORD(P) != -1073741802
                      && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                      && HIDWORD(P) != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, HIDWORD(P), 2493079LL);
                    }
                    NtfsRaiseStatusInternal(v254[0], v240, 0, 0, 2493079LL);
                    goto LABEL_1099;
                  }
                  if ( *(_DWORD *)(*(_QWORD *)v252 + 240LL) == 128
                    && !NtfsIsCompressionFormatSupported(*(__int64 *)v252) )
                  {
LABEL_1099:
                    v241 = v254[0];
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225659LL, 2493085LL);
                    NtfsRaiseStatusInternal(v241, -1073741637, 0, 0, 2493085LL);
LABEL_1102:
                    NtfsRaiseStatusInternal(v254[0], -1073741608, 0, 0, 2494321LL);
LABEL_1103:
                    NtfsAttachCorruption_BadOrOrphanFRS(v3, v194 + 2, 2494631, v194, v261 + 8, v261, v194);
                    NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA7002610A7LL);
                    v242 = v254[0];
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225730LL, 2494631LL);
                    NtfsRaiseStatusInternal(v242, -1073741566, v261 + 8, v261, 2494631LL);
                    goto LABEL_1106;
                  }
                  if ( (v251 & 0x10000) == 0
                    && *(_DWORD *)(*(_QWORD *)v252 + 436LL)
                    && *(_BYTE *)(*(_QWORD *)v252 + 444LL) )
                  {
                    BYTE2(v251) |= 1u;
                    *v21 |= 1u;
                    *(_BYTE *)(*(_QWORD *)v68 + 3LL) |= 1u;
                  }
                  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                  {
                    *v21 |= 0x800u;
                    *v21 &= ~8u;
                    *(_BYTE *)(*(_QWORD *)v68 + 3LL) &= ~2u;
                    v141 = *((_DWORD *)v281 + 20);
                    if ( (*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 0x100) != 0 )
                      *((_DWORD *)v281 + 20) = v141 | 0x8000;
                    else
                      *((_DWORD *)v281 + 20) = v141 & 0xFFFF7FFF;
                  }
                  else
                  {
                    v142 = *(__int64 **)v266;
                    v143 = *(_DWORD *)(**(_QWORD **)v266 + 4LL);
                    if ( (v143 & 2) != 0 )
                    {
                      BYTE1(v251) |= 4u;
                    }
                    else
                    {
                      *(_DWORD *)(**(_QWORD **)v266 + 4LL) = v143 | 2;
                      BYTE1(v251) |= 0x10u;
                    }
                    if ( (*(_DWORD *)(*v142 + 4) & 0x1000000) != 0 )
                      LOBYTE(v251) = v251 | 4;
                  }
                  FsRtlAcquireHeaderMutex(*(_QWORD *)v252 + 104LL, *(_QWORD *)v252 + 144LL);
                  v144 = BYTE1(v251);
                  v145 = *(_QWORD *)v252;
                  v146 = FileOffset;
                  if ( (v251 & 0x400) == 0 )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)v252 + 496LL) & 0x20) == 0
                      && FileOffset.QuadPart + v41 > *(_QWORD *)(*(_QWORD *)v252 + 40LL) )
                    {
                      v147 = (v251 & 8) != 0 || (v251 & 4) == 0 && v3 != **(_QWORD **)v266;
                      IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v252, FileOffset.QuadPart, v41, v147, &P);
                      HIDWORD(P) = IoAtEof;
                      if ( IoAtEof < 0 )
                      {
                        FsRtlReleaseHeaderMutex(*(_QWORD *)v252 + 104LL, *(_QWORD *)v252 + 144LL);
                        if ( (v251 & 4) == 0 )
                          goto LABEL_487;
                        IoAtEof = -1073741245;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_485;
                        v108 = 2493264LL;
                        goto LABEL_484;
                      }
                      v145 = *(_QWORD *)v252;
                      v146 = FileOffset;
                      v144 = BYTE1(v251);
                    }
                    if ( (*v21 & 0x800) != 0 )
                    {
                      v148 = *(_QWORD *)(v145 + 40);
                      v149 = -*(_DWORD *)(v269 + 376) & (unsigned __int64)(v148 + *(_DWORD *)(v269 + 376) - 1);
                      if ( (*(_BYTE *)(v145 + 4) & 0x20) != 0 && (*(_DWORD *)(v145 + 184) & 0x40000) != 0 )
                      {
                        if ( *(__int64 *)v265 > v148
                          && v146.QuadPart < *(_QWORD *)(v145 + 32)
                          && *(__int64 *)v265 > (__int64)((v148 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                        {
                          FsRtlReleaseHeaderMutex(v145 + 104, v145 + 144);
                          IoAtEof = -1073741740;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_485;
                          v108 = 2493325LL;
                          goto LABEL_484;
                        }
                      }
                      else
                      {
                        if ( v146.QuadPart >= v148 )
                        {
                          *(_QWORD *)(*(_QWORD *)v68 + 80LL) = 2LL;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
                          {
                            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_iiP)(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              12LL,
                              &WPP_f46f18a907603e860c2404bf04c5872c_Traceguids,
                              (LARGE_INTEGER)FileOffset.QuadPart,
                              *(_QWORD *)(*(_QWORD *)v252 + 40LL),
                              *(_QWORD *)v252);
                          }
                          LOBYTE(P) = 0;
                          *((_QWORD *)Context2 + 7) = 0LL;
                          goto LABEL_673;
                        }
                        if ( *(__int64 *)v265 > v149 )
                        {
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
                          {
                            WPP_SF_iiP(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              13LL,
                              &WPP_f46f18a907603e860c2404bf04c5872c_Traceguids,
                              *(_QWORD *)v265,
                              v149,
                              v145);
                            v145 = *(_QWORD *)v252;
                            v146 = FileOffset;
                            v144 = BYTE1(v251);
                          }
                          *(_QWORD *)v265 = v149;
                          BytesToWrite = v149 - v146.LowPart;
                        }
                      }
                    }
                  }
                  v277 = v145 + 24;
                  v150 = *(_QWORD *)(v145 + 24);
                  if ( *(__int64 *)v265 > v150 )
                  {
                    if ( v146.QuadPart >= v150 )
                    {
                      *((_QWORD *)Context2 + 7) = 0LL;
                      *(_QWORD *)(*(_QWORD *)v68 + 80LL) = 2LL;
                      *(_QWORD *)v265 = *(_QWORD *)(v145 + 24);
                      LOBYTE(P) = 0;
LABEL_673:
                      FsRtlReleaseHeaderMutex(*(_QWORD *)v252 + 104LL, *(_QWORD *)v252 + 144LL);
                      IoAtEof = 0;
                      HIDWORD(P) = 0;
                      goto LABEL_486;
                    }
                    BytesToWrite = v150 - v146.LowPart;
                    *(_QWORD *)v265 = v150;
                  }
                  v151 = (LARGE_INTEGER *)(v145 + 32);
                  v277 = v145 + 32;
                  v152 = *(__int64 **)v266;
                  if ( (v144 & 4) != 0 )
                  {
                    v153 = **(_QWORD **)v266;
                    if ( (*(_DWORD *)(**(_QWORD **)v266 + 4LL) & 2) != 0 )
                    {
                      if ( *(_QWORD *)(v153 + 216) )
                        v151 = *(LARGE_INTEGER **)(v153 + 216);
                      v277 = (__int64)v151;
                    }
                  }
                  v154 = *v151;
                  if ( *(__int64 *)v265 > v151->QuadPart )
                  {
                    if ( v154.QuadPart > v146.QuadPart )
                      v271 = v154.LowPart - v146.LowPart;
                    BYTE1(v251) = v144 | 2;
                  }
                  FsRtlReleaseHeaderMutex(v145 + 104, v145 + 144);
                  v110 = *(_QWORD *)v252;
                  if ( (*(_BYTE *)(*(_QWORD *)v252 + 4LL) & 0x20) != 0
                    && (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x40000) != 0
                    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL) + 4LL) & 0x20100) == 0
                    && (*(_QWORD *)(*(_QWORD *)v252 + 512LL) && (v5 & 2) == 0
                     || (v155 = *(_QWORD *)(v261 + 320)) == 0
                     || !*(_QWORD *)(v155 + 24)) )
                  {
                    if ( (*(_DWORD *)(*v152 + 4) & 4) == 0
                      || !*((_QWORD *)Context2 + 1)
                      || (v156 = MmMdlPagesAreZero(), v110 = *(_QWORD *)v252, !v156) )
                    {
                      NtfsPostUsnChangeWithOverrideOption(v3, v110, 1, 0, FileOffset.QuadPart, BytesToWrite, 0LL);
                      v110 = *(_QWORD *)v252;
                    }
                  }
                  v123 = *(_DWORD **)v272;
                  goto LABEL_706;
                }
                if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(*(_QWORD *)(*(_QWORD *)v252 + 168LL)) )
                {
                  v133 = v251;
                  goto LABEL_611;
                }
              }
            }
            NtfsReleasePagingResourcePriv(v3, *(__int64 *)v252);
            v130 = *(_QWORD *)v252;
          }
        }
        v133 = (v251 ^ (16 * NtfsAcquirePagingResourceExclusive(v3, v130, 0))) & 0x10 ^ v251 | 0x40;
        LOBYTE(v251) = v133;
        goto LABEL_611;
      }
LABEL_389:
      v87 = v251;
      if ( (v251 & 2) != 0 )
        goto LABEL_391;
      goto LABEL_390;
    }
    v53 = *(_QWORD *)v252;
    if ( !*(_BYTE *)(*(_QWORD *)v252 + 444LL) || *(_QWORD *)(*(_QWORD *)v252 + 264LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x10) == 0
        || (v54 = *(_QWORD *)(*(_QWORD *)v252 + 168LL), (v55 = *(_QWORD *)(v54 + 320)) != 0) && *(_QWORD *)(v55 + 24)
        || (*(_DWORD *)(v54 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v251) = (v251 ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(_QWORD *)v252, 0LL))) & 0x10 ^ v251;
        if ( (v251 & 0x10) == 0 )
          goto LABEL_214;
        if ( !*(_BYTE *)(*(_QWORD *)v252 + 444LL) || *(_QWORD *)(*(_QWORD *)v252 + 264LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x10) == 0 )
            goto LABEL_214;
          v56 = *(_QWORD *)(*(_QWORD *)v252 + 168LL);
          v57 = *(_QWORD *)(v56 + 320);
          if ( v57 )
          {
            if ( *(_QWORD *)(v57 + 24) )
              goto LABEL_214;
          }
          v58 = *(_DWORD *)(v56 + 4);
          if ( (v58 & 0x20100) != 0
            || (v58 & 0x20000000) == 0
            && ((v58 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
          {
            goto LABEL_214;
          }
        }
        NtfsReleasePagingResourcePriv(v3, *(__int64 *)v252);
        v53 = *(_QWORD *)v252;
      }
    }
    LOBYTE(v251) = v251 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v3, v53, 0) & 1 | 4));
LABEL_214:
    if ( (v251 & 0x10) == 0 )
    {
      LOBYTE(v251) = v251 & 0xBF;
      *((_QWORD *)Context2 + 7) = 0LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491698LL);
      NtfsPreWriteReturn(*(_QWORD *)v254, *(_QWORD *)v252, 0LL, &v251);
      v60 = *(_QWORD *)v254;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, 3221225556LL, 2491701LL);
      LOBYTE(v59) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v60, (unsigned __int64)Context2, -1073741740, v59, 0);
      return 3221225556LL;
    }
    if ( (v251 & 0x40) != 0 && (!*(_BYTE *)(*(_QWORD *)v252 + 444LL) || *(_QWORD *)(*(_QWORD *)v252 + 264LL)) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v252 + 184LL) & 0x10) == 0
        || (v61 = *(_QWORD *)(*(_QWORD *)v252 + 168LL), (v62 = *(_QWORD *)(v61 + 320)) != 0) && *(_QWORD *)(v62 + 24)
        || (v63 = *(_DWORD *)(v61 + 4), (v63 & 0x20100) != 0)
        || (v63 & 0x20000000) == 0
        && ((v63 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v252 + 168LL) + 112LL));
        LOBYTE(v251) = v251 & 0x3F | 0x80;
      }
    }
    goto LABEL_231;
  }
  HIDWORD(P) = v9[5];
  if ( (v9[1] & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && v10 < 0xFFFFFFED && v10 != -1073741802 && v10 + 2147483643 > 1 && v10 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, v10, 2491119LL);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v254, (unsigned __int64)Context2, v10, v7, (v10 & 0x80000000) == 0);
    v12 = HIDWORD(P);
    if ( NtfsStatusDebugFlags
      && HIDWORD(P) < 0xFFFFFFED
      && HIDWORD(P) != -1073741802
      && (unsigned int)(HIDWORD(P) + 2147483643) > 1
      && HIDWORD(P) != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, HIDWORD(P), 2491120LL);
    }
    return (unsigned int)v12;
  }
  if ( !NtfsStatusDebugFlags || v10 >= 0xFFFFFFED || v10 == -1073741802 || v10 + 2147483643 <= 1 )
  {
LABEL_29:
    if ( v10 != -1073741608 && v10 != -1073741432 && v10 != -1073741400 )
      goto LABEL_33;
    goto LABEL_32;
  }
  if ( v10 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v10, 2491128LL);
    goto LABEL_29;
  }
LABEL_32:
  HIDWORD(P) = -1073741823;
LABEL_33:
  v14 = HIDWORD(P);
  if ( NtfsStatusDebugFlags
    && HIDWORD(P)
    && HIDWORD(P) != 294
    && (unsigned int)(HIDWORD(P) - 298) > 1
    && HIDWORD(P) < 0xFFFFFFED
    && HIDWORD(P) != -1073741802
    && (unsigned int)(HIDWORD(P) + 2147483643) > 1
    && HIDWORD(P) != 259
    && HIDWORD(P) != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(*(__int64 *)v254, HIDWORD(P), 2491137LL);
  }
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v254, (unsigned __int64)Context2, v14, v7, v14 >= 0);
  v12 = HIDWORD(P);
  if ( !NtfsStatusDebugFlags
    || !HIDWORD(P)
    || HIDWORD(P) == 294
    || (unsigned int)(HIDWORD(P) - 298) <= 1
    || HIDWORD(P) >= 0xFFFFFFED
    || HIDWORD(P) == -1073741802
    || (unsigned int)(HIDWORD(P) + 2147483643) <= 1
    || HIDWORD(P) == 259
    || HIDWORD(P) == -1073741608 )
  {
    return (unsigned int)v12;
  }
  NtfsStatusTraceAndDebugInternal(0LL, HIDWORD(P), 2491138LL);
  return (unsigned int)v12;
}
