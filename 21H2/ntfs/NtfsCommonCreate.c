/*
 * XREFs of NtfsCommonCreate @ 0x1C010BA30
 * Callers:
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 *     NtfsCommonQueryOpen @ 0x1C010FE10 (NtfsCommonQueryOpen.c)
 *     NtfsCommonCreateCallout @ 0x1C0110FE0 (NtfsCommonCreateCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueueClose @ 0x1C000BDC0 (NtfsQueueClose.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000CC40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000F7B0 (NtfsFindRollbackStructByType.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     NtfsSetCcbAccessFlags @ 0x1C0013CB0 (NtfsSetCcbAccessFlags.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0023870 (NtfsFillNetworkOpenInfo.c)
 *     NtfsPrivilegeCheck @ 0x1C002E610 (NtfsPrivilegeCheck.c)
 *     TxfGetWriteLockTransaction @ 0x1C002F15C (TxfGetWriteLockTransaction.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_3797317946__private_IsEnabledDeviceUsage @ 0x1C0034E68 (Feature_3797317946__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C0045A34 (NtfsRemoveFromFileRecordCache.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C0045AA4 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C0045C1C (WPP_SF_qqqqq_HEX_DDDD.c)
 *     WPP_SF_qDdqZ @ 0x1C004B9F4 (WPP_SF_qDdqZ.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D3D90 (NtfsTelemetryNamedStreams.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D3E18 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00E0B54 (NtfsCleanupIndexContext.c)
 *     NtfsFindIndexEntry @ 0x1C00E3000 (NtfsFindIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsOpenSubdirectory @ 0x1C0100334 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsInsertPrefix @ 0x1C0102490 (NtfsInsertPrefix.c)
 *     NtfsFspCloseInternal @ 0x1C0102CD0 (NtfsFspCloseInternal.c)
 *     NtfsQueryInformationForCreate @ 0x1C0103480 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryStatInfo @ 0x1C01035F0 (NtfsQueryStatInfo.c)
 *     NtfsFindStartingNode @ 0x1C010A0A0 (NtfsFindStartingNode.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsAddScbToFspClose @ 0x1C0110D24 (NtfsAddScbToFspClose.c)
 *     NtfsExpandHashTable @ 0x1C0119BEC (NtfsExpandHashTable.c)
 *     NtfsReportDirNotify @ 0x1C011A798 (NtfsReportDirNotify.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsAccessCheck @ 0x1C012A010 (NtfsAccessCheck.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     TxfUseCurrentFileInfo @ 0x1C0155B90 (TxfUseCurrentFileInfo.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C0157114 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsTelemetryCreateFile @ 0x1C01579D4 (NtfsTelemetryCreateFile.c)
 *     TxfGetCurrentFileInfo @ 0x1C0158C94 (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0158CE4 (NtfsLookupOpenReparseEcp.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C015FB60 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 *     NtfsTelemetryTxf @ 0x1C01685A8 (NtfsTelemetryTxf.c)
 *     TxfCheckPathComponent @ 0x1C01770DC (TxfCheckPathComponent.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0186460 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F666C (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsCompleteCreateRequest @ 0x1C02079D8 (NtfsCompleteCreateRequest.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0207B0C (NtfsCompleteLargeAllocation.c)
 *     NtfsLookupObjectId @ 0x1C0207CEC (NtfsLookupObjectId.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0208EA4 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C0211098 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsQueryStatLxInfo @ 0x1C0211230 (NtfsQueryStatLxInfo.c)
 *     TxfGetTransFileInfo @ 0x1C025D8B8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 *a1, PIRP Irp, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r15
  PDEVICE_OBJECT *v8; // r8
  struct _ECP_LIST *v9; // rcx
  unsigned __int16 **v10; // rbx
  unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // cx
  __int16 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 *v16; // rax
  int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int NewFile; // ebx
  __int64 v25; // r8
  KPROCESSOR_MODE v26; // al
  unsigned __int16 *v27; // rcx
  int v28; // eax
  void *v29; // rcx
  __int64 v30; // r11
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  __int128 v35; // xmm0
  __int64 v36; // r15
  unsigned __int64 Scb; // r8
  __int64 v38; // r9
  unsigned int *v39; // r14
  int v40; // ecx
  int v41; // edx
  __int64 v42; // r8
  __int64 v43; // r8
  int v44; // eax
  unsigned int v45; // eax
  void *v46; // rcx
  __int64 v47; // r12
  __int64 v48; // rdx
  __int64 v49; // rbx
  unsigned __int8 v50; // dl
  __int64 v51; // rdx
  int v52; // r8d
  __int64 v53; // r15
  __int64 v54; // rcx
  __int64 v55; // rax
  __int16 *v56; // rdx
  __int64 v57; // rax
  __int16 v58; // cx
  __int64 *v59; // rax
  __int64 v60; // rax
  __int64 *v61; // rax
  unsigned int v62; // eax
  __int64 v63; // rdx
  int v64; // r8d
  __int64 v65; // rax
  unsigned __int16 v66; // cx
  __int64 v67; // rdx
  _WORD *v68; // r8
  unsigned __int64 v69; // rcx
  int v70; // edx
  unsigned int v71; // edx
  int StartingNode; // eax
  unsigned int v73; // eax
  _UNICODE_STRING v74; // xmm6
  __int64 v75; // rbx
  int v76; // ecx
  char v77; // bl
  unsigned int v78; // eax
  unsigned int CurrentFileInfo; // eax
  char v80; // dl
  __int64 v81; // rax
  unsigned int v82; // ecx
  __int64 v83; // rax
  __int64 v84; // rax
  unsigned int v85; // ecx
  __int64 v86; // rax
  __int64 v87; // r8
  __int16 v88; // ax
  __int16 v89; // dx
  __int16 v90; // cx
  int ReparsePointValue; // eax
  _QWORD *v92; // r12
  __int64 v93; // rcx
  __int64 v94; // r15
  int v95; // r13d
  _DWORD *v96; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v98; // r12
  int v99; // r8d
  _DWORD *v100; // rsi
  int v101; // edx
  unsigned int v102; // ecx
  _DWORD *v103; // rbx
  __int64 v104; // rdi
  _QWORD *v105; // rbx
  unsigned int v106; // eax
  __int64 v107; // r14
  char v108; // r10
  char v109; // bl
  USHORT Length; // r15
  unsigned int v111; // r11d
  PSLIST_ENTRY v112; // r13
  PSLIST_ENTRY v113; // rbx
  __int64 v114; // rax
  BOOL v115; // r12d
  unsigned int v116; // ebx
  char IndexEntry; // al
  __int64 v118; // rbx
  unsigned int v119; // ecx
  unsigned __int16 v120; // bx
  _WORD *v121; // r15
  __int64 v122; // r15
  __int64 v123; // rax
  BOOL v124; // r10d
  unsigned int v125; // eax
  unsigned int v126; // eax
  __int64 v127; // r15
  int v128; // eax
  unsigned int v129; // eax
  __int64 v130; // rax
  unsigned int v131; // ecx
  __int64 v132; // rax
  __int64 v133; // rbx
  int v134; // ecx
  unsigned int v135; // eax
  unsigned int v136; // ecx
  PSLIST_ENTRY v137; // rbx
  _SLIST_ENTRY *v138; // rcx
  struct _ERESOURCE *v139; // rcx
  unsigned int v140; // r14d
  unsigned __int64 v141; // r15
  void *v142; // rcx
  _SLIST_ENTRY *v143; // rcx
  _SLIST_ENTRY *v144; // rcx
  void *v145; // rcx
  void *v146; // rcx
  _SLIST_ENTRY *v147; // rbx
  __int64 v148; // r12
  char v149; // al
  _QWORD *v150; // r15
  PIRP v151; // r14
  __int64 v152; // r14
  int v153; // ecx
  int v154; // edx
  __int64 v155; // rbx
  void *v156; // rcx
  _OWORD *v157; // rax
  PSLIST_ENTRY v158; // rbx
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v160; // rcx
  unsigned int v161; // r14d
  unsigned __int64 v162; // r15
  void *v163; // rcx
  _SLIST_ENTRY *v164; // rcx
  void *v165; // rcx
  void *v166; // rcx
  __int64 v167; // r12
  __int64 v168; // rcx
  unsigned int v169; // eax
  bool v170; // zf
  __int64 v171; // rax
  __int64 v172; // rdx
  __int64 v173; // r13
  _QWORD *v174; // r15
  _QWORD *v175; // r14
  __int64 v176; // rcx
  _QWORD *v177; // rax
  __int64 v178; // rax
  unsigned int v179; // ecx
  __int64 v180; // rcx
  _QWORD *v181; // rax
  int v182; // eax
  _QWORD *i; // r15
  __int64 v184; // r14
  __int64 v185; // rax
  PIRP v186; // r12
  __int64 v187; // r13
  PSLIST_ENTRY v188; // r14
  _SLIST_ENTRY *v189; // rcx
  struct _ERESOURCE *v190; // rcx
  unsigned int j; // r12d
  unsigned __int64 v192; // r15
  void *v193; // rcx
  _SLIST_ENTRY *v194; // rcx
  _SLIST_ENTRY *v195; // rcx
  void *v196; // rcx
  void *v197; // rcx
  _SLIST_ENTRY *v198; // r14
  _DWORD *v199; // r15
  __int64 v200; // rax
  __int64 v201; // rdx
  __int64 v202; // rax
  char v203; // al
  __int64 v204; // r14
  __int64 v205; // rax
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v208; // rcx
  __int64 v209; // r14
  __int64 v210; // rdx
  __int64 *v211; // r12
  _DWORD *v212; // r13
  __int64 v213; // rax
  __int64 v214; // rax
  int v215; // r12d
  __int64 v216; // rcx
  __int64 v217; // r10
  __int64 v218; // rax
  __int64 v219; // rax
  __int64 v220; // r11
  unsigned int v221; // edx
  int v222; // r14d
  int v223; // r8d
  int v224; // eax
  int StatLxInfo; // r14d
  _DWORD *v226; // rax
  __int64 v227; // rbx
  PSLIST_ENTRY v228; // r15
  __int64 v229; // r8
  __int64 *v230; // rcx
  __int64 v231; // rdx
  __int64 **v232; // rax
  __int64 v233; // rax
  __int64 **v234; // rdx
  __int64 v235; // rdx
  __int64 v236; // rcx
  _OWORD *v237; // rax
  _BYTE *v238; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v240; // rbx
  int IsEnabledDeviceUsage; // eax
  int v242; // edx
  __int64 v243; // r8
  int v244; // ecx
  __int64 v245; // rdx
  __int64 v246; // r8
  int v247; // ecx
  __int64 v248; // rdx
  __int64 v249; // rdx
  int v250; // eax
  __int64 v251; // rdx
  __int64 v252; // r15
  void *v253; // rcx
  _OWORD *v254; // r14
  struct _KTRANSACTION *v255; // rcx
  __int64 v256; // r12
  __int64 v257; // rax
  __int64 v258; // r13
  __int64 v259; // r14
  PVOID TransactionObject; // r15
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v262; // rax
  __int64 v263; // rcx
  __int64 v264; // rcx
  __int64 v265; // rax
  __int64 v266; // rcx
  int v267; // eax
  unsigned int v268; // eax
  int v269; // eax
  unsigned int v270; // ebx
  BOOL v271; // eax
  unsigned __int64 v272; // rdx
  __int64 v273; // rbx
  PLARGE_INTEGER Timeout; // [rsp+B8h] [rbp-318h]
  int v275; // [rsp+C0h] [rbp-310h]
  __int64 v276; // [rsp+C8h] [rbp-308h]
  char v277[8]; // [rsp+D0h] [rbp-300h]
  unsigned int v278; // [rsp+108h] [rbp-2C8h]
  __int64 v279; // [rsp+110h] [rbp-2C0h]
  unsigned __int8 v280; // [rsp+118h] [rbp-2B8h]
  __int64 v281; // [rsp+120h] [rbp-2B0h]
  __int64 v282; // [rsp+128h] [rbp-2A8h] BYREF
  PIRP v283; // [rsp+130h] [rbp-2A0h]
  char v284; // [rsp+138h] [rbp-298h]
  char v285[7]; // [rsp+139h] [rbp-297h] BYREF
  __int64 v286; // [rsp+140h] [rbp-290h]
  char v287; // [rsp+148h] [rbp-288h] BYREF
  char v288; // [rsp+149h] [rbp-287h] BYREF
  char v289; // [rsp+14Ah] [rbp-286h]
  __int64 v290; // [rsp+150h] [rbp-280h] BYREF
  char v291; // [rsp+158h] [rbp-278h]
  char v292; // [rsp+159h] [rbp-277h]
  char v293; // [rsp+15Ah] [rbp-276h]
  int v294; // [rsp+15Ch] [rbp-274h]
  PSLIST_ENTRY ListEntry; // [rsp+160h] [rbp-270h] BYREF
  unsigned __int16 v296; // [rsp+168h] [rbp-268h]
  PVOID Bcb; // [rsp+170h] [rbp-260h] BYREF
  __int64 v298; // [rsp+178h] [rbp-258h] BYREF
  int v299; // [rsp+180h] [rbp-250h]
  int v300; // [rsp+184h] [rbp-24Ch] BYREF
  __int64 v301; // [rsp+188h] [rbp-248h] BYREF
  __int64 v302; // [rsp+190h] [rbp-240h] BYREF
  unsigned __int64 v303; // [rsp+198h] [rbp-238h]
  __int64 v304; // [rsp+1A0h] [rbp-230h]
  _UNICODE_STRING FirstName; // [rsp+1A8h] [rbp-228h] BYREF
  int v306; // [rsp+1B8h] [rbp-218h] BYREF
  _QWORD *v307; // [rsp+1C0h] [rbp-210h]
  __int64 v308; // [rsp+1C8h] [rbp-208h]
  PVOID P; // [rsp+1D8h] [rbp-1F8h]
  int v310; // [rsp+1E0h] [rbp-1F0h] BYREF
  _UNICODE_STRING RemainingName; // [rsp+1E8h] [rbp-1E8h] BYREF
  PECP_LIST EcpList; // [rsp+1F8h] [rbp-1D8h] BYREF
  __int64 v313; // [rsp+200h] [rbp-1D0h]
  PIRP v314; // [rsp+208h] [rbp-1C8h]
  int v315; // [rsp+210h] [rbp-1C0h] BYREF
  unsigned int v316; // [rsp+214h] [rbp-1BCh]
  unsigned int v317; // [rsp+218h] [rbp-1B8h]
  __int64 v318[2]; // [rsp+220h] [rbp-1B0h] BYREF
  int v319; // [rsp+230h] [rbp-1A0h] BYREF
  int v320; // [rsp+234h] [rbp-19Ch]
  BOOL v321; // [rsp+238h] [rbp-198h]
  __int64 *v322; // [rsp+240h] [rbp-190h]
  unsigned __int64 HighLimit; // [rsp+248h] [rbp-188h] BYREF
  unsigned __int64 LowLimit; // [rsp+250h] [rbp-180h] BYREF
  __int64 v325[2]; // [rsp+258h] [rbp-178h] BYREF
  _QWORD *v326; // [rsp+268h] [rbp-168h]
  _UNICODE_STRING v327; // [rsp+278h] [rbp-158h]
  _QWORD v328[5]; // [rsp+2D8h] [rbp-F8h] BYREF
  _QWORD v329[7]; // [rsp+300h] [rbp-D0h] BYREF
  UNICODE_STRING Path; // [rsp+338h] [rbp-98h] BYREF
  _BYTE v331[24]; // [rsp+348h] [rbp-88h] BYREF
  __int64 v332[2]; // [rsp+360h] [rbp-70h] BYREF
  __int64 v333; // [rsp+370h] [rbp-60h]

  v308 = a3;
  v314 = (PIRP)a1;
  v322 = a1;
  v5 = (__int64)a1;
  v279 = (__int64)a1;
  v283 = Irp;
  v6 = a3;
  v281 = a3;
  v294 = 0;
  *(_OWORD *)v325 = 0LL;
  v300 = 0;
  v302 = 0LL;
  v290 = 0LL;
  v280 = 0;
  v289 = 0;
  v296 = 0;
  P = 0LL;
  v318[0] = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v332 = 0LL;
  v333 = 0LL;
  v298 = 0LL;
  ListEntry = 0LL;
  v288 = 0;
  LOWORD(v282) = 1;
  v304 = a3;
  v313 = a3 + 16;
  RemainingName = 0LL;
  FirstName = 0LL;
  v287 = 0;
  EcpList = 0LL;
  v7 = a1[12];
  v286 = v7;
  v318[1] = v7;
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 48LL);
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 128) = 0LL;
  if ( IoGetIrpExtraCreateParameter(Irp, &EcpList) < 0 )
    goto LABEL_102;
  v9 = EcpList;
  if ( !EcpList )
    goto LABEL_102;
  if ( !*((_BYTE *)Irp + 64) )
  {
    if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
      *(_DWORD *)(v5 + 428) |= 0x100000u;
    v9 = EcpList;
  }
  v10 = (unsigned __int16 **)(a3 + 224);
  FsRtlFindExtraCreateParameter(v9, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(a3 + 224), 0LL);
  if ( *(_QWORD *)(a3 + 224) )
  {
    FsRtlAcknowledgeEcp(*(PVOID *)(a3 + 224));
    v11 = *v10;
    v12 = **v10;
    if ( v12 < 6u
      || (v13 = v11[1], (v13 & 2) != 0) && v12 < 0x10u
      || (v13 & 4) != 0 && (v12 < 0x18u || (v14 = *((_QWORD *)v11 + 2), v14 < 0) || v14 > *(_QWORD *)(v7 + 7824))
      || (v13 & 8) != 0
      && (v12 < 0x20u || (v15 = *((_QWORD *)v11 + 3), v15 < 0) || (v13 & 4) == 0 || v15 > *((_QWORD *)v11 + 2))
      || (v13 & 0x10) != 0
      && (v12 < 0x28u || (v16 = (__int64 *)*((_QWORD *)v11 + 4), *v16 < -1) || v16[1] < -1 || v16[2] < -1 || v16[3] < -1)
      || (v13 & 0x20) != 0 && v12 < 0x2Cu
      || (v13 & 0x800) != 0 && (v12 < 0x30u || (*((_DWORD *)v11 + 11) & 0xFFFFFFF0) != 0)
      || (v13 & 0x40) != 0
      && (v12 < 0x3Cu
       || (v17 = *((_DWORD *)v11 + 14), (v17 & 0xFFA50048) != 0)
       || (v18 = v17 & 0x180000) != 0 && v18 != 1572864) )
    {
      NtfsCompleteCreateRequest(v5, v6, v283, 3221225485LL);
      if ( NtfsStatusDebugFlags )
      {
        v19 = 658031LL;
        goto LABEL_889;
      }
      return 3221225485LL;
    }
    if ( (v13 & 0x80) != 0 && (v12 < 0x44u || (*((_DWORD *)v11 + 15) & 1) != 0 && v12 < 0x58u) )
    {
      NtfsCompleteCreateRequest(v5, v6, v283, 3221225485LL);
      if ( NtfsStatusDebugFlags )
      {
        v19 = 658049LL;
LABEL_889:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v19);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( v13 < 0 && v12 < 0x4Cu )
    {
      NtfsCompleteCreateRequest(v5, v6, v283, 3221225485LL);
      if ( NtfsStatusDebugFlags )
      {
        v19 = 658064LL;
        goto LABEL_889;
      }
      return 3221225485LL;
    }
    if ( (v13 & 0x100) == 0 )
    {
      v20 = (v13 & 0x80) != 0 ? *((_DWORD *)v11 + 15) : 0;
      if ( (v20 & 0xFFFFFFFE) != 0
        || ((v13 & 0x80) == 0 ? (LOBYTE(v21) = 0) : (v21 = *((_DWORD *)v11 + 15)),
            (v21 & 1) == 0 ? (LOBYTE(v22) = 0) : (v22 = *((_DWORD *)v11 + 19)),
            (v22 & 1) != 0 && (*((_DWORD *)v11 + 20) & 1) != 0 && (dword_1C0097764 & 1) == 0) )
      {
        NewFile = -1073741637;
        NtfsCompleteCreateRequest(v5, v6, v283, 3221225659LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 658093LL);
          return 3221225659LL;
        }
        return (unsigned int)NewFile;
      }
    }
    if ( (v13 & 0x100) == 0 )
    {
      if ( (v13 & 0x40) == 0 )
      {
LABEL_73:
        if ( (*(_DWORD *)(v286 + 24) & 0x40000) != 0
          && ((v13 & 1) != 0 || (v13 & 0x40) != 0 && (v11[28] & *(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0xA00) != 0) )
        {
          NtfsCompleteCreateRequest(v5, v6, v283, 3221226650LL);
          if ( NtfsStatusDebugFlags )
          {
            v25 = 658137LL;
LABEL_121:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v25);
            return 3221226650LL;
          }
          return 3221226650LL;
        }
        if ( (v13 & 8) != 0
          && *((__int64 *)v11 + 3) > 0
          && (v13 & 1) == 0
          && ((v13 & 0x40) == 0 || (v11[28] & *(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0xA00) == 0) )
        {
          v26 = NtfsEffectiveMode(v283);
          if ( !NtfsPrivilegeCheck(
                  28,
                  (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32LL),
                  v26) )
          {
            NtfsCompleteCreateRequest(v5, v6, v283, 3221225569LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 658156LL);
            return 3221225569LL;
          }
        }
        v27 = *v10;
        if ( ((*v10)[1] & 0x800) != 0 )
        {
          *(_DWORD *)(v5 + 264) = *((_DWORD *)v27 + 11);
          (*v10)[2] |= 0x400u;
          v27 = *(unsigned __int16 **)(a3 + 224);
        }
        if ( *((char *)v27 + 2) < 0 )
        {
          v27[2] |= 0x80u;
          v27 = *(unsigned __int16 **)(a3 + 224);
        }
        if ( *((char *)v27 + 2) >= 0 )
          LOBYTE(v28) = 0;
        else
          v28 = *((_DWORD *)v27 + 15);
        if ( (v28 & 1) != 0 )
        {
          *((_DWORD *)v27 + 16) |= 1u;
          *((_DWORD *)*v10 + 21) = 0;
        }
        goto LABEL_99;
      }
      if ( (*((_DWORD *)v11 + 14) & 0xFFA54048) != 0 )
      {
        *((_DWORD *)v11 + 14) &= 0xFFA54048;
        (*v10)[2] |= 0x40u;
        NewFile = -1073741637;
        NtfsCompleteCreateRequest(v5, v6, v283, 3221225659LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 658111LL);
          return 3221225659LL;
        }
        return (unsigned int)NewFile;
      }
    }
    if ( (v13 & 0x40) != 0
      && (*((_DWORD *)v11 + 14) & 0x800) != 0
      && (*(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0x4000) != 0 )
    {
      NewFile = -1073741637;
      NtfsCompleteCreateRequest(v5, v6, v283, 3221225659LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 658123LL);
      return (unsigned int)NewFile;
    }
    goto LABEL_73;
  }
LABEL_99:
  FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v6 + 232), 0LL);
  v29 = *(void **)(v6 + 232);
  if ( v29 )
    FsRtlAcknowledgeEcp(v29);
  FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_QUERY_ON_CREATE, (PVOID *)(v6 + 208), (ULONG *)(v6 + 204));
LABEL_102:
  v30 = *(_QWORD *)(v6 + 176);
  if ( (*(_DWORD *)(v30 + 16) & 0x2000) != 0 )
  {
    v8 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
    {
      v31 = v286;
      WPP_SF_qqqqq_HEX_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(v30 + 26),
        *(unsigned __int16 *)(v30 + 24),
        v283,
        v5,
        v286,
        *(_QWORD *)(v6 + 32),
        *(_QWORD *)(*(_QWORD *)(v6 + 32) + 64LL),
        *(_QWORD *)(v6 + 32) + 88LL,
        *(_DWORD *)(v30 + 16),
        *(unsigned __int16 *)(v30 + 24),
        *(unsigned __int16 *)(v30 + 26),
        *(_DWORD *)(v30 + 32));
      goto LABEL_114;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
  {
    v31 = v286;
    WPP_SF_qqqqqZDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(unsigned __int16 *)(v30 + 26),
      *(unsigned __int16 *)(v30 + 24),
      v283,
      v5,
      v286,
      *(_QWORD *)(v6 + 32),
      *(_QWORD *)(*(_QWORD *)(v6 + 32) + 64LL),
      *(_QWORD *)(v6 + 32) + 88LL,
      *(_DWORD *)(v30 + 16),
      *(unsigned __int16 *)(v30 + 24),
      *(unsigned __int16 *)(v30 + 26),
      *(_DWORD *)(v30 + 32));
    goto LABEL_114;
  }
  v31 = v286;
LABEL_114:
  v32 = *(_QWORD *)(v6 + 176);
  if ( (*(_BYTE *)(v32 + 16) & 0x41) == 0x41 || (v33 = *((_QWORD *)v283 + 11), v33 > *(_QWORD *)(v31 + 7824)) || v33 < 0 )
  {
    NtfsCompleteCreateRequest(v5, v6, v283, 3221225485LL);
    if ( NtfsStatusDebugFlags )
    {
      v19 = 658262LL;
      goto LABEL_889;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v31 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v32 + 24) & 0x4000) != 0 )
    {
      NtfsCompleteCreateRequest(v5, v6, v283, 3221226650LL);
      if ( NtfsStatusDebugFlags )
      {
        v25 = 658276LL;
        goto LABEL_121;
      }
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v32 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v32 + 16) |= 0x8000u;
  }
  v34 = *(_DWORD *)(v5 + 12);
  if ( (v34 & 1) == 0 )
  {
    LOBYTE(v8) = 1;
    return NtfsPostRequest((_DWORD *)v5, (__int64)v283, (int)v8, 0);
  }
  if ( (v34 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 12) &= ~0x200000u;
  }
  if ( *((_BYTE *)v283 + 68) )
  {
    NtfsCompleteCreateRequest(v5, v6, v283, 3221225760LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 658343LL);
    return 3221225760LL;
  }
  *(_QWORD *)(v5 + 200) = v6;
  if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
    *(_DWORD *)(v5 + 12) |= 0x100u;
  v35 = *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL);
  *(_OWORD *)v6 = v35;
  *(_OWORD *)v313 = v35;
  v36 = v286;
  if ( *(_BYTE *)(v286 + 8401)
    || *(_DWORD *)(v286 + 8404) + *(_DWORD *)(v286 + 8412) > (unsigned int)NtfsThrottleCreates )
  {
    NtfsFspCloseInternal(0LL, v286, 0, 0, 0);
  }
  if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
  {
    LOBYTE(v8) = 1;
    NtfsAcquireExclusiveVcb(v5, v286, v8);
  }
  else
  {
    while ( 1 )
    {
      v44 = *(_DWORD *)(v5 + 288);
      if ( !v44 )
        break;
      v45 = v44 - 1;
      *(_DWORD *)(v5 + 288) = v45;
      v46 = *(void **)(v5 + 16 * (v45 + 19LL));
      if ( v46 )
      {
        CcUnpinData(v46);
        *(_QWORD *)(16 * (*(unsigned int *)(v5 + 288) + 19LL) + v5) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v36 + 2168), *(_BYTE *)(v5 + 12) & 1) )
      NtfsRaiseStatusInternal(v279, -1073741608, 0, 0, 1901683LL);
  }
  v39 = (unsigned int *)(v6 + 156);
  v40 = *(_DWORD *)(v6 + 156) | 0x800;
  *(_DWORD *)(v6 + 156) = v40;
  v41 = *(_DWORD *)(v36 + 4);
  if ( (v41 & 0x802) != 0 )
  {
    if ( (v41 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
    {
      NtfsReleaseVcb(v5, v36);
      *v39 &= ~0x800u;
      *(_DWORD *)(v5 + 12) |= 0x100u;
      LOBYTE(v42) = 1;
      NtfsAcquireExclusiveVcb(v5, v36, v42);
      *v39 |= 0x800u;
      v41 = *(_DWORD *)(v36 + 4);
    }
    if ( (v41 & 0x800000) != 0 && *(_QWORD *)(*(_QWORD *)(v6 + 32) + 64LL) )
    {
      NewFile = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_149:
        v278 = NewFile;
        v5 = v279;
        v6 = v281;
        goto LABEL_592;
      }
      v43 = 658444LL;
    }
    else
    {
      NewFile = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_149;
      v43 = 658448LL;
    }
LABEL_148:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewFile, v43);
    goto LABEL_149;
  }
  if ( (v41 & 0x20) != 0 )
  {
    NewFile = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_149;
    v43 = 658460LL;
    goto LABEL_148;
  }
  v47 = v6 + 176;
  v48 = *(_QWORD *)(v6 + 176);
  v49 = v308;
  if ( *(char *)(v48 + 2) >= 0 )
  {
    v40 |= 0x20u;
    *v39 = v40;
    v48 = *(_QWORD *)(v49 + 176);
  }
  if ( (*(_DWORD *)(v48 + 16) & 0x2000) != 0 )
  {
    *v39 = v40 | 0x40;
    v48 = *(_QWORD *)(v49 + 176);
  }
  v50 = *(_BYTE *)(v48 + 19);
  v280 = v50;
  if ( *(_QWORD *)(v6 + 224) )
  {
    if ( v50 == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658504LL);
LABEL_169:
      NewFile = -1073741811;
      goto LABEL_149;
    }
    if ( v50 != 2 )
    {
      NewFile = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_149;
      v43 = 658509LL;
      goto LABEL_148;
    }
  }
  if ( (*(_DWORD *)(v36 + 4) & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 248) + 16LL) + 48LL) & 2) != 0 )
  {
    *(_DWORD *)(v5 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(v279, -1073741608, 0, 0, 658529LL);
  }
  if ( (v50 & 0xFA) == 0 && v50 != 1
    || (v51 = *(_QWORD *)v47, (*(_DWORD *)(*(_QWORD *)v47 + 16LL) & 8) != 0)
    || (v38 = *(unsigned int *)(v5 + 428), (v38 & 0x10000) != 0)
    || *(_QWORD *)(v6 + 184)
    && ((v52 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 8LL)
                                                                                       + 24LL),
         (v52 & 0x2000000) != 0)
     || (v38 & 6) != 0
     || (v52 & 0x10D0116) != 0) )
  {
    *(_DWORD *)(v5 + 4) |= 0x10000u;
    v51 = *(_QWORD *)(v49 + 176);
  }
  if ( (*(_BYTE *)(v51 + 2) & 2) != 0
    && (*(_QWORD *)(v36 + 8384) != v36 + 8384 || *(_QWORD *)(v36 + 8424) != v36 + 8424) )
  {
    NtfsFspCloseInternal(0LL, v36, 1, 0, 0);
  }
  v53 = v6 + 32;
  v54 = *(_QWORD *)(v6 + 32);
  v55 = *(_QWORD *)(v54 + 64);
  v56 = (__int16 *)v304;
  if ( v55 )
  {
    *(_QWORD *)(v54 + 16) = *(_QWORD *)(v55 + 16);
    if ( *v56 && **((_WORD **)v56 + 1) == 58 && (unsigned __int8)(v280 - 2) <= 1u )
      *(_DWORD *)(v5 + 4) |= 0x10000u;
    v57 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v53 + 64LL) + 32LL);
    if ( v57 && (*(_DWORD *)(v57 + 8) & 0x10) != 0 )
      *v39 |= 0x400000u;
  }
  if ( (*v39 & 0x40) != 0 )
  {
    v58 = *v56;
    Scb = 65533LL;
    if ( ((*v56 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v58 - 16) & 0xFFFD) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658692LL);
          NewFile = -1073741811;
          goto LABEL_149;
        }
        goto LABEL_169;
      }
      if ( v58 == 16 )
      {
        v59 = *(__int64 **)(*(_QWORD *)v53 + 96LL);
        if ( !v59[1] )
        {
          v60 = *v59;
LABEL_216:
          v298 = v60;
LABEL_217:
          *(_QWORD *)(*(_QWORD *)v53 + 96LL) = 0LL;
          *(_WORD *)(*(_QWORD *)v53 + 88LL) = 0;
          v62 = NtfsOpenFcbById(v5, (__int64)&NtfsEmptyString, 0, v6);
          NewFile = v62;
          v278 = v62;
          if ( v62 != 259 && v62 != 871 )
          {
            v38 = v308;
            v64 = *(_DWORD *)(v308 + 156);
            v63 = *(_QWORD *)(*(_QWORD *)v47 + 8LL);
            if ( (*(_DWORD *)(*(_QWORD *)(v63 + 8) + 12LL) & 1) != 0 )
              Scb = v64 & 0xFFFFFFEF;
            else
              Scb = v64 | 0x10u;
            *(_DWORD *)(v308 + 156) = Scb;
            *(_QWORD *)(*(_QWORD *)v53 + 96LL) = *(_QWORD *)(v38 + 8);
            *(_WORD *)(*(_QWORD *)v53 + 88LL) = *(_WORD *)v38;
          }
          goto LABEL_584;
        }
      }
      if ( v58 != 18 || (v61 = *(__int64 **)(*(_QWORD *)v53 + 96LL), *(__int64 *)((char *)v61 + 10)) )
      {
        if ( !*(_QWORD *)(v286 + 160) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658687LL);
            NewFile = -1073741811;
            goto LABEL_149;
          }
          goto LABEL_169;
        }
        if ( (int)NtfsLookupObjectId(v5) < 0 )
        {
          NewFile = -1073741772;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_149;
          v43 = 658678LL;
          goto LABEL_148;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v286 + 8672));
        v5 = v279;
        v6 = v281;
        goto LABEL_217;
      }
    }
    else
    {
      v61 = *(__int64 **)(*(_QWORD *)(v49 + 32) + 96LL);
      if ( v58 == 8 )
      {
        v60 = *v61;
        goto LABEL_216;
      }
    }
    v60 = *(__int64 *)((char *)v61 + 2);
    goto LABEL_216;
  }
  v65 = *(_QWORD *)v53;
  v66 = *(_WORD *)(*(_QWORD *)v53 + 88LL);
  v67 = *(_QWORD *)v53;
  if ( v66 > 2u )
  {
    v68 = *(_WORD **)(v65 + 96);
    if ( v68[1] == 92 && *v68 == 92 )
    {
      *(_WORD *)(v65 + 88) = v66 - 2;
      memmove(
        *(void **)(*(_QWORD *)v53 + 96LL),
        (const void *)(*(_QWORD *)(*(_QWORD *)v53 + 96LL) + 2LL),
        *(unsigned __int16 *)(*(_QWORD *)v53 + 88LL));
      v67 = *(_QWORD *)v53;
      if ( *(_WORD *)(*(_QWORD *)v53 + 88LL) > 2u && *(_WORD *)(*(_QWORD *)(*(_QWORD *)v53 + 96LL) + 2LL) == 92 )
      {
        NewFile = -1073741773;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_149;
        v43 = 658762LL;
        goto LABEL_148;
      }
    }
  }
  Scb = *(unsigned __int16 *)(v67 + 88);
  if ( (_WORD)Scb )
  {
    if ( *(_QWORD *)(v67 + 64) && **(_WORD **)(v67 + 96) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658778LL);
        NewFile = -1073741811;
        goto LABEL_149;
      }
      goto LABEL_169;
    }
    if ( *(_WORD *)(*(_QWORD *)(v67 + 96) + 2 * (Scb >> 1) - 2) == 92 && (unsigned int)Scb > 2 )
    {
      *v39 |= 8u;
      Scb = 65534LL;
      *(_WORD *)(*(_QWORD *)v53 + 88LL) -= 2;
      v69 = *(unsigned __int16 *)(*(_QWORD *)v53 + 88LL);
      if ( (_WORD)v69 )
      {
        if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v53 + 96LL) + 2 * (v69 >> 1) - 2) == 92 )
        {
          NewFile = -1073741773;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_149;
          v43 = 658800LL;
          goto LABEL_148;
        }
      }
    }
  }
  v70 = *(_DWORD *)(v49 + 156);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 8LL) + 8LL) + 12LL) & 1) != 0 )
    v71 = v70 & 0xFFFFFFEF;
  else
    v71 = v70 | 0x10;
  *(_DWORD *)(v49 + 156) = v71;
  StartingNode = NtfsFindStartingNode(
                   v5,
                   (__int64)v283,
                   &RemainingName,
                   v325,
                   &v300,
                   &v290,
                   &v302,
                   (unsigned __int16 *)v6);
  NewFile = StartingNode;
  v278 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 || !RemainingName.Length )
  {
LABEL_584:
    v170 = NewFile == 0;
    goto LABEL_585;
  }
  v294 = StartingNode;
  *v39 |= 0x2000u;
LABEL_250:
  v73 = *v39;
  while ( 1 )
  {
    v74 = 0LL;
    v327 = 0LL;
    if ( (v73 & 0x80000) == 0 )
    {
      if ( (v73 & 0x200) == 0 )
        goto LABEL_296;
      v38 = *(_QWORD *)(v6 + 184);
      v75 = *(_QWORD *)(v6 + 96);
      v310 = 0;
      v315 = 0;
      if ( !*(_QWORD *)(v75 + 328) || (unsigned int)TxfUseCurrentFileInfo(v5, v75, 1LL, v38) )
      {
        v76 = *(_DWORD *)(v75 + 176);
        v310 = v76;
        v315 = *(_DWORD *)(v75 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v75, &v310, &v315);
        LOWORD(v76) = v310;
      }
      if ( (v76 & 0x400) == 0 )
        goto LABEL_296;
    }
    v77 = 1;
    v291 = 1;
    v78 = *v39;
    if ( (*v39 & 0x80000) == 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v6 + 96), 0, 1, *(_QWORD *)(v6 + 184));
      NtfsLookupOpenReparseEcp(v5, v6, CurrentFileInfo, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) != 0
        && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v6 + 200)) )
      {
        v80 = 1;
        v81 = *(_QWORD *)(v6 + 216);
        if ( v81 && (*(_DWORD *)(v81 + 20) & 2) != 0 )
        {
LABEL_263:
          *v39 &= ~0x20000u;
          goto LABEL_264;
        }
      }
      else
      {
        v80 = 0;
        v86 = *(_QWORD *)(v6 + 216);
        if ( !v86 || (*(_DWORD *)(v86 + 20) & 0x10) != 0 )
          goto LABEL_263;
      }
      *v39 |= 0x20000u;
LABEL_264:
      v82 = *v39;
      if ( v80 )
      {
        v84 = *(_QWORD *)(v6 + 216);
        if ( !v84 || (*(_DWORD *)(v84 + 20) & 4) == 0 )
          goto LABEL_274;
      }
      else
      {
        v83 = *(_QWORD *)(v6 + 216);
        if ( v83 && (*(_DWORD *)(v83 + 20) & 0x10) == 0 )
        {
LABEL_274:
          v85 = v82 | 0x40000;
          goto LABEL_275;
        }
      }
      v85 = v82 & 0xFFFBFFFF;
LABEL_275:
      *v39 = v85;
      v63 = v85 & 0x60000;
      LOBYTE(v78) = v85;
      if ( (v85 & 0x60000) != 0 )
      {
        v77 = 0;
        v291 = 0;
        if ( (_DWORD)v63 != 393216 )
        {
          LOBYTE(v78) = v85;
          *v39 = v85 | 0x80000;
          v74 = RemainingName;
          v327 = RemainingName;
        }
      }
    }
    if ( v77 )
    {
      if ( (v78 & 0x10) != 0 )
      {
        v87 = *(_QWORD *)(v6 + 96);
        if ( (*(_DWORD *)(v87 + 176) & 0x10000000) != 0 )
          NtfsAccessCheck(v5, v6, v87, 0, (__int64)v283, 32, 1, 0, 1);
        else
          NtfsAccessCheck(v5, v6, v87, 0, (__int64)v283, 1179785, 1, 0, 0);
      }
      if ( *(_QWORD *)(v6 + 136) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 260LL, 659110LL);
        NewFile = 260;
        v278 = 260;
        v5 = v279;
        v6 = v281;
        goto LABEL_584;
      }
      v88 = *(_WORD *)(v6 + 66);
      v89 = *(_WORD *)(v6 + 64);
      v90 = v88 + v89;
      if ( v88 )
      {
        v90 += 4;
      }
      else if ( v89 )
      {
        v90 += 2;
      }
      if ( RemainingName.Length )
        v90 += 2;
      LOBYTE(v275) = 0;
      ReparsePointValue = NtfsGetReparsePointValue(v5, RemainingName.Length + v90, v275);
      NewFile = ReparsePointValue;
      v278 = ReparsePointValue;
      if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
        goto LABEL_584;
    }
LABEL_296:
    v92 = (_QWORD *)(v6 + 96);
    v307 = (_QWORD *)(v6 + 96);
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) == 0 )
    {
      NewFile = -1073741766;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659169LL);
      v278 = -1073741766;
      v5 = v279;
      v6 = v281;
      goto LABEL_584;
    }
    Path = RemainingName;
    FsRtlDissectName(&Path, &FirstName, &RemainingName);
    if ( RemainingName.Length && *RemainingName.Buffer == 92 )
    {
      NewFile = -1073741773;
      v278 = -1073741773;
      goto LABEL_584;
    }
    if ( FirstName.Length > 0x1FEu )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659198LL);
        v278 = -1073741766;
        v5 = v279;
        v6 = v281;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659194LL);
        v278 = -1073741773;
        v5 = v279;
        v6 = v281;
      }
      goto LABEL_584;
    }
    if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659212LL);
        v278 = -1073741766;
        v5 = v279;
        v6 = v281;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659220LL);
        v278 = -1073741773;
        v5 = v279;
        v6 = v281;
      }
      goto LABEL_584;
    }
    Scb = NtfsCreateScb(v5, *v92, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v303 = Scb;
    if ( (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
    {
      v93 = *(_QWORD *)(v6 + 232);
      if ( v93 && *(_WORD *)v93 >= 8u && (*(_DWORD *)(v93 + 4) & 0x10) != 0 )
      {
        NewFile = -1073740614;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226682LL, 659263LL);
        v278 = -1073740614;
        v5 = v279;
        v6 = v281;
        goto LABEL_584;
      }
      *v39 |= 0x1000u;
    }
    v326 = (_QWORD *)(v6 + 128);
    v63 = *(_QWORD *)(v6 + 128);
    if ( v63 && !*(_WORD *)(Scb + 624) && *(_WORD *)(v63 + 624) )
      NtfsUpdateNormalizedName(v5, 0);
    v94 = v290;
    if ( v290 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v290 + 48) + 4LL) & 0x20100) == 0 && (*v39 & 0x201000) == 0 )
      {
        v95 = *(_DWORD *)(v6 + 84);
        if ( v95 )
        {
          if ( !RemainingName.Length
            && (*(_DWORD *)(v290 + 4) & 0x20) == 0
            && (*v39 & 1) == 0
            && (*(_BYTE *)(*(_QWORD *)(v290 + 192) + 65LL) & 3) != 2 )
          {
            v299 = *(_DWORD *)(v6 + 80);
            v96 = (_DWORD *)(v286 + 4976);
            if ( *(_WORD *)(*(_QWORD *)(v290 + 24) + 624LL) )
            {
              PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
              v98 = PoolWithTag;
              if ( PoolWithTag )
              {
                v99 = v299;
                PoolWithTag[4] = v299;
                PoolWithTag[5] = v95;
                *((_QWORD *)PoolWithTag + 1) = v94;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0) )
                {
                  *(_QWORD *)v277 = v94 + 72;
                  HIDWORD(v276) = HIDWORD(v94);
                  v275 = v95;
                  LODWORD(Timeout) = v99;
                  WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
                }
                v100 = v96 + 4;
                ExAcquirePushLockSharedEx(v96 + 4, 0LL);
                if ( v96[2] == 1 )
                {
                  ExReleasePushLockEx(v96 + 4, 0LL);
                  ExAcquirePushLockExclusiveEx(v96 + 4, 0LL);
                  if ( v96[2] == 1 )
                    NtfsExpandHashTable(v96);
                }
                v101 = v98[4];
                v102 = v101 & (*v96 - 1);
                if ( v102 < v96[1] )
                  v102 = v101 & (2 * *v96 - 1);
                v103 = &v96[2 * (v102 >> 10)];
                v104 = 16LL * (v102 & 0x3FF);
                ExAcquirePushLockExclusiveEx(v104 + *((_QWORD *)v103 + 3) + 8LL, 0LL);
                *(_QWORD *)v98 = *(_QWORD *)(v104 + *((_QWORD *)v103 + 3));
                *(_QWORD *)(v104 + *((_QWORD *)v103 + 3)) = v98;
                ExReleasePushLockEx(v104 + *((_QWORD *)v103 + 3) + 8LL, 0LL);
                ExReleasePushLockEx(v100, 0LL);
                *(_DWORD *)(v94 + 184) = v299;
                v92 = v307;
                if ( (*(_DWORD *)(v94 + 4) & 0x20) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(v94 + 4), 0x20u);
                v74 = v327;
                v5 = v279;
                v6 = v281;
              }
              else
              {
                v92 = v307;
              }
            }
          }
        }
      }
    }
    v105 = v326;
    if ( *v326 )
    {
      *v39 &= ~0x400u;
      v106 = *v39;
      v107 = v308;
    }
    else
    {
      v107 = v308;
      v106 = *(_DWORD *)(v308 + 156);
    }
    if ( (v106 & 0x2000) == 0 )
    {
      NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(*v105 + 168LL));
      *v105 = 0LL;
      v106 = *(_DWORD *)(v107 + 156);
    }
    if ( (v106 & 0x10) != 0 )
      NtfsAccessCheck(v5, v6, *v92, 0, (__int64)v283, 32, 1, 0, 1);
    v320 = 0;
    v108 = 1;
    v292 = 1;
    v109 = 1;
    v284 = 1;
    Length = FirstName.Length;
    if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
    {
      v284 = 0;
LABEL_576:
      NewFile = -1073741773;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659366LL);
      v278 = -1073741773;
      v5 = v279;
      v6 = v281;
      goto LABEL_584;
    }
    v111 = FirstName.Length >> 1;
    v38 = 0LL;
    v320 = 0;
    while ( (unsigned int)v38 < v111 )
    {
      LOWORD(v299) = 0;
      Scb = (unsigned __int16)FirstName.Buffer[(unsigned int)v38];
      LOWORD(v299) = Scb;
      if ( (unsigned __int16)Scb <= 0xFFu
        && (Scb & 0x80u) == 0LL
        && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + Scb) & 4) == 0
        || (_DWORD)Scb == 58
        || (_DWORD)Scb == 92 )
      {
        v109 = 0;
        v284 = 0;
        break;
      }
      if ( (_DWORD)Scb != 46 )
        v108 = 0;
      v292 = v108;
      v38 = (unsigned int)(v38 + 1);
      v320 = v38;
    }
    if ( v108 && v111 - 1 <= 1 )
    {
      v109 = 0;
      v284 = 0;
    }
    if ( !v109 )
      goto LABEL_576;
    v112 = ListEntry;
    if ( !ListEntry )
    {
      ++dword_1C00B0454;
      v113 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
      if ( !v113 )
      {
        ++dword_1C00B0458;
        v113 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B0470)(
                               (unsigned int)dword_1C00B0464,
                               (unsigned int)dword_1C00B046C,
                               (unsigned int)dword_1C00B0468);
      }
      ListEntry = v113;
      memset(&v113[5].Next + 1, 0, 0x118uLL);
      *v113 = 0LL;
      v113[1] = 0LL;
      v113[2] = 0LL;
      v113[3] = 0LL;
      v113[4] = 0LL;
      v113[5].Next = 0LL;
      v113[6].Next = v113 + 7;
      *((_WORD *)&v113[20].Next + 4) = 3;
      v112 = ListEntry;
      Length = FirstName.Length;
    }
    v39 = (unsigned int *)(v6 + 156);
    v115 = 0;
    if ( (*(_DWORD *)(v6 + 156) & 0x20) != 0
      && ((v114 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v114 >= 8u && (*(_DWORD *)(v114 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)(v303 + 168) + 16LL) & 0x400) == 0) )
    {
      v115 = 1;
    }
    v321 = v115;
    v116 = Length + 66;
    LODWORD(v307) = v116;
    if ( v116 > v296 )
    {
      Scb = 0xFFFFLL;
      if ( v116 > 0xFFFF )
      {
        IndexEntry = 0;
        v118 = v303;
        goto LABEL_401;
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      v119 = 0xFFFF;
      if ( 2 * v116 < 0xFFFF )
        v119 = 2 * v116;
      v120 = v119;
      LODWORD(v307) = v119;
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v119, 0x4146744Eu);
      v296 = v120;
    }
    v118 = v303;
    v121 = P;
    *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)(v303 + 168) + 8LL);
    v121[32] = (unsigned __int8)(FirstName.Length >> 1);
    memmove(v121 + 33, FirstName.Buffer, FirstName.Length);
    IndexEntry = NtfsFindIndexEntry(v5, v118, (int)v121, v115, (__int64)v332, &Bcb, v318, v112);
LABEL_401:
    v293 = IndexEntry;
    v122 = v308;
    v38 = *(unsigned int *)(v308 + 156);
    if ( IndexEntry )
      v38 = (unsigned int)v38 | 0x4000;
    else
      LODWORD(v38) = v38 & 0xFFFFBFFF;
    *(_DWORD *)(v308 + 156) = v38;
    if ( *(_DWORD *)(v5 + 24) )
    {
      NtfsCheckpointCurrentTransaction(v5);
      NtfsReleaseSharedResources(v5);
      v38 = *(unsigned int *)(v122 + 156);
    }
    *v39 = v38 & 0xFFEFFFFF;
    if ( !*(_QWORD *)(v118 + 512) )
      goto LABEL_434;
    v124 = 0;
    if ( (v38 & 0x20) != 0
      && ((v123 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v123 >= 8u && (*(_DWORD *)(v123 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)(v118 + 168) + 16LL) & 0x400) == 0) )
    {
      v124 = 1;
    }
    *(_DWORD *)v277 = *(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4;
    LODWORD(v276) = v280;
    v125 = TxfCheckPathComponent(
             v5,
             v6,
             v118,
             &FirstName,
             v38 & 0x4000,
             RemainingName.Length == 0,
             v276,
             *(_QWORD *)v277,
             v38 & 0x400000,
             v124,
             &v298,
             &v288,
             &v287);
    NewFile = v125;
    v278 = v125;
    if ( v287 )
      *v39 |= 0x200000u;
    if ( !v125 )
    {
      v118 = v303;
LABEL_434:
      v63 = RemainingName.Length;
      v127 = v318[0];
      goto LABEL_435;
    }
    if ( v125 != -1 )
      goto LABEL_584;
    if ( v288 )
    {
      *v39 |= 0x400000u;
      v126 = *v39;
    }
    else
    {
      v126 = *(_DWORD *)(v122 + 156);
    }
    *v39 = v126 | 0x4000;
    HIDWORD(v332[0]) = 0;
    NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*(_QWORD *)(v303 + 168) + 8LL));
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v127 = 0LL;
    v318[0] = 0LL;
    NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v6 + 96));
    *(_QWORD *)(v6 + 96) = 0LL;
    v118 = 0LL;
    v303 = 0LL;
    *v39 &= ~0x400u;
    v128 = *v39 | 0x100000;
    *v39 = v128;
    v63 = RemainingName.Length;
    if ( !RemainingName.Length )
    {
      *v39 = v128 | 0x40;
      v129 = NtfsOpenFcbById(v5, (__int64)v325, 0, v6);
      NewFile = v129;
      v278 = v129;
      if ( v129 != 259 && v129 != 871 )
      {
        v130 = *(_QWORD *)(v6 + 112);
        if ( v130 )
        {
          if ( (*(_DWORD *)(v130 + 8) & 8) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 112) + 8LL), 8u);
          v6 = v281;
          v5 = v279;
          NewFile = v278;
        }
      }
      goto LABEL_584;
    }
LABEL_435:
    v131 = *v39;
    if ( (*v39 & 0x4000) != 0 )
    {
      if ( (v131 & 0xA0000) == 0x80000 )
        goto LABEL_437;
      if ( (v131 & 0x100000) == 0
        && (v131 & 0x20) != 0
        && ((v132 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v132 >= 8u && (*(_DWORD *)(v132 + 4) & 8) != 0
         || (*(_DWORD *)(*(_QWORD *)(v118 + 168) + 16LL) & 0x400) == 0) )
      {
        memmove(FirstName.Buffer, (const void *)(v127 + 82), FirstName.Length);
      }
    }
    else
    {
      if ( (v131 & 0xC0000) == 0x80000 )
      {
LABEL_437:
        RemainingName = v74;
        goto LABEL_250;
      }
      if ( (_WORD)v63 || (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4) != 0 )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659747LL);
        v278 = -1073741766;
        v5 = v279;
        v6 = v281;
        goto LABEL_584;
      }
      v38 = *(_QWORD *)(v6 + 184);
      v133 = *(_QWORD *)(v6 + 96);
      v306 = 0;
      v319 = 0;
      if ( !*(_QWORD *)(v133 + 328) || (unsigned int)TxfUseCurrentFileInfo(v5, v133, 1LL, v38) )
      {
        v134 = *(_DWORD *)(v133 + 176);
        v306 = v134;
        v319 = *(_DWORD *)(v133 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v133, &v306, &v319);
        LOWORD(v134) = v306;
      }
      if ( (v134 & 0x400) != 0 )
      {
        v135 = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v6 + 96), 0, 1, *(_QWORD *)(v6 + 184));
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v135) )
        {
          NewFile = -1073741183;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 659769LL);
          v278 = -1073741183;
          v5 = v279;
          v6 = v281;
          goto LABEL_584;
        }
      }
      v63 = v280;
      if ( v280 == 1 || v280 == 4 )
      {
        NewFile = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659774LL);
        v278 = -1073741772;
        v5 = v279;
        v6 = v281;
        goto LABEL_584;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 1) != 0 && v280 == 5 )
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659782LL);
        v278 = -1073741773;
        v5 = v279;
        v6 = v281;
        goto LABEL_584;
      }
      if ( (*(_DWORD *)(v286 + 4) & 0x2000000) != 0 )
      {
        NewFile = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 659787LL);
        v278 = -1073741662;
        v5 = v279;
        v6 = v281;
        goto LABEL_584;
      }
      v118 = v303;
    }
    v136 = *v39;
    *v39 &= ~0x80000u;
    if ( !RemainingName.Length )
      break;
    if ( (v136 & 0x100000) != 0 )
      goto LABEL_532;
    v153 = *(_DWORD *)(*(_QWORD *)(v118 + 168) + 8LL);
    v154 = *(_DWORD *)(v5 + 288);
    if ( v154 != 1 )
    {
      if ( *(_DWORD *)(v5 + 288) != 2 )
      {
        if ( *(_DWORD *)(v5 + 288) != 3 )
        {
          if ( *(_DWORD *)(v5 + 288) != 4 )
            goto LABEL_529;
          v155 = v5 + 344;
          if ( *(_DWORD *)(*(_QWORD *)(v5 + 344) + 44LL) == v153 )
            goto LABEL_524;
        }
        v155 = v5 + 328;
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 328) + 44LL) == v153 )
          goto LABEL_524;
      }
      v155 = v5 + 312;
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 312) + 44LL) == v153 )
        goto LABEL_524;
    }
    v155 = v5 + 296;
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 296) + 44LL) == v153 )
    {
LABEL_524:
      if ( v155 )
      {
        v156 = *(void **)(v155 + 8);
        if ( v156 )
        {
          CcUnpinData(v156);
          *(_QWORD *)(v155 + 8) = 0LL;
          v154 = *((_DWORD *)v314 + 72);
        }
        *(_DWORD *)(v5 + 288) = v154 - 1;
        v157 = (_OWORD *)(16LL * (unsigned int)(v154 - 1) + v5 + 296);
        if ( v157 != (_OWORD *)v155 )
          *(_OWORD *)v155 = *v157;
      }
    }
LABEL_529:
    v298 = *(_QWORD *)v127;
    v289 = *(_BYTE *)(v127 + 81);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v318[0] = 0LL;
LABEL_532:
    v158 = ListEntry;
    v317 = 0;
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      *((_WORD *)&v158[20].Next + 5) &= ~1u;
    }
    if ( v158[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v158[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      Next = v158[22].Next;
      if ( LOWORD(Next->Next) == 1794 )
        v160 = (struct _ERESOURCE *)(*((_QWORD *)&Next[6].Next + 1) + 64LL);
      else
        v160 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
      ExReleaseResourceLite(v160);
      v158[22].Next = 0LL;
      v5 = v279;
      v6 = v281;
    }
    v161 = 0;
    v317 = 0;
    while ( v161 < *((unsigned __int16 *)&v158[20].Next + 4) )
    {
      v162 = (unsigned __int64)v161 << 6;
      v163 = *(_SLIST_ENTRY **)((char *)&v158[6].Next->Next + v162);
      if ( v163 )
      {
        CcUnpinData(v163);
        *(_SLIST_ENTRY **)((char *)&v158[6].Next->Next + v162) = 0LL;
      }
      v317 = ++v161;
    }
    v164 = v158[1].Next;
    if ( v164 )
    {
      CcUnpinData(v164);
      v158[1].Next = 0LL;
    }
    v165 = (void *)*((_QWORD *)&v158[2].Next + 1);
    if ( v165 )
    {
      CcUnpinData(v165);
      *((_QWORD *)&v158[2].Next + 1) = 0LL;
    }
    v166 = (void *)*((_QWORD *)&v158[4].Next + 1);
    if ( v166 )
    {
      CcUnpinData(v166);
      *((_QWORD *)&v158[4].Next + 1) = 0LL;
    }
    *v158 = 0LL;
    v158[1] = 0LL;
    v158[2] = 0LL;
    v158[3] = 0LL;
    v158[4] = 0LL;
    v158[5].Next = 0LL;
    v167 = v303;
    *(_QWORD *)(v6 + 128) = v303;
    LOBYTE(Timeout) = v289;
    v290 = NtfsOpenSubdirectory(v5, v167, &v298, (int)&FirstName, (__int64)Timeout, v6, &v302);
    v39 = (unsigned int *)(v6 + 156);
    *(_DWORD *)(v6 + 156) |= 0x200u;
    v63 = v290;
    if ( v290
      && ((*(_DWORD *)(v290 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v290 + 192) + 65LL) & 3) != 0
       && (v168 = *(unsigned int *)(*(_QWORD *)(v290 + 48) + 4LL), (v168 & 0x20) != 0))
      || !*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL) )
    {
      if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v5, v6, *(_QWORD *)(v6 + 96)) )
      {
        NewFile = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 659893LL);
        v278 = -1073741738;
        v5 = v279;
        v6 = v281;
        goto LABEL_584;
      }
      v63 = v290;
    }
    if ( v63 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v63 + 48) + 4LL) & 0x20100) == 0 && (*v39 & 0x200000) == 0 )
      {
        NtfsInsertPrefix(v168, v63, Scb);
        v63 = v290;
      }
      *(_OWORD *)(v63 + 152) = *(_OWORD *)v332;
      *(_QWORD *)(v63 + 168) = v333;
      if ( (*(_BYTE *)(*(_QWORD *)(v290 + 192) + 65LL) & 3) == 2 )
      {
        *v39 |= 1u;
        v169 = *v39;
      }
      else
      {
        v38 = v308;
        v169 = *(_DWORD *)(v308 + 156);
      }
      v73 = v169 & 0xFFFFDFFF;
      *v39 = v73;
    }
    else
    {
      *v39 |= 0x2000u;
      v73 = *v39;
    }
  }
  if ( (v136 & 0x4000) != 0 )
  {
    v137 = ListEntry;
    v316 = 0;
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      *((_WORD *)&v137[20].Next + 5) &= ~1u;
    }
    if ( v137[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v137[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v138 = v137[22].Next;
      if ( LOWORD(v138->Next) == 1794 )
        v139 = (struct _ERESOURCE *)(*((_QWORD *)&v138[6].Next + 1) + 64LL);
      else
        v139 = (struct _ERESOURCE *)*((_QWORD *)&v138->Next + 1);
      ExReleaseResourceLite(v139);
      v137[22].Next = 0LL;
      v5 = v279;
      v6 = v281;
    }
    v140 = 0;
    v316 = 0;
    while ( v140 < *((unsigned __int16 *)&v137[20].Next + 4) )
    {
      v141 = (unsigned __int64)v140 << 6;
      v142 = *(_SLIST_ENTRY **)((char *)&v137[6].Next->Next + v141);
      if ( v142 )
      {
        CcUnpinData(v142);
        *(_SLIST_ENTRY **)((char *)&v137[6].Next->Next + v141) = 0LL;
      }
      v316 = ++v140;
    }
    v143 = v137[6].Next;
    if ( v143 != &v137[7] )
      ExFreePoolWithTag(v143, 0);
    v144 = v137[1].Next;
    if ( v144 )
    {
      CcUnpinData(v144);
      v137[1].Next = 0LL;
    }
    v145 = (void *)*((_QWORD *)&v137[2].Next + 1);
    if ( v145 )
    {
      CcUnpinData(v145);
      *((_QWORD *)&v137[2].Next + 1) = 0LL;
    }
    v146 = (void *)*((_QWORD *)&v137[4].Next + 1);
    if ( v146 )
    {
      CcUnpinData(v146);
      *((_QWORD *)&v137[4].Next + 1) = 0LL;
    }
    v147 = ListEntry;
    ++dword_1C00B045C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C00B0450 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v147);
    }
    else
    {
      ++dword_1C00B0460;
      ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00B0478)(v147);
    }
    ListEntry = 0LL;
    v148 = v303;
    *(_QWORD *)(v6 + 128) = v303;
    if ( *(_QWORD *)(v6 + 136) && ((*(_DWORD *)(v6 + 152) - 68) & 0xFFFFFFFD) == 0 )
    {
      v149 = v282;
      if ( !*(_QWORD *)(v6 + 208) )
        v149 = 0;
      LOBYTE(v282) = v149;
    }
    v150 = (_QWORD *)v318[0];
    NewFile = NtfsOpenFile(
                (_DWORD *)v5,
                (__int64)v283,
                v148,
                v318[0],
                &Bcb,
                (__int64)&FirstName,
                v325,
                v300,
                v332,
                v6,
                &v302,
                (char *)&v282);
    v278 = NewFile;
    if ( NewFile == -1073741792 )
    {
      v278 = NtfsFillStatInfoFromMftRecord(
               v5,
               (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32LL),
               *(_QWORD *)(v6 + 136),
               *(_DWORD **)(v6 + 144),
               *(_DWORD *)(v6 + 152),
               v150);
      if ( (v278 & 0x80000000) != 0 )
      {
        LOBYTE(v282) = 1;
        NewFile = NtfsOpenFile(
                    (_DWORD *)v5,
                    (__int64)v283,
                    v148,
                    (__int64)v150,
                    &Bcb,
                    (__int64)&FirstName,
                    v325,
                    v300,
                    v332,
                    v6,
                    &v302,
                    (char *)&v282);
        v278 = NewFile;
      }
      else
      {
        BYTE1(v282) = 1;
        NewFile = v278;
        if ( NtfsStatusDebugFlags && v278 && v278 != 294 && v278 - 298 > 1 && v278 != 259 )
          NtfsStatusTraceAndDebugInternal(0LL, v278, 660074LL);
        v151 = v283;
        *((_DWORD *)v283 + 12) = v278;
        *((_QWORD *)v151 + 7) = **(unsigned int **)(v6 + 144);
        v5 = v279;
        v6 = v281;
      }
    }
  }
  else
  {
    *(_QWORD *)(v6 + 128) = v118;
    if ( *(_QWORD *)(v6 + 136) )
    {
      NewFile = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659973LL);
      v278 = -1073741772;
      v5 = v279;
      v6 = v281;
      *v39 |= 2u;
    }
    else
    {
      NewFile = NtfsCreateNewFile(
                  v5,
                  v313,
                  (__int64)&FirstName,
                  (__int64)v325,
                  v300,
                  (__int64)&ListEntry,
                  v6,
                  (__int64)&v302);
      v278 = NewFile;
      *v39 |= 2u;
    }
  }
  v152 = v286;
  v170 = NewFile == 0;
  if ( NewFile >= 0 )
  {
    if ( *(_QWORD *)(v6 + 184) && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryTxf(v152);
    goto LABEL_584;
  }
LABEL_585:
  if ( v170 )
  {
    if ( v294 <= 0 || (NewFile = 0, v294 == 264) )
      NewFile = v294;
    v278 = NewFile;
  }
  if ( NewFile == 259 || NewFile == 871 )
  {
    v5 = 0LL;
    v279 = 0LL;
    v283 = 0LL;
    v6 = 0LL;
    v281 = 0LL;
  }
  else
  {
LABEL_592:
    *(_DWORD *)(v6 + 156) |= 0x100u;
    v171 = *(_QWORD *)(v5 + 136);
    v172 = *(unsigned int *)(v171 + 20);
    if ( (int)v172 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v172 >= 0xFFFFFFED
        || (_DWORD)v172 == -1073741802
        || (unsigned int)(v172 + 2147483643) <= 1
        || (_DWORD)v172 == -1073741608 )
      {
        v273 = v279;
      }
      else
      {
        v273 = v279;
        NtfsStatusTraceAndDebugInternal(v279, v172, 660158LL);
      }
      NtfsRaiseStatusInternal(v273, *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL), 0, 0, 660158LL);
    }
    if ( NewFile < 0 && *(_DWORD *)(v171 + 24) )
    {
      if ( NtfsStatusDebugFlags
        && v278 < 0xFFFFFFED
        && v278 != -1073741802
        && v278 + 2147483643 > 1
        && v278 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v279, v278, 660158LL);
      }
      NtfsRaiseStatusInternal(v279, v278, 0, 0, 660158LL);
    }
    v173 = *(_QWORD *)(v5 + 96);
    v63 = *(unsigned int *)(v5 + 16);
    if ( (v63 & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v5 + 248) )
      {
        NtfsWriteUsnJournalChanges(v5);
        LODWORD(v63) = *((_DWORD *)v314 + 4);
      }
      if ( (v63 & 4) != 0 )
        NtfsUpdateStandardInformationForExclusiveFcbs(v5);
      NtfsCommitCurrentTransaction(v5);
      while ( 1 )
      {
        v174 = *(_QWORD **)(v5 + 160);
        if ( v174 == (_QWORD *)(v5 + 160) )
          break;
        v175 = v174 - 2;
        NtfsAcquireExclusiveScbEx(v5, v174[2], 4u);
        v176 = *(v174 - 2);
        v177 = (_QWORD *)*(v174 - 1);
        if ( *(_QWORD **)(*v175 + 8LL) != v175 || (_QWORD *)*v177 != v175 )
          __fastfail(3u);
        *v177 = v176;
        *(_QWORD *)(v176 + 8) = v177;
        v178 = v175[4];
        v179 = *(_DWORD *)(v178 + 604);
        if ( *(_DWORD *)(v178 + 600) > v179 )
        {
          *(_DWORD *)(v178 + 600) = v179;
          v178 = v175[4];
        }
        *(_DWORD *)(v178 + 604) = -1;
        NtfsReleaseFcbEx(v5, *(_QWORD *)(v175[4] + 168LL), 0);
        v180 = *v174;
        v181 = (_QWORD *)v174[1];
        if ( *(_QWORD **)(*v174 + 8LL) != v174 || (_QWORD *)*v181 != v174 )
          __fastfail(3u);
        *v181 = v180;
        *(_QWORD *)(v180 + 8) = v181;
        if ( *((_DWORD *)v175 + 10) == 32 )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v174 - 2);
        else
          ExFreePoolWithTag(v174 - 2, 0);
      }
      *(_QWORD *)(v5 + 176) = 0LL;
      if ( !*(_DWORD *)(v173 + 4856) )
      {
        v182 = *(_DWORD *)(v5 + 4);
        if ( (v182 & 0x2000) != 0 )
        {
          *(_DWORD *)(v5 + 4) = v182 & 0xFFFFDFFF;
          NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v173 + 40) + 168LL), 0);
        }
      }
      *(_DWORD *)(v5 + 4) &= ~0x2000u;
      for ( i = NtfsFindRollbackStructByType((_QWORD **)(v5 + 272), 1831, 0LL);
            i;
            i = NtfsFindRollbackStructByType((_QWORD **)(v5 + 272), 1831, (__int64)i) )
      {
        v184 = i[10];
        if ( v184 )
        {
          i[3] = *(_QWORD *)(v184 + 24);
          v185 = *(_QWORD *)(v184 + 176);
          if ( v184 == *(_QWORD *)(v185 + 48) || v184 == *(_QWORD *)(v185 + 208) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v184 + 608), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v184 + 640), 0LL);
          }
          i[4] = *(_QWORD *)(v184 + 32);
          i[5] = *(_QWORD *)(v184 + 40);
          i[6] = *(_QWORD *)(v184 + 448);
          i[7] = *(_QWORD *)(v184 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v184 + 168) + 4LL) & 4) != 0 )
          {
            i[8] = 0x7FFFFFFFFFFFFFFFLL;
            i[9] = 0LL;
          }
          *((_DWORD *)i + 22) = *(_DWORD *)(v184 + 184) & 0x208;
        }
      }
    }
  }
  v186 = v283;
  v314 = v283;
  v187 = v6;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v188 = ListEntry;
  if ( ListEntry )
  {
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      *((_WORD *)&v188[20].Next + 5) &= ~1u;
    }
    if ( v188[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v188[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v189 = v188[22].Next;
      if ( LOWORD(v189->Next) == 1794 )
        v190 = (struct _ERESOURCE *)(*((_QWORD *)&v189[6].Next + 1) + 64LL);
      else
        v190 = (struct _ERESOURCE *)*((_QWORD *)&v189->Next + 1);
      ExReleaseResourceLite(v190);
      v188[22].Next = 0LL;
      NewFile = v278;
      v5 = v279;
      v6 = v281;
    }
    for ( j = 0; j < *((unsigned __int16 *)&v188[20].Next + 4); ++j )
    {
      v192 = (unsigned __int64)j << 6;
      v193 = *(_SLIST_ENTRY **)((char *)&v188[6].Next->Next + v192);
      if ( v193 )
      {
        CcUnpinData(v193);
        *(_SLIST_ENTRY **)((char *)&v188[6].Next->Next + v192) = 0LL;
      }
    }
    v194 = v188[6].Next;
    if ( v194 != &v188[7] )
      ExFreePoolWithTag(v194, 0);
    v195 = v188[1].Next;
    if ( v195 )
    {
      CcUnpinData(v195);
      v188[1].Next = 0LL;
    }
    v196 = (void *)*((_QWORD *)&v188[2].Next + 1);
    if ( v196 )
    {
      CcUnpinData(v196);
      *((_QWORD *)&v188[2].Next + 1) = 0LL;
    }
    v197 = (void *)*((_QWORD *)&v188[4].Next + 1);
    if ( v197 )
    {
      CcUnpinData(v197);
      *((_QWORD *)&v188[4].Next + 1) = 0LL;
    }
    v198 = ListEntry;
    ++dword_1C00B045C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C00B0450 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v198);
    }
    else
    {
      ++dword_1C00B0460;
      ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00B0478)(v198);
    }
    v186 = v314;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NewFile == 259 )
    return (unsigned int)NewFile;
  if ( NewFile != 871 )
  {
    v199 = (_DWORD *)(v6 + 156);
    if ( (*(_DWORD *)(v6 + 156) & 0x400) != 0 )
    {
      v200 = *(_QWORD *)(v6 + 128);
      if ( !v200 || (v201 = *(_QWORD *)(v200 + 168), v201 == *(_QWORD *)(v6 + 96)) )
      {
        v63 = *(_QWORD *)(v6 + 96);
        if ( v63 )
        {
          NtfsReleaseFcbWithPaging(v5, v63);
          *(_QWORD *)(v6 + 96) = 0LL;
        }
      }
      else
      {
        NtfsReleaseFcbWithPaging(v5, v201);
      }
    }
    if ( NewFile < 0 || NewFile == 260 )
    {
      IsEnabledDeviceUsage = Feature_3797317946__private_IsEnabledDeviceUsage();
      v242 = *(_DWORD *)(*(_QWORD *)(v187 + 176) + 16LL);
      if ( IsEnabledDeviceUsage )
      {
        if ( (v242 & 0x110000) != 0 && NewFile != -1073739511 )
        {
          v243 = *(_QWORD *)(v6 + 104);
          if ( v243 )
          {
            if ( (v244 = *(_DWORD *)(v243 + 240), v244 == 128) && *(_WORD *)v243 == 1797
              || v244 == 160
              && *(_WORD *)(v243 + 248) == 8
              && **(_QWORD **)(v243 + 256) == 0x30003300490024LL
              && (unsigned __int16)(*(_WORD *)v243 - 1795) <= 1u )
            {
              v245 = *(_QWORD *)(v5 + 104);
              v328[4] = 13LL;
              v328[0] = v5;
              v328[1] = v245;
              v328[2] = v243 + 88;
              v328[3] = v243;
              FsRtlCheckOplockEx2(
                v243 + 88,
                v245,
                4LL,
                0LL,
                0LL,
                0LL,
                0LL,
                -2400000000LL,
                v328,
                NtfsFsRtlOplockNotifyCallback);
            }
          }
        }
      }
      else if ( (v242 & 0x10000) != 0 && NewFile != -1073739511 )
      {
        v246 = *(_QWORD *)(v6 + 104);
        if ( v246 )
        {
          if ( (v247 = *(_DWORD *)(v246 + 240), v247 == 128) && *(_WORD *)v246 == 1797
            || v247 == 160
            && *(_WORD *)(v246 + 248) == 8
            && **(_QWORD **)(v246 + 256) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)v246 - 1795) <= 1u )
          {
            v248 = *(_QWORD *)(v5 + 104);
            v329[4] = 13LL;
            v329[0] = v5;
            v329[1] = v248;
            v329[2] = v246 + 88;
            v329[3] = v246;
            FsRtlCheckOplockEx2(
              v246 + 88,
              v248,
              4LL,
              0LL,
              0LL,
              0LL,
              0LL,
              -2400000000LL,
              v329,
              NtfsFsRtlOplockNotifyCallback);
          }
        }
      }
      if ( (*v199 & 0x100) != 0 )
      {
        v38 = *(_QWORD *)(v6 + 104);
        if ( v38 )
        {
          if ( *(_QWORD *)(v6 + 112) )
            NtfsBackoutFailedOpensPriv(
              v5,
              *(_QWORD *)(*(_QWORD *)(v6 + 176) + 48LL),
              *(_QWORD *)(v6 + 96),
              v38,
              v6 + 112);
        }
      }
      v249 = *(_QWORD *)(v6 + 96);
      if ( v249 )
      {
        v250 = *(_DWORD *)(v249 + 8);
        if ( v250 == 6 || !v250 )
        {
          NtfsReleaseFcbEx(v5, v249, 0);
        }
        else
        {
          v285[0] = 0;
          v251 = *(_QWORD *)(v6 + 104);
          if ( !v251 )
            v251 = *(_QWORD *)(v6 + 96);
          NtfsTeardownStructures(v5, v251, (__int64)v285);
        }
      }
      if ( NewFile == -1073741432 || NewFile == -1073741608 || NewFile == 260 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v6 + 40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v6 + 44);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 16LL) = *(_DWORD *)(v6 + 48);
      }
      v252 = v313;
      v253 = *(void **)(v313 + 8);
      v254 = (_OWORD *)v304;
      if ( v253 && *(void **)(v304 + 8) != v253 )
      {
        ExFreePoolWithTag(v253, 0);
        *(_QWORD *)(v252 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL) = *v254;
      *(_DWORD *)(v5 + 4) &= ~1u;
    }
    else
    {
      if ( !BYTE1(v282) )
      {
        v202 = *(_QWORD *)(v6 + 104);
        if ( *(_WORD *)(v202 + 248) && *(_DWORD *)(v202 + 240) == 128 )
        {
          v203 = NtfsTelemetryGuard(0x200u);
          v204 = v286;
          if ( v203 )
            NtfsTelemetryNamedStreams(v286, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 32LL));
        }
        else
        {
          v204 = v286;
        }
        if ( (unsigned int)dword_1C0096078 > 5 )
        {
          HighLimit = 0LL;
          LowLimit = 0LL;
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x200 )
          {
            NtfsTelemetryCreateFile(v204, v6, v280);
          }
          else
          {
            _InterlockedIncrement(&dword_1C0096EA4);
            NewFile = v278;
            v5 = v279;
            v6 = v281;
          }
        }
        else
        {
          _InterlockedIncrement(&TelemetryGlobalData);
          NewFile = v278;
          v5 = v279;
          v6 = v281;
        }
        v205 = *(_QWORD *)(v6 + 112);
        if ( v205 && (*(_DWORD *)(v205 + 4) & 0x40000) != 0 || (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x1000) != 0 )
        {
          CurrentProcess = IoGetCurrentProcess();
          ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
          FsLibTelemetryAddDeleteFileTableEntry(v204 + 9600, ProcessImageFileName);
        }
      }
      if ( *(_QWORD *)(v6 + 208) )
        NtfsQueryInformationForCreate(v5, v63, v6);
      v208 = *(_QWORD *)(v304 + 8);
      if ( v208 && v208 != *(_QWORD *)(v313 + 8) && v208 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 96LL) )
        ExFreePoolWithTag((PVOID)v208, 0);
      v38 = *(_QWORD *)(v6 + 136);
      if ( v38 )
      {
        if ( !BYTE1(v282) )
        {
          StatLxInfo = 0;
          LODWORD(v301) = **(_DWORD **)(v6 + 144);
          switch ( *(_DWORD *)(v6 + 152) )
          {
            case '"':
              NtfsFillNetworkOpenInfo(v5, v6, 0LL, v38, *(_QWORD **)(v6 + 104), 0LL);
              *((_QWORD *)v283 + 7) = 56LL;
              **(_DWORD **)(v6 + 144) = 56;
              break;
            case 'D':
              NtfsQueryStatInfo(
                v5,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32LL,
                0LL,
                *(_QWORD *)(v6 + 104),
                (_QWORD *)v38,
                &v301,
                0LL,
                1);
              *((_QWORD *)v283 + 7) = 72LL;
              **(_DWORD **)(v6 + 144) = 72;
              break;
            case 'F':
              StatLxInfo = NtfsQueryStatLxInfo(
                             v5,
                             *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32,
                             0,
                             *(_QWORD *)(v6 + 104),
                             v38,
                             (__int64)&v301,
                             0LL);
              if ( StatLxInfo >= 0 )
              {
                *((_QWORD *)v283 + 7) = 96LL;
                **(_DWORD **)(v6 + 144) = 96;
              }
              break;
            case 'G':
              StatLxInfo = NtfsQueryCaseSensitiveInfo(
                             1,
                             (_DWORD)v283,
                             *(_QWORD *)(v6 + 104),
                             v6,
                             0LL,
                             v38,
                             (__int64)&v301);
              v226 = *(_DWORD **)(v6 + 144);
              if ( StatLxInfo < 0 )
              {
                *v226 = 0;
                *((_QWORD *)v186 + 7) = 0LL;
              }
              else
              {
                *v226 -= v301;
                *((_QWORD *)v186 + 7) = **(unsigned int **)(v6 + 144);
              }
              break;
            default:
              StatLxInfo = -1073741811;
              break;
          }
          v278 = StatLxInfo;
          v227 = *(_QWORD *)(v6 + 104);
          if ( !*(_DWORD *)(v227 + 192) && !*(_DWORD *)(*(_QWORD *)(v227 + 168) + 268LL) )
          {
            memset(v331, 0, sizeof(v331));
            ++dword_1C00B03D4;
            v228 = ExpInterlockedPopEntrySList(&NtfsCloseEntryLookasideList);
            if ( !v228 )
            {
              ++dword_1C00B03D8;
              v228 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B03F0)(
                                     (unsigned int)dword_1C00B03E4,
                                     (unsigned int)dword_1C00B03EC,
                                     (unsigned int)dword_1C00B03E8);
            }
            if ( v228 )
            {
              *v228 = 0LL;
              v228[1] = 0LL;
              v228[2] = 0LL;
              v228[3] = 0LL;
              v228[4] = 0LL;
              v228[5].Next = 0LL;
              *((_QWORD *)&v228->Next + 1) = v228;
              v228->Next = v228;
              *((_QWORD *)&v228[1].Next + 1) = v228 + 1;
              v228[1].Next = v228 + 1;
              *((_QWORD *)&v228[3].Next + 1) = v227;
              LOBYTE(v228[5].Next) = 5;
              NtfsIncrementCloseCounts(v227, 1, 0);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v227 + 168) + 104LL) + 8LL));
              v229 = *(_QWORD *)(v227 + 168);
              v230 = (__int64 *)(v227 + 152);
              v231 = *(_QWORD *)(v227 + 152);
              if ( v231 != v229 + 64 )
              {
                v232 = *(__int64 ***)(v227 + 160);
                if ( *(__int64 **)(v231 + 8) != v230
                  || *v232 != v230
                  || (*v232 = (__int64 *)v231,
                      *(_QWORD *)(v231 + 8) = v232,
                      v233 = *(_QWORD *)(v227 + 168) + 64LL,
                      v234 = *(__int64 ***)(*(_QWORD *)(v227 + 168) + 72LL),
                      *v234 != (__int64 *)v233) )
                {
                  __fastfail(3u);
                }
                *v230 = v233;
                *(_QWORD *)(v227 + 160) = v234;
                *v234 = v230;
                *(_QWORD *)(v233 + 8) = v230;
                v229 = *(_QWORD *)(v227 + 168);
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v229 + 104) + 8LL));
              if ( v5 && (v237 = *(_OWORD **)(v5 + 112)) != 0LL )
              {
                *(_OWORD *)&v331[8] = *v237;
                *(_QWORD *)v331 = &v331[8];
                v238 = &v331[8];
              }
              else
              {
                ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v236);
                if ( ActivityIdThread )
                {
                  *(_OWORD *)&v331[8] = *ActivityIdThread;
                  v238 = &v331[8];
                }
                else
                {
                  v238 = 0LL;
                }
                *(_QWORD *)v331 = v238;
              }
              v240 = IoSetActivityIdThread(v238, v235);
              NtfsQueueClose(v5, (__int64)v228, 1);
              IoClearActivityIdThread(v240);
            }
            else
            {
              NtfsTeardownStructures(v5, *(_QWORD *)(v6 + 96), 0LL);
            }
          }
          if ( NtfsStatusDebugFlags
            && StatLxInfo
            && StatLxInfo != 294
            && (unsigned int)(StatLxInfo - 298) > 1
            && (unsigned int)StatLxInfo < 0xFFFFFFED
            && StatLxInfo != -1073741802
            && (unsigned int)(StatLxInfo + 2147483643) > 1
            && StatLxInfo != 259
            && StatLxInfo != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)StatLxInfo, 660634LL);
          }
          *((_DWORD *)v283 + 12) = StatLxInfo;
          NewFile = StatLxInfo;
          v5 = v279;
          v6 = v281;
        }
      }
      else
      {
        v209 = v6 + 112;
        v210 = *(_QWORD *)(*(_QWORD *)(v6 + 112) + 72LL);
        v290 = v210;
        v211 = (__int64 *)(v6 + 176);
        if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
        {
          LOBYTE(Scb) = 1;
          NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v6 + 104), Scb, 0LL);
          v210 = v290;
        }
        v212 = (_DWORD *)(v5 + 4);
        if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          v208 = *(unsigned int *)(*(_QWORD *)v209 + 4LL);
          if ( (v208 & 2) != 0 )
          {
            if ( v210 )
            {
              --*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL);
              v208 = v290;
              if ( (*(_DWORD *)(v290 + 4) & 1) == 0 )
                _InterlockedOr((volatile signed __int32 *)(v290 + 4), 1u);
              if ( (*(_BYTE *)(*(_QWORD *)(v290 + 192) + 65LL) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)(v290 + 48) + 4LL) |= 0x20u;
              goto LABEL_698;
            }
          }
          else
          {
            v208 = *(unsigned int *)(*(_QWORD *)(v6 + 104) + 184LL);
            if ( (v208 & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 104) + 184LL), 2u);
LABEL_698:
            NewFile = v278;
            v5 = v279;
            v6 = v281;
          }
        }
        if ( (*v199 & 0x20) != 0 )
        {
          v208 = *(unsigned int *)(*(_QWORD *)v209 + 4LL);
          if ( (v208 & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v209 + 4LL), 1u);
          v6 = v281;
          v5 = v279;
          NewFile = v278;
        }
        v213 = *(_QWORD *)(v6 + 232);
        if ( v213 && *(_WORD *)v213 >= 8u && (*(_DWORD *)(v213 + 4) & 8) != 0 )
        {
          v208 = *(unsigned int *)(*(_QWORD *)v209 + 4LL);
          if ( (v208 & 0x4000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v209 + 4LL), 0x4000000u);
          v6 = v281;
          v5 = v279;
          NewFile = v278;
        }
        if ( (*v199 & 0x10) != 0 )
        {
          v208 = *(unsigned int *)(*(_QWORD *)v209 + 4LL);
          if ( (v208 & 0x80u) == 0LL )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v209 + 4LL), 0x80u);
          v6 = v281;
          v5 = v279;
          NewFile = v278;
        }
        NtfsSetCcbAccessFlags(v208, (__int64)v283, v6);
        v214 = *v211;
        v215 = v286;
        if ( (*(_DWORD *)(v214 + 16) & 0x1000) != 0 && (*(_BYTE *)(*(_QWORD *)v209 + 4LL) & 0xA) != 0xA )
        {
          v216 = *(_QWORD *)(v6 + 96);
          if ( v216 != *(_QWORD *)(*(_QWORD *)(v286 + 136) + 168LL)
            && v216 != *(_QWORD *)(*(_QWORD *)(v286 + 152) + 168LL)
            && v216 != *(_QWORD *)(*(_QWORD *)(v286 + 160) + 168LL) )
          {
            *v199 |= 4u;
            if ( (*v212 & 1) == 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v209 + 4LL) & 0x40000) == 0 )
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v209 + 4LL), 0x40000u);
              NewFile = v278;
              v5 = v279;
              v6 = v281;
            }
          }
        }
        v217 = *(_QWORD *)v209;
        if ( (*(_DWORD *)(*(_QWORD *)v209 + 4LL) & 8) == 0 )
        {
          v218 = *(_QWORD *)(v6 + 224);
          if ( !v218 || (*(_WORD *)(v218 + 2) & 0x400) == 0 )
          {
            v219 = *(_QWORD *)(v6 + 104);
            v220 = v219 + 248;
            if ( *(_WORD *)(v219 + 248) )
            {
              if ( *(_DWORD *)(v219 + 240) == 128 )
              {
                v221 = *(_DWORD *)(v219 + 496);
                if ( (v221 & 0x1A00) != 0 )
                {
                  v222 = 512;
                  if ( (v221 & 0x200) != 0 )
                  {
                    v223 = 6;
                  }
                  else
                  {
                    v223 = 8;
                    v224 = (v221 >> 1) & 0x400 | 0x800;
                    if ( (v221 & 0x1000) == 0 )
                      v224 = (v221 >> 1) & 0x400;
                    LODWORD(v322) = v224;
                    v222 = v224;
                  }
                  NtfsReportDirNotify(
                    v5,
                    *(_QWORD *)(v217 + 72),
                    v215,
                    v217 + 16,
                    *(unsigned __int16 *)(v217 + 32),
                    v220,
                    v222,
                    v223,
                    0LL,
                    0LL);
                }
              }
            }
          }
        }
        *(_DWORD *)(*(_QWORD *)(v6 + 104) + 496LL) &= 0xFFFFE1FF;
      }
    }
    if ( (*(_DWORD *)(v6 + 156) & 0x800) != 0 && (*(_DWORD *)(v5 + 16) & 0x20) == 0 )
      NtfsReleaseVcb(v5, v286);
  }
  if ( NewFile == 259 || NewFile == 871 )
    return (unsigned int)NewFile;
  if ( NewFile < 0 )
  {
    v255 = *(struct _KTRANSACTION **)(v6 + 184);
    if ( v255 )
    {
      if ( !TmIsTransactionActive(v255) )
      {
        NewFile = -1072103421;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 660819LL);
        v278 = -1072103421;
        v5 = v279;
        v6 = v281;
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
    goto LABEL_837;
  if ( NewFile >= 0 )
  {
    NewFile = NtfsCompleteLargeAllocation(
                v5,
                (_DWORD)v283,
                v290,
                *(_QWORD *)(v6 + 104),
                *(_QWORD *)(v6 + 112),
                *(_DWORD *)(v6 + 156));
    v278 = NewFile;
    if ( !NewFile )
    {
      if ( v294 > 0 && v294 != 264 )
      {
        v256 = 0LL;
        NewFile = 0;
        v278 = 0;
        goto LABEL_839;
      }
      NewFile = v294;
      v278 = v294;
    }
LABEL_837:
    if ( NewFile >= 0 )
    {
      v256 = 0LL;
LABEL_839:
      v257 = *(_QWORD *)(v6 + 176);
      v258 = *(_QWORD *)(v257 + 48);
      if ( *(_QWORD *)(v258 + 40) )
      {
        v259 = *(_QWORD *)(v258 + 24);
        TransactionObject = 0LL;
        TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v257 + 48));
        if ( TransactionParameterBlock )
          TransactionObject = TransactionParameterBlock->TransactionObject;
        if ( TransactionObject )
        {
          if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v259)
            || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v259 + 512) + 64LL) + 144LL) >= 2u )
          {
            goto LABEL_860;
          }
LABEL_853:
          if ( **(_QWORD **)(v258 + 40) )
            LODWORD(v256) = FsRtlChangeBackingFileObject(0LL, (PFILE_OBJECT)v258, ChangeDataControlArea, 0);
          if ( (int)v256 >= 0 )
          {
            v266 = *(_QWORD *)(v259 + 272);
            v267 = *(_DWORD *)(v266 + 68);
            if ( TransactionObject )
              v268 = v267 | 2;
            else
              v268 = v267 & 0xFFFFFFFD;
            *(_DWORD *)(v266 + 68) = v268;
          }
        }
        else
        {
          v262 = *(_QWORD *)(v259 + 512);
          if ( v262 )
          {
            v263 = *(_QWORD *)(v262 + 64);
            if ( *(_QWORD *)(v263 + 24) )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v263 + 136), 1u);
              v264 = *(_QWORD *)(*(_QWORD *)(v259 + 512) + 64LL);
              v265 = *(_QWORD *)(v264 + 24);
              if ( v265 )
                v256 = *(_QWORD *)(v265 + 232);
              ExReleaseResourceLite(*(PERESOURCE *)(v264 + 136));
            }
          }
          if ( !v256 && (*(_DWORD *)(*(_QWORD *)(v259 + 272) + 68LL) & 2) != 0 )
            goto LABEL_853;
        }
      }
    }
  }
LABEL_860:
  if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
  {
    v270 = v278;
    if ( NtfsStatusDebugFlags
      && v278
      && v278 != 294
      && v278 - 298 > 1
      && v278 < 0xFFFFFFED
      && v278 != -1073741802
      && v278 + 2147483643 > 1
      && v278 != 259
      && v278 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v279, v278, 679171LL);
    }
    v271 = (v278 & 0x80000000) == 0;
    LOBYTE(v38) = 1;
    v272 = 0LL;
  }
  else
  {
    v269 = *(_DWORD *)(v5 + 16);
    if ( (v269 & 1) != 0 )
    {
      *(_DWORD *)(v5 + 16) = v269 | 2;
      return (unsigned int)NewFile;
    }
    v270 = v278;
    if ( NtfsStatusDebugFlags
      && v278
      && v278 != 294
      && v278 - 298 > 1
      && v278 < 0xFFFFFFED
      && v278 != -1073741802
      && v278 + 2147483643 > 1
      && v278 != 259
      && v278 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v279, v278, 679194LL);
    }
    v271 = (v278 & 0x80000000) == 0;
    v272 = (unsigned __int64)v283;
    LOBYTE(v38) = v283 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(v279, v272, v270, v38, v271);
  return v270;
}
