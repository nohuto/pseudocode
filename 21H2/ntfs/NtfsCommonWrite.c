/*
 * XREFs of NtfsCommonWrite @ 0x1C0018200
 * Callers:
 *     NtfsFsdWrite @ 0x1C0017BC0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002500 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0002AD4 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C0002C20 (NtfsSetBothCacheSizes.c)
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsLockUserBuffer @ 0x1C00039FC (NtfsLockUserBuffer.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0009F00 (NtfsReleasePagingResourcePriv.c)
 *     NtfsInitializeCacheMap @ 0x1C000A1CC (NtfsInitializeCacheMap.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetIoAtEof @ 0x1C000C4C0 (NtfsGetIoAtEof.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetScbFileSizes @ 0x1C000CE90 (NtfsGetScbFileSizes.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C001253C (NtfsPrePostIrpInternal.c)
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0017160 (NtfsNonCachedUsaWrite.c)
 *     NtfsCleanupTransaction @ 0x1C0017544 (NtfsCleanupTransaction.c)
 *     NtfsPostWriteProcessing @ 0x1C00175CC (NtfsPostWriteProcessing.c)
 *     NtfsSetIoContextAsync @ 0x1C0017A84 (NtfsSetIoContextAsync.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017B58 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C0017B9C (NtfsIsCompressionFormatSupported.c)
 *     NtfsInitializeIoContext @ 0x1C0018008 (NtfsInitializeIoContext.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsFreeIoContext @ 0x1C001F238 (NtfsFreeIoContext.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C002200C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C002214C (NtfsLockFsRtlHeader.c)
 *     NtfsEnforceReservation @ 0x1C00228E8 (NtfsEnforceReservation.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0026EC8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     TxfCurrentWritableVersion @ 0x1C002D328 (TxfCurrentWritableVersion.c)
 *     NtfsVolumeDasdIo @ 0x1C002E168 (NtfsVolumeDasdIo.c)
 *     NtfsPreWriteReturn @ 0x1C002F130 (NtfsPreWriteReturn.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsReleasePagingRefCount @ 0x1C0034FD8 (NtfsReleasePagingRefCount.c)
 *     NtfsReleasePaging @ 0x1C00359BC (NtfsReleasePaging.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     NtfsHeatLogIo @ 0x1C0050274 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C005BCCC (TxfLogPriorToWrite.c)
 *     TxfIsFileObjectWritable @ 0x1C00604E8 (TxfIsFileObjectWritable.c)
 *     WPP_SF_iiP @ 0x1C006054C (WPP_SF_iiP.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00F9798 (NtfsUpdateBackingFileObject.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012D270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0140488 (NtfsCacheCoherencyFlush.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0143968 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C0146974 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsZeroData @ 0x1C015E148 (NtfsZeroData.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C017108C (TxfSetupTransactionContextFromFcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0268524 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(LARGE_INTEGER *a1, _QWORD *a2)
{
  LARGE_INTEGER *v3; // rsi
  BOOL v4; // r12d
  int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  LARGE_INTEGER *v8; // r13
  _DWORD *QuadPart; // rcx
  unsigned int v10; // edi
  __int64 v11; // r8
  int v12; // ebx
  NTSTATUS v14; // ebx
  int v15; // ecx
  unsigned int v16; // edi
  PVOID v17; // rbx
  PVOID v18; // rbx
  PVOID v19; // rbx
  PVOID v20; // rbx
  LONG *p_HighPart; // r14
  unsigned int v22; // r9d
  char v23; // dl
  __int64 v24; // r9
  PIRP TopLevelIrp; // rax
  char v26; // al
  char v27; // dl
  __int64 v28; // rax
  PVOID v29; // rbx
  PVOID v30; // rbx
  PVOID v31; // rbx
  __int16 v32; // ax
  PVOID v33; // rbx
  __int64 v34; // r8
  PVOID v35; // rbx
  PVOID v36; // rbx
  __int64 v37; // r9
  LARGE_INTEGER *v38; // r8
  LARGE_INTEGER v39; // rcx
  __int64 LowPart; // r8
  __int64 v41; // r13
  PVOID v42; // rbx
  bool v43; // zf
  NTSTATUS v44; // edi
  __int64 v45; // rcx
  NTSTATUS v46; // eax
  LARGE_INTEGER v47; // rcx
  __int64 v48; // r9
  NTSTATUS v49; // ebx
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
  PVOID v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // eax
  LARGE_INTEGER v64; // rcx
  __int64 v65; // r15
  LARGE_INTEGER v66; // rcx
  int v67; // ebx
  LARGE_INTEGER *v68; // r15
  LARGE_INTEGER *v69; // rcx
  __int64 v70; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  char v72; // dl
  int v73; // r11d
  PVOID v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r9
  PVOID v78; // rbx
  int v79; // r9d
  __int64 v80; // rax
  bool v81; // sf
  __int64 v82; // rdx
  __int64 *v83; // rcx
  char v84; // cl
  __int64 v85; // rcx
  char v86; // cl
  char v87; // dl
  IO_PRIORITY_HINT v88; // eax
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
  unsigned __int8 *v100; // r9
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
  LONG *v116; // r14
  LONGLONG *v117; // rax
  LONGLONG *v118; // rax
  bool v119; // dl
  __int64 v120; // rcx
  __int64 v121; // rax
  int v122; // eax
  LONG *v123; // r13
  char v124; // r14
  LARGE_INTEGER v125; // r15
  __int64 v126; // r8
  LARGE_INTEGER v127; // rcx
  int v128; // eax
  LARGE_INTEGER **v129; // rdi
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
  LARGE_INTEGER **v142; // rdx
  int v143; // eax
  char v144; // r9
  __int64 v145; // r10
  LARGE_INTEGER v146; // rdx
  char v147; // al
  __int64 v148; // r8
  __int64 v149; // r14
  __int64 v150; // rcx
  LARGE_INTEGER *v151; // rcx
  LARGE_INTEGER **v152; // r14
  __int64 v153; // r8
  LARGE_INTEGER v154; // rax
  __int64 v155; // rcx
  int v156; // eax
  struct _ERESOURCE *v157; // rcx
  struct _ERESOURCE *v158; // rcx
  char v159; // r14
  char v160; // r15
  _DWORD *v161; // rcx
  LARGE_INTEGER **v162; // rax
  LARGE_INTEGER *v163; // rax
  NTSTATUS v164; // eax
  BOOLEAN IsFastIoPossible; // al
  __int64 v166; // rax
  __int64 v167; // rcx
  char v168; // al
  FILE_LOCK *v169; // rcx
  IO_PRIORITY_HINT IoPriorityHint; // eax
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
  _QWORD *v185; // rdx
  LARGE_INTEGER v186; // rax
  struct _KTHREAD *v187; // rcx
  struct _KTHREAD *v188; // rcx
  __int64 v189; // rbx
  __int64 v190; // r8
  NTSTATUS v191; // eax
  NTSTATUS v192; // ebx
  NTSTATUS v193; // eax
  char v194; // cl
  __int64 v195; // rax
  int v196; // edx
  __int64 v197; // rax
  PVOID v198; // rcx
  __int64 v199; // rax
  __int64 v200; // rcx
  __int64 v201; // rdi
  PVOID v202; // rax
  int v203; // eax
  __int64 v204; // rcx
  int v205; // eax
  PVOID v206; // r8
  __int64 v207; // rdx
  _QWORD *v208; // rcx
  NTSTATUS *v209; // rbx
  __int64 v210; // rdx
  _QWORD *v211; // rcx
  _DWORD *v212; // rdx
  signed __int64 v213; // rdx
  LARGE_INTEGER v214; // rcx
  unsigned int v215; // eax
  LARGE_INTEGER *v216; // rcx
  __int64 v217; // rdx
  __int64 v218; // rcx
  LONG HighPart; // ecx
  __int64 v220; // r8
  LARGE_INTEGER *v221; // rdx
  signed __int64 *v222; // r11
  unsigned __int64 *v223; // r9
  int v224; // edx
  signed __int64 v225; // r10
  signed __int64 v226; // rcx
  unsigned __int64 v227; // rax
  __int64 v228; // rdx
  LARGE_INTEGER v229; // rcx
  unsigned int v230; // eax
  LARGE_INTEGER *v231; // rcx
  bool v232; // sf
  PVOID v233; // rbx
  PVOID v234; // rbx
  PVOID v235; // rbx
  PVOID v236; // rbx
  NTSTATUS v237; // ebx
  PVOID v238; // rbx
  NTSTATUS v239; // ebx
  PVOID v240; // rbx
  PVOID v241; // rbx
  NTSTATUS v242; // ebx
  PVOID v243; // rbx
  PVOID v244; // rbx
  PVOID v245; // rbx
  NTSTATUS Status; // edx
  ULONG v247[2]; // [rsp+20h] [rbp-228h]
  BOOL v248; // [rsp+20h] [rbp-228h]
  int v249; // [rsp+40h] [rbp-208h] BYREF
  int v250[2]; // [rsp+48h] [rbp-200h] BYREF
  int v251; // [rsp+50h] [rbp-1F8h] BYREF
  NTSTATUS Exception; // [rsp+54h] [rbp-1F4h]
  PVOID P; // [rsp+58h] [rbp-1F0h]
  PVOID Context2; // [rsp+60h] [rbp-1E8h]
  int v255; // [rsp+68h] [rbp-1E0h]
  ULONG BytesToWrite; // [rsp+6Ch] [rbp-1DCh]
  char v257; // [rsp+70h] [rbp-1D8h]
  unsigned __int8 v258; // [rsp+71h] [rbp-1D7h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-1D0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-1C8h]
  __int64 v261; // [rsp+88h] [rbp-1C0h] BYREF
  int v262[2]; // [rsp+90h] [rbp-1B8h]
  int v263[2]; // [rsp+98h] [rbp-1B0h]
  int v264; // [rsp+A0h] [rbp-1A8h]
  int v265[2]; // [rsp+A8h] [rbp-1A0h]
  int v266[2]; // [rsp+B0h] [rbp-198h]
  __int64 v267; // [rsp+B8h] [rbp-190h] BYREF
  char v268; // [rsp+C0h] [rbp-188h]
  char v269; // [rsp+C1h] [rbp-187h]
  char v270; // [rsp+C2h] [rbp-186h]
  __int64 v271; // [rsp+C8h] [rbp-180h] BYREF
  unsigned int v272; // [rsp+D0h] [rbp-178h]
  unsigned int v273; // [rsp+D4h] [rbp-174h]
  int v274[2]; // [rsp+D8h] [rbp-170h]
  int v275[2]; // [rsp+E0h] [rbp-168h]
  int v276; // [rsp+E8h] [rbp-160h]
  _QWORD *v277; // [rsp+F0h] [rbp-158h]
  __int64 v278; // [rsp+F8h] [rbp-150h]
  __int64 v279; // [rsp+100h] [rbp-148h]
  BOOL v280; // [rsp+108h] [rbp-140h]
  LARGE_INTEGER *v281; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER *v282; // [rsp+118h] [rbp-130h]
  PFILE_OBJECT v283; // [rsp+120h] [rbp-128h]
  LARGE_INTEGER v284; // [rsp+128h] [rbp-120h]
  __int64 v285; // [rsp+130h] [rbp-118h]
  LARGE_INTEGER *v286; // [rsp+138h] [rbp-110h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+140h] [rbp-108h] BYREF
  LONGLONG v288; // [rsp+158h] [rbp-F0h]
  __int64 v289; // [rsp+160h] [rbp-E8h]
  __int64 v290; // [rsp+168h] [rbp-E0h]
  PVOID v291; // [rsp+170h] [rbp-D8h]
  _SLIST_ENTRY v292[5]; // [rsp+180h] [rbp-C8h] BYREF
  __int64 v293; // [rsp+1D0h] [rbp-78h]
  struct _CC_FILE_SIZES v294; // [rsp+1E0h] [rbp-68h] BYREF
  __int128 v295; // [rsp+1F8h] [rbp-50h] BYREF
  __int64 v296; // [rsp+208h] [rbp-40h]

  v277 = a2;
  v281 = a1;
  v3 = a1;
  P = a1;
  Context2 = a2;
  v4 = 0;
  v271 = 0LL;
  v261 = 0LL;
  *(_QWORD *)v250 = 0LL;
  v267 = 0LL;
  memset(v292, 0, sizeof(v292));
  v293 = 0LL;
  v273 = 0;
  memset(&v294, 0, sizeof(v294));
  v276 = 0;
  v272 = 0;
  LOBYTE(v251) = 0;
  v257 = 0;
  v295 = 0LL;
  v296 = 0LL;
  *(_QWORD *)v262 = 0LL;
  LOBYTE(v255) = 0;
  v249 = 0;
  v5 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  *(_QWORD *)v275 = *((_QWORD *)Context2 + 23);
  v285 = *(_QWORD *)v275;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v275 + 48LL);
  *(_QWORD *)v263 = FileObject;
  v6 = NtfsDecodeFileObject((__int64)v3, (__int64)FileObject, (__int64)&v271, &v261, (__int64)v250, (__int64)&v267, 1);
  v264 = v6;
  if ( ((v6 - 2) & 0xFFFFFFFC) != 0 || v6 == 3 )
  {
    v233 = P;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)P, 3221225488LL, 2491096LL);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)v233, (unsigned __int64)Context2, -1073741808, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491097LL);
    return 3221225488LL;
  }
  v8 = v3 + 17;
  *(_QWORD *)v266 = v3 + 17;
  QuadPart = (_DWORD *)v3[17].QuadPart;
  v10 = QuadPart[5];
  v11 = *(_QWORD *)v250;
  if ( (v10 & 0x80000000) == 0
    || (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x2000) != 0
    || *(_QWORD *)v250 == *(_QWORD *)(v271 + 64)
    || (QuadPart[107] & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(v271 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v15 = *(_DWORD *)(v271 + 4);
      if ( (v15 & 0x20) != 0 )
      {
        v16 = -1073741431;
        v17 = P;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)P, 3221225865LL, 2491174LL);
        LOBYTE(v7) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v17, (unsigned __int64)Context2, -1073741431, v7, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491175LL);
        return v16;
      }
      if ( (v15 & 0x8000000) != 0 || (v15 & 1) == 0 && v6 != 4 )
      {
        v16 = -1073741202;
        v20 = P;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)P, 3221226094LL, 2491186LL);
        LOBYTE(v7) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v20, (unsigned __int64)Context2, -1073741202, v7, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491187LL);
          return 3221226094LL;
        }
        return v16;
      }
      if ( (v15 & 0x2000000) != 0 )
      {
        v18 = P;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)P, 3221225634LL, 2491196LL);
        LOBYTE(v7) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v18, (unsigned __int64)Context2, -1073741662, v7, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491197LL);
        return 3221225634LL;
      }
      v11 = *(_QWORD *)v250;
    }
    if ( (*(_DWORD *)(v11 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v19 = P;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)P, 3221225480LL, 2491213LL);
      LOBYTE(v7) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v19, (unsigned __int64)Context2, -1073741816, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491214LL);
      return 3221225480LL;
    }
    p_HighPart = &v3[1].HighPart;
    *(_QWORD *)v274 = (char *)v3 + 12;
    BYTE2(v249) ^= (BYTE4(v3[1].QuadPart) ^ BYTE2(v249)) & 1;
    v22 = *((_DWORD *)Context2 + 4);
    v23 = (v249 ^ (2 * v22)) & 2 ^ v249;
    LOBYTE(v249) = v23;
    v283 = FileObject;
    v24 = v22 >> 1;
    LOBYTE(v24) = BYTE1(v249) & 0xDE | (16 * (*((_BYTE *)FileObject + 80) & 2)) | v24 & 1;
    BYTE1(v249) = v24;
    if ( v3 == (LARGE_INTEGER *)v8->QuadPart
      && (TopLevelIrp = IoGetTopLevelIrp(), v11 = *(_QWORD *)v250, v24 = BYTE1(v249), v23 = v249, *(_BYTE *)TopLevelIrp) )
    {
      v26 = 8;
    }
    else
    {
      v26 = 0;
    }
    v27 = v26 | v23 & 0xF7;
    LOBYTE(v249) = v27;
    if ( (v27 & 2) != 0
      && (*(_DWORD *)(v11 + 184) & 0x1000000) != 0
      && (*(_BYTE *)(v8->QuadPart + 28) != 13
       || (v28 = *(_QWORD *)(v8->QuadPart + 104)) == 0
       || *(_DWORD *)(*(_QWORD *)(v28 + 184) + 24LL) != 590047) )
    {
      v29 = P;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)P, 3221227536LL, 2491255LL);
      LOBYTE(v24) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v29, (unsigned __int64)Context2, -1073739760, v24, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491256LL);
      return 3221227536LL;
    }
    if ( v267 && (*(_DWORD *)(v267 + 4) & 0x2000) != 0 && (v24 & 1) == 0 )
    {
      v16 = -1073741811;
      v30 = P;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)P, 3221225485LL, 2491267LL);
      LOBYTE(v24) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v30, (unsigned __int64)Context2, -1073741811, v24, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491268LL);
        return 3221225485LL;
      }
      return v16;
    }
    if ( *(_DWORD *)(v11 + 500) == 3 && *(_DWORD *)(v11 + 240) == 128 )
    {
      v31 = P;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)P, 3221226659LL, 2491280LL);
      LOBYTE(v24) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v31, (unsigned __int64)Context2, -1073740637, v24, 0);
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
        v33 = P;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)P, 3221226650LL, 2491311LL);
        LOBYTE(v24) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v33, (unsigned __int64)Context2, -1073740646, v24, 0);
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
          && (v3[2].LowPart & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_f46f18a907603e860c2404bf04c5872c_Traceguids, v11);
        }
        v35 = P;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)P, 3221226650LL, 2491342LL);
        LOBYTE(v24) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v35, (unsigned __int64)Context2, -1073740646, v24, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v34 = 2491343LL;
        goto LABEL_306;
      }
      if ( (v27 & 2) != 0 )
        LOBYTE(v249) = v27 & 0xFD;
    }
    if ( *(_DWORD *)(v11 + 528) )
    {
      v36 = P;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)P, 3221226637LL, 2491369LL);
      LOBYTE(v24) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v36, (unsigned __int64)Context2, -1073740659, v24, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491370LL);
      return 3221226637LL;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v261, 0LL);
    if ( (v249 & 0x10000) != 0 || (v249 & 0x100) == 0 )
      goto LABEL_149;
    if ( (LARGE_INTEGER *)v8->QuadPart == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      if ( *(__int16 *)(*(_QWORD *)v250 + 444LL) >= 0 )
        goto LABEL_149;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 8) == 0 && *(__int16 *)(*(_QWORD *)v250 + 444LL) >= 0 )
    {
      v3 = (LARGE_INTEGER *)P;
      if ( !NtfsDebugForceSynchronous )
        goto LABEL_149;
    }
    BYTE2(v249) |= 1u;
    *p_HighPart |= 1u;
LABEL_149:
    v38 = *(LARGE_INTEGER **)v275;
    if ( (*p_HighPart & 0x20000) != 0
      && *(_QWORD *)(*(_QWORD *)v250 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v275 + 24LL)
                                                              + *(unsigned int *)(*(_QWORD *)v275 + 8LL)) )
    {
      *p_HighPart &= ~0x20000u;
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
      v42 = P;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)P, 3221225485LL, 2491450LL);
      LOBYTE(v37) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v42, (unsigned __int64)Context2, -1073741811, v37, 0);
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
      NtfsExtendedCompleteRequestInternal((__int64)P, (unsigned __int64)Context2, 0, v37, 1);
      return 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v250 + 512LL) )
      goto LABEL_270;
    v44 = 0;
    Exception = 0;
    if ( (*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 0x200040) != 0 )
    {
      if ( (v249 & 0x100) == 0 )
      {
        if ( v267 )
        {
          v45 = *(_QWORD *)(v267 + 80);
          if ( v45 )
          {
            if ( (*(_DWORD *)(v45 + 4) & 2) == 0 )
            {
              v46 = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)FileObject, 1, 0, 0LL);
              if ( v46 >= 0 )
                v46 = 0;
              Exception = v46;
            }
          }
        }
      }
      v47 = v3[25];
      if ( v47.QuadPart && (*p_HighPart & 0x80000010) != 0 )
        *(_QWORD *)(v47.QuadPart + 80) = 3LL;
      NtfsPreWriteReturn(v3, *(_QWORD *)v250, 0LL, &v249);
      v49 = Exception;
      if ( NtfsStatusDebugFlags
        && Exception
        && Exception != 294
        && (unsigned int)(Exception - 298) > 1
        && (unsigned int)Exception < 0xFFFFFFED
        && Exception != -1073741802
        && (unsigned int)(Exception + 2147483643) > 1
        && Exception != 259
        && Exception != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)Exception, 2491579LL);
      }
      v248 = v49 >= 0;
LABEL_184:
      v50 = a2 == 0LL;
LABEL_185:
      v51 = Context2;
LABEL_186:
      LOBYTE(v48) = !v50;
      NtfsExtendedCompleteRequestInternal((__int64)P, (unsigned __int64)v51, v49, v48, v248);
      return (unsigned int)v49;
    }
    if ( *(_DWORD *)(*(_QWORD *)v250 + 240LL) != 128 )
    {
LABEL_270:
      v65 = 0LL;
      goto LABEL_273;
    }
    v52 = 0;
    if ( (v249 & 0x100) == 0 )
    {
      NtfsAcquireExclusiveScbEx((__int64)v3, *(__int64 *)v250, 0);
      BYTE1(v249) |= 8u;
      v5 = 2;
      if ( v267 )
      {
        if ( *(_QWORD *)(v267 + 80) )
        {
          v44 = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)FileObject, 1, 0, 0LL);
          Exception = v44;
          if ( v44 >= 0 )
            v5 = 0;
        }
      }
      goto LABEL_234;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v250 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 104LL) + 64LL)) )
    {
LABEL_231:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v250 + 272LL) + 16LL )
      {
        v5 = TxfSetupTransactionContextFromFcb(v3, v261, *(_QWORD *)v250, &v3[49]);
      }
      else
      {
        Exception = 0;
        v52 = 1;
      }
LABEL_234:
      if ( v3[3].LowPart )
        NtfsCheckpointCurrentTransaction(v3);
      if ( (v249 & 0x100) == 0
        && !v52
        && (v3[53].HighPart & 0x80008) == 0
        && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v250, v267) )
      {
        *((_QWORD *)Context2 + 7) = 0LL;
        v44 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491764LL);
        Exception = -1072103423;
        v52 = 1;
        v3 = (LARGE_INTEGER *)P;
      }
      if ( (v249 & 0x800) != 0 )
      {
        NtfsReleaseExclusiveFcbList((__int64)v3);
        BYTE1(v249) &= ~8u;
      }
      if ( v44 < 0 || v52 )
      {
        v66 = v3[25];
        if ( v66.QuadPart && (**(_DWORD **)v274 & 0x80000010) != 0 )
          *(_QWORD *)(v66.QuadPart + 80) = 3LL;
        NtfsPreWriteReturn(v3, *(_QWORD *)v250, 0LL, &v249);
        v49 = Exception;
        if ( NtfsStatusDebugFlags
          && Exception
          && Exception != 294
          && (unsigned int)(Exception - 298) > 1
          && (unsigned int)Exception < 0xFFFFFFED
          && Exception != -1073741802
          && (unsigned int)(Exception + 2147483643) > 1
          && Exception != 259
          && Exception != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)Exception, 2491804LL);
        }
        v248 = v49 >= 0;
        goto LABEL_184;
      }
      if ( v5 && ((v5 & 4) == 0 || (v5 & 8) != 0) )
      {
        if ( (v5 & 1) != 0 )
        {
          v64 = v3[25];
          if ( v64.QuadPart && (**(_DWORD **)v274 & 0x80000010) != 0 )
            *(_QWORD *)(v64.QuadPart + 80) = 3LL;
          LOBYTE(v37) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)P, (unsigned __int64)Context2, 0, v37, 1);
          NtfsPreWriteReturn(P, *(_QWORD *)v250, 0LL, &v249);
          return 0LL;
        }
        v65 = 0LL;
      }
      else
      {
        LOBYTE(LowPart) = 1;
        v65 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v250 + 512LL), 0LL, LowPart);
        *(_QWORD *)v262 = v65;
        BYTE1(v249) |= 0x40u;
      }
      p_HighPart = *(LONG **)v274;
LABEL_273:
      if ( *(_BYTE *)(*(_QWORD *)v250 + 444LL) || (v249 & 0x4000) != 0 )
      {
        BYTE2(v249) |= 1u;
        *p_HighPart |= 1u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 0x10000000) != 0 )
      {
        *p_HighPart |= 0x10000000u;
        NtfsLockUserBuffer((__int64)v3, (__int64)Context2, IoReadAccess, BytesToWrite);
      }
      if ( (v249 & 0x4000) != 0 && (v3->HighPart & 8) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL)
                                                                                + 328LL)
                                                                    + 24LL)
                                                        + 312LL));
        v3 = (LARGE_INTEGER *)P;
      }
      if ( (v249 & 2) == 0
        && (*p_HighPart & 8) == 0
        && !CcCanIWrite(FileObject, BytesToWrite, (*p_HighPart & 0x41) == 1, (v3->HighPart & 8) != 0) )
      {
        v67 = v3->HighPart & 8;
        NtfsPrePostIrpInternal((__int64)v3, (__int64)Context2, 1, 0, 1);
        v3->HighPart |= 8u;
        if ( !v67 && *(_QWORD *)(v271 + 8496) )
          v3[60] = KeQueryPerformanceCounter(0LL);
        if ( (v249 & 0x4000) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL)
                                                                                  + 328LL)
                                                                      + 24LL)
                                                          + 312LL));
          v3 = (LARGE_INTEGER *)P;
        }
        CcDeferWrite(FileObject, NtfsAddToWorkque, v3, Context2, BytesToWrite, v67 != 0);
        NtfsPreWriteReturn(v3, *(_QWORD *)v250, v65, &v249);
        return 259LL;
      }
      NtfsInitializeIoContext((__int64)v3, v292, BYTE1(v249) & 1);
      v68 = v3 + 25;
      v69 = (LARGE_INTEGER *)v3[25].QuadPart;
      v282 = v69;
      v286 = v69;
      v70 = v271;
      if ( *(_QWORD *)(v271 + 8496) )
      {
        if ( (v3->HighPart & 8) == 0 || (PerformanceCounter = v3[60], PerformanceCounter.QuadPart <= 19) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v69 = (LARGE_INTEGER *)v281[25].QuadPart;
        }
        v69[10] = PerformanceCounter;
        LODWORD(v278) = 0;
        if ( (v249 & 0x100) != 0 || (v249 & 2) != 0 )
          v72 = 0;
        else
          v72 = 4;
        BYTE3(v278) = v72 | BYTE2(v249) & 1 | ((unsigned int)*p_HighPart >> 2) & 2 | (8 * (BYTE1(v249) & 1));
        *(_DWORD *)v68->QuadPart |= v278;
        v70 = v271;
      }
      v73 = v264;
      if ( v264 == 4 )
      {
        if ( (*(_DWORD *)(v70 + 4) & 2) == 0 && (*(_DWORD *)(v70 + 24) & 0x40000) != 0 )
        {
          v74 = P;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)P, 3221226650LL, 2492129LL);
          LOBYTE(v48) = v277 != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)v74, (unsigned __int64)Context2, -1073740646, v48, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221226650LL;
          v34 = 2492130LL;
          goto LABEL_306;
        }
        if ( (*(_DWORD *)(v70 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v275 + 2LL) & 0x10) != 0 )
        {
          v76 = *(_QWORD *)v250;
          v75 = FileOffset.QuadPart;
        }
        else
        {
          v75 = FileOffset.QuadPart;
          v76 = *(_QWORD *)v250;
          if ( FileOffset.QuadPart >= 0
            && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v250 + 32LL)
            && *(__int64 *)v265 > (unsigned int)(16 * *(_DWORD *)(v70 + 364)) )
          {
            NtfsPreWriteReturn(v3, *(_QWORD *)v250, *(_QWORD *)v262, &v249);
            v78 = P;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)P, 3221225506LL, 2492149LL);
            LOBYTE(v77) = v277 != 0LL;
            NtfsExtendedCompleteRequestInternal((__int64)v78, (unsigned __int64)Context2, -1073741790, v77, 0);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492150LL);
            return 3221225506LL;
          }
        }
        v79 = v267;
        if ( (*(_DWORD *)(v267 + 4) & 0x100) == 0 )
        {
          if ( v75 < 0 || (v80 = *(_QWORD *)(v76 + 32), v80 <= v75) )
          {
            if ( v68->QuadPart && (*p_HighPart & 0x80000010) != 0 )
            {
              *(_QWORD *)(v68->QuadPart + 80) = 3LL;
              v76 = *(_QWORD *)v250;
            }
            NtfsPreWriteReturn(v3, v76, *(_QWORD *)v262, &v249);
            v43 = v277 == 0LL;
            goto LABEL_160;
          }
          if ( v80 < *(__int64 *)v265 )
            BytesToWrite = v80 - v75;
        }
        if ( (v249 & 0x10000) == 0 )
        {
          NtfsSetIoContextAsync((__int64)v3, v76, BytesToWrite, v267, 0LL, 0);
          LODWORD(v76) = v250[0];
          v79 = v267;
          v75 = FileOffset.QuadPart;
        }
        v12 = NtfsVolumeDasdIo((_DWORD)v3, (_DWORD)Context2, v76, v79, v75, BytesToWrite);
        Exception = v12;
        if ( v12 >= 0 )
          NtfsUpdateFileTimestampsForModification(FileObject, v261, v267);
        if ( (v249 & 0x2000) != 0 && (v249 & 0x100) == 0 && v12 >= 0 )
          *((_QWORD *)FileObject + 13) = *((_QWORD *)Context2 + 7) + FileOffset.QuadPart;
        NtfsPreWriteReturn(v3, *(_QWORD *)v250, *(_QWORD *)v262, &v249);
        if ( (v249 & 0x10000) == 0 )
          return (unsigned int)v12;
        v49 = Exception;
        if ( NtfsStatusDebugFlags )
        {
          v81 = Exception < 0;
          if ( !Exception )
          {
LABEL_348:
            LOBYTE(v4) = !v81;
            v50 = v277 == 0LL;
            v248 = v4;
            goto LABEL_185;
          }
          if ( Exception != 294
            && (unsigned int)(Exception - 298) > 1
            && (unsigned int)Exception < 0xFFFFFFED
            && Exception != -1073741802
            && (unsigned int)(Exception + 2147483643) > 1
            && Exception != 259
            && Exception != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)Exception, 2492266LL);
          }
        }
        v81 = v49 < 0;
        goto LABEL_348;
      }
      if ( (v249 & 0x100) == 0 )
        goto LABEL_389;
      if ( (*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 1) != 0 )
      {
        FileOffset.QuadPart += *(_QWORD *)(v70 + 1952);
        *(_QWORD *)v265 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v275 + 8LL);
      }
      v82 = *(_QWORD *)(v271 + 808) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
      if ( (*(_DWORD *)(v261 + 4) & 0x100) == 0 )
      {
        v3 = (LARGE_INTEGER *)P;
        if ( *(_DWORD *)(*(_QWORD *)v250 + 240LL) == 128 )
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
      if ( *(_QWORD *)v250 == *(_QWORD *)(v271 + 64) )
      {
        ++*(_QWORD *)(v82 + 432);
        *(_QWORD *)(v82 + 440) += v41;
      }
      else
      {
        ++*(_QWORD *)(v82 + 80);
        *(_QWORD *)(v82 + 88) += v41;
      }
      if ( *(_QWORD *)v250 == *(_QWORD *)(v271 + 48) )
      {
        ++*(_QWORD *)(v82 + 128);
        *(_QWORD *)(v82 + 136) += v41;
        v83 = *(__int64 **)v266;
        v3 = (LARGE_INTEGER *)P;
        if ( P == **(PVOID **)v266 )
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
      if ( *(_QWORD *)v250 == *(_QWORD *)(v271 + 56) )
      {
        ++*(_QWORD *)(v82 + 176);
        *(_QWORD *)(v82 + 184) += v41;
        v85 = *(_QWORD *)v266;
        v3 = (LARGE_INTEGER *)P;
        if ( P == **(PVOID **)v266 )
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
      if ( *(_QWORD *)v250 == *(_QWORD *)(v271 + 32) )
      {
        ++*(_QWORD *)(v82 + 240);
        *(_QWORD *)(v82 + 248) += v41;
LABEL_387:
        v3 = (LARGE_INTEGER *)P;
        goto LABEL_388;
      }
      if ( *(_QWORD *)v250 == *(_QWORD *)(v271 + 72) )
      {
        ++*(_QWORD *)(v82 + 272);
        *(_QWORD *)(v82 + 280) += v41;
        v90 = *(_QWORD *)v266;
        v3 = (LARGE_INTEGER *)P;
        if ( P == **(PVOID **)v266 )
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
        if ( *(_QWORD *)v250 != *(_QWORD *)(v271 + 208) )
          goto LABEL_387;
        ++*(_QWORD *)(v82 + 336);
        *(_QWORD *)(v82 + 344) += v41;
        v92 = *(_QWORD *)v266;
        v3 = (LARGE_INTEGER *)P;
        if ( P == **(PVOID **)v266 )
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
      if ( (v249 & 0x100) != 0 )
      {
LABEL_390:
        *(_DWORD *)(*(_QWORD *)v250 + 208LL) = 0;
        v87 = v249;
LABEL_391:
        Exception = 0;
        if ( (v249 & 0x100) == 0 )
        {
          if ( v267 )
          {
            v3[33].LowPart = *(_DWORD *)(v267 + 100);
            v87 = v249;
          }
          if ( (v87 & 0x10) != 0 )
          {
            v102 = v264;
LABEL_478:
            if ( *(_DWORD *)(*(_QWORD *)v250 + 240LL) == 128 )
            {
              if ( !NtfsIsCompressionFormatSupported(*(__int64 *)v250) )
              {
                v234 = P;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)P, 3221225659LL, 2492478LL);
                NtfsRaiseStatusInternal((__int64)v234, -1073741637, 0, 0, 2492478LL);
              }
              v87 = v249;
            }
            if ( (*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 0x4000000) != 0 )
            {
              IoAtEof = -1073741431;
              if ( !NtfsStatusDebugFlags )
              {
LABEL_485:
                Exception = IoAtEof;
LABEL_486:
                v3 = (LARGE_INTEGER *)P;
LABEL_487:
                v109 = *(void **)v262;
                v110 = *(_QWORD *)v250;
LABEL_488:
                v111 = *(_QWORD *)v263;
                goto LABEL_930;
              }
              v108 = 2492496LL;
LABEL_484:
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v108);
              goto LABEL_485;
            }
            if ( (v87 & 2) != 0 && (v249 & 0x4000) == 0 )
            {
              v112 = **(_QWORD **)v266;
              if ( v3 != **(LARGE_INTEGER ***)v266
                && (*(_WORD *)(*(_QWORD *)v250 + 444LL) & 0x4000) != 0
                && *(_BYTE *)(v112 + 28) == 13 )
              {
                v113 = *(_QWORD *)(v112 + 104);
                if ( v113 )
                {
                  v289 = *(_QWORD *)(v113 + 184);
                  v114 = v276;
                  v48 = 2LL;
                  if ( *(_DWORD *)(v289 + 24) == 590047 )
                    v114 = 2;
                  v276 = v114;
                }
              }
              if ( v102 != 5 && **((_QWORD **)FileObject + 5) && !*(_BYTE *)(*(_QWORD *)v250 + 444LL) )
              {
                if ( *(_DWORD *)(*(_QWORD *)v250 + 200LL) )
                {
                  IoAtEof = -1073740747;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_485;
                  v108 = 2492571LL;
                  goto LABEL_484;
                }
                IoAtEof = NtfsCacheCoherencyFlush(
                            (_DWORD)v3,
                            (_DWORD)Context2,
                            v250[0],
                            FileOffset.LowPart,
                            v41,
                            1,
                            *(_DWORD *)(*(_QWORD *)v250 + 204LL) == 0);
                Exception = IoAtEof;
                if ( IoAtEof < 0 )
                  goto LABEL_487;
                if ( *((_QWORD *)FileObject + 6) )
                  CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                v87 = v249;
              }
            }
            if ( v267 && (*(_DWORD *)(v267 + 4) & 0x8000) != 0 )
            {
              v235 = P;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)P, 3221225768LL, 2492635LL);
              NtfsRaiseStatusInternal((__int64)v235, -1073741528, 0, 0, 2492635LL);
            }
            v115 = *(_DWORD *)(*(_QWORD *)v250 + 496LL);
            if ( (v115 & 0x40) != 0 )
            {
              v236 = P;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)P, 3221225763LL, 2492644LL);
              NtfsRaiseStatusInternal((__int64)v236, -1073741533, 0, 0, 2492644LL);
            }
            if ( (v115 & 0x10000) != 0 )
              IoAtEof = -1073741202;
            else
              IoAtEof = (v115 & 0x1000000) != 0 ? 0xC0000008 : 0;
            Exception = IoAtEof;
            if ( IoAtEof < 0 )
            {
              v237 = Exception;
              if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
                NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)Exception, 2492651LL);
              NtfsRaiseStatusInternal((__int64)P, v237, 0, 0, 2492651LL);
            }
            v116 = *(LONG **)v274;
            if ( (**(_DWORD **)v274 & 0x400000) == 0
              && (*(_BYTE *)(*(_QWORD *)v250 + 444LL) || (v249 & 0x4000) != 0 && (v87 & 2) != 0)
              && !*(_QWORD *)(*(_QWORD *)v250 + 264LL) )
            {
              NtfsLockFsRtlHeader(v3, *(_QWORD *)v250);
              NtfsCreateInternalAttributeStream(
                (int)v3,
                (__int64)&asc_1C0068150[8 * (((unsigned __int64)BYTE1(v249) >> 6) & 1)],
                0LL);
              NtfsUnlockFsRtlHeader(v3, *(_QWORD *)v250);
              v87 = v249;
            }
            if ( (*(_BYTE *)(*(_QWORD *)v250 + 444LL) || (v249 & 0x4000) != 0) && (v87 & 2) != 0 )
            {
              LOBYTE(v249) = v87 & 0xFD;
              *(_BYTE *)(v68->QuadPart + 3) |= 4u;
              if ( (v249 & 0x4000) != 0 )
              {
                *((_DWORD *)v283 + 20) &= ~0x10u;
                v118 = (LONGLONG *)v281;
                v281[1].HighPart &= ~8u;
                *(_BYTE *)(v118[25] + 3) &= ~2u;
              }
              else
              {
                FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v250 + 264LL);
                *((_DWORD *)FileObject + 20) |= 0x10u;
                v117 = (LONGLONG *)v281;
                v281[1].HighPart |= 8u;
                *(_BYTE *)(v117[25] + 3) |= 2u;
                v116 = *(LONG **)v274;
              }
              v87 = v249;
            }
            if ( (v87 & 0x40) != 0
              && (*v116 & 0x100) == 0
              && (!*(_BYTE *)(*(_QWORD *)v250 + 444LL) || *(_QWORD *)(*(_QWORD *)v250 + 264LL))
              && (v264 == 5 || (v87 & 2) == 0 || (v249 & 0x4000) != 0 || !**((_QWORD **)FileObject + 5))
              && ((v119 = (v87 & 2) != 0) && (v249 & 0x4000) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
              && (!v119 || (v249 & 0x4000) == 0 || *(_QWORD *)(*(_QWORD *)v250 + 264LL)) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x10) == 0
                || (v120 = *(_QWORD *)(*(_QWORD *)v250 + 168LL), (v121 = *(_QWORD *)(v120 + 328)) != 0)
                && *(_QWORD *)(v121 + 24)
                || (v122 = *(_DWORD *)(v120 + 4), (v122 & 0x20100) != 0)
                || (v122 & 0x20000000) == 0
                && ((v122 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v120)) )
              {
                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 112LL));
                LOBYTE(v249) = v249 & 0x3F | 0x80;
              }
            }
            if ( FileOffset.QuadPart < 0 )
            {
              FsRtlAcquireHeaderMutex(*(_QWORD *)v250 + 104LL, *(_QWORD *)v250 + 144LL);
              v257 = 1;
              do
              {
                IoAtEof = NtfsGetIoAtEof(
                            (__int64)v3,
                            *(__int64 *)v250,
                            *(_QWORD *)(*(_QWORD *)v250 + 32LL),
                            v41,
                            1,
                            &v251);
                Exception = IoAtEof;
              }
              while ( !(_BYTE)v251 );
              *v116 |= 0x20000u;
              *(_QWORD *)(*(_QWORD *)v275 + 24LL) = *(_QWORD *)(*(_QWORD *)v250 + 32LL);
              FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v250 + 32LL);
              *(_QWORD *)v265 = FileOffset.QuadPart + v41;
              if ( FileOffset.QuadPart + v41 < FileOffset.QuadPart )
              {
                FsRtlReleaseHeaderMutex(*(_QWORD *)v250 + 104LL, *(_QWORD *)v250 + 144LL);
                IoAtEof = -1073741811;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_485;
                v108 = 2492826LL;
                goto LABEL_484;
              }
            }
            if ( *(__int64 *)v265 > *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 176LL) + 7824LL) )
            {
              if ( v257 )
                FsRtlReleaseHeaderMutex(*(_QWORD *)v250 + 104LL, *(_QWORD *)v250 + 144LL);
              IoAtEof = -1073741811;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_485;
              v108 = 2492842LL;
              goto LABEL_484;
            }
            v123 = *(LONG **)v274;
            while ( 1 )
            {
              v124 = v257;
              NtfsGetScbFileSizes(*(__int64 *)v250, &v295, v257);
              v125 = *(LARGE_INTEGER *)((char *)&v295 + 8);
              v290 = *((_QWORD *)&v295 + 1);
              if ( (*v123 & 0x20000) != 0 || *(__int64 *)v265 <= v296 )
                break;
              if ( v124 )
              {
                IoAtEof = NtfsGetIoAtEof((__int64)v3, *(__int64 *)v250, FileOffset.QuadPart, BytesToWrite, 1, &v251);
                Exception = IoAtEof;
                break;
              }
              FsRtlAcquireHeaderMutex(*(_QWORD *)v250 + 104LL, *(_QWORD *)v250 + 144LL);
              v257 = 1;
            }
            v126 = v272;
            if ( *(__int64 *)v265 > v125.QuadPart )
              v126 = 2LL;
            v272 = v126;
            if ( FileOffset.QuadPart < v125.QuadPart )
              v272 |= 1u;
            if ( v257 )
              FsRtlReleaseHeaderMutex(*(_QWORD *)v250 + 104LL, *(_QWORD *)v250 + 144LL);
            v127 = v3[17];
            v128 = *(_DWORD *)(v127.QuadPart + 4);
            if ( (v128 & 2) == 0 )
            {
              *(_DWORD *)(v127.QuadPart + 4) = v128 | 2;
              BYTE1(v249) |= 0x10u;
            }
            v110 = *(_QWORD *)v250;
LABEL_706:
            if ( (*(_DWORD *)(v110 + 184) & 0x20) == 0 && *(_DWORD *)(v110 + 240) != 160 )
            {
              LOBYTE(v126) = 1;
              NtfsAcquireResourceShared(v3, v110, v126);
              BYTE1(v249) |= 8u;
              NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v250, 0LL);
              if ( **(_WORD **)v250 == 1794 )
                v157 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v250 + 104LL) + 64LL);
              else
                v157 = *(struct _ERESOURCE **)(*(_QWORD *)v250 + 8LL);
              ExReleaseResourceLite(v157);
              BYTE1(v249) &= ~8u;
              v110 = *(_QWORD *)v250;
            }
            if ( (_BYTE)v251 )
            {
              if ( (v249 & 0x10000) == 0 && (v249 & 2) != 0 || *(_BYTE *)(v110 + 444) )
              {
                BYTE2(v249) |= 1u;
                *v123 |= 1u;
                *(_BYTE *)(v3[25].QuadPart + 3) |= 1u;
                v110 = *(_QWORD *)v250;
              }
              if ( (*(_DWORD *)(v110 + 184) & 0x20) == 0 )
              {
                LOBYTE(v126) = 1;
                NtfsAcquireResourceShared(v3, v110, v126);
                BYTE1(v249) |= 8u;
                NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v250, 0LL);
                if ( **(_WORD **)v250 == 1794 )
                  v158 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v250 + 104LL) + 64LL);
                else
                  v158 = *(struct _ERESOURCE **)(*(_QWORD *)v250 + 8LL);
                ExReleaseResourceLite(v158);
                BYTE1(v249) &= ~8u;
                v110 = *(_QWORD *)v250;
              }
            }
            if ( (v249 & 0x100) != 0 || v264 != 2 )
              goto LABEL_766;
            v159 = 0;
            v268 = 0;
            v160 = 0;
            v270 = 0;
            if ( IoGetIoPriorityHint((PIRP)Context2) >= IoPriorityNormal )
              v161 = (_DWORD *)(v271 + 5272);
            else
              v161 = (_DWORD *)(v271 + 5320);
            if ( *v161 >= (unsigned int)dword_1C0097750 || IoIsOperationSynchronous((PIRP)Context2) )
            {
              v162 = *(LARGE_INTEGER ***)v266;
              if ( (*v123 & 0x40) != 0 || v3 != **(LARGE_INTEGER ***)v266 )
              {
LABEL_734:
                if ( (v249 & 0x1000) != 0 )
                {
                  v163 = *v162;
                  if ( v163 != v3 )
                  {
                    v163->HighPart &= ~2u;
                    BYTE1(v249) &= ~0x10u;
                    v160 = 1;
                    v270 = 1;
                  }
                }
                v164 = FsRtlCheckOplock(
                         (POPLOCK)(*(_QWORD *)v250 + 88LL),
                         (PIRP)Context2,
                         v3,
                         NtfsOplockComplete,
                         NtfsWriteOplockPrePostIrp);
                IoAtEof = v164;
                Exception = v164;
                if ( v164 )
                {
                  if ( v164 == 259 && v159 )
                  {
                    IoAtEof = 871;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493731LL);
                    Exception = 871;
                  }
                  BYTE1(v249) &= ~8u;
                  Context2 = 0LL;
                  v3 = 0LL;
                  P = 0LL;
                  LOBYTE(v251) = 0;
                  v109 = *(void **)v262;
                  v110 = *(_QWORD *)v250;
                  v111 = *(_QWORD *)v263;
                  goto LABEL_930;
                }
                if ( v160 )
                {
                  *(_DWORD *)(**(_QWORD **)v266 + 4LL) |= 2u;
                  BYTE1(v249) |= 0x10u;
                }
                v110 = *(_QWORD *)v250;
                if ( !*(_BYTE *)(*(_QWORD *)v250 + 5LL) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 176LL) + 4LL) & 0x4000005) == 1
                    && **(_WORD **)v250 == 1797
                    && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v250 + 88LL)),
                        v110 = *(_QWORD *)v250,
                        IsFastIoPossible) )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)v250 + 436LL)
                      || (v166 = *(_QWORD *)(*(_QWORD *)v250 + 552LL)) != 0 && *(_BYTE *)(v166 + 16)
                      || (v167 = *(_QWORD *)(*(_QWORD *)v250 + 176LL), (*(_DWORD *)(v167 + 4) & 0x2000000) != 0)
                      || (*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 0x4000000) != 0
                      || *(_QWORD *)(*(_QWORD *)v250 + 512LL)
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
                  v110 = *(_QWORD *)v250;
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
                  v110 = *(_QWORD *)v250;
                }
LABEL_766:
                if ( v272 )
                {
                  NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v110, FileOffset.QuadPart, BytesToWrite, 0LL);
                  NtfsReleaseExclusiveFcbList((__int64)v3);
                  v110 = *(_QWORD *)v250;
                }
                if ( !(_BYTE)v251 || (*v123 & 0x800) != 0 )
                  goto LABEL_790;
                if ( *(__int64 *)v265 > *(_QWORD *)(v110 + 24)
                  || (*(_DWORD *)(v110 + 184) & 8) != 0 && *(__int64 *)v265 > *(_QWORD *)(v110 + 32) )
                {
                  if ( (v249 & 0x10000) != 0
                    || (v249 & 0x2000) == 0
                    && (v249 & 2) != 0
                    && (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2),
                        v110 = *(_QWORD *)v250,
                        IoPriorityHint < IoPriorityNormal) )
                  {
                    v171 = 2;
                  }
                  else
                  {
                    v171 = 0;
                  }
                  BYTE2(v249) = v171 | BYTE2(v249) & 0xFD;
                  NtfsAcquireExclusiveScbEx((__int64)v3, v110, 2 * (BYTE2(v249) & 2));
                  BYTE1(v249) |= 8u;
                  v110 = *(_QWORD *)v250;
                }
                if ( *(__int64 *)v265 <= *(_QWORD *)(v110 + 24)
                  && ((v249 & 0x100) != 0
                   || (*(_DWORD *)(v110 + 184) & 8) == 0
                   || *(__int64 *)v265 <= *(_QWORD *)(v110 + 32)) )
                {
LABEL_790:
                  if ( (v249 & 0x4000) == 0 || (v249 & 2) == 0 )
                  {
                    v109 = *(void **)v262;
                    goto LABEL_811;
                  }
                  if ( (*(_BYTE *)(v110 + 4) & 0x20) == 0 )
                    goto LABEL_804;
                  v172 = *(_QWORD *)(v110 + 512);
                  if ( !v172 || (*(_DWORD *)(v172 + 24) & 0x800) == 0 || (v5 & 4) != 0 )
                    goto LABEL_804;
                  v269 = 0;
                  v173.QuadPart = 0LL;
                  v284.QuadPart = 0LL;
                  v174 = BytesToWrite;
                  v288 = BytesToWrite;
                  if ( (v249 & 0x400) != 0 && *(_BYTE *)(**(_QWORD **)v266 + 28LL) == 4 )
                  {
                    v175 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v266 + 104LL) + 184LL);
                    v173.QuadPart = *(_QWORD *)(v175 + 24) + *(unsigned int *)(v175 + 8);
                    v284 = v173;
                  }
                  if ( v173.QuadPart < *(_QWORD *)(v110 + 32) )
                    v173 = *(LARGE_INTEGER *)(v110 + 32);
                  v284 = v173;
                  if ( BytesToWrite + FileOffset.QuadPart > v173.QuadPart )
                  {
                    if ( FileOffset.QuadPart >= v173.QuadPart )
                    {
                      v269 = 1;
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
                        v110 = *(_QWORD *)v250;
                      }
LABEL_811:
                      if ( (*(_DWORD *)(v110 + 184) & 8) != 0 || (*(_DWORD *)(v110 + 496) & 0x4000) != 0 )
                      {
                        if ( (v249 & 2) == 0 )
                          goto LABEL_888;
                        if ( (v249 & 0x10000) != 0
                          || (v249 & 0x2000) == 0
                          && (v176 = IoGetIoPriorityHint((PIRP)Context2), v110 = *(_QWORD *)v250,
                                                                          v176 < IoPriorityNormal) )
                        {
                          v177 = 2;
                        }
                        else
                        {
                          v177 = 0;
                        }
                        BYTE2(v249) = v177 | BYTE2(v249) & 0xFD;
                        NtfsAcquireExclusiveScbEx((__int64)v3, v110, 2 * (BYTE2(v249) & 2));
                        v178 = BYTE1(v249) | 8;
                        BYTE1(v249) |= 8u;
                        v179 = *(_QWORD *)v250;
                        if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x20) == 0 )
                        {
                          NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v250, 0LL);
                          v179 = *(_QWORD *)v250;
                          v178 = BYTE1(v249);
                        }
                        if ( (*(_DWORD *)(v179 + 184) & 8) != 0 )
                        {
                          v180 = (*v123 & 8) != 0 || (v178 & 0x40) != 0;
                          IoAtEof = NtfsResidentWrite(
                                      (__int64)v3,
                                      (__int64)Context2,
                                      v179,
                                      FileOffset.LowPart,
                                      BytesToWrite,
                                      (__int64)&v249,
                                      v251,
                                      v180);
                          Exception = IoAtEof;
                          v110 = *(_QWORD *)v250;
                          v111 = *(_QWORD *)v263;
                          goto LABEL_930;
                        }
                        NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v179 + 168), 0);
                        BYTE1(v249) &= ~8u;
                        v110 = *(_QWORD *)v250;
                      }
                      if ( (v249 & 2) != 0 )
                      {
                        v181 = *(_DWORD *)(v271 + 364);
                        v182 = -v181 & (v181 + BytesToWrite - 1);
                        if ( (*v123 & 0x800) != 0
                          || ((v181 - 1) & FileOffset.LowPart) == 0
                          && (v182 == BytesToWrite || *(__int64 *)v265 >= *(_QWORD *)(v110 + 40)) )
                        {
                          if ( (*(_DWORD *)(v271 + 8244) & 2) != 0 )
                          {
                            v183 = IoGetIoPriorityHint((PIRP)Context2);
                            v110 = *(_QWORD *)v250;
                            if ( v183 > IoPriorityLow )
                            {
                              if ( (v184 = *(_DWORD *)(*(_QWORD *)v250 + 240LL), v184 == 128)
                                && !*(_WORD *)(*(_QWORD *)v250 + 248LL)
                                || v184 == 160 )
                              {
                                if ( ((*(_DWORD *)(v261 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                {
                                  NtfsHeatLogIo(Context2, v261);
                                  v110 = *(_QWORD *)v250;
                                }
                              }
                            }
                          }
                          if ( (_BYTE)v251 && (*v123 & 0x800) == 0 )
                          {
                            v185 = (_QWORD *)(v110 + 448);
                            if ( *(_QWORD *)(v110 + 40) > *(_QWORD *)(v110 + 448) )
                              v185 = (_QWORD *)(v110 + 40);
                            v279 = (__int64)v185;
                            if ( (v249 & 0x100) == 0
                              || (v186 = *(LARGE_INTEGER *)(v110 + 32), FileOffset.QuadPart <= v186.QuadPart) )
                            {
                              v186 = FileOffset;
                            }
                            if ( v186.QuadPart > *v185 )
                            {
                              *(_QWORD *)v247 = v186.QuadPart - *v185;
                              if ( !(unsigned __int8)NtfsZeroData(v3, v110, FileObject) )
                                NtfsRaiseStatusInternal((__int64)P, -1073741608, 0, 0, 2494321LL);
                              v110 = *(_QWORD *)v250;
                            }
                          }
                          if ( (*(_DWORD *)(v110 + 496) & 8) != 0 )
                          {
                            v247[0] = v182;
                            NtfsNonCachedUsaWrite(
                              (__int64)v3,
                              (__int64)Context2,
                              v110,
                              FileOffset.QuadPart,
                              *(_QWORD *)v247);
                          }
                          else
                          {
                            if ( (v249 & 0x10000) == 0 )
                            {
                              if ( (v249 & 0x100) != 0 )
                              {
                                if ( (v249 & 0x200) != 0 )
                                {
                                  if ( (v249 & 0x10) != 0 )
                                    v187 = *(struct _KTHREAD **)(v110 + 16);
                                  else
                                    v187 = 0LL;
                                  NtfsSetIoContextAsync((__int64)v3, v110, v273, v267, v187, (v249 & 0x20) != 0);
                                }
                                else
                                {
                                  if ( (v249 & 0x10) != 0 )
                                    v188 = *(struct _KTHREAD **)(v110 + 16);
                                  else
                                    v188 = 0LL;
                                  NtfsSetIoContextAsync(
                                    (__int64)v3,
                                    v110,
                                    *(_DWORD *)(*(_QWORD *)v275 + 8LL),
                                    v267,
                                    v188,
                                    (v249 & 0x20) != 0);
                                }
                              }
                              else
                              {
                                NtfsSetIoContextAsync(
                                  (__int64)v3,
                                  v110,
                                  *(_DWORD *)(*(_QWORD *)v275 + 8LL),
                                  v267,
                                  *(struct _KTHREAD **)(v110 + 16),
                                  (v249 & 0x20) != 0);
                              }
                              v110 = *(_QWORD *)v250;
                            }
                            if ( *(_QWORD *)(v261 + 224) )
                            {
                              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v261 + 104) + 8LL));
                              v189 = *(_QWORD *)(v261 + 224);
                              *(_QWORD *)(v261 + 224) = 0LL;
                              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v261 + 104) + 8LL));
                              LOBYTE(v190) = 1;
                              LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v271 + 232), v189, v190, 0LL);
                              v110 = *(_QWORD *)v250;
                            }
                            v191 = NtfsNonCachedIo(
                                     (__int64)v3,
                                     (struct _KTHREAD **)Context2,
                                     v110,
                                     (_SLIST_ENTRY *)FileOffset.QuadPart,
                                     v182,
                                     v276);
                            IoAtEof = v191;
                            Exception = v191;
                            if ( v191 == 259 )
                            {
                              if ( (v249 & 0x1000) != 0 )
                                *(_DWORD *)(**(_QWORD **)v266 + 4LL) &= ~2u;
                              v3[25].QuadPart = 0LL;
                              LOBYTE(v249) = v249 & 0xEF;
                              Context2 = 0LL;
                              goto LABEL_976;
                            }
                            if ( v191 >= 0 )
                              *(_BYTE *)(v3[25].QuadPart + 3) |= 1u;
                          }
                          BYTE1(v249) |= 0x80u;
                          IoAtEof = *((_DWORD *)Context2 + 12);
                          Exception = IoAtEof;
                          if ( IoAtEof < 0 )
                          {
                            v3[2].HighPart = IoAtEof;
                            v192 = Exception;
                            if ( NtfsStatusDebugFlags
                              && (unsigned int)Exception < 0xFFFFFFED
                              && Exception != -1073741802
                              && (unsigned int)(Exception + 2147483643) > 1
                              && Exception != -1073741608 )
                            {
                              NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)Exception, 2494550LL);
                            }
                            v193 = FsRtlNormalizeNtstatus(v192, -1073741591);
                            ExRaiseStatus(v193);
                          }
                          v111 = *(_QWORD *)v263;
                          if ( v273 )
                            v277[7] = v273;
                          else
                            v277[7] = BytesToWrite;
                          v110 = *(_QWORD *)v250;
                        }
                        else
                        {
                          IoAtEof = -1073741822;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 2494209LL);
                          Exception = -1073741822;
                          v3 = (LARGE_INTEGER *)P;
                          v110 = *(_QWORD *)v250;
                          v111 = *(_QWORD *)v263;
                        }
LABEL_930:
                        if ( !Context2 )
                          goto LABEL_977;
                        if ( (v249 & 0x2000) != 0 && (v249 & 0x100) == 0 )
                        {
                          if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
                            v204 = 0LL;
                          else
                            v204 = *((_QWORD *)Context2 + 7);
                          *(_QWORD *)(v111 + 104) = FileOffset.QuadPart + v204;
                        }
                        v211 = Context2;
                        *((_DWORD *)Context2 + 12) = IoAtEof;
                        if ( IoAtEof >= 0 && (v249 & 0x200) != 0 )
                          v211[7] = v273;
                        v212 = (_DWORD *)v3[25].QuadPart;
                        if ( (v249 & 1) != 0 )
                          NtfsPostWriteProcessing(
                            (__int64)v3,
                            v212,
                            (__int64)Context2,
                            *(__int64 *)v250,
                            *(LARGE_INTEGER *)(*(_QWORD *)v250 + 40LL),
                            *(__int64 *)v265,
                            &v249,
                            v251);
                        else
                          NtfsPostWriteProcessing(
                            (__int64)v3,
                            v212,
                            (__int64)Context2,
                            *(__int64 *)v250,
                            *(LARGE_INTEGER *)v265,
                            *(__int64 *)v265,
                            &v249,
                            v251);
                        if ( IoAtEof >= 0 )
                        {
                          LOBYTE(v251) = 0;
                          if ( v267 )
                          {
                            if ( (*(_DWORD *)(v267 + 8) & 0x4000) == 0 )
                            {
                              _InterlockedOr((volatile signed __int32 *)(v267 + 8), 0x4000u);
                              v213 = *(_QWORD *)(v267 + 128);
                              if ( v213 )
                              {
                                if ( !_InterlockedCompareExchange64(
                                        (volatile signed __int64 *)(*(_QWORD *)v250 + 520LL),
                                        v213,
                                        0LL) )
                                {
                                  *(_QWORD *)(v267 + 128) = 0LL;
                                  if ( qword_1C0097418 )
                                  {
                                    qword_1C0097418(*(_QWORD *)(*(_QWORD *)v250 + 520LL));
                                    _InterlockedIncrement64((volatile signed __int64 *)(v271 + 8896));
                                  }
                                }
                              }
                              v3 = (LARGE_INTEGER *)P;
                              IoAtEof = Exception;
                            }
                          }
                        }
                        v110 = *(_QWORD *)v250;
                        if ( *(_QWORD *)v250 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 176LL) + 64LL) )
                        {
LABEL_977:
                          if ( v109 )
                          {
                            TxfDereferenceTxfVscb(v109);
                            v110 = *(_QWORD *)v250;
                          }
                          if ( !(_BYTE)v251 || IoAtEof == 259 )
                            goto LABEL_1032;
                          if ( (v249 & 0x10) != 0 )
                          {
                            if ( (v249 & 0x20) != 0 )
                            {
                              ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v261 + 112), 0);
                              if ( (v3[1].HighPart & 0x80000010) != 0 )
                                v214 = v3[25];
                              else
                                v214.QuadPart = 0LL;
                              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsReleasePagingRefCount)(
                                (LARGE_INTEGER)v214.QuadPart,
                                *(_QWORD *)(v261 + 104),
                                0LL);
                              LOBYTE(v249) = v249 & 0xDF;
                              v110 = *(_QWORD *)v250;
                            }
                            v215 = 0;
                            v216 = v3 + 5;
                            while ( v216->QuadPart && v216->QuadPart != v261 )
                            {
                              ++v215;
                              ++v216;
                              if ( v215 >= 2 )
                                goto LABEL_993;
                            }
                            v3[v215 + 5].QuadPart = v261;
                            v110 = *(_QWORD *)v250;
LABEL_993:
                            LOBYTE(v249) = v249 & 0xEF;
                          }
                          if ( (v249 & 0x100) != 0 )
                          {
LABEL_1032:
                            if ( (v249 & 0x10) != 0 )
                            {
                              if ( v3 && v3[3].LowPart )
                              {
                                if ( (v249 & 0x20) != 0 )
                                {
                                  ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v261 + 112), 0);
                                  if ( (v3[1].HighPart & 0x80000010) != 0 )
                                    v229 = v3[25];
                                  else
                                    v229.QuadPart = 0LL;
                                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsReleasePagingRefCount)(
                                    (LARGE_INTEGER)v229.QuadPart,
                                    *(_QWORD *)(v261 + 104),
                                    0LL);
                                  LOBYTE(v249) = v249 & 0xDF;
                                  v110 = *(_QWORD *)v250;
                                }
                                v230 = 0;
                                v231 = v3 + 5;
                                while ( v231->QuadPart && v231->QuadPart != v261 )
                                {
                                  ++v230;
                                  ++v231;
                                  if ( v230 >= 2 )
                                    goto LABEL_1048;
                                }
                                v3[v230 + 5].QuadPart = v261;
                              }
                              else
                              {
                                NtfsReleasePaging(v3, v282, v110, (v249 & 0x20) != 0);
                                LOBYTE(v249) = v249 & 0xDF;
                              }
                              v110 = *(_QWORD *)v250;
                            }
LABEL_1048:
                            if ( (_BYTE)v255 )
                            {
                              v3[2].LowPart &= ~0x800000u;
                              v110 = *(_QWORD *)v250;
                            }
                            if ( Context2 )
                            {
                              if ( (v249 & 0x800) != 0 )
                                NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v110 + 168), 0);
                              if ( (v249 & 0x1000) != 0 )
                              {
                                *(_QWORD *)(v3[17].QuadPart + 216) = 0LL;
                                *(_DWORD *)(v3[17].QuadPart + 4) &= ~2u;
                              }
                            }
                            v49 = Exception;
                            if ( NtfsStatusDebugFlags )
                            {
                              v232 = Exception < 0;
                              if ( !Exception )
                              {
LABEL_1066:
                                LOBYTE(v4) = !v232;
                                v51 = Context2;
                                v50 = Context2 == 0LL;
                                v248 = v4;
                                goto LABEL_186;
                              }
                              if ( Exception != 294
                                && (unsigned int)(Exception - 298) > 1
                                && (unsigned int)Exception < 0xFFFFFFED
                                && Exception != -1073741802
                                && (unsigned int)(Exception + 2147483643) > 1
                                && Exception != 259
                                && Exception != -1073741608 )
                              {
                                NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)Exception, 2495462LL);
                              }
                            }
                            v232 = v49 < 0;
                            goto LABEL_1066;
                          }
                          if ( *(_QWORD *)(v110 + 448) > *(_QWORD *)(v110 + 32) )
                          {
                            if ( (v249 & 0x800) != 0 )
                            {
                              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v110 + 168)
                                                                                             + 104LL)
                                                                                 + 64LL)) )
                              {
                                NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)v250 + 168LL), 0);
                                BYTE1(v249) &= ~8u;
                              }
                              v110 = *(_QWORD *)v250;
                            }
                            NtfsAcquireExclusiveFcb((__int64)v3, v261, v110, 4);
                            v217 = *(_QWORD *)v250;
                            v218 = *(_QWORD *)(*(_QWORD *)v250 + 32LL);
                            if ( *(_QWORD *)(*(_QWORD *)v250 + 448LL) > v218
                              && (*(_BYTE *)(*(_QWORD *)v250 + 444LL) || (*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 1) != 0) )
                            {
                              *(_QWORD *)(*(_QWORD *)v250 + 448LL) = v218;
                              v217 = *(_QWORD *)v250;
                            }
                            NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v217 + 168), 0);
                            v110 = *(_QWORD *)v250;
                          }
                          FsRtlAcquireHeaderMutex(v110 + 104, v110 + 144);
                          HighPart = v3[1].HighPart;
                          v220 = *(_QWORD *)v250;
                          if ( (HighPart & 0x20000) != 0 )
                          {
                            v221 = *(LARGE_INTEGER **)v275;
                            if ( *(_QWORD *)(*(_QWORD *)v250 + 32LL) == *(_QWORD *)(*(_QWORD *)v275 + 24LL) )
                            {
                              v3[1].HighPart = HighPart & 0xFFFDFFFF;
                              v221[3].QuadPart = -1LL;
                              v220 = *(_QWORD *)v250;
                            }
                          }
                          v222 = (signed __int64 *)(v220 + 40);
                          v223 = (unsigned __int64 *)(v220 + 32);
                          if ( *(_QWORD *)(v220 + 40) <= *(_QWORD *)(v220 + 32) )
                          {
LABEL_1029:
                            v228 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
                            if ( v228 )
                            {
                              *(_QWORD *)(v228 + 8) = *(_QWORD *)(v220 + 32);
                              v220 = *(_QWORD *)v250;
                            }
                            FsRtlReleaseHeaderMutex(v220 + 104, v220 + 144);
                            v110 = *(_QWORD *)v250;
                            goto LABEL_1032;
                          }
                          v224 = *(_DWORD *)(v220 + 184);
                          if ( (v224 & 0x200) != 0 )
                          {
                            v224 = *(_DWORD *)(v220 + 184);
                            v220 = *(_QWORD *)v250;
                            v3 = (LARGE_INTEGER *)P;
                          }
                          if ( (v224 & 0x20000) != 0 )
                          {
                            v225 = *(_QWORD *)(v220 + 448);
                            v226 = *v223;
                            if ( v225 < (__int64)*v223 )
                            {
                              if ( (v224 & 0x200) != 0 )
                              {
                                v226 = *v223;
                                v3 = (LARGE_INTEGER *)P;
                              }
                              *(_QWORD *)(v220 + 448) = v226;
                              goto LABEL_1027;
                            }
                            if ( *v222 > v226 )
                            {
                              if ( !*(_QWORD *)(*(_QWORD *)(v220 + 272) + 16LL) || v226 == 0x7FFFFFFFFFFFFFFFLL )
                              {
                                v227 = *v223;
                                if ( (v224 & 0x200) != 0 && v225 != v226 )
                                {
                                  v227 = *v223;
                                  v3 = (LARGE_INTEGER *)P;
                                }
                                goto LABEL_1026;
                              }
                              if ( (__int64)((v226 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v225 )
                              {
                                if ( (v224 & 0x200) != 0 )
                                {
                                  v226 = *v223;
                                  v3 = (LARGE_INTEGER *)P;
                                }
                                v227 = (v226 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_1026:
                                *(_QWORD *)(v220 + 448) = v227;
LABEL_1027:
                                v220 = *(_QWORD *)v250;
                              }
                            }
                          }
                          *(_QWORD *)(v220 + 40) = *(_QWORD *)(v220 + 32);
                          v220 = *(_QWORD *)v250;
                          goto LABEL_1029;
                        }
                        NtfsCleanupTransaction((__int64)v3, IoAtEof, 0);
LABEL_976:
                        v110 = *(_QWORD *)v250;
                        goto LABEL_977;
                      }
LABEL_888:
                      if ( (*(_DWORD *)(v110 + 184) & 8) == 0 )
                        BYTE1(v249) = (16 * *(_BYTE *)v123) ^ (BYTE1(v249) ^ (16 * *(_BYTE *)v123)) & 0x7F;
                      if ( !*((_QWORD *)FileObject + 6) )
                      {
                        if ( !(_BYTE)v251 )
                        {
                          NtfsLockFsRtlHeader(v3, v110);
                          v110 = *(_QWORD *)v250;
                        }
                        if ( *(_QWORD *)(v110 + 32) > *(_QWORD *)(v110 + 24) )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 2494631, 0, v261 + 8, v261, 0);
                          NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA7002610A7LL);
                          v241 = P;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)P, 3221225730LL, 2494631LL);
                          NtfsRaiseStatusInternal((__int64)v241, -1073741566, v261 + 8, v261, 2494631LL);
                        }
                        NtfsInitializeCacheMap((__int64)v3, (__int64)FileObject, v110 + 24, 0, v110);
                        NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                        if ( !(_BYTE)v251 )
                          NtfsUnlockFsRtlHeader(v3, *(_QWORD *)v250);
                        CcSetReadAheadGranularity(FileObject, 0x10000u);
                        CcSetParallelFlushFile(FileObject, 1u);
                        v110 = *(_QWORD *)v250;
                      }
                      if ( (v249 & 0x4000) != 0 && (v5 & 4) == 0 )
                      {
                        v194 = *(_BYTE *)(v110 + 4) & 0x20;
                        if ( !v194
                          || (v195 = *(_QWORD *)(v110 + 512)) == 0
                          || (v196 = 1, (*(_DWORD *)(v195 + 24) & 0x800) == 0) )
                        {
                          v196 = 0;
                        }
                        if ( (v3[3].QuadPart & 0x20000000000LL) != 0
                          || v194 && (v197 = *(_QWORD *)(v110 + 512)) != 0 && (*(_DWORD *)(v197 + 24) & 0x800) != 0 )
                        {
                          v198 = 0LL;
                        }
                        else
                        {
                          v198 = Context2;
                        }
                        IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                    v3,
                                    FileObject,
                                    v109,
                                    (LARGE_INTEGER)FileOffset.QuadPart,
                                    BytesToWrite,
                                    v198,
                                    v196,
                                    0);
                        Exception = IoAtEof;
                        v110 = *(_QWORD *)v250;
                        if ( IoAtEof < 0 )
                          goto LABEL_488;
                      }
                      if ( (v249 & 0x40) != 0 && (*v123 & 0x100) == 0 )
                      {
                        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v110 + 168) + 112LL));
                        LOBYTE(v249) = v249 & 0x3F | 0x80;
                        v110 = *(_QWORD *)v250;
                      }
                      v111 = *(_QWORD *)v263;
                      if ( (_BYTE)v251 )
                      {
                        v294 = *(struct _CC_FILE_SIZES *)(v110 + 24);
                        if ( *(__int64 *)v265 > *(_QWORD *)(v110 + 32) )
                        {
                          v294.FileSize.QuadPart = *(_QWORD *)v265;
                          *(_DWORD *)(*(_QWORD *)v263 + 80LL) |= 0x2000u;
                          v110 = *(_QWORD *)v250;
                        }
                        NtfsSetBothCacheSizes((__int64)v3, FileObject, &v294, v110);
                        if ( (v249 & 0x1000) != 0 )
                          *(_QWORD *)(**(_QWORD **)v266 + 216LL) = &v294.FileSize;
                        v110 = *(_QWORD *)v250;
                        if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x20000) == 0 )
                        {
                          v199 = *(_QWORD *)(*(_QWORD *)v250 + 40LL);
                          v200 = *(_QWORD *)(*(_QWORD *)v250 + 448LL);
                          if ( v199 <= v200 )
                            v279 = *(_QWORD *)v250 + 448LL;
                          else
                            v279 = *(_QWORD *)v250 + 40LL;
                          if ( v199 <= v200 )
                            v199 = v200;
                          if ( FileOffset.QuadPart > v199 )
                          {
                            if ( FileOffset.QuadPart - v199 > 4096 && BytesToWrite <= 8 )
                            {
                              v280 = 0;
                              v201 = BytesToWrite;
                              v202 = NtfsMapUserBuffer((__int64)Context2, 16);
                              v203 = memcmp(v202, &NtfsLarge0, (unsigned int)v201);
                              v280 = v203 == 0;
                              if ( !v203 )
                              {
                                *(_QWORD *)(v3[25].QuadPart + 80) = 4LL;
                                LOBYTE(v249) = v249 | 1;
                                *((_QWORD *)Context2 + 7) = v201;
                                IoAtEof = 0;
                                Exception = 0;
                                v3 = (LARGE_INTEGER *)P;
LABEL_929:
                                v110 = *(_QWORD *)v250;
                                goto LABEL_930;
                              }
                              v110 = *(_QWORD *)v250;
                            }
                            if ( !(unsigned __int8)NtfsZeroData(v3, v110, FileObject) )
                              NtfsRaiseStatusInternal((__int64)P, -1073741608, 0, 0, 2494926LL);
                            v110 = *(_QWORD *)v250;
                          }
                        }
                      }
                      if ( *(_DWORD *)(v110 + 436) )
                      {
                        v205 = *(_DWORD *)(v110 + 496);
                        if ( (v205 & 0x40000) == 0 )
                        {
                          if ( (v205 & 0x2000) == 0 )
                          {
                            NtfsAcquireExclusiveScbEx((__int64)v3, v110, 0);
                            BYTE1(v249) |= 8u;
                            Exception = NtfsEnforceReservation(v3, *(_QWORD *)v250);
                            if ( Exception < 0 )
                            {
                              v242 = Exception;
                              if ( NtfsStatusDebugFlags
                                && (unsigned int)Exception < 0xFFFFFFED
                                && Exception != -1073741802
                                && (unsigned int)(Exception + 2147483643) > 1
                                && Exception != -1073741608 )
                              {
                                NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)Exception, 2494961LL);
                              }
                              NtfsRaiseStatusInternal((__int64)P, v242, 0, 0, 2494961LL);
                            }
                            NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)v250 + 168LL), 0);
                            BYTE1(v249) &= ~8u;
                            v110 = *(_QWORD *)v250;
                          }
                          if ( !NtfsReserveClusters((__int64)v3, v110, FileOffset.QuadPart, BytesToWrite, 0) )
                          {
                            v243 = P;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal((__int64)P, 3221225599LL, 2494970LL);
                            NtfsRaiseStatusInternal((__int64)v243, -1073741697, 0, 0, 2494970LL);
                          }
                        }
                      }
                      if ( (v3[3].QuadPart & 0x20000000000LL) != 0 )
                      {
                        v209 = (NTSTATUS *)((char *)Context2 + 48);
                        CcPrepareMdlWrite(
                          FileObject,
                          &FileOffset,
                          BytesToWrite,
                          (PMDL *)Context2 + 1,
                          (PIO_STATUS_BLOCK)Context2 + 3);
                        IoAtEof = *v209;
                        Exception = *v209;
                      }
                      else
                      {
                        v206 = NtfsMapUserBuffer((__int64)Context2, 16);
                        v291 = v206;
                        if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
                        {
                          v3[2].LowPart |= 0x800000u;
                          LOBYTE(v255) = 1;
                        }
                        if ( !(unsigned __int8)CcCopyWriteEx(
                                                 FileObject,
                                                 &FileOffset,
                                                 BytesToWrite,
                                                 *(_BYTE *)v123 & 1,
                                                 v206,
                                                 *((_QWORD *)Context2 + 19)) )
                          NtfsRaiseStatusInternal((__int64)P, -1073741608, 0, 0, 2495007LL);
                        v207 = (unsigned int)v3[2].HighPart;
                        if ( (int)v207 < 0 )
                        {
                          if ( !NtfsStatusDebugFlags
                            || (unsigned int)v207 >= 0xFFFFFFED
                            || (_DWORD)v207 == -1073741802
                            || (unsigned int)(v207 + 2147483643) <= 1
                            || (_DWORD)v207 == -1073741608 )
                          {
                            v244 = P;
                          }
                          else
                          {
                            v244 = P;
                            NtfsStatusTraceAndDebugInternal((__int64)P, v207, 2495011LL);
                          }
                          NtfsRaiseStatusInternal((__int64)v244, v3[2].HighPart, 0, 0, 2495011LL);
                        }
                        if ( (_BYTE)v255 )
                        {
                          v3[2].LowPart &= ~0x800000u;
                          LOBYTE(v255) = 0;
                        }
                        v208 = Context2;
                        *((_DWORD *)Context2 + 12) = 0;
                        v208[7] = BytesToWrite;
                        IoAtEof = 0;
                        Exception = 0;
                      }
                      v110 = *(_QWORD *)v250;
                      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 176LL) + 4LL) & 0x4000000) == 0
                        || BytesToWrite < 0x10000 )
                      {
                        goto LABEL_930;
                      }
                      IoStatus = 0LL;
                      CcFlushCache(
                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v250 + 272LL) + 16LL),
                        &FileOffset,
                        BytesToWrite,
                        &IoStatus);
                      v210 = (unsigned int)v3[2].HighPart;
                      if ( (int)v210 < 0 )
                      {
                        if ( !NtfsStatusDebugFlags
                          || (unsigned int)v210 >= 0xFFFFFFED
                          || (_DWORD)v210 == -1073741802
                          || (unsigned int)(v210 + 2147483643) <= 1
                          || (_DWORD)v210 == -1073741608 )
                        {
                          v245 = P;
                        }
                        else
                        {
                          v245 = P;
                          NtfsStatusTraceAndDebugInternal((__int64)P, v210, 2495099LL);
                        }
                        NtfsRaiseStatusInternal((__int64)v245, v3[2].HighPart, 0, 0, 2495099LL);
                      }
                      if ( IoStatus.Status < 0 )
                      {
                        Status = IoStatus.Status;
                        if ( NtfsStatusDebugFlags
                          && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
                          && IoStatus.Status < 0xFFFFFFED
                          && IoStatus.Status != -1073741802
                          && (unsigned int)(IoStatus.Status + 2147483643) > 1
                          && IoStatus.Status != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)IoStatus.Status, 2495103LL);
                          Status = IoStatus.Status;
                        }
                        NtfsRaiseStatusInternal((__int64)P, Status, 0, 0, 2495103LL);
                      }
                      goto LABEL_929;
                    }
                    v174 = v173.QuadPart - FileOffset.QuadPart;
                    v288 = v173.QuadPart - FileOffset.QuadPart;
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
                  Exception = IoAtEof;
                  v110 = *(_QWORD *)v250;
                  goto LABEL_805;
                }
                if ( (*(_DWORD *)(v110 + 184) & 8) != 0 )
                {
                  if ( !NtfsAddAllocationForResidentWrite(
                          (__int64)v3,
                          (__int64)Context2,
                          (__int64)FileObject,
                          v110,
                          FileOffset.QuadPart,
                          BytesToWrite,
                          (v249 & 2) != 0,
                          (v249 & 0x4000) != 0) )
                  {
LABEL_789:
                    NtfsCheckpointCurrentTransaction(v3);
                    NtfsReleaseExclusiveFcbList((__int64)v3);
                    NtfsReleaseSharedResources((__int64)v3);
                    BYTE1(v249) &= ~8u;
                    v110 = *(_QWORD *)v250;
                    goto LABEL_790;
                  }
                  v110 = *(_QWORD *)v250;
                }
                if ( *(__int64 *)v265 > *(_QWORD *)(v110 + 24) )
                  NtfsAddAllocationForNonResidentWrite(
                    (int)v3,
                    (__int64)FileObject,
                    v110,
                    v267,
                    FileOffset.QuadPart,
                    *(unsigned __int64 *)v265);
                goto LABEL_789;
              }
              if ( *(_BYTE *)IoGetTopLevelIrp() )
              {
                *(_DWORD *)v3[25].QuadPart |= 8u;
                v159 = 1;
                v268 = 1;
              }
            }
            v162 = *(LARGE_INTEGER ***)v266;
            goto LABEL_734;
          }
          v258 = 0;
          if ( (v249 & 0x10000) != 0
            || (v249 & 0x2000) == 0
            && (v87 & 2) != 0
            && (v88 = IoGetIoPriorityHint((PIRP)Context2), v87 = v249, v73 = v264, v88 < IoPriorityNormal) )
          {
            v89 = 2;
          }
          else
          {
            v89 = 0;
          }
          v94 = v89 | BYTE2(v249) & 0xFD;
          BYTE2(v249) = v94;
          if ( (*p_HighPart & 0x100) != 0
            || (v95 = *(_WORD *)(*(_QWORD *)v250 + 444LL), (_BYTE)v95) && !*(_QWORD *)(*(_QWORD *)v250 + 264LL)
            || v73 != 5 && (v87 & 2) != 0 && (v249 & 0x4000) == 0 && **((_QWORD **)FileObject + 5)
            || (!(v96 = (v87 & 2) != 0) || (v249 & 0x4000) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
            || v96 && (v249 & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)v250 + 264LL)
            || (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x10) != 0
            && ((v97 = *(_QWORD *)(*(_QWORD *)v250 + 168LL), (v98 = *(_QWORD *)(v97 + 328)) == 0)
             || !*(_QWORD *)(v98 + 24))
            && (*(_DWORD *)(v97 + 4) & 0x20020100) == 0x20000000 )
          {
            v106 = NtfsAcquirePagingResourceExclusive((__int64)v3, *(__int64 *)v250, (v94 & 2) != 0);
            v102 = v264;
          }
          else
          {
            if ( !v96
              || (v249 & 0x4000) != 0
              || (v95 & 0x40FF) != 0
              || (v99 = IoGetIoPriorityHint((PIRP)Context2), v94 = BYTE2(v249), v100 = &v258, v99 < IoPriorityNormal) )
            {
              v100 = 0LL;
            }
            v101 = v249 ^ (v249 ^ (16 * NtfsAcquirePagingShared(v3, *(_QWORD *)v250, (v94 & 2) != 0, v100))) & 0x10;
            LOBYTE(v249) = v101;
            if ( (v101 & 0x10) == 0 )
            {
              v102 = v264;
              goto LABEL_475;
            }
            if ( *(_BYTE *)(*(_QWORD *)v250 + 444LL) && !*(_QWORD *)(*(_QWORD *)v250 + 264LL) )
            {
              v102 = v264;
            }
            else
            {
              v102 = v264;
              if ( (v264 == 5 || (v101 & 2) == 0 || (v249 & 0x4000) != 0 || !**((_QWORD **)FileObject + 5))
                && ((v101 & 2) != 0 && (v249 & 0x4000) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
                && ((v101 & 2) == 0 || (v249 & 0x4000) == 0 || *(_QWORD *)(*(_QWORD *)v250 + 264LL)) )
              {
                if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x10) == 0 )
                  goto LABEL_475;
                v103 = *(_QWORD *)(*(_QWORD *)v250 + 168LL);
                v104 = *(_QWORD *)(v103 + 328);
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
                      LOBYTE(v249) = v101 & 0xBF;
                      NtfsRaiseStatusInternal((__int64)P, -1073741608, 0, 0, 2492469LL);
                    }
                    v87 = (v101 ^ (32 * v258)) & 0x20 ^ v101;
                    LOBYTE(v249) = v87;
                    goto LABEL_478;
                  }
                  if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(v103) )
                  {
                    v101 = v249;
                    goto LABEL_475;
                  }
                }
              }
            }
            NtfsReleasePaging(v3, v282, *(_QWORD *)v250, v258);
            v258 = 0;
            v106 = NtfsAcquirePagingResourceExclusive((__int64)v3, *(__int64 *)v250, (v249 & 0x20000) != 0);
          }
          v101 = (v249 ^ (16 * v106)) & 0x10 ^ v249 | 0x40;
          LOBYTE(v249) = v101;
          goto LABEL_475;
        }
        if ( v267 && (*(_DWORD *)(v267 + 8) & 0x2000) != 0 )
          v3[33].LowPart = *(_DWORD *)(v267 + 100);
        v129 = *(LARGE_INTEGER ***)v266;
        if ( v3 == **(LARGE_INTEGER ***)v266 && *(_BYTE *)IoGetTopLevelIrp() )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 104LL)
                                                         + 64LL))
            || *(_QWORD *)(*(_QWORD *)v250 + 16LL)
            && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 112LL)) )
          {
            *(_BYTE *)IoGetTopLevelIrp() = 0;
          }
        }
        else if ( ((*v129)[1].HighPart & 8) != 0
               && ((*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 0x20) == 0 || (dword_1C0097350 & 0x200000) != 0) )
        {
          *p_HighPart |= 8u;
          *(_BYTE *)(v68->QuadPart + 3) |= 2u;
        }
        if ( !*(_QWORD *)(*(_QWORD *)v250 + 16LL)
          || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 112LL))
          || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 104LL) + 64LL)) )
        {
          goto LABEL_625;
        }
        v130 = *(_QWORD *)v250;
        if ( !*(_BYTE *)(*(_QWORD *)v250 + 444LL) || *(_QWORD *)(*(_QWORD *)v250 + 264LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x10) == 0
            || (v131 = *(_QWORD *)(*(_QWORD *)v250 + 168LL), (v132 = *(_QWORD *)(v131 + 328)) != 0)
            && *(_QWORD *)(v132 + 24)
            || (*(_DWORD *)(v131 + 4) & 0x20020100) != 0x20000000 )
          {
            v133 = (v249 ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(_QWORD *)v250, 0LL))) & 0x10 ^ v249;
            LOBYTE(v249) = v133;
            if ( (v133 & 0x10) == 0 )
            {
LABEL_612:
              LOBYTE(v249) = v133 & 0xBF;
              IoAtEof = -1073741740;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_485;
              v108 = 2493047LL;
              goto LABEL_484;
            }
            if ( !*(_BYTE *)(*(_QWORD *)v250 + 444LL) || *(_QWORD *)(*(_QWORD *)v250 + 264LL) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x10) == 0 )
                goto LABEL_611;
              v134 = *(_QWORD *)(*(_QWORD *)v250 + 168LL);
              v135 = *(_QWORD *)(v134 + 328);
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
                    && (!*(_BYTE *)(*(_QWORD *)v250 + 444LL) || *(_QWORD *)(*(_QWORD *)v250 + 264LL)) )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x10) == 0
                      || (v137 = *(_QWORD *)(*(_QWORD *)v250 + 168LL), (v138 = *(_QWORD *)(v137 + 328)) != 0)
                      && *(_QWORD *)(v138 + 24)
                      || (v139 = *(_DWORD *)(v137 + 4), (v139 & 0x20100) != 0)
                      || (v139 & 0x20000000) == 0
                      && ((v139 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v137)) )
                    {
                      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 112LL));
                      LOBYTE(v249) = v249 & 0x3F | 0x80;
                    }
                  }
LABEL_625:
                  v140 = *(_DWORD *)(*(_QWORD *)v250 + 496LL);
                  if ( (v140 & 0x40) != 0 )
                  {
                    v238 = P;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)P, 3221225763LL, 2493072LL);
                    NtfsRaiseStatusInternal((__int64)v238, -1073741533, 0, 0, 2493072LL);
                  }
                  if ( (v140 & 0x10000) != 0 )
                    IoAtEof = -1073741202;
                  else
                    IoAtEof = (v140 & 0x1000000) != 0 ? 0xC0000008 : 0;
                  Exception = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
                    v239 = Exception;
                    if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
                      NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)Exception, 2493079LL);
                    NtfsRaiseStatusInternal((__int64)P, v239, 0, 0, 2493079LL);
                  }
                  if ( *(_DWORD *)(*(_QWORD *)v250 + 240LL) == 128
                    && !NtfsIsCompressionFormatSupported(*(__int64 *)v250) )
                  {
                    v240 = P;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)P, 3221225659LL, 2493085LL);
                    NtfsRaiseStatusInternal((__int64)v240, -1073741637, 0, 0, 2493085LL);
                  }
                  if ( (v249 & 0x10000) == 0
                    && *(_DWORD *)(*(_QWORD *)v250 + 436LL)
                    && *(_BYTE *)(*(_QWORD *)v250 + 444LL) )
                  {
                    BYTE2(v249) |= 1u;
                    *p_HighPart |= 1u;
                    *(_BYTE *)(v68->QuadPart + 3) |= 1u;
                  }
                  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                  {
                    *p_HighPart |= 0x800u;
                    *p_HighPart &= ~8u;
                    *(_BYTE *)(v68->QuadPart + 3) &= ~2u;
                    v141 = *((_DWORD *)v283 + 20);
                    if ( (*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 0x100) != 0 )
                      *((_DWORD *)v283 + 20) = v141 | 0x8000;
                    else
                      *((_DWORD *)v283 + 20) = v141 & 0xFFFF7FFF;
                  }
                  else
                  {
                    v142 = *(LARGE_INTEGER ***)v266;
                    v143 = *(_DWORD *)(**(_QWORD **)v266 + 4LL);
                    if ( (v143 & 2) != 0 )
                    {
                      BYTE1(v249) |= 4u;
                    }
                    else
                    {
                      *(_DWORD *)(**(_QWORD **)v266 + 4LL) = v143 | 2;
                      BYTE1(v249) |= 0x10u;
                    }
                    if ( ((*v142)->HighPart & 0x1000000) != 0 )
                      LOBYTE(v249) = v249 | 4;
                  }
                  FsRtlAcquireHeaderMutex(*(_QWORD *)v250 + 104LL, *(_QWORD *)v250 + 144LL);
                  v144 = BYTE1(v249);
                  v145 = *(_QWORD *)v250;
                  v146 = FileOffset;
                  if ( (v249 & 0x400) == 0 )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)v250 + 496LL) & 0x20) == 0
                      && FileOffset.QuadPart + v41 > *(_QWORD *)(*(_QWORD *)v250 + 40LL) )
                    {
                      v147 = (v249 & 8) != 0 || (v249 & 4) == 0 && v3 != **(LARGE_INTEGER ***)v266;
                      IoAtEof = NtfsGetIoAtEof((__int64)v3, *(__int64 *)v250, FileOffset.QuadPart, v41, v147, &v251);
                      Exception = IoAtEof;
                      if ( IoAtEof < 0 )
                      {
                        FsRtlReleaseHeaderMutex(*(_QWORD *)v250 + 104LL, *(_QWORD *)v250 + 144LL);
                        if ( (v249 & 4) == 0 )
                          goto LABEL_487;
                        IoAtEof = -1073741245;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_485;
                        v108 = 2493264LL;
                        goto LABEL_484;
                      }
                      v145 = *(_QWORD *)v250;
                      v146 = FileOffset;
                      v144 = BYTE1(v249);
                    }
                    if ( (*p_HighPart & 0x800) != 0 )
                    {
                      v148 = *(_QWORD *)(v145 + 40);
                      v149 = -*(_DWORD *)(v271 + 376) & (unsigned __int64)(v148 + *(_DWORD *)(v271 + 376) - 1);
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
                          *(_QWORD *)(v68->QuadPart + 80) = 2LL;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (v3[2].LowPart & 0x100000) == 0 )
                          {
                            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_iiP)(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              12LL,
                              &WPP_f46f18a907603e860c2404bf04c5872c_Traceguids,
                              (LARGE_INTEGER)FileOffset.QuadPart,
                              *(_QWORD *)(*(_QWORD *)v250 + 40LL),
                              *(_QWORD *)v250);
                          }
                          LOBYTE(v251) = 0;
                          *((_QWORD *)Context2 + 7) = 0LL;
                          goto LABEL_673;
                        }
                        if ( *(__int64 *)v265 > v149 )
                        {
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (v3[2].LowPart & 0x100000) == 0 )
                          {
                            WPP_SF_iiP(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              13LL,
                              &WPP_f46f18a907603e860c2404bf04c5872c_Traceguids,
                              *(_QWORD *)v265,
                              v149,
                              v145);
                            v145 = *(_QWORD *)v250;
                            v146 = FileOffset;
                            v144 = BYTE1(v249);
                          }
                          *(_QWORD *)v265 = v149;
                          BytesToWrite = v149 - v146.LowPart;
                        }
                      }
                    }
                  }
                  v279 = v145 + 24;
                  v150 = *(_QWORD *)(v145 + 24);
                  if ( *(__int64 *)v265 > v150 )
                  {
                    if ( v146.QuadPart >= v150 )
                    {
                      *((_QWORD *)Context2 + 7) = 0LL;
                      *(_QWORD *)(v68->QuadPart + 80) = 2LL;
                      *(_QWORD *)v265 = *(_QWORD *)(v145 + 24);
                      LOBYTE(v251) = 0;
LABEL_673:
                      FsRtlReleaseHeaderMutex(*(_QWORD *)v250 + 104LL, *(_QWORD *)v250 + 144LL);
                      IoAtEof = 0;
                      Exception = 0;
                      goto LABEL_486;
                    }
                    BytesToWrite = v150 - v146.LowPart;
                    *(_QWORD *)v265 = v150;
                  }
                  v151 = (LARGE_INTEGER *)(v145 + 32);
                  v279 = v145 + 32;
                  v152 = *(LARGE_INTEGER ***)v266;
                  if ( (v144 & 4) != 0 )
                  {
                    v153 = **(_QWORD **)v266;
                    if ( (*(_DWORD *)(**(_QWORD **)v266 + 4LL) & 2) != 0 )
                    {
                      if ( *(_QWORD *)(v153 + 216) )
                        v151 = *(LARGE_INTEGER **)(v153 + 216);
                      v279 = (__int64)v151;
                    }
                  }
                  v154 = *v151;
                  if ( *(__int64 *)v265 > v151->QuadPart )
                  {
                    if ( v154.QuadPart > v146.QuadPart )
                      v273 = v154.LowPart - v146.LowPart;
                    BYTE1(v249) = v144 | 2;
                  }
                  FsRtlReleaseHeaderMutex(v145 + 104, v145 + 144);
                  v110 = *(_QWORD *)v250;
                  if ( (*(_BYTE *)(*(_QWORD *)v250 + 4LL) & 0x20) != 0
                    && (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x40000) != 0
                    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 4LL) & 0x20100) == 0
                    && (*(_QWORD *)(*(_QWORD *)v250 + 512LL) && (v5 & 2) == 0
                     || (v155 = *(_QWORD *)(v261 + 328)) == 0
                     || !*(_QWORD *)(v155 + 24)) )
                  {
                    if ( ((*v152)->HighPart & 4) == 0
                      || !*((_QWORD *)Context2 + 1)
                      || (v156 = MmMdlPagesAreZero(), v110 = *(_QWORD *)v250, !v156) )
                    {
                      NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v110, FileOffset.QuadPart, BytesToWrite, 0LL);
                      v110 = *(_QWORD *)v250;
                    }
                  }
                  v123 = *(LONG **)v274;
                  goto LABEL_706;
                }
                if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(*(_QWORD *)(*(_QWORD *)v250 + 168LL)) )
                {
                  v133 = v249;
                  goto LABEL_611;
                }
              }
            }
            NtfsReleasePagingResourcePriv((__int64)v3, *(__int64 *)v250);
            v130 = *(_QWORD *)v250;
          }
        }
        v133 = (v249 ^ (16 * NtfsAcquirePagingResourceExclusive((__int64)v3, v130, 0))) & 0x10 ^ v249 | 0x40;
        LOBYTE(v249) = v133;
        goto LABEL_611;
      }
LABEL_389:
      v87 = v249;
      if ( (v249 & 2) != 0 )
        goto LABEL_391;
      goto LABEL_390;
    }
    v53 = *(_QWORD *)v250;
    if ( !*(_BYTE *)(*(_QWORD *)v250 + 444LL) || *(_QWORD *)(*(_QWORD *)v250 + 264LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x10) == 0
        || (v54 = *(_QWORD *)(*(_QWORD *)v250 + 168LL), (v55 = *(_QWORD *)(v54 + 328)) != 0) && *(_QWORD *)(v55 + 24)
        || (*(_DWORD *)(v54 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v249) = (v249 ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(_QWORD *)v250, 0LL))) & 0x10 ^ v249;
        if ( (v249 & 0x10) == 0 )
          goto LABEL_214;
        if ( !*(_BYTE *)(*(_QWORD *)v250 + 444LL) || *(_QWORD *)(*(_QWORD *)v250 + 264LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x10) == 0 )
            goto LABEL_214;
          v56 = *(_QWORD *)(*(_QWORD *)v250 + 168LL);
          v57 = *(_QWORD *)(v56 + 328);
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
        NtfsReleasePagingResourcePriv((__int64)v3, *(__int64 *)v250);
        v53 = *(_QWORD *)v250;
      }
    }
    LOBYTE(v249) = v249 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive((__int64)v3, v53, 0) & 1 | 4));
LABEL_214:
    if ( (v249 & 0x10) == 0 )
    {
      LOBYTE(v249) = v249 & 0xBF;
      *((_QWORD *)Context2 + 7) = 0LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491698LL);
      NtfsPreWriteReturn(P, *(_QWORD *)v250, 0LL, &v249);
      v60 = P;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)P, 3221225556LL, 2491701LL);
      LOBYTE(v59) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v60, (unsigned __int64)Context2, -1073741740, v59, 0);
      return 3221225556LL;
    }
    if ( (v249 & 0x40) != 0 && (!*(_BYTE *)(*(_QWORD *)v250 + 444LL) || *(_QWORD *)(*(_QWORD *)v250 + 264LL)) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v250 + 184LL) & 0x10) == 0
        || (v61 = *(_QWORD *)(*(_QWORD *)v250 + 168LL), (v62 = *(_QWORD *)(v61 + 328)) != 0) && *(_QWORD *)(v62 + 24)
        || (v63 = *(_DWORD *)(v61 + 4), (v63 & 0x20100) != 0)
        || (v63 & 0x20000000) == 0
        && ((v63 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v250 + 168LL) + 112LL));
        LOBYTE(v249) = v249 & 0x3F | 0x80;
      }
    }
    goto LABEL_231;
  }
  Exception = QuadPart[5];
  if ( (QuadPart[1] & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && v10 < 0xFFFFFFED && v10 != -1073741802 && v10 + 2147483643 > 1 && v10 != -1073741608 )
      NtfsStatusTraceAndDebugInternal((__int64)P, v10, 2491119LL);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)P, (unsigned __int64)Context2, v10, v7, (v10 & 0x80000000) == 0);
    v12 = Exception;
    if ( NtfsStatusDebugFlags
      && (unsigned int)Exception < 0xFFFFFFED
      && Exception != -1073741802
      && (unsigned int)(Exception + 2147483643) > 1
      && Exception != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491120LL);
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
  Exception = -1073741823;
LABEL_33:
  v14 = Exception;
  if ( NtfsStatusDebugFlags
    && Exception
    && Exception != 294
    && (unsigned int)(Exception - 298) > 1
    && (unsigned int)Exception < 0xFFFFFFED
    && Exception != -1073741802
    && (unsigned int)(Exception + 2147483643) > 1
    && Exception != 259
    && Exception != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)P, (unsigned int)Exception, 2491137LL);
  }
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)P, (unsigned __int64)Context2, v14, v7, v14 >= 0);
  v12 = Exception;
  if ( !NtfsStatusDebugFlags
    || !Exception
    || Exception == 294
    || (unsigned int)(Exception - 298) <= 1
    || (unsigned int)Exception >= 0xFFFFFFED
    || Exception == -1073741802
    || (unsigned int)(Exception + 2147483643) <= 1
    || Exception == 259
    || Exception == -1073741608 )
  {
    return (unsigned int)v12;
  }
  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491138LL);
  return (unsigned int)v12;
}
