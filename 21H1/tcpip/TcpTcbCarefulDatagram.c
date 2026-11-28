/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C001AB90
 * Callers:
 *     TcpTcbReceive @ 0x1C00155F0 (TcpTcbReceive.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     TcpTcbDelay @ 0x1C0009B38 (TcpTcbDelay.c)
 *     TcpInspectFin @ 0x1C0009BD4 (TcpInspectFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0009F58 (TcpCreateTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C000A6F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeferExecution @ 0x1C000A780 (TcpDeferExecution.c)
 *     TcpFlushRequestReceive @ 0x1C000ABF8 (TcpFlushRequestReceive.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000B190 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000BE10 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000C09C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbReassemblySetDsack @ 0x1C000CDD0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C000D3A8 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C000D798 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbSetReassembly @ 0x1C000EC2C (TcpTcbSetReassembly.c)
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     TcpDeliverReceive @ 0x1C0012280 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00136C0 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C001F624 (TcpBeginTcbRcvWndTuning.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0021174 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInspectReceive @ 0x1C004F4CC (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C004F848 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C004F88C (TcpScheduleFlushDelay.c)
 *     TcpBwUpdateEre @ 0x1C004F8E0 (TcpBwUpdateEre.c)
 *     TcpEnqueueTcbSack @ 0x1C00501A8 (TcpEnqueueTcbSack.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00589E0 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00616A8 (AleNotifyEndpointDeactivate.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C007AD98 (TcpBwUpdateCwndEstimate.c)
 *     TcpValidateSynOptions @ 0x1C007C1E8 (TcpValidateSynOptions.c)
 *     TcpDisconnectTcbComplete @ 0x1C007D574 (TcpDisconnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C007ED4C (TcpAbortTcbDelivery.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C007EF2C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0093F34 (TcpTerminateSpuriousRtoDetection.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0099360 (NlppIsReachabilityInformationCurrent.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C0099830 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009AF68 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009C210 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FAE84 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAF24 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDD88 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE7C4 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE89C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FED9C (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C00FEE88 (TcpEndProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FFA3C (TcpResetSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01004A4 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateTcbSend @ 0x1C0100860 (TcpUpdateTcbSend.c)
 *     WPP_SF_qd @ 0x1C0100928 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C010097C (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100BA4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C20 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C01035E8 (TcpFindConnectionTuple.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C01062B0 (TcpSetFastopenPathInfoTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C01095EC (TcpAllocateUrgentTcbDelivery.c)
 *     TcpExpectedReceiveNext @ 0x1C0109C9C (TcpExpectedReceiveNext.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C010AA10 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C010AA6C (TcpSignalUrgentTcbDelivery.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C76C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0116100 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0116140 (TcpTcbReassemblyEmptyList.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C011657C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011778C (TcpTryToStartSynOrRstValidation.c)
 *     TcpSwitchTcbInput @ 0x1C0117E88 (TcpSwitchTcbInput.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0119688 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0119934 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpCcmEcnEcho @ 0x1C011A4CC (TcpCcmEcnEcho.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011AC90 (TcpTryToIncreaseBacklogTcbSend.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        volatile signed __int32 *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int *v6; // r14
  int v7; // r12d
  bool v8; // zf
  __int64 v11; // rax
  int v12; // ebx
  __int64 v14; // r8
  unsigned __int8 v15; // di
  unsigned int v16; // r11d
  unsigned int v17; // r10d
  int v18; // r13d
  char v19; // bl
  int v21; // eax
  int v22; // eax
  ADDRESS_FAMILY v23; // r14
  __int64 v24; // rcx
  ADDRESS_FAMILY v25; // bx
  int v26; // r15d
  char *v27; // rax
  __int64 v28; // rdi
  UCHAR v29; // al
  int v30; // edx
  int v31; // ebx
  UCHAR v32; // al
  __int64 v33; // r8
  int v34; // r8d
  int v35; // r11d
  unsigned int v36; // r13d
  __int16 v37; // cx
  __int64 v38; // rdx
  int v39; // edx
  int v40; // eax
  int v41; // ecx
  unsigned int v42; // eax
  unsigned int v43; // ebx
  unsigned int v44; // edx
  unsigned int v45; // eax
  unsigned int v46; // ecx
  unsigned int *v47; // rcx
  int v48; // ecx
  int v49; // edx
  unsigned int *v50; // rcx
  unsigned int v51; // r14d
  unsigned int v52; // r9d
  int v53; // r8d
  int v54; // ecx
  unsigned int *v55; // r14
  unsigned int v56; // ebx
  char *v57; // rcx
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // r8
  char *v60; // rcx
  unsigned __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rcx
  volatile signed __int32 *v65; // r8
  volatile signed __int32 *v66; // rdx
  volatile signed __int32 *v67; // rcx
  int v68; // r15d
  char v69; // di
  int v70; // r14d
  int v71; // eax
  char v72; // di
  unsigned int v73; // eax
  char *v74; // rcx
  unsigned __int64 v75; // r8
  char v76; // dl
  unsigned __int64 v77; // rax
  __int64 v78; // rdx
  signed __int64 v79; // rdx
  char v80; // r9
  __int64 v81; // rdx
  int v82; // edx
  _QWORD *v83; // rdx
  __int64 v84; // rcx
  int v85; // ebx
  int v86; // r14d
  int v87; // r14d
  char v88; // r15
  __int64 v89; // rdx
  _OWORD *PoolWithTagPriority; // rax
  int v91; // eax
  int v92; // ecx
  int v93; // r9d
  int v94; // r8d
  __int64 v95; // rax
  unsigned int v96; // eax
  __int64 v97; // rdx
  int v98; // ecx
  __int64 v99; // r15
  unsigned int v100; // ecx
  unsigned int v101; // eax
  int v102; // eax
  __int64 v103; // rcx
  int v104; // eax
  ADDRESS_FAMILY v105; // r14
  __int64 v106; // rcx
  ADDRESS_FAMILY v107; // bx
  int v108; // r15d
  char *v109; // rax
  __int64 v110; // rdi
  UCHAR v111; // al
  int v112; // edx
  int v113; // ebx
  UCHAR v114; // al
  __int64 v115; // r8
  int v116; // eax
  char v117; // al
  char **v118; // rcx
  char *v119; // rcx
  char v120; // al
  int v121; // eax
  ADDRESS_FAMILY v122; // r14
  __int64 v123; // rcx
  ADDRESS_FAMILY v124; // bx
  int v125; // r15d
  char *v126; // rax
  __int64 v127; // rdi
  UCHAR v128; // al
  int v129; // edx
  int v130; // ebx
  UCHAR v131; // al
  __int64 v132; // r8
  char v133; // di
  PKSPIN_LOCK v134; // r8
  unsigned int v136; // eax
  unsigned int *v137; // rcx
  __int64 v138; // r14
  unsigned int v139; // edi
  int v140; // r13d
  __int64 v141; // rbx
  int v142; // eax
  int v143; // edx
  int v144; // eax
  __int64 v145; // rbx
  __int16 v146; // ax
  unsigned __int16 v147; // dx
  __int64 v148; // r9
  unsigned __int64 v149; // rcx
  char *v150; // rcx
  unsigned __int64 v151; // rdx
  char *v152; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v154; // eax
  int v155; // r13d
  unsigned int v156; // r15d
  unsigned int v157; // ecx
  __int64 v158; // rdi
  KSPIN_LOCK v159; // rbx
  KSPIN_LOCK *v160; // r14
  KSPIN_LOCK v161; // rbx
  int v162; // edx
  int v163; // ecx
  unsigned __int8 v164; // r15
  int v165; // r11d
  bool v166; // r14
  __int64 v167; // rax
  __int64 v168; // rcx
  unsigned int v169; // r10d
  __int64 v170; // rcx
  unsigned int v171; // r9d
  int v172; // edx
  int v173; // edx
  unsigned int v174; // eax
  char v175; // dl
  unsigned __int8 v176; // cl
  __int64 v177; // rax
  unsigned int v178; // eax
  __int16 v179; // ax
  unsigned int v180; // r9d
  unsigned __int64 v181; // rcx
  unsigned int v182; // edx
  unsigned __int64 v183; // rdx
  unsigned __int64 v184; // kr00_8
  unsigned __int64 v185; // r14
  unsigned int v186; // eax
  unsigned int v187; // ecx
  _OWORD *v188; // rax
  unsigned int v189; // r14d
  unsigned int *v190; // rdi
  KSPIN_LOCK v191; // rax
  KSPIN_LOCK v192; // rbx
  KSPIN_LOCK *v193; // rdi
  LARGE_INTEGER v194; // rax
  LARGE_INTEGER v195; // r9
  __int64 v196; // r11
  LARGE_INTEGER v197; // rcx
  unsigned __int64 v198; // r8
  unsigned __int16 v199; // ax
  unsigned __int16 v200; // ax
  unsigned int v201; // ecx
  int v203; // r8d
  int v204; // r9d
  unsigned int v205; // edx
  __int64 v206; // r8
  int v207; // r15d
  __int64 v208; // rdx
  int v209; // ecx
  __int64 *v210; // r14
  unsigned int v211; // edx
  unsigned int v212; // eax
  unsigned int v213; // ecx
  unsigned int *v214; // rcx
  int v215; // eax
  __int64 v216; // rdx
  __int64 v217; // rax
  __int64 v218; // rcx
  volatile signed __int32 *v219; // r8
  volatile signed __int32 *v220; // rdx
  volatile signed __int32 *v221; // r9
  volatile signed __int32 *v222; // rcx
  __int64 *v223; // r14
  volatile signed __int32 *v224; // r8
  volatile signed __int32 *v225; // rdx
  volatile signed __int32 *v226; // r9
  volatile signed __int32 *v227; // rcx
  unsigned int v228; // edx
  unsigned int v229; // eax
  unsigned int v230; // ecx
  unsigned int *v231; // rcx
  unsigned int *v232; // rcx
  unsigned int v233; // ebx
  char v234; // r10
  unsigned int v235; // eax
  unsigned int v236; // r8d
  unsigned int v237; // ecx
  unsigned int v238; // r9d
  unsigned __int8 v239; // dl
  unsigned int v240; // r11d
  unsigned int v241; // ecx
  unsigned int v242; // r9d
  int v243; // eax
  char v244; // r11
  char v245; // al
  char v246; // al
  char v247; // bl
  unsigned int v248; // r15d
  int v249; // ecx
  char v250; // al
  unsigned int v251; // edx
  int v252; // edx
  bool v253; // cc
  bool v254; // r14
  unsigned int v255; // ecx
  unsigned int v256; // eax
  unsigned int *v257; // rcx
  char v258; // r11
  unsigned int v259; // ebx
  unsigned int v260; // eax
  unsigned int v261; // r8d
  unsigned int v262; // ecx
  unsigned int v263; // r9d
  unsigned __int8 v264; // dl
  unsigned int v265; // r10d
  unsigned int v266; // ecx
  unsigned int v267; // r9d
  int v268; // eax
  char v269; // r10
  __int16 v271; // ax
  unsigned int v272; // ebx
  char *v273; // rcx
  unsigned __int64 v274; // rdx
  unsigned __int64 v275; // r8
  char *v276; // rcx
  unsigned __int64 v277; // rax
  unsigned __int128 v278; // rax
  unsigned __int64 v279; // rcx
  __int64 v280; // r9
  __int64 v281; // r8
  unsigned int *v282; // rax
  int v283; // eax
  unsigned int LockArray_high; // r14d
  unsigned __int64 v285; // rbx
  KSPIN_LOCK *v286; // rdi
  KSPIN_LOCK v287; // rbx
  __int64 v288; // rdi
  __int64 v289; // rdx
  int v290; // r13d
  unsigned __int64 v291; // rbx
  int v292; // eax
  int v293; // edx
  __int64 v294; // rdi
  __int64 v295; // r9
  __int16 v296; // ax
  unsigned __int16 v297; // dx
  unsigned int v298; // edx
  __int16 v299; // r8
  int v300; // ebx
  __int16 v301; // ax
  __int64 *v303; // r9
  __int16 v304; // r8
  __int16 v305; // r11
  __int64 v306; // rax
  __int64 v307; // r10
  __int64 v308; // rdx
  __int64 *v309; // rcx
  int v310; // edx
  int v311; // r9d
  unsigned __int64 v312; // r15
  unsigned __int64 v313; // r14
  PRTL_DYNAMIC_HASH_TABLE *v314; // rbx
  PKSPIN_LOCK v315; // rdi
  __int16 v316; // r14
  PKSPIN_LOCK v317; // rdi
  unsigned __int64 v318; // r15
  __int16 v319; // r14
  char *v320; // rdi
  PKSPIN_LOCK v321; // rbx
  __int16 v322; // r14
  PKSPIN_LOCK v323; // rbx
  __int64 v324; // rbx
  int v325; // eax
  signed __int32 v326; // ecx
  unsigned int *v327; // rax
  PVOID v328; // rbx
  unsigned int v329; // r14d
  __int64 CompartmentUnderLock; // r14
  __int16 v331; // r15
  unsigned __int16 v332; // dx
  int v333; // eax
  unsigned __int16 v334; // cx
  __int16 v335; // bx
  __int64 v336; // r11
  __int64 ConnectionTuple; // r14
  KIRQL v338; // bl
  ADDRESS_FAMILY v339; // cx
  ADDRESS_FAMILY *v340; // r10
  UCHAR v341; // al
  int v342; // r8d
  __int64 v343; // r9
  __int64 v344; // r10
  unsigned int v345; // r8d
  __int64 v346; // r9
  __int64 v347; // rax
  __int64 v348; // rbx
  __int64 v349; // rax
  __int64 v350; // r15
  int v351; // eax
  ADDRESS_FAMILY v352; // r14
  __int64 v353; // rcx
  ADDRESS_FAMILY v354; // bx
  int v355; // r13d
  char *v356; // rdi
  UCHAR v357; // al
  int v358; // edx
  int v359; // ebx
  UCHAR v360; // al
  __int64 v361; // rdx
  __int64 v362; // rcx
  int v363; // r14d
  unsigned __int64 v364; // rax
  int v365; // ebx
  __int64 v366; // rax
  int v367; // ecx
  __int64 v368; // rdx
  __int64 v369; // rax
  int v370; // ecx
  _QWORD *v371; // rcx
  __int64 v372; // rdx
  int v373; // eax
  __int64 *v374; // rdx
  int v375; // ecx
  char v376; // al
  char v377; // al
  bool v378; // al
  __int64 v379; // rdx
  __int64 v380; // rcx
  unsigned int *v381; // rax
  _QWORD *v382; // rcx
  char v383; // al
  unsigned int v384; // eax
  unsigned __int64 v385; // rdx
  __int64 v386; // r8
  __int64 v387; // rdi
  int v388; // ebx
  KSPIN_LOCK *v389; // rdx
  unsigned int *v390; // r14
  unsigned int v391; // ecx
  int v392; // eax
  _QWORD *v393; // rcx
  _QWORD *v394; // rdx
  _QWORD *v395; // rcx
  _QWORD *v396; // rdx
  unsigned int *v397; // rax
  int v399; // edi
  _QWORD *v400; // r9
  unsigned int v401; // ebx
  char *v402; // rcx
  unsigned __int64 v403; // rax
  _QWORD *v404; // rax
  __int64 v405; // rcx
  int v406; // ecx
  unsigned int v407; // ecx
  __int64 v408; // rcx
  int v409; // ecx
  char v410; // al
  int v411; // ecx
  int v412; // edx
  __int64 v413; // rax
  __int64 v414; // rcx
  _QWORD *v415; // rax
  __int64 v416; // rcx
  bool v417; // al
  unsigned int v418; // r13d
  unsigned int v419; // r14d
  int v420; // ebx
  char v421; // al
  int v422; // edi
  unsigned __int64 v423; // r15
  int v424; // eax
  int v425; // eax
  __int16 v426; // r14
  char *v427; // rbx
  PKSPIN_LOCK v428; // rdi
  __int16 v429; // r14
  PKSPIN_LOCK v430; // rdi
  __int64 v431; // r15
  int v432; // ecx
  unsigned __int64 v433; // rbx
  KSPIN_LOCK *v434; // r14
  int v435; // ecx
  char v436; // r13
  unsigned int v437; // ecx
  unsigned __int64 v438; // rbx
  KSPIN_LOCK *v439; // rdi
  KSPIN_LOCK v440; // rbx
  unsigned __int64 v441; // rbx
  __int16 v442; // ax
  int v443; // eax
  __int16 v444; // cx
  LARGE_INTEGER v445; // rdi
  KSPIN_LOCK v446; // r15
  int v447; // eax
  __int64 v448; // rdi
  __int64 v449; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v451; // r8d
  PDEVICE_OBJECT v452; // rcx
  __int64 v453; // r9
  __int64 v454; // rdx
  __int64 v455; // r9
  int v456; // eax
  int v457; // eax
  char *v458; // rax
  unsigned __int64 v459; // rcx
  unsigned __int64 v460; // rdx
  int v461; // ecx
  int v462; // [rsp+20h] [rbp-E0h]
  int v463; // [rsp+20h] [rbp-E0h]
  int v464; // [rsp+20h] [rbp-E0h]
  char v465; // [rsp+20h] [rbp-E0h]
  char v466; // [rsp+20h] [rbp-E0h]
  int v467[2]; // [rsp+28h] [rbp-D8h]
  int v468[2]; // [rsp+28h] [rbp-D8h]
  char v469; // [rsp+28h] [rbp-D8h]
  char v470; // [rsp+28h] [rbp-D8h]
  char v471; // [rsp+28h] [rbp-D8h]
  int v472; // [rsp+28h] [rbp-D8h]
  int v473; // [rsp+28h] [rbp-D8h]
  int v474; // [rsp+28h] [rbp-D8h]
  char v475; // [rsp+28h] [rbp-D8h]
  char v476; // [rsp+28h] [rbp-D8h]
  unsigned int v477; // [rsp+28h] [rbp-D8h]
  char v478; // [rsp+28h] [rbp-D8h]
  char v479; // [rsp+28h] [rbp-D8h]
  int v480; // [rsp+30h] [rbp-D0h]
  int v481; // [rsp+30h] [rbp-D0h]
  int v482; // [rsp+30h] [rbp-D0h]
  unsigned int v483; // [rsp+30h] [rbp-D0h]
  __int64 v484; // [rsp+38h] [rbp-C8h]
  int v485; // [rsp+38h] [rbp-C8h]
  int v486; // [rsp+38h] [rbp-C8h]
  char v487; // [rsp+38h] [rbp-C8h]
  int v488; // [rsp+60h] [rbp-A0h]
  char v489[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v490; // [rsp+74h] [rbp-8Ch]
  unsigned int v491; // [rsp+78h] [rbp-88h]
  unsigned int *v492; // [rsp+80h] [rbp-80h]
  int v493; // [rsp+88h] [rbp-78h]
  char v494; // [rsp+8Ch] [rbp-74h]
  unsigned __int8 v495; // [rsp+8Dh] [rbp-73h]
  char v496; // [rsp+8Eh] [rbp-72h]
  _DWORD *v497; // [rsp+90h] [rbp-70h]
  unsigned int v498; // [rsp+98h] [rbp-68h]
  __int64 *v499; // [rsp+A0h] [rbp-60h]
  __int64 v500; // [rsp+A8h] [rbp-58h]
  int v501; // [rsp+B0h] [rbp-50h] BYREF
  int v502; // [rsp+B4h] [rbp-4Ch]
  _QWORD *v503; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v504; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v505; // [rsp+C8h] [rbp-38h]
  __int64 v506; // [rsp+D0h] [rbp-30h]
  volatile signed __int32 *v507; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v508; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v509; // [rsp+E8h] [rbp-18h]
  __int64 v510; // [rsp+F0h] [rbp-10h]
  int v511; // [rsp+F8h] [rbp-8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp+0h] BYREF
  _WORD Argument2[2]; // [rsp+108h] [rbp+8h] BYREF
  int v514; // [rsp+10Ch] [rbp+Ch]
  __int64 v515; // [rsp+110h] [rbp+10h]
  __int64 v516; // [rsp+118h] [rbp+18h]
  __int64 v517; // [rsp+120h] [rbp+20h]
  __int16 v518; // [rsp+128h] [rbp+28h]
  __int16 v519; // [rsp+12Ah] [rbp+2Ah]
  int v520; // [rsp+12Ch] [rbp+2Ch]
  int v521; // [rsp+130h] [rbp+30h]
  int v522; // [rsp+134h] [rbp+34h]
  struct _KLOCK_QUEUE_HANDLE v523; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v524; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v525; // [rsp+168h] [rbp+68h] BYREF
  __int128 v526; // [rsp+180h] [rbp+80h] BYREF
  __int128 v527; // [rsp+190h] [rbp+90h]
  __int64 v528; // [rsp+1A0h] [rbp+A0h]
  struct _KLOCK_QUEUE_HANDLE v529; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v530; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D8h] [rbp+D8h] BYREF
  _OWORD v532[6]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v533; // [rsp+250h] [rbp+150h]
  __int128 v534; // [rsp+258h] [rbp+158h] BYREF
  __int128 v535; // [rsp+268h] [rbp+168h] BYREF
  __int128 v536; // [rsp+278h] [rbp+178h] BYREF
  __int128 v537; // [rsp+288h] [rbp+188h] BYREF
  __int128 v538; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v539; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v540; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v541; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 v542; // [rsp+2C0h] [rbp+1C0h]
  __int128 v543; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int128 v544; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int128 v545; // [rsp+2E8h] [rbp+1E8h] BYREF
  unsigned __int64 v546; // [rsp+2F8h] [rbp+1F8h] BYREF
  __int64 v547; // [rsp+300h] [rbp+200h]
  __int128 v548; // [rsp+308h] [rbp+208h] BYREF
  __int128 v549; // [rsp+318h] [rbp+218h] BYREF
  _QWORD v550[2]; // [rsp+328h] [rbp+228h] BYREF
  _QWORD v551[2]; // [rsp+338h] [rbp+238h] BYREF
  _QWORD v552[2]; // [rsp+348h] [rbp+248h] BYREF
  _QWORD v553[2]; // [rsp+358h] [rbp+258h] BYREF
  _QWORD v554[2]; // [rsp+368h] [rbp+268h] BYREF
  _QWORD v555[2]; // [rsp+378h] [rbp+278h] BYREF
  _QWORD v556[2]; // [rsp+388h] [rbp+288h] BYREF
  _QWORD v557[2]; // [rsp+398h] [rbp+298h] BYREF
  _QWORD v558[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _QWORD v559[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  _QWORD v560[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  _QWORD v561[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  __int128 v562; // [rsp+3E8h] [rbp+2E8h] BYREF
  int v563; // [rsp+3F8h] [rbp+2F8h]

  v6 = a5;
  v7 = 0;
  v505 = a4;
  v8 = *(_DWORD *)(a2 + 108) == 2;
  v496 = 0;
  v11 = *a3;
  v12 = a1;
  v499 = a3;
  v14 = a3[3];
  v15 = *((_BYTE *)a3 + 48);
  v16 = *((_DWORD *)a3 + 9);
  v17 = *((_DWORD *)a3 + 11);
  v18 = *((_DWORD *)a3 + 8);
  v506 = a1;
  v500 = v11;
  LODWORD(v11) = *((_DWORD *)a3 + 10);
  v489[0] = v15;
  v492 = a5;
  v497 = a6;
  v502 = 0;
  v508 = 0LL;
  v507 = 0LL;
  v501 = 0;
  v510 = v14;
  v491 = v16;
  v490 = v17;
  v493 = v18;
  v498 = v11;
  if ( !v8 )
  {
    if ( !*((_BYTE *)a3 + 49) )
    {
      v74 = (char *)(v14 + 20);
      v75 = 4 * (*(unsigned __int8 *)(v14 + 12) >> 4) + v14;
      a3[1] = 0LL;
      for ( a3[2] = 0LL; (unsigned __int64)v74 < v75; v74 += v78 )
      {
        v76 = *v74;
        if ( *v74 == 1 )
        {
          v78 = 1LL;
        }
        else
        {
          if ( !v76 )
            break;
          v77 = v75 - (_QWORD)v74;
          if ( v76 == 5 )
          {
            if ( v77 < 2 )
              break;
            v79 = (unsigned __int8)v74[1];
            if ( (__int64)(v75 - (_QWORD)v74) < v79 || (unsigned __int8)v79 < 2u || (((_BYTE)v79 - 2) & 7) != 0 )
              break;
            a3[2] = (__int64)v74;
            v78 = (unsigned __int8)v74[1];
          }
          else if ( v76 == 8 )
          {
            if ( v77 < 0xA || v74[1] != 10 )
              break;
            a3[1] = (__int64)v74;
            v78 = 10LL;
          }
          else
          {
            if ( v77 < 2 )
              break;
            v78 = (unsigned __int8)v74[1];
            if ( (__int64)(v75 - (_QWORD)v74) < v78 || (unsigned __int8)v78 < 2u )
              break;
          }
        }
      }
    }
    v80 = *(_BYTE *)(a2 + 681);
    if ( (v80 & 4) != 0 && (v15 & 4) == 0 )
    {
      v81 = v499[1];
      if ( v81 )
      {
        if ( a5[1] - *(_DWORD *)(a2 + 620) <= 0x7B98A000
          && (int)(_byteswap_ulong(*(_DWORD *)(v81 + 2)) - *((_DWORD *)v499 + 14) - *(_DWORD *)(a2 + 616)) < 0 )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *v497 = 13;
          return 0;
        }
      }
    }
    if ( (v15 & 0x12) != 0 && *(_DWORD *)(a2 + 108) == 3 )
    {
      v82 = *(_DWORD *)(a2 + 408);
      if ( (v15 & 0x17) == 2 )
      {
        if ( v18 - v82 + 1 < 0 || v18 - *(_DWORD *)(a2 + 424) - v82 > 0 )
        {
          TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
          TcpTcbSend((PKSPIN_LOCK)a2);
          *v497 = 15;
          return 0;
        }
        if ( v18 == v82 - 1 )
          goto LABEL_143;
      }
      else
      {
        if ( v18 - v82 + 1 < 0 || v18 - *(_DWORD *)(a2 + 424) - v82 > 0 )
        {
LABEL_143:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0206A50);
          *v497 = 14;
          return 0;
        }
        if ( (v15 & 0x12) == 0x12
          && ((int)(v16 - *(_DWORD *)(a2 + 124)) <= 0
           || (int)(v16 - *(_DWORD *)(a2 + 132)) > 0
           || (*(_DWORD *)(a2 + 116) & 1) == 0) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0206A50);
          if ( dword_1C01FECA4 == 1 && (byte_1C0206C41 & 0x20) != 0 )
            McTemplateK0qqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C0206A50,
              0);
          *v497 = 14;
          return 0;
        }
      }
    }
    if ( !*(_DWORD *)(a2 + 424) )
    {
      v97 = *(unsigned int *)(a2 + 408);
      if ( v18 != (_DWORD)v97 )
      {
        if ( (v15 & 4) == 0 || v18 - 1 != (_DWORD)v97 )
        {
          if ( (v15 & 4) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          else
            TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *v497 = 18;
          return 0;
        }
        v18 = *(_DWORD *)(a2 + 408);
        v493 = v18;
      }
      if ( !v17 )
        goto LABEL_222;
      v102 = *(_DWORD *)(a2 + 692);
      if ( (v102 & 0x2000) != 0 && *((_BYTE *)v499 + 50) )
        *(_DWORD *)(a2 + 692) = v102 | 0x4000;
      v15 &= 0xFCu;
      v490 = 0;
      v489[0] = v15;
      if ( (v15 & 4) != 0 )
        goto LABEL_222;
      *(_DWORD *)(a2 + 116) |= 0x2000u;
      TcpTcbDelay(a2, *a5);
LABEL_221:
      v16 = v491;
LABEL_222:
      v99 = v500;
      goto LABEL_223;
    }
    v83 = *(_QWORD **)(a2 + 544);
    if ( v83 )
      v84 = v83[4] + v83[9] + v83[10] - v83[11];
    else
      LODWORD(v84) = 0;
    v85 = v84
        + *(_DWORD *)(a2 + 408)
        + *(_DWORD *)(a2 + 472)
        + *(_DWORD *)(a2 + 512)
        + *(_DWORD *)(a2 + 520)
        - *(_DWORD *)(a2 + 528);
    v86 = v18 - v85;
    if ( v18 - v85 >= 0 )
    {
LABEL_193:
      v97 = (unsigned int)(*(_DWORD *)(a2 + 408) + *(_DWORD *)(a2 + 424));
      v98 = v18 - v97;
      if ( (int)(v18 - v97 + v17) > 0 )
      {
        if ( v98 <= 0 )
        {
          if ( (v15 & 1) != 0 )
          {
            --v17;
            v15 &= ~1u;
            v489[0] = v15;
          }
          v99 = v500;
          v100 = v17 + v98;
          v490 = v17 - v100;
          v97 = *(_QWORD *)(*(_QWORD *)(v500 + 8) + 8LL);
          v101 = *(_DWORD *)(v97 + 24);
          if ( v100 > v101 )
          {
            v15 &= ~2u;
            v100 = *(_DWORD *)(v97 + 24);
            v489[0] = v15;
          }
          v6 = v492;
          *(_DWORD *)(v97 + 88) += v100;
          v16 = v491;
          v12 = v506;
          *(_DWORD *)(v97 + 24) = v101 - v100;
LABEL_223:
          if ( (*(_BYTE *)(a2 + 681) & 4) != 0 )
          {
            v103 = v499[1];
            if ( v103 )
            {
              if ( v18 - *(_DWORD *)(a2 + 632) <= 0 )
              {
                *(_DWORD *)(a2 + 616) = _byteswap_ulong(*(_DWORD *)(v103 + 2));
                *(_DWORD *)(a2 + 620) = v6[1];
              }
            }
          }
          if ( (v15 & 4) != 0 )
          {
            if ( v18 == *(_DWORD *)(a2 + 408) )
            {
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
              {
                v542 = 0LL;
                if ( (byte_1C0206C45 & 0x20) != 0 )
                {
                  v104 = *(_DWORD *)(a2 + 116);
                  v105 = 23;
                  v106 = *(_QWORD *)(a2 + 16);
                  v107 = 23;
                  if ( (v104 & 0x10) == 0 )
                    v107 = *(_WORD *)(v106 + 24);
                  v108 = *(_DWORD *)(a2 + 116) & 0x10;
                  if ( (v104 & 0x10) == 0 )
                  {
                    v106 = *(_QWORD *)(a2 + 16);
                    v105 = *(_WORD *)(v106 + 24);
                  }
                  v109 = InetFormatSockAddrAtDispatchLevel(
                           *(_WORD *)(v106 + 24),
                           (*(_DWORD *)(a2 + 116) & 0x10) != 0,
                           1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                           *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                           *(_WORD *)(a2 + 114));
                  v542 = 0LL;
                  v110 = (__int64)v109;
                  v541 = a2;
                  v111 = SOCKADDR_SIZE(v107);
                  LOBYTE(v112) = v108 != 0;
                  v113 = v111;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a2 + 16),
                    v112,
                    **(_QWORD **)(a2 + 24),
                    *(_WORD *)(a2 + 112));
                  v114 = SOCKADDR_SIZE(v105);
                  McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
                    (unsigned int)&v541,
                    a2,
                    v114,
                    v115,
                    v113,
                    v110,
                    0,
                    0);
                }
              }
              v116 = *(_DWORD *)(a2 + 116) | 0x200;
              *(_DWORD *)(a2 + 116) = v116;
              if ( (v116 & 0x600000) != 0 )
              {
                v118 = (char **)(a2 + 440);
                if ( (v116 & 0x200000) == 0 )
                  v118 = *(char ***)(a2 + 544);
                v119 = *v118;
                v120 = *v119;
                if ( (*v119 & 2) == 0 )
                {
                  *((_DWORD *)v119 + 2) = -1073741299;
                  *v119 = v120 | 2;
                }
              }
              else
              {
                if ( (*(_BYTE *)(a2 + 690) & 2) != 0 )
                  v117 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)a2);
                else
                  v117 = TcpShutdownTcb((PKSPIN_LOCK)a2);
                if ( v117 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  TcpCloseTcb((PKSPIN_LOCK)a2);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                }
              }
            }
            else if ( (*(_BYTE *)(a2 + 120) & 1) == 0 && (*(_DWORD *)(a2 + 692) & 0x200) == 0 )
            {
              TcpTryToStartSynOrRstValidation(a2, *v6, v6[1]);
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v497 = 10;
            return 0;
          }
          if ( (v15 & 2) != 0 )
          {
            if ( v18 == *(_DWORD *)(a2 + 408) )
            {
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
              {
                v540 = 0LL;
                if ( (byte_1C0206C45 & 0x20) != 0 )
                {
                  v121 = *(_DWORD *)(a2 + 116);
                  v122 = 23;
                  v123 = *(_QWORD *)(a2 + 16);
                  v124 = 23;
                  if ( (v121 & 0x10) == 0 )
                    v124 = *(_WORD *)(v123 + 24);
                  v125 = *(_DWORD *)(a2 + 116) & 0x10;
                  if ( (v121 & 0x10) == 0 )
                  {
                    v123 = *(_QWORD *)(a2 + 16);
                    v122 = *(_WORD *)(v123 + 24);
                  }
                  v126 = InetFormatSockAddrAtDispatchLevel(
                           *(_WORD *)(v123 + 24),
                           (*(_DWORD *)(a2 + 116) & 0x10) != 0,
                           1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                           *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                           *(_WORD *)(a2 + 114));
                  v540 = 0LL;
                  v127 = (__int64)v126;
                  v539 = a2;
                  v128 = SOCKADDR_SIZE(v124);
                  LOBYTE(v129) = v125 != 0;
                  v130 = v128;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a2 + 16),
                    v129,
                    **(_QWORD **)(a2 + 24),
                    *(_WORD *)(a2 + 112));
                  v131 = SOCKADDR_SIZE(v122);
                  McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
                    (unsigned int)&v539,
                    a2,
                    v131,
                    v132,
                    v130,
                    v127,
                    *(_DWORD *)(a2 + 108),
                    0);
                }
              }
              *(_DWORD *)(a2 + 116) |= 0x200u;
              TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              TcpResetSend(
                a2,
                v510,
                v506,
                *(_QWORD *)(v500 + 32),
                *(_QWORD *)(v500 + 24),
                *(_DWORD *)(v500 + 20),
                *(_BYTE *)(v500 + 16) & 1,
                7);
              *v497 = 11;
            }
            else
            {
              if ( (*(_BYTE *)(a2 + 120) & 1) == 0 )
                TcpTryToStartSynOrRstValidation(a2, *v6, v6[1]);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              *v497 = 11;
            }
            return 0;
          }
          v133 = v15 & 0x10;
          if ( !v133 )
            goto LABEL_981;
          v134 = (PKSPIN_LOCK)*(unsigned int *)(a2 + 132);
          if ( v16 != (_DWORD)v134 )
          {
            if ( !*(_QWORD *)(a2 + 336) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
            {
              v97 = 1000LL;
              v136 = 2 * (*(_DWORD *)(a2 + 600) >> 13);
              if ( v136 > 0x3E8 )
                v97 = v136;
              if ( v6[1] - *(_DWORD *)(a2 + 352) >= (unsigned int)v97 )
                goto LABEL_981;
            }
            if ( (int)(v16 - (_DWORD)v134) > 0 || (int)(v16 + 2 * *(_DWORD *)(a2 + 152) - *(_DWORD *)(a2 + 124)) < 0 )
            {
LABEL_981:
              TcpTcbReassemblyClearDsack(a2);
              if ( *(_DWORD *)(a2 + 108) == 3 && v133 )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                TcpResetSend(
                  a2,
                  v510,
                  v12,
                  *(_QWORD *)(v99 + 32),
                  *(_QWORD *)(v99 + 24),
                  *(_DWORD *)(v99 + 20),
                  *(_BYTE *)(v99 + 16) & 1,
                  8);
              }
              else
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              }
              goto LABEL_985;
            }
          }
          v137 = v492;
          v138 = *v6;
          v139 = v492[1];
          if ( (*(_BYTE *)(a2 + 682) & 2) != 0 )
          {
            v140 = *(_DWORD *)(a2 + 652);
            *(_BYTE *)(a2 + 642) = 0;
            v141 = *(_QWORD *)(a2 + 56);
            v142 = *(_DWORD *)(a2 + 116);
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( (v142 & 8) == 0 )
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v137, v97);
            v143 = v139 + v140;
            if ( v139 + v140 != *(_DWORD *)(a2 + 1068) )
            {
              if ( !v143 )
                v143 = 1;
              *(_DWORD *)(a2 + 1068) = v143;
              v144 = *(_DWORD *)(a2 + 1048);
              if ( !v144 || v143 - v144 < 0 )
              {
                v145 = TcpGetAndWriteLockPartitionAtDpcLevel(v141, &LockHandle);
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v145 + 64)) )
                  RtlResumeTimerWheel(*(_QWORD *)(v145 + 64), v139);
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v145 + 64), a2 + 1032) )
                  TcpPartitionUpdateNextExpirationTick(v145, *(_DWORD *)(a2 + 1048));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
            }
            if ( byte_1C0206C41 < 0 )
            {
              v134 = TimerTable;
              v146 = TimerTable[51 * v138 + 4];
              v147 = v146 - 1;
              if ( !v146 )
                v147 = 2;
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
              {
                v551[1] = 0LL;
                v551[0] = a2;
                McTemplateK0pqqqxxii_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * v138 + v147,
                  (unsigned int)v551,
                  a2,
                  4,
                  v140,
                  v138,
                  TimerTable[51 * v138 + 3],
                  TimerTable[51 * v138 + 2],
                  TimerTable[51 * v138 + 5 + v147],
                  TimerTable[51 * v138 + 8 + v147]);
              }
            }
            if ( (*(_DWORD *)(a2 + 692) & 0x40) == 0 )
            {
              v148 = *(_QWORD *)(a2 + 24);
              v134 = *(PKSPIN_LOCK *)(a2 + 776);
              if ( !v148
                || !v134
                || (v149 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v148 + 32) != (_DWORD)v149)
                || *((_DWORD *)v134 + 6) != (_DWORD)v149 )
              {
                *(_DWORD *)(a2 + 116) |= 0x20000u;
                if ( (*(_DWORD *)(a2 + 116) & 0x800000) == 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
                  v150 = (char *)qword_1C0209A10;
                  v151 = a2 + 592;
                  *(_DWORD *)(a2 + 116) |= 0x800000u;
                  v134 = (PKSPIN_LOCK)(v138 << 6);
                  v152 = &v150[64 * v138];
                  *(_QWORD *)(a2 + 592) = 0LL;
                  if ( *((_QWORD *)v152 + 1) )
                  {
                    **((_QWORD **)v152 + 2) = v151;
                    v152 = (char *)qword_1C0209A10 + (_QWORD)v134;
                  }
                  else
                  {
                    *((_QWORD *)v152 + 1) = v151;
                  }
                  *((_QWORD *)v152 + 2) = v151;
                  if ( !*(_DWORD *)v152 )
                  {
                    MicrosecondCount = TcpQueryMicrosecondCount(v138, 0);
                    TcpDeferExecution(MicrosecondCount / 0x3E8, v138);
                  }
                }
              }
            }
          }
          else
          {
            v154 = *(_DWORD *)(a2 + 692);
            if ( (v154 & 0x200) == 0 )
            {
LABEL_313:
              *(_DWORD *)(a2 + 692) = v154 & 0xFFFFFDFF;
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
              {
                v155 = v493;
                v156 = v490;
                v538 = 0LL;
                if ( (byte_1C0206C42 & 0x10) != 0 )
                {
                  v467[0] = v493;
                  v538 = a2;
                  McTemplateK0pqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
                    (unsigned int)&v538,
                    a2,
                    v490,
                    *(_QWORD *)v467);
                }
              }
              else
              {
                v156 = v490;
                v155 = v493;
              }
              if ( *(char *)(a2 + 664) >= 0 )
              {
                v189 = v490;
LABEL_381:
                v190 = v492;
                if ( (TcpStartedModules & 0x100) != 0 )
                {
                  v192 = MEMORY[0xFFFFF78000000008];
                  v193 = &TimerTable[51 * *v492];
                  if ( MEMORY[0xFFFFF78000000008] != v193[3] )
                  {
                    PerformanceFrequency.QuadPart = 0LL;
                    v194 = KeQueryPerformanceCounter(&PerformanceFrequency);
                    v195 = PerformanceFrequency;
                    v196 = *((unsigned __int16 *)v193 + 16);
                    v197 = v194;
                    v198 = (((1000000 * HIDWORD(v194.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                          + 1000000LL * v194.LowPart)
                         / PerformanceFrequency.QuadPart
                         + ((1000000 * HIDWORD(v194.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
                    v199 = v196 - 1;
                    if ( !(_WORD)v196 )
                      v199 = 2;
                    if ( (__int64)(v193[v199 + 5] - v197.QuadPart) > 0 )
                      v197.QuadPart = v193[v199 + 5];
                    v193[v196 + 5] = v197.QuadPart;
                    if ( (__int64)(v193[v199 + 11] - v198) <= 0 )
                    {
                      v193[v196 + 11] = v198;
                    }
                    else
                    {
                      v193[v196 + 11] = v193[v199 + 11];
                      v198 = v193[v199 + 11];
                    }
                    v193[v196 + 8] = v195.QuadPart;
                    v193[v196 + 14] = v192;
                    v200 = *((_WORD *)v193 + 16) + 1;
                    v193[2] = v198;
                    v193[3] = v192;
                    *((_WORD *)v193 + 16) = v200 % 3u;
                  }
                  v191 = v193[2];
                  v190 = v492;
                }
                else
                {
                  LODWORD(v191) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                }
                if ( (*(_WORD *)(a2 + 664) & 0x100) == 0
                  && (*(char *)(a2 + 680) >= 0 || (*(_BYTE *)(a2 + 684) & 0x10) != 0) )
                {
                  v201 = *(_DWORD *)(a2 + 432);
                  if ( ((unsigned int)v191 >= v201 || v201 - (unsigned int)v191 > 0x7FFFFFFF)
                    && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
                  {
                    if ( TcpRcvWndGlobals )
                    {
                      v203 = *(_DWORD *)(a2 + 648);
                      if ( (0xFFFF << *(_BYTE *)(a2 + 689)) - v203 >= *(_DWORD *)(a2 + 164) )
                      {
                        v204 = *(_DWORD *)(a2 + 428);
                        v205 = *(_DWORD *)(a2 + 600) >> 3;
                        if ( v204 && *(_DWORD *)(a2 + 408) - v204 > 0 )
                        {
                          *(_QWORD *)(a2 + 428) = 0LL;
                          TcpBeginTcbRcvWndTuning(a2, (unsigned int)v191);
                        }
                        else if ( v205 < 0x3E8 )
                        {
                          if ( *(char *)(a2 + 122) >= 0 && *(char *)(a2 + 680) >= 0 && (*(_DWORD *)(a2 + 692) & 1) != 0 )
                            TcpIncreaseRttRestrictedTcbRcvWnd(a2);
                        }
                        else
                        {
                          *(_DWORD *)(a2 + 428) = *(_DWORD *)(a2 + 408) + ((unsigned int)(3 * v203) >> 2);
                          *(_DWORD *)(a2 + 432) = v205 + v191;
                        }
                      }
                    }
                  }
                }
                v206 = v491;
                v207 = *(_DWORD *)(a2 + 124);
                v208 = v491 - v207;
                v209 = *(_DWORD *)(a2 + 108);
                if ( v209 == 3 )
                {
                  if ( (int)v208 <= 0 || (int)(v491 - *(_DWORD *)(a2 + 132)) > 0 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    TcpResetSend(
                      a2,
                      v510,
                      v506,
                      *(_QWORD *)(v500 + 32),
                      *(_QWORD *)(v500 + 24),
                      *(_DWORD *)(v500 + 20),
                      *(_BYTE *)(v500 + 16) & 1,
                      8);
LABEL_985:
                    *v497 = 8;
                    return 0;
                  }
                  v210 = v499;
                  TcpDequeueTcbSend(a2, v491, v499[1], &v508, &v507, *v190, v190[1]);
                  v211 = v498;
                  v212 = v498;
                  v213 = *(_DWORD *)(a2 + 152);
                  v253 = v498 <= v213;
                  *(_DWORD *)(a2 + 148) = v498;
                  if ( v253 )
                    v212 = v213;
                  *(_DWORD *)(a2 + 140) = v155;
                  v8 = (*(_BYTE *)(a2 + 664) & 0x10) == 0;
                  *(_DWORD *)(a2 + 152) = v212;
                  if ( !v8 )
                  {
                    v214 = *(unsigned int **)(*(_QWORD *)(a2 + 784) + 32LL);
                    if ( *v214 > v211 )
                      *v214 = v211;
                  }
                  if ( *(_QWORD *)(a2 + 336) )
                  {
                    *(_DWORD *)(a2 + 116) |= 0x4000u;
                    TcpTcbDelay(a2, *v190);
                  }
                  if ( (*(_DWORD *)(a2 + 692) & 0x1000) != 0 )
                    TcpTryToIncreaseBacklogTcbSend(a2, *v190);
                  if ( dword_1C01FECA4 == 1
                    && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
                    && (byte_1C0206C41 & 4) != 0 )
                  {
                    v471 = *(_DWORD *)(a2 + 128);
                    v552[1] = 0LL;
                    v552[0] = a2;
                    McTemplateK0qqqp_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v211,
                      (unsigned int)v552,
                      3,
                      4,
                      v471,
                      a2);
                  }
                  v215 = *(_DWORD *)(a2 + 692);
                  *(_DWORD *)(a2 + 108) = 4;
                  if ( (v215 & 0x2000) != 0 )
                    *(_DWORD *)(a2 + 692) = v215 & 0xFFFF3FFF;
                  if ( (*(_BYTE *)(a2 + 120) & 1) != 0 )
                  {
                    v216 = 192LL * *v190;
                    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v216 + 16);
                    v217 = *(_QWORD *)(a2 + 16);
                    if ( *(_BYTE *)(v217 + 162) )
                    {
                      v218 = v216 + *(_QWORD *)(v217 + 128);
                      if ( (*(_DWORD *)(a2 + 692) & 0x2000) != 0 )
                        ++*(_DWORD *)(v218 + 128);
                      else
                        ++*(_DWORD *)(v218 + 132);
                    }
                    if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
                      TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
                    else
                      TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2);
                  }
                  v219 = v507;
                  v220 = v508;
                  v221 = v505;
                  while ( v220 != v219 )
                  {
                    v222 = v220;
                    v220 = *(volatile signed __int32 **)v220;
                    if ( _InterlockedExchangeAdd(v222 + 15, 0xFFFFFFFF) == 1 )
                    {
                      **(_QWORD **)v221 = v222;
                      *(_QWORD *)v221 = **(_QWORD **)v221;
                    }
                  }
                  **(_QWORD **)v221 = 0LL;
                  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    *v497 = 19;
                    return 0;
                  }
                  v69 = v489[0];
                  goto LABEL_648;
                }
                if ( (int)v208 > 0 && (int)(v491 - *(_DWORD *)(a2 + 132)) <= 0 )
                {
                  v69 = v489[0];
                  if ( (*(_DWORD *)(a2 + 692) & 0x2000) != 0
                    && (v489[0] & 0x40) != 0
                    && (int)(v491 - *(_DWORD *)(a2 + 700)) > 0 )
                  {
                    TcpCcmEcnEcho(a2, v208, v491);
                    if ( dword_1C01FECA4 == 1
                      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
                      && (byte_1C0206C42 & 0x10) != 0 )
                    {
                      v485 = *(_DWORD *)(a2 + 164);
                      v480 = *(_DWORD *)(a2 + 124);
                      v472 = *(_DWORD *)(a2 + 196);
                      v462 = *(_DWORD *)(a2 + 192);
                      v553[1] = 0LL;
                      v553[0] = a2;
                      McTemplateK0pqqqqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DATA_TRANSFER_ECN,
                        (unsigned int)v553,
                        a2,
                        v462,
                        v472,
                        v480,
                        v485,
                        v491,
                        0,
                        0);
                    }
                  }
                  v223 = v499;
                  TcpDequeueTcbSend(a2, v491, v499[1], &v508, &v507, *v492, v492[1]);
                  v224 = v507;
                  v225 = v508;
                  v226 = v505;
                  if ( v508 != v507 )
                  {
                    do
                    {
                      v227 = v225;
                      v225 = *(volatile signed __int32 **)v225;
                      if ( _InterlockedExchangeAdd(v227 + 15, 0xFFFFFFFF) == 1 )
                      {
                        **(_QWORD **)v226 = v227;
                        *(_QWORD *)v226 = **(_QWORD **)v226;
                      }
                    }
                    while ( v225 != v224 );
                    v69 = v489[0];
                  }
                  v228 = v498;
                  **(_QWORD **)v226 = 0LL;
                  v229 = v228;
                  v230 = *(_DWORD *)(a2 + 152);
                  *(_DWORD *)(a2 + 148) = v228;
                  if ( v228 <= v230 )
                    v229 = v230;
                  *(_DWORD *)(a2 + 140) = v155;
                  v8 = (*(_BYTE *)(a2 + 664) & 0x10) == 0;
                  *(_DWORD *)(a2 + 152) = v229;
                  if ( !v8 )
                  {
                    v231 = *(unsigned int **)(*(_QWORD *)(a2 + 784) + 32LL);
                    if ( *v231 > v228 )
                      *v231 = v228;
                  }
                  v232 = v492;
                  if ( (*(_DWORD *)(a2 + 692) & 0x1000) != 0 )
                  {
                    v233 = *v492;
                    v234 = 0;
                    if ( SystemHasMemoryAvailable )
                    {
                      v235 = *(unsigned __int8 *)(a2 + 678);
                      if ( (_BYTE)v235 )
                      {
                        v236 = *(_DWORD *)(a2 + 156);
                        v237 = *(_DWORD *)(a2 + 148) & (-1024 * v235);
                        if ( *(_QWORD *)(a2 + 336) < (unsigned __int64)v236 >> 1
                          || (v238 = *(_DWORD *)(a2 + 192), v238 < (v235 >> 2) + v236)
                          && (v238 >= *(_DWORD *)(a2 + 196) || v238 < v236 - (v235 >> 2)) )
                        {
                          v232 = v492;
                          goto LABEL_495;
                        }
                        if ( v236 >= v237 )
                          goto LABEL_493;
                        *(_DWORD *)(a2 + 156) = v237;
LABEL_487:
                        if ( dword_1C01FECA4 == 1
                          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
                          && (byte_1C0206C42 & 1) != 0 )
                        {
                          v554[1] = 0LL;
                          v554[0] = a2;
                          v243 = TcpComputeBacklogTcbSend(a2);
                          LODWORD(v484) = *(_DWORD *)(a2 + 196);
                          McTemplateK0qqqqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_TCB_CHANGE_ISB,
                            (unsigned int)v554,
                            v243,
                            *(_DWORD *)(a2 + 192),
                            v244,
                            *(_DWORD *)(a2 + 336),
                            v484);
                        }
                        *(_DWORD *)(a2 + 116) |= 0x10000u;
                        TcpTcbDelay(a2, v233);
LABEL_493:
                        v232 = v492;
                        goto LABEL_495;
                      }
                      v239 = *(_BYTE *)(a2 + 161);
                      if ( v239 < 0xFu )
                      {
                        v240 = *(_DWORD *)(a2 + 148);
                        while ( 1 )
                        {
                          v241 = TcpBackLogRange[v239];
                          if ( v240 < v241 )
                            break;
                          if ( *(_QWORD *)(a2 + 336) < (unsigned __int64)v241 >> 1 )
                            break;
                          v242 = *(_DWORD *)(a2 + 192);
                          if ( v242 < (v241 >> 2) + v241 && (v242 >= *(_DWORD *)(a2 + 196) || v242 < v241 - (v241 >> 2)) )
                            break;
                          ++v239;
                          v234 = 1;
                          *(_BYTE *)(a2 + 161) = v239;
                          if ( v239 >= 0xFu )
                            goto LABEL_487;
                        }
                        if ( !v234 )
                          goto LABEL_493;
                        goto LABEL_487;
                      }
                    }
                  }
LABEL_495:
                  if ( (*(_BYTE *)(a2 + 681) & 1) != 0 && v223[2] )
                    TcpEnqueueTcbSack(a2, v491, (_DWORD)v223 + 8, *v232, (__int64)&v501);
                  if ( !TcpTcbProcessCarefulCumulativeAcknowledgement((PKSPIN_LOCK)a2, v491, v207, v490) )
                    return 0;
                  goto LABEL_580;
                }
                if ( (int)(v491 - *(_DWORD *)(a2 + 132)) > 0 )
                {
                  if ( v209 == 6 && (*(_WORD *)(a2 + 122) & 0x800) == 0 )
                    TcpStartTimerTcbAndTraceInternal(
                      a2,
                      0,
                      1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                      v190[1],
                      *v190,
                      0);
                  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                  goto LABEL_985;
                }
                if ( v209 == 6 )
                {
                  if ( (*(_WORD *)(a2 + 122) & 0x800) == 0 )
                    TcpStartTimerTcbAndTraceInternal(
                      a2,
                      0,
                      1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                      v190[1],
                      *v190,
                      0);
                  goto LABEL_602;
                }
                v245 = *(_BYTE *)(a2 + 681) & 1;
                if ( v491 != v207 )
                {
                  if ( v245 && v499[2] )
                    TcpEnqueueTcbSack(a2, v491, (_DWORD)v499 + 8, *v190, (__int64)&v501);
                  if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
                  {
                    *(_BYTE *)(a2 + 160) = 0;
                    *(_WORD *)(a2 + 120) &= ~0x40u;
                  }
                  goto LABEL_602;
                }
                if ( v245 && v499[2] )
                {
                  v246 = TcpEnqueueTcbSack(a2, v491, (int)v499 + 8, *v190, (__int64)&v501);
                  v206 = v491;
                  v247 = v246;
                }
                else
                {
                  v247 = 0;
                }
                v248 = v498;
                if ( !v189 )
                {
                  if ( v498 )
                  {
                    if ( v498 == *(_DWORD *)(a2 + 148) )
                    {
                      v249 = *(_DWORD *)(a2 + 124);
                      if ( v249 - *(_DWORD *)(a2 + 132) < 0 )
                      {
                        v8 = (*(_BYTE *)(a2 + 160))++ == 0xFF;
                        v250 = *(_BYTE *)(a2 + 160);
                        if ( v8 )
                          v250 = 4;
                        *(_WORD *)(a2 + 120) |= 0x40u;
                        ++*(_DWORD *)(a2 + 1008);
                        v8 = (*(_DWORD *)(a2 + 692) & 0x2000) == 0;
                        *(_BYTE *)(a2 + 160) = v250;
                        if ( !v8 && (v489[0] & 0x40) != 0 && (int)v206 - *(_DWORD *)(a2 + 700) > 0 )
                        {
                          TcpCcmEcnEcho(a2, (unsigned int)(v206 - v249), v206);
                          if ( dword_1C01FECA4 == 1
                            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
                            && (byte_1C0206C42 & 0x10) != 0 )
                          {
                            v486 = *(_DWORD *)(a2 + 164);
                            v481 = *(_DWORD *)(a2 + 124);
                            v473 = *(_DWORD *)(a2 + 196);
                            v463 = *(_DWORD *)(a2 + 192);
                            v555[1] = 0LL;
                            v555[0] = a2;
                            McTemplateK0pqqqqqqq_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&TCP_DATA_TRANSFER_ECN,
                              (unsigned int)v555,
                              a2,
                              v463,
                              v473,
                              v481,
                              v486,
                              v491,
                              0,
                              0);
                          }
                        }
                        TcpTcbProcessDuplicateAcknowledgement((_WORD *)a2, v247);
                        return 0;
                      }
                    }
                  }
                }
                if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
                {
                  *(_BYTE *)(a2 + 160) = 0;
                  *(_WORD *)(a2 + 120) &= ~0x40u;
                }
                v251 = *(unsigned __int16 *)(a2 + 120);
                if ( (v251 & 0x300) != 0 )
                  TcpTerminateSpuriousRtoDetection(a2, (v251 >> 8) & 3);
                v69 = v489[0];
                if ( (*(_DWORD *)(a2 + 692) & 0x2000) != 0
                  && (v489[0] & 0x40) != 0
                  && (int)(v491 - *(_DWORD *)(a2 + 700)) > 0 )
                {
                  TcpCcmEcnEcho(a2, v491 - *(_DWORD *)(a2 + 124), v206);
                  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
                  {
                    v543 = 0LL;
                    if ( (byte_1C0206C42 & 0x10) != 0 )
                    {
                      v487 = *(_DWORD *)(a2 + 164);
                      v482 = *(_DWORD *)(a2 + 124);
                      v474 = *(_DWORD *)(a2 + 196);
                      v464 = *(_DWORD *)(a2 + 192);
                      v543 = a2;
                      McTemplateK0pqqqqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DATA_TRANSFER_ECN,
                        (unsigned int)&v543,
                        a2,
                        v464,
                        v474,
                        v482,
                        v487,
                        v491,
                        0,
                        0);
                    }
                  }
                }
                v252 = *(_DWORD *)(a2 + 140);
                if ( v155 - v252 <= 0 )
                {
                  if ( v155 != v252 )
                    goto LABEL_546;
                  v253 = v248 <= *(_DWORD *)(a2 + 148);
                  if ( v248 != *(_DWORD *)(a2 + 148) )
                  {
                    v254 = v248 > *(_DWORD *)(a2 + 148);
                    *(_DWORD *)(a2 + 140) = v252 - 1;
                    if ( !v253 )
                      goto LABEL_548;
LABEL_553:
                    if ( (*(_DWORD *)(a2 + 692) & 0x1000) == 0 )
                      goto LABEL_579;
                    if ( !v254 )
                      goto LABEL_603;
                    v258 = 0;
                    v259 = *v492;
                    if ( !SystemHasMemoryAvailable )
                      goto LABEL_579;
                    v260 = *(unsigned __int8 *)(a2 + 678);
                    if ( (_BYTE)v260 )
                    {
                      v261 = *(_DWORD *)(a2 + 156);
                      v262 = *(_DWORD *)(a2 + 148) & (-1024 * v260);
                      if ( *(_QWORD *)(a2 + 336) < (unsigned __int64)v261 >> 1 )
                        goto LABEL_579;
                      v263 = *(_DWORD *)(a2 + 192);
                      if ( v263 < (v260 >> 2) + v261 && (v263 >= *(_DWORD *)(a2 + 196) || v263 < v261 - (v260 >> 2)) )
                        goto LABEL_579;
                      if ( v261 >= v262 )
                        goto LABEL_579;
                      *(_DWORD *)(a2 + 156) = v262;
                    }
                    else
                    {
                      v264 = *(_BYTE *)(a2 + 161);
                      if ( v264 >= 0xFu )
                        goto LABEL_579;
                      v265 = *(_DWORD *)(a2 + 148);
                      while ( 1 )
                      {
                        v266 = TcpBackLogRange[v264];
                        if ( v265 < v266 )
                          break;
                        if ( *(_QWORD *)(a2 + 336) < (unsigned __int64)v266 >> 1 )
                          break;
                        v267 = *(_DWORD *)(a2 + 192);
                        if ( v267 < v266 + (v266 >> 2) && (v267 >= *(_DWORD *)(a2 + 196) || v267 < v266 - (v266 >> 2)) )
                          break;
                        ++v264;
                        v258 = 1;
                        *(_BYTE *)(a2 + 161) = v264;
                        if ( v264 >= 0xFu )
                          goto LABEL_573;
                      }
                      if ( !v258 )
                      {
LABEL_579:
                        if ( !v254 )
                          goto LABEL_603;
LABEL_580:
                        if ( !*(_QWORD *)(a2 + 336) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
                          goto LABEL_603;
                        v271 = *(_WORD *)(a2 + 120) & 0x20;
                        if ( !*(_DWORD *)(a2 + 148) )
                        {
                          if ( v271 )
                            TcpContinueProbeTcbSend(a2);
                          else
                            TcpBeginProbeTcbSend(a2);
                          goto LABEL_603;
                        }
                        if ( v271 )
                          TcpEndProbeTcbSend(a2);
                        *(_DWORD *)(a2 + 116) |= 0x4000u;
                        v272 = *v492;
                        if ( (*(_DWORD *)(a2 + 116) & 0x800000) != 0 )
                        {
LABEL_603:
                          if ( (*(_BYTE *)(a2 + 120) & 4) == 0 )
                            goto LABEL_647;
                          DWORD2(v278) = *(_DWORD *)(a2 + 132);
                          if ( v491 != DWORD2(v278) )
                            goto LABEL_647;
                          v279 = *(unsigned int *)(a2 + 692);
                          if ( (v279 & 0x40) == 0 )
                          {
                            v280 = *(_QWORD *)(a2 + 24);
                            v281 = *(_QWORD *)(a2 + 776);
                            *(_DWORD *)(a2 + 144) = DWORD2(v278);
                            if ( v280 && v281 )
                            {
                              v278 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
                              v279 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                              if ( *(_DWORD *)(v280 + 32) == (_DWORD)v279 && *(_DWORD *)(v281 + 24) == (_DWORD)v279 )
                              {
                                v69 = v489[0];
                                goto LABEL_613;
                              }
                              v69 = v489[0];
                            }
                            v282 = v492;
                            *(_DWORD *)(a2 + 116) |= 0x20000u;
                            TcpTcbDelay(a2, *v282);
                          }
LABEL_613:
                          *(_DWORD *)(a2 + 692) &= ~0x400u;
                          v283 = *(_DWORD *)(a2 + 108);
                          switch ( v283 )
                          {
                            case 5:
                              if ( dword_1C01FECA4 == 1 )
                              {
                                if ( !TcpipTraceFiltersExist || (v279 = 512LL, (*(_WORD *)(a2 + 690) & 0x200) != 0) )
                                {
                                  v548 = 0LL;
                                  if ( (byte_1C0206C41 & 4) != 0 )
                                  {
                                    v475 = *(_DWORD *)(a2 + 128);
                                    v548 = a2;
                                    McTemplateK0qqqp_EtwWriteTransfer(
                                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                      DWORD2(v278),
                                      (unsigned int)&v548,
                                      5,
                                      6,
                                      v475,
                                      a2);
                                  }
                                }
                              }
                              *(_DWORD *)(a2 + 116) &= ~0x4000u;
                              v8 = (*(_BYTE *)(a2 + 120) & 0x20) == 0;
                              *(_DWORD *)(a2 + 108) = 6;
                              if ( !v8 )
                                TcpEndProbeTcbSend(a2);
                              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                              if ( (TcpStartedModules & 0x100) != 0 )
                              {
                                v286 = &TimerTable[51 * LockArray_high];
                                v287 = MEMORY[0xFFFFF78000000008];
                                if ( MEMORY[0xFFFFF78000000008] != v286[3] )
                                {
                                  v286[2] = TcpConvertPerformanceCounterToMicroseconds(
                                              &TimerTable[51 * LockArray_high],
                                              MEMORY[0xFFFFF78000000008]);
                                  v286[3] = v287;
                                }
                                v285 = v286[2];
                              }
                              else
                              {
                                v285 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                              }
                              v288 = *(_QWORD *)(a2 + 56);
                              v289 = (v285 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                              memset(&v530, 0, sizeof(v530));
                              v290 = 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL);
                              v291 = v285 / 0x3E8;
                              if ( (*(_DWORD *)(a2 + 116) & 8) == 0 )
                                MicrosoftTelemetryAssertTriggeredNoArgsKM(v279, v289);
                              v292 = v291 + v290;
                              if ( (_DWORD)v291 + v290 != *(_DWORD *)(a2 + 1052) )
                              {
                                if ( !v292 )
                                  v292 = 1;
                                *(_DWORD *)(a2 + 1052) = v292;
                                v293 = *(_DWORD *)(a2 + 1048);
                                if ( !v293 || v292 - v293 < 0 )
                                {
                                  v294 = TcpGetAndWriteLockPartitionAtDpcLevel(v288, &v530);
                                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v294 + 64)) )
                                    RtlResumeTimerWheel(*(_QWORD *)(v294 + 64), (unsigned int)v291);
                                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                          *(_QWORD *)(v294 + 64),
                                                          a2 + 1032) )
                                    TcpPartitionUpdateNextExpirationTick(v294, *(_DWORD *)(a2 + 1048));
                                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v530);
                                }
                              }
                              if ( byte_1C0206C41 < 0 )
                              {
                                v295 = 51LL * LockArray_high;
                                v296 = TimerTable[v295 + 4];
                                v297 = v296 - 1;
                                if ( !v296 )
                                  v297 = 2;
                                if ( dword_1C01FECA4 == 1
                                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
                                {
                                  v557[1] = 0LL;
                                  v557[0] = a2;
                                  McTemplateK0pqqqxxii_EtwWriteTransfer(
                                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                    51 * LockArray_high + v297,
                                    (unsigned int)v557,
                                    a2,
                                    0,
                                    v290,
                                    LockArray_high,
                                    TimerTable[v295 + 3],
                                    TimerTable[v295 + 2],
                                    TimerTable[51 * LockArray_high + 5 + v297],
                                    TimerTable[51 * LockArray_high + 8 + v297]);
                                }
                              }
                              TcpDisconnectTcbComplete((PKSPIN_LOCK)a2);
                              if ( (*(_DWORD *)(a2 + 116) & 4) != 0 )
                              {
                                v69 = v489[0];
LABEL_647:
                                v210 = v499;
LABEL_648:
                                if ( (v69 & 0x20) != 0 )
                                {
                                  v298 = *(unsigned __int8 *)(a2 + 681);
                                  if ( (v298 & 0x20) == 0 )
                                  {
                                    v299 = *(_WORD *)(a2 + 120);
                                    if ( (v299 & 1) == 0 && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
                                    {
                                      v300 = *((_DWORD *)v210 + 8)
                                           - ((v298 >> 6) & 1)
                                           + (unsigned __int16)__ROR2__(*(_WORD *)(v510 + 18), 8);
                                      if ( (v299 & 0x80u) == 0 )
                                      {
                                        v363 = TcpExpectedReceiveNext(a2) + *(_DWORD *)(a2 + 408);
                                        if ( v300 - v363 > 0 )
                                        {
                                          v364 = a2 + 440;
                                          if ( (*(_BYTE *)(a2 + 682) & 4) == 0 )
                                            v364 = *(_QWORD *)(a2 + 544);
                                          if ( !v364 && !TcpAllocateUrgentTcbDelivery(v362) )
                                          {
                                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                                            *v497 = 24;
                                            return 0;
                                          }
                                          *(_DWORD *)(a2 + 416) = v300;
                                          *(_WORD *)(a2 + 120) |= 0x80u;
                                          if ( *(char *)(a2 + 681) >= 0 )
                                            v365 = v300 - 1;
                                          else
                                            v365 = v363;
                                          *(_DWORD *)(a2 + 412) = v365;
                                          if ( v363 == v365 )
                                          {
                                            *(_DWORD *)(a2 + 116) |= 0x4000000u;
                                            TcpSwitchTcbInput(a2);
                                          }
                                          TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
                                          if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                                          {
                                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                                            *v497 = 25;
                                            return 0;
                                          }
                                        }
                                      }
                                      else if ( v300 - *(_DWORD *)(a2 + 416) > 0 )
                                      {
                                        if ( (v298 & 0x80u) == 0 )
                                        {
                                          if ( (*(_DWORD *)(a2 + 116) & 0x4000000) == 0 )
                                          {
                                            *(_DWORD *)(a2 + 416) = v300;
                                            *(_DWORD *)(a2 + 412) = v300 - 1;
                                          }
                                        }
                                        else
                                        {
                                          *(_DWORD *)(a2 + 416) = v300;
                                        }
                                      }
                                    }
                                  }
                                }
                                v68 = v490;
                                v301 = *(_WORD *)(a2 + 120) & 0x10;
                                if ( !v490 )
                                {
                                  if ( v301 && *(_DWORD *)(*(_QWORD *)(a2 + 792) + 48LL) > v490 )
                                  {
                                    TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                                    return 0;
                                  }
                                  goto LABEL_31;
                                }
                                if ( v301 )
                                {
                                  v366 = *(_QWORD *)(v500 + 8);
                                  if ( v366 )
                                    v367 = *(_DWORD *)(*(_QWORD *)(v366 + 8) + 24LL);
                                  else
                                    v367 = 0;
                                  v368 = *(_QWORD *)(a2 + 792);
                                  v369 = *(_QWORD *)(v368 + 8);
                                  if ( v369 )
                                  {
                                    if ( (v370 = v493 + v367 - *(_DWORD *)(v369 + 24) - *(_DWORD *)(v369 + 20),
                                          (*(_BYTE *)(v369 + 16) & 1) != 0)
                                      && v370 > 0
                                      || (v69 & 1) != 0 && v370 < 0 )
                                    {
                                      TcpTcbReassemblyEmptyList(a2);
                                      if ( dword_1C01FECA4 == 1
                                        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
                                        && (byte_1C0206C42 & 0x40) != 0 )
                                      {
                                        v465 = *(_DWORD *)(a2 + 124);
                                        v561[1] = 0LL;
                                        v561[0] = a2;
                                        McTemplateK0pqqzq_EtwWriteTransfer(
                                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                          (unsigned int)&TCP_FLUSH_REASSEMBLY,
                                          (unsigned int)v561,
                                          a2,
                                          v465,
                                          0,
                                          (__int64)L"Reassembly conflict",
                                          0);
                                      }
                                      TcpTcbReassemblyClearDsack(a2);
                                      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                                      *v497 = 21;
                                      return 0;
                                    }
                                  }
                                  v502 = *(_DWORD *)(v368 + 24);
                                }
                                v371 = *(_QWORD **)(a2 + 544);
                                if ( v371 )
                                  v372 = v371[4] + v371[9] + v371[10] - v371[11];
                                else
                                  LODWORD(v372) = 0;
                                v36 = v493;
                                v70 = v372
                                    + *(_DWORD *)(a2 + 408)
                                    + *(_DWORD *)(a2 + 472)
                                    + *(_DWORD *)(a2 + 512)
                                    + *(_DWORD *)(a2 + 520)
                                    - *(_DWORD *)(a2 + 528);
                                goto LABEL_762;
                              }
                              break;
                            case 8:
                              *(_DWORD *)(a2 + 116) &= ~0x4000u;
                              TcpCreateTimeWaitTcb(a2, SDWORD2(v278));
                              TcpDisconnectTcbComplete((PKSPIN_LOCK)a2);
                              break;
                            case 9:
                              v303 = *(__int64 **)(a2 + 24);
                              v304 = *(_WORD *)(a2 + 112);
                              v305 = *(_WORD *)(a2 + 114);
                              v306 = *(_QWORD *)(a2 + 16);
                              memset(&v523, 0, sizeof(v523));
                              v307 = *v303;
                              v308 = v303[2];
                              Argument2[0] = *(_WORD *)(v306 + 24);
                              v309 = *(__int64 **)(v307 + 16);
                              Argument2[1] = 0;
                              v515 = 1LL;
                              v514 = 10;
                              v516 = *v309;
                              v517 = v308;
                              v518 = v304;
                              v519 = v305;
                              v520 = *((_DWORD *)v309 + 2);
                              v521 = *((_DWORD *)v303 + 2);
                              v522 = *(_DWORD *)(*(_QWORD *)(v307 + 8) + 8LL);
                              ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
                              if ( dword_1C01FECA4 == 1
                                && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
                              {
                                v549 = 0LL;
                                if ( (byte_1C0206C41 & 4) != 0 )
                                {
                                  v311 = *(_DWORD *)(a2 + 108);
                                  v476 = *(_DWORD *)(a2 + 128);
                                  v549 = a2;
                                  McTemplateK0qqqp_EtwWriteTransfer(
                                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                    v310,
                                    (unsigned int)&v549,
                                    v311,
                                    0,
                                    v476,
                                    a2);
                                }
                              }
                              v312 = *(_QWORD *)(a2 + 80);
                              v313 = (unsigned __int16)PartitionCount;
                              *(_DWORD *)(a2 + 116) &= ~4u;
                              *(_QWORD *)&v524.OldIrql = 0LL;
                              *(_DWORD *)(a2 + 108) = 0;
                              v524.LockQueue = 0LL;
                              v314 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v312 % v313));
                              v315 = (PKSPIN_LOCK)*v314;
                              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v314)->Flags, &v524);
                              while ( *((_DWORD *)v315 + 2) )
                                ;
                              if ( (_WORD)v313 != PartitionCount )
                              {
                                do
                                {
                                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v524);
                                  v316 = PartitionCount;
                                  v314 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                                   + 192 * (v312 % (unsigned __int16)PartitionCount));
                                  v317 = (PKSPIN_LOCK)*v314;
                                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v314)->Flags, &v524);
                                  while ( *((_DWORD *)v317 + 2) )
                                    ;
                                }
                                while ( v316 != PartitionCount );
                              }
                              RtlRemoveEntryHashTable(v314[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), 0LL);
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v524);
                              v318 = *(_QWORD *)(a2 + 56);
                              v319 = PartitionCount;
                              v320 = (char *)PartitionTable + 192 * (v318 % (unsigned __int16)PartitionCount);
                              v321 = *(PKSPIN_LOCK *)v320;
                              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v320, &v523);
                              while ( *((_DWORD *)v321 + 2) )
                                ;
                              if ( v319 != PartitionCount )
                              {
                                do
                                {
                                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v523);
                                  v322 = PartitionCount;
                                  v320 = (char *)PartitionTable + 192 * (v318 % (unsigned __int16)PartitionCount);
                                  v323 = *(PKSPIN_LOCK *)v320;
                                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v320, &v523);
                                  while ( *((_DWORD *)v323 + 2) )
                                    ;
                                }
                                while ( v322 != PartitionCount );
                              }
                              *(_DWORD *)(a2 + 116) &= ~4u;
                              v532[5] = 0LL;
                              v533 = 0LL;
                              RtlRemoveEntryHashTable(
                                *((PRTL_DYNAMIC_HASH_TABLE *)v320 + 1),
                                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40),
                                0LL);
                              if ( (*(_DWORD *)(a2 + 692) & 0x10) != 0 )
                                TcpDropSynRcvdFromPartition(
                                  v320,
                                  (*(_DWORD *)(a2 + 692) & 0x20) != 0,
                                  (*(_WORD *)(a2 + 122) & 0x1000) != 0);
                              v324 = *(_QWORD *)(a2 + 760);
                              if ( v324 )
                              {
                                v325 = *(_DWORD *)(v324 + 32);
                                memset(&v529, 0, sizeof(v529));
                                if ( (v325 & 4) != 0 )
                                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v324 + 320)
                                                                                              + 24LL)
                                                                                  + 36LL));
                                if ( (unsigned int)AleNotifyEndpointDeactivate(v324, a2, 3LL) != 259 )
                                {
                                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v324, &v529);
                                  while ( *(_DWORD *)(v324 + 8) )
                                    ;
                                  v505 = (volatile signed __int32 *)(v324 + 104);
                                  do
                                  {
                                    v326 = *v505;
                                    if ( (*v505 & 1) == 0 )
                                      goto LABEL_693;
                                  }
                                  while ( v326 != _InterlockedCompareExchange(v505, v326 & 0xFFFFFFFE, v326) );
                                  if ( (v326 & 0xFFFFFFFE) < 4 )
                                    (*((void (__fastcall **)(_QWORD))v505 + 2))(*((_QWORD *)v505 + 1));
LABEL_693:
                                  KeReleaseInStackQueuedSpinLock(&v529);
                                }
                              }
                              v327 = *(unsigned int **)(a2 + 984);
                              v328 = TcpCompartmentSet;
                              memset(v532, 0, 80);
                              v495 = 0;
                              v329 = *v327;
                              v509 = 0;
                              if ( v329 == 1 )
                              {
                                CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
                              }
                              else
                              {
                                RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
                                CompartmentUnderLock = InetGetCompartmentUnderLock(v328, v329, 0LL);
                                RtlReleaseScalableReadLock(v328, v509, v495);
                              }
                              v331 = *(_WORD *)(a2 + 112);
                              v332 = __ROR2__(v331, 8);
                              v333 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
                              v334 = __ROR2__(v333, 8);
                              if ( v334 && v332 >= v334 && v332 <= (unsigned __int16)(v334 + HIWORD(v333) - 1) )
                              {
                                v335 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
                                INETADDR_SETSOCKADDR(
                                  v335,
                                  (__int64)&v532[3] + 4,
                                  *(__int128 **)(*(_QWORD *)(a2 + 24) + 16LL),
                                  0,
                                  *(_WORD *)(a2 + 114));
                                INETADDR_SETSOCKADDR(
                                  v335,
                                  (__int64)&v532[1] + 8,
                                  **(__int128 ***)(*(_QWORD *)v336 + 16LL),
                                  0,
                                  v331);
                                ConnectionTuple = TcpFindConnectionTuple(v320, v532, *(_QWORD *)(a2 + 56));
                                v338 = KfRaiseIrql(2u);
                                if ( dword_1C01FECA4 == 1
                                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
                                {
                                  v534 = 0LL;
                                  if ( (byte_1C0206C48 & 0x20) != 0 )
                                  {
                                    v339 = *(_WORD *)(ConnectionTuple + 52);
                                    v534 = a2;
                                    SOCKADDR_SIZE(v339);
                                    v341 = SOCKADDR_SIZE(*v340);
                                    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                      (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                                      (unsigned int)&v534,
                                      a2,
                                      v341,
                                      v344,
                                      v342,
                                      v343,
                                      0,
                                      0);
                                  }
                                }
                                KeLowerIrql(v338);
                                RtlRemoveEntryHashTable(
                                  (PRTL_DYNAMIC_HASH_TABLE)(v320 + 24),
                                  (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
                                  0LL);
                                v345 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
                                v346 = *((_QWORD *)TcpConnectionTuplePool + 4);
                                v347 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
                                if ( v345 < *(_DWORD *)TcpConnectionTuplePool )
                                  v347 = v345;
                                v348 = *(_QWORD *)(v346 + 8 * v347);
                                if ( !*(_BYTE *)(v348 + 112) )
                                  PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v346 + 8 * v347));
                                ++*(_DWORD *)(v348 + 28);
                                if ( ExQueryDepthSList((PSLIST_HEADER)v348) < *(_WORD *)(v348 + 16) )
                                {
                                  ExpInterlockedPushEntrySList((PSLIST_HEADER)v348, (PSLIST_ENTRY)ConnectionTuple);
                                }
                                else
                                {
                                  ++*(_DWORD *)(v348 + 32);
                                  (*(void (__fastcall **)(__int64, __int64))(v348 + 56))(ConnectionTuple, v348);
                                }
                              }
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v523);
                              LODWORD(v349) = HIDWORD(KeGetPcr()[1].LockArray);
                              --*(_DWORD *)(192 * v349 + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 68);
                              v350 = *(_QWORD *)(a2 + 568);
                              *(_QWORD *)(a2 + 568) = 0LL;
                              *(_DWORD *)(v350 + 20) = 0;
                              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v350 + 16), 0xFFFFFFFF) == 1 )
                              {
                                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                                if ( dword_1C01FECA4 == 1
                                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
                                {
                                  v535 = 0LL;
                                  if ( (byte_1C0206C41 & 2) != 0 )
                                  {
                                    v351 = *(_DWORD *)(a2 + 116);
                                    v352 = 23;
                                    v353 = *(_QWORD *)(a2 + 16);
                                    v354 = 23;
                                    if ( (v351 & 0x10) == 0 )
                                      v354 = *(_WORD *)(v353 + 24);
                                    v355 = *(_DWORD *)(a2 + 116) & 0x10;
                                    if ( (v351 & 0x10) == 0 )
                                    {
                                      v353 = *(_QWORD *)(a2 + 16);
                                      v352 = *(_WORD *)(v353 + 24);
                                    }
                                    v356 = InetFormatSockAddrAtDispatchLevel(
                                             *(_WORD *)(v353 + 24),
                                             (*(_DWORD *)(a2 + 116) & 0x10) != 0,
                                             1,
                                             *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                                             *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                                             *(_WORD *)(a2 + 114));
                                    v535 = a2;
                                    v357 = SOCKADDR_SIZE(v354);
                                    LOBYTE(v358) = v355 != 0;
                                    v359 = v357;
                                    InetFormatLocalSockAddrAtDispatchLevel(
                                      *(_QWORD *)(a2 + 16),
                                      v358,
                                      **(_QWORD **)(a2 + 24),
                                      *(_WORD *)(a2 + 112));
                                    v360 = SOCKADDR_SIZE(v352);
                                    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                      (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
                                      (unsigned int)&v535,
                                      v360,
                                      v361,
                                      v359,
                                      (__int64)v356,
                                      0,
                                      0,
                                      0,
                                      a2,
                                      0);
                                  }
                                }
                                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v350)(
                                  *(_QWORD *)(v350 + 8),
                                  *(unsigned int *)(v350 + 20),
                                  *(_QWORD *)(v350 + 24));
                                FsbFree(v350);
                                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                              }
                              break;
                            default:
                              goto LABEL_647;
                          }
                          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                          *v497 = 20;
                          return 0;
                        }
                        _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
                        v273 = (char *)qword_1C0209A10;
                        v274 = a2 + 592;
                        *(_DWORD *)(a2 + 116) |= 0x800000u;
                        v275 = (unsigned __int64)v272 << 6;
                        v276 = &v273[v275];
                        *(_QWORD *)(a2 + 592) = 0LL;
                        if ( *((_QWORD *)v276 + 1) )
                        {
                          **((_QWORD **)v276 + 2) = v274;
                          v276 = (char *)qword_1C0209A10 + v275;
                        }
                        else
                        {
                          *((_QWORD *)v276 + 1) = v274;
                        }
                        *((_QWORD *)v276 + 2) = v274;
                        if ( !*(_DWORD *)v276 )
                        {
                          v277 = TcpQueryMicrosecondCount(v272, 0);
                          TcpDeferExecution(v277 / 0x3E8, v272);
                          v69 = v489[0];
                          goto LABEL_603;
                        }
LABEL_602:
                        v69 = v489[0];
                        goto LABEL_603;
                      }
                    }
LABEL_573:
                    if ( dword_1C01FECA4 == 1
                      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
                      && (byte_1C0206C42 & 1) != 0 )
                    {
                      v556[1] = 0LL;
                      v556[0] = a2;
                      v268 = TcpComputeBacklogTcbSend(a2);
                      LODWORD(v484) = *(_DWORD *)(a2 + 196);
                      McTemplateK0qqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_TCB_CHANGE_ISB,
                        (unsigned int)v556,
                        v268,
                        *(_DWORD *)(a2 + 192),
                        v269,
                        *(_DWORD *)(a2 + 336),
                        v484);
                    }
                    *(_DWORD *)(a2 + 116) |= 0x10000u;
                    TcpTcbDelay(a2, v259);
                    goto LABEL_579;
                  }
                  if ( v248 )
                  {
LABEL_546:
                    v254 = 0;
                    goto LABEL_553;
                  }
                }
                v254 = 1;
LABEL_548:
                v255 = *(_DWORD *)(a2 + 152);
                v256 = v248;
                *(_DWORD *)(a2 + 148) = v248;
                *(_DWORD *)(a2 + 140) = v155;
                if ( v248 <= v255 )
                  v256 = v255;
                v8 = (*(_BYTE *)(a2 + 664) & 0x10) == 0;
                *(_DWORD *)(a2 + 152) = v256;
                if ( !v8 )
                {
                  v257 = *(unsigned int **)(*(_QWORD *)(a2 + 784) + 32LL);
                  if ( *v257 > v248 )
                    *v257 = v248;
                }
                goto LABEL_553;
              }
              v157 = HIDWORD(KeGetPcr()[1].LockArray);
              v158 = *(_QWORD *)(*(_QWORD *)(a2 + 784) + 56LL);
              if ( (TcpStartedModules & 0x100) != 0 )
              {
                v160 = &TimerTable[51 * v157];
                v161 = MEMORY[0xFFFFF78000000008];
                if ( MEMORY[0xFFFFF78000000008] != v160[3] )
                {
                  v160[2] = TcpConvertPerformanceCounterToMicroseconds(
                              &TimerTable[51 * v157],
                              MEMORY[0xFFFFF78000000008]);
                  v160[3] = v161;
                }
                v159 = v160[2];
              }
              else
              {
                LODWORD(v159) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_qd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  27LL,
                  &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
                  a2,
                  v156);
              }
              v162 = *(_DWORD *)(v158 + 20);
              v163 = *(_DWORD *)(v158 + 24);
              if ( (int)v159 - v162 - v163 >= 0 )
              {
                if ( v158 == *(_QWORD *)(*(_QWORD *)(a2 + 784) + 56LL) )
                {
                  TcpBwUpdateCwndEstimate(a2);
                  v163 = *(_DWORD *)(v158 + 24);
                  v162 = *(_DWORD *)(v158 + 20);
                  v494 = 1;
                }
                else
                {
                  v494 = 0;
                }
                v164 = 0;
                v165 = v163 + v162;
                v166 = (*(_WORD *)(a2 + 664) & 0x100) != 0 && v158 == *(_QWORD *)(*(_QWORD *)(a2 + 784) + 56LL);
                while ( (int)v159 - v165 >= 0 )
                {
                  if ( v164 >= 0x10u )
                    goto LABEL_356;
                  if ( v166 )
                  {
                    v167 = *(_QWORD *)(a2 + 544);
                    if ( v167 )
                      v168 = *(_QWORD *)(v167 + 24);
                    else
                      LODWORD(v168) = 0;
                    v169 = v168 + *(_DWORD *)(a2 + 464);
                    v170 = *(_QWORD *)(*(_QWORD *)(a2 + 784) + 64LL);
                    v171 = *(_DWORD *)(v170 + 16);
                    v134 = (PKSPIN_LOCK)*(unsigned int *)(v170 + 8);
                    v172 = *(_DWORD *)(v170 + 8);
                    if ( v171 )
                      v173 = v171 + v172 - (v171 >> 4);
                    else
                      v173 = 16 * v172;
                    *(_DWORD *)(v170 + 16) = v173;
                    v174 = *(_DWORD *)(v170 + 12);
                    *(_DWORD *)(v170 + 8) = 0;
                    if ( v174 <= (unsigned int)v134 )
                      v174 = (unsigned int)v134;
                    *(_DWORD *)(v170 + 12) = v174;
                    if ( v169 >= *(_DWORD *)(a2 + 648) >> 3 )
                    {
                      if ( v169 < *(_DWORD *)(a2 + 648) - (*(_DWORD *)(a2 + 648) >> 4) )
                        *(_BYTE *)(v170 + 24) |= 2u;
                    }
                    else
                    {
                      *(_BYTE *)(v170 + 24) |= 3u;
                    }
                  }
                  v175 = *(_BYTE *)(v158 + 16);
                  v176 = v175 + 1;
                  v177 = *(_QWORD *)(v158 + 32);
                  if ( v175 == 15 )
                    v176 = 0;
                  *(_BYTE *)(v158 + 16) = v176;
                  *(_DWORD *)(v177 + 4LL * v176) = 0;
                  *(_DWORD *)(v158 + 20) = v165;
                  v165 += *(_DWORD *)(v158 + 24);
                  ++v164;
                }
                if ( v164 < 0x10u )
                  goto LABEL_359;
LABEL_356:
                v178 = 1000;
                *(_DWORD *)(v158 + 20) = v159;
                if ( *(_DWORD *)(a2 + 600) >> 3 > 0x3E8u )
                  v178 = *(_DWORD *)(a2 + 600) >> 3;
                *(_DWORD *)(v158 + 24) = v178 / 0xF;
LABEL_359:
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_qDd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    20LL,
                    &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
                    a2,
                    v164,
                    16);
                }
                LOBYTE(v134) = v164 >= 0x10u;
                TcpBwUpdateEre(a2, v158, v134, (unsigned int)v159);
                v179 = *(_WORD *)(a2 + 664);
                if ( v494 )
                {
                  if ( (v179 & 0x80u) != 0 )
                    goto LABEL_367;
                }
                else if ( (v179 & 0x40) != 0 )
                {
LABEL_367:
                  v180 = *(_DWORD *)(v158 + 24);
                  v181 = 1000LL;
                  v182 = *(_DWORD *)(a2 + 600) >> 3;
                  if ( v182 > 0x3E8 )
                    v181 = v182;
                  v184 = v181;
                  v183 = (v181 * (unsigned __int128)0x8888888888888889uLL) >> 64;
                  v185 = v181 / 0xF;
                  v186 = v180 - v181 / 0xF;
                  v187 = v181 / 0xF - v180;
                  if ( (unsigned int)(v184 / 0xF) <= v180 )
                    v187 = v186;
                  if ( v180 >> 2 <= v187 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                    {
                      WPP_SF_qDd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        21LL,
                        &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
                        a2,
                        v180,
                        v183 >> 3);
                    }
                    *(_DWORD *)(v158 + 24) = v185;
                    if ( v164 < 0x10u )
                    {
                      v188 = *(_OWORD **)(v158 + 32);
                      *v188 = 0LL;
                      v188[1] = 0LL;
                      v188[2] = 0LL;
                      v188[3] = 0LL;
                      *(_DWORD *)(v158 + 20) = v159;
                    }
                  }
                }
              }
              v189 = v490;
              if ( *(char *)(a2 + 664) < 0 )
                *(_DWORD *)(*(_QWORD *)(v158 + 32) + 4LL * *(unsigned __int8 *)(v158 + 16)) += v490;
              goto LABEL_381;
            }
            TcpStopTimerTcbAndTraceInternal(a2, 4LL, 4LL);
          }
          v154 = *(_DWORD *)(a2 + 692);
          goto LABEL_313;
        }
        if ( v18 != (_DWORD)v97 + 1 || v17 )
        {
          if ( (v15 & 4) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          else
            TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *v497 = 16;
          return 0;
        }
      }
      v12 = v506;
      v6 = v492;
      goto LABEL_221;
    }
    if ( (int)(v86 + v17) > 0 )
    {
      TcpTcbReassemblySetDsack(a2, v18, v85 - v18);
      v96 = v490;
      if ( (v15 & 2) != 0 )
      {
        v96 = v490 - 1;
        v15 &= ~2u;
        v489[0] = v15;
      }
      v490 = v86 + v96;
      if ( v86 + v96 )
      {
        NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v500 + 8) + 8LL), (unsigned int)(v85 - v18));
      }
      else
      {
        v15 &= ~1u;
        v489[0] = v15;
      }
      v17 = v490;
      goto LABEL_192;
    }
    v87 = v17 - (v15 & 1);
    v88 = v15 & 0x30;
    if ( (v15 & 0x30) != 0 && (int)(v16 - *(_DWORD *)(a2 + 124)) > 0 && (int)(v16 - *(_DWORD *)(a2 + 132)) <= 0 )
    {
      if ( v87 )
      {
        TcpTcbReassemblySetDsack(a2, v18, v87);
        v17 = 0;
        v490 = 0;
      }
      v15 &= 0x30u;
      v489[0] = v88;
LABEL_192:
      v18 = v85;
      v493 = v85;
      goto LABEL_193;
    }
    if ( (v15 & 4) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v497 = 17;
      return 0;
    }
    if ( v87 && (v80 & 1) != 0 )
    {
      v89 = *(_QWORD *)(a2 + 792);
      if ( v89 )
        goto LABEL_173;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
      *(_QWORD *)(a2 + 792) = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        *PoolWithTagPriority = 0LL;
        PoolWithTagPriority[1] = 0LL;
        PoolWithTagPriority[2] = 0LL;
        *((_QWORD *)PoolWithTagPriority + 6) = 0LL;
        v89 = *(_QWORD *)(a2 + 792);
LABEL_173:
        v91 = *(_DWORD *)(v89 + 48);
        v92 = v87 + v18;
        v93 = *(_DWORD *)(v89 + 44);
        v94 = v91 + v93;
        if ( v91 )
        {
          if ( v18 - v93 >= 0 )
          {
            if ( v18 - v94 <= 0 && v92 - v94 > 0 )
              *(_DWORD *)(v89 + 48) = v92 - v93;
            goto LABEL_176;
          }
          if ( v92 - v93 < 0 )
          {
LABEL_176:
            TcpTcbSetReassembly(a2, 1);
            goto LABEL_177;
          }
          *(_DWORD *)(v89 + 44) = v18;
          v95 = *(_QWORD *)(a2 + 792);
          if ( v92 - v94 <= 0 )
          {
            *(_DWORD *)(v95 + 48) = v94 - v18;
            goto LABEL_176;
          }
        }
        else
        {
          *(_DWORD *)(v89 + 44) = v18;
          v95 = *(_QWORD *)(a2 + 792);
        }
        *(_DWORD *)(v95 + 48) = v87;
        goto LABEL_176;
      }
    }
LABEL_177:
    TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
    *v497 = 17;
    return 0;
  }
  v528 = 0LL;
  v526 = 0LL;
  v527 = 0LL;
  v19 = v15 & 0x10;
  if ( (v15 & 0x10) != 0 && ((int)(v16 - *(_DWORD *)(a2 + 124)) <= 0 || (int)(v16 - *(_DWORD *)(a2 + 132) - 1) >= 0) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    if ( (v15 & 4) == 0 )
      TcpResetSend(
        a2,
        v510,
        v506,
        *(_QWORD *)(v500 + 32),
        *(_QWORD *)(v500 + 24),
        *(_DWORD *)(v500 + 20),
        *(_BYTE *)(v500 + 16) & 1,
        5);
    goto LABEL_985;
  }
  if ( (v15 & 4) != 0 )
  {
    if ( !v19 )
    {
      *a6 = 8;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return 0;
    }
    if ( (*(_BYTE *)(a2 + 683) & 4) != 0 || *(_BYTE *)(a2 + 640) == *(_BYTE *)(a2 + 677) )
    {
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
      {
        v547 = 0LL;
        if ( (byte_1C0206C45 & 0x20) != 0 )
        {
          v22 = *(_DWORD *)(a2 + 116);
          v23 = 23;
          v24 = *(_QWORD *)(a2 + 16);
          v25 = 23;
          if ( (v22 & 0x10) == 0 )
            v25 = *(_WORD *)(v24 + 24);
          v26 = *(_DWORD *)(a2 + 116) & 0x10;
          if ( (v22 & 0x10) == 0 )
          {
            v24 = *(_QWORD *)(a2 + 16);
            v23 = *(_WORD *)(v24 + 24);
          }
          v27 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v24 + 24),
                  (*(_DWORD *)(a2 + 116) & 0x10) != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                  *(_WORD *)(a2 + 114));
          v547 = 0LL;
          v28 = (__int64)v27;
          v546 = a2;
          v29 = SOCKADDR_SIZE(v25);
          LOBYTE(v30) = v26 != 0;
          v31 = v29;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a2 + 16),
            v30,
            **(_QWORD **)(a2 + 24),
            *(_WORD *)(a2 + 112));
          v32 = SOCKADDR_SIZE(v23);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
            (unsigned int)&v546,
            a2,
            v32,
            v33,
            v31,
            v28,
            0,
            0);
        }
      }
      *(_DWORD *)(a2 + 116) |= 0x200u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
    }
    else
    {
      if ( (unsigned __int16)((*(_WORD *)(a2 + 122) & 0x1F) - 4) <= 1u )
      {
        TcpTcbChangeFastopenState(a2, 18LL);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 192LL * *a5 + 104);
      }
      v21 = *(_DWORD *)(a2 + 692);
      if ( (v21 & 0x2000) != 0 )
        *(_DWORD *)(a2 + 692) = v21 & 0xFFFF1FFF;
      TcpStartTimerTcbAndTraceInternal(a2, 0, 500, a5[1], *a5, 0);
    }
    *v497 = 10;
LABEL_31:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 0;
  }
  if ( (v15 & 2) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v497 = 9;
    return 0;
  }
  TcpValidateSynOptions(v14, &v526);
  v36 = v18 + 1;
  v37 = *(_WORD *)(a2 + 122) & 0x1F;
  v493 = v36;
  *(_DWORD *)(a2 + 408) = v36;
  *(_DWORD *)(a2 + 420) = v36;
  if ( v37 == 5 && v19 && (v38 = *(unsigned int *)(a2 + 124), v35 == (_DWORD)v38 + 1) )
  {
    if ( !v528 )
    {
      TcpTcbChangeFastopenState(a2, 15LL);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 192LL * *a5 + 104);
      TcpSetFastopenPathInfoTcb(a2, 0LL, 0LL, 1LL);
      v38 = *(unsigned int *)(a2 + 124);
    }
    TcpUpdateTcbSend(a2, v38);
  }
  else if ( v37 == 4 && !v528 )
  {
    TcpTcbChangeFastopenState(a2, 20LL);
  }
  LOBYTE(v34) = 1;
  TcpApplySynOptionsToTcb(a2, (unsigned int)&v526, v34, v15, 0LL, 0, *a5);
  if ( !v19 )
  {
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
      && (byte_1C0206C41 & 4) != 0 )
    {
      v470 = *(_DWORD *)(a2 + 128);
      v550[1] = 0LL;
      v550[0] = a2;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v39,
        (unsigned int)v550,
        2,
        3,
        v470,
        a2);
    }
    v71 = *(_DWORD *)(a2 + 692);
    v72 = v15 & 0xC0;
    *(_DWORD *)(a2 + 108) = 3;
    if ( (v71 & 0x2000) != 0 && v72 == -64 )
      v7 = 0x2000;
    v73 = v7 | v71 & 0xFFFFDFFF;
    *(_DWORD *)(a2 + 692) = v73;
    if ( (v73 & 0x2000) != 0 )
      *(_DWORD *)(a2 + 692) = v73 & 0xFFFF3FFF | 0x4000;
    TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
    TcpTcbSend((PKSPIN_LOCK)a2);
    *v497 = 12;
    return 0;
  }
  v40 = *(_DWORD *)(a2 + 692);
  if ( (v40 & 0x2000) == 0 || (v41 = 0x2000, (v15 & 0xC0) != 0x40) )
    v41 = 0;
  v42 = v41 | v40 & 0xFFFFDFFF;
  *(_DWORD *)(a2 + 692) = v42;
  if ( (v42 & 0x2000) != 0 )
    *(_DWORD *)(a2 + 692) = v42 & 0xFFFF3FFF;
  v43 = v491;
  if ( (*(_BYTE *)(a2 + 122) & 0x1F) == 5 && (int)(v491 - *(_DWORD *)(a2 + 124) - 1) > 0 )
  {
    TcpTcbChangeFastopenState(a2, 7LL);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 192LL * *a5 + 96);
  }
  TcpDequeueTcbSend(a2, v43, *((__int64 *)&v527 + 1), &v508, &v507, *a5, a5[1]);
  v44 = v498;
  v45 = v498;
  v46 = *(_DWORD *)(a2 + 152);
  v253 = v498 <= v46;
  *(_DWORD *)(a2 + 148) = v498;
  if ( v253 )
    v45 = v46;
  *(_DWORD *)(a2 + 140) = v36;
  v8 = (*(_BYTE *)(a2 + 664) & 0x10) == 0;
  *(_DWORD *)(a2 + 152) = v45;
  if ( !v8 )
  {
    v47 = *(unsigned int **)(*(_QWORD *)(a2 + 784) + 32LL);
    if ( *v47 > v44 )
      *v47 = v44;
  }
  v48 = *(_DWORD *)(a2 + 692);
  if ( (v48 & 0x1000) != 0 )
  {
    TcpTryToIncreaseBacklogTcbSend(a2, *a5);
    v48 = *(_DWORD *)(a2 + 692);
  }
  LOWORD(v49) = v48;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
  {
    v545 = 0LL;
    LOWORD(v49) = v48;
    if ( (byte_1C0206C41 & 4) != 0 )
    {
      v469 = *(_DWORD *)(a2 + 128);
      v545 = a2;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v48,
        (unsigned int)&v545,
        2,
        4,
        v469,
        a2);
      v49 = *(_DWORD *)(a2 + 692);
    }
  }
  v8 = (*(_BYTE *)(a2 + 682) & 2) == 0;
  v50 = v492;
  *(_DWORD *)(a2 + 108) = 4;
  v51 = *a5;
  v52 = v50[1];
  if ( v8 )
  {
    if ( (v49 & 0x200) != 0 )
      TcpStopTimerTcbAndTraceInternal(a2, 4LL, 4LL);
  }
  else
  {
    v53 = *(_DWORD *)(a2 + 652);
    *(_BYTE *)(a2 + 642) = 0;
    TcpStartTimerTcbAndTraceInternal(a2, 4, v53, v52, v51, 4);
    if ( (*(_DWORD *)(a2 + 692) & 0x40) == 0
      && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 776)) )
    {
      *(_DWORD *)(a2 + 116) |= 0x20000u;
      TcpTcbDelay(a2, v51);
    }
  }
  *(_DWORD *)(a2 + 692) &= ~0x200u;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
  {
    v544 = 0LL;
    if ( (byte_1C0206C42 & 0x10) != 0 )
    {
      v468[0] = v36;
      v544 = a2;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v544,
        a2,
        v490,
        *(_QWORD *)v468);
    }
  }
  if ( *(_QWORD *)(a2 + 344) )
  {
    *(_WORD *)(a2 + 690) |= 0x1000u;
    v54 = 0x4000;
  }
  else
  {
    v54 = 0x2000;
  }
  *(_DWORD *)(a2 + 116) |= v54;
  v55 = v492;
  v56 = *v492;
  if ( (*(_DWORD *)(a2 + 116) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
    v57 = (char *)qword_1C0209A10;
    v58 = a2 + 592;
    *(_DWORD *)(a2 + 116) |= 0x800000u;
    v59 = (unsigned __int64)v56 << 6;
    v60 = &v57[v59];
    *(_QWORD *)(a2 + 592) = 0LL;
    if ( *((_QWORD *)v60 + 1) )
    {
      **((_QWORD **)v60 + 2) = v58;
      v60 = (char *)qword_1C0209A10 + v59;
    }
    else
    {
      *((_QWORD *)v60 + 1) = v58;
    }
    *((_QWORD *)v60 + 2) = v58;
    if ( !*(_DWORD *)v60 )
    {
      v61 = TcpQueryMicrosecondCount(v56, 0);
      TcpDeferExecution(v61 / 0x3E8, v56);
    }
    v15 = v489[0];
  }
  v62 = 192LL * *v55;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v62 + 16);
  v63 = *(_QWORD *)(a2 + 16);
  if ( *(_BYTE *)(v63 + 162) )
  {
    v64 = v62 + *(_QWORD *)(v63 + 128);
    if ( (*(_DWORD *)(a2 + 692) & 0x2000) != 0 )
      ++*(_DWORD *)(v64 + 128);
    else
      ++*(_DWORD *)(v64 + 132);
  }
  if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
    TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
  else
    TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2);
  v65 = v507;
  v66 = v508;
  if ( v508 != v507 )
  {
    do
    {
      v67 = v66;
      v66 = *(volatile signed __int32 **)v66;
      if ( _InterlockedExchangeAdd(v67 + 15, 0xFFFFFFFF) == 1 )
      {
        **(_QWORD **)a4 = v67;
        *(_QWORD *)a4 = **(_QWORD **)a4;
      }
    }
    while ( v66 != v65 );
    v15 = v489[0];
    v36 = v493;
  }
  **(_QWORD **)a4 = 0LL;
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    goto LABEL_31;
  v8 = v490 == 1;
  v68 = --v490;
  if ( v8 )
    goto LABEL_31;
  v69 = v15 & 0xFD;
  v489[0] = v69;
  v70 = *(_DWORD *)(a2 + 408) + TcpExpectedReceiveNext(a2);
LABEL_762:
  v373 = *(_DWORD *)(a2 + 108);
  if ( v373 < 4 )
  {
LABEL_798:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v497 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( v373 > 6 )
      goto LABEL_798;
    v374 = v499;
    v375 = *(_DWORD *)(a2 + 692);
    v376 = *((_BYTE *)v499 + 50);
    if ( (v375 & 0x2000) != 0 )
    {
      if ( v69 < 0 )
      {
        v375 &= ~0x4000u;
        *(_DWORD *)(a2 + 692) = v375;
      }
      if ( v376 )
      {
        v375 |= 0x4000u;
        v377 = *(_BYTE *)(a2 + 680) & 7;
        *(_DWORD *)(a2 + 692) = v375;
        if ( v377 == 3 )
          *(_DWORD *)(a2 + 228) += v68;
      }
    }
    if ( (*(_BYTE *)(a2 + 680) & 7) == 3 )
    {
      if ( (v375 & 0x10000) == 0 )
      {
        if ( *((_BYTE *)v374 + 50) )
        {
LABEL_775:
          v496 = 1;
          *(_DWORD *)(a2 + 692) = v375 ^ (v375 ^ ~v375) & 0x10000;
          goto LABEL_776;
        }
        if ( (v375 & 0x10000) == 0 )
          goto LABEL_776;
      }
      if ( *((_BYTE *)v374 + 50) )
        goto LABEL_776;
      goto LABEL_775;
    }
LABEL_776:
    if ( (int)(v36 - v70) >= 0 )
    {
      v378 = v36 == v70;
    }
    else
    {
      v68 += v36 - v70;
      if ( v68 <= 0 )
      {
        v392 = v69 & 1;
        if ( v490 != v392 )
          TcpTcbReassemblySetDsack(a2, v36, v490 - v392);
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
        *v497 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(a2, v36, v70 - v36);
      NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v500 + 8) + 8LL), v70 - v36);
      v378 = 1;
      v36 = v70;
    }
    if ( !v378 )
    {
      TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v500 + 8), v36, v69);
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      return 0;
    }
    if ( (*(_DWORD *)(a2 + 692) & 0x40) == 0 && (int)(v68 + v36 - *(_DWORD *)(a2 + 420)) > 0 )
    {
      v379 = *(_QWORD *)(a2 + 776);
      v380 = *(_QWORD *)(a2 + 24);
      *(_DWORD *)(a2 + 420) = *(_DWORD *)(a2 + 408) + *(_DWORD *)(a2 + 424);
      if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v380, v379) )
      {
        v381 = v492;
        *(_DWORD *)(a2 + 116) |= 0x20000u;
        TcpTcbDelay(a2, *v381);
      }
      TcpTcbIncrementReceiverDetectionRound(a2);
    }
    v382 = *(_QWORD **)(v500 + 8);
    *(_QWORD *)(v500 + 8) = 0LL;
    v383 = *(_BYTE *)(a2 + 120);
    v503 = v382;
    v504 = v382;
    if ( v383 >= 0 )
      break;
    v384 = TcpCanonicalizeUrgentTcbDatagram(
             a2,
             (unsigned int)&v504,
             (unsigned int)&v503,
             v68 - (v69 & 1u),
             v36,
             (__int64)v489);
    v387 = v384;
    if ( (v489[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(a2);
      v395 = v504;
      if ( v504 )
      {
        v396 = v503;
        v397 = v492;
        *v503 = 0LL;
        TcpNetBufferListChainDelay(v395, v396, *v397);
      }
LABEL_806:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return 1;
    }
    if ( !v384 )
    {
      v393 = v504;
      v390 = v492;
      if ( v504 )
      {
        v394 = v503;
        *v503 = 0LL;
        TcpNetBufferListChainDelay(v393, v394, *v390);
      }
      goto LABEL_875;
    }
    v388 = *(_DWORD *)(a2 + 116) & 0x4000000;
    if ( v388 )
      v389 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(a2);
    else
      v389 = (KSPIN_LOCK *)(a2 + 440);
    v390 = v492;
    v483 = v492[1];
    v477 = *v492;
    if ( (*(_DWORD *)(a2 + 692) & 0x800) != 0 )
      TcpInspectReceive((PKSPIN_LOCK)a2, v387, v477, v483);
    else
      TcpDeliverReceive((_DWORD *)a2, v389, v504, v503, v387, v477, v483);
    v391 = *(_DWORD *)(a2 + 116);
    if ( (v391 & 4) == 0 || ((v391 >> 26) & 1) == (v388 != 0) )
      goto LABEL_875;
    v69 = 0;
    v70 = *(_DWORD *)(a2 + 408) + TcpExpectedReceiveNext(a2);
    v489[0] = 0;
    v36 = v70;
    v490 = 0;
    v373 = *(_DWORD *)(a2 + 108);
    v68 = 0;
    if ( v373 < 4 )
      goto LABEL_798;
  }
  if ( v382 )
    v399 = *(_DWORD *)(v382[1] + 24LL);
  else
    v399 = 0;
  LODWORD(v387) = TcpTcbReassemblyRetrieveSegments(a2, (__int64)&v504, &v503, v36, v68 + v36, v489) + v399;
  if ( (_DWORD)v387 )
  {
    if ( (*(_DWORD *)(a2 + 692) & 0x800) == 0 )
    {
      if ( (v489[0] & 1) != 0 )
        *(_WORD *)(a2 + 120) |= 8u;
      v390 = v492;
      TcpDeliverReceive((_DWORD *)a2, (PKSPIN_LOCK)(a2 + 440), v504, v503, (unsigned int)v387, *v492, v492[1]);
      goto LABEL_875;
    }
    v390 = v492;
    TcpInspectReceive((PKSPIN_LOCK)a2, (unsigned int)v387, *v492, v492[1]);
    if ( (v489[0] & 1) != 0 )
    {
      *(_WORD *)(a2 + 120) |= 8u;
      if ( (*(_DWORD *)(a2 + 116) & 0x400) == 0 )
LABEL_819:
        TcpInspectFin((volatile signed __int32 *)a2);
      goto LABEL_875;
    }
  }
  else
  {
    v386 = (__int64)v504;
    v390 = v492;
    if ( v504 )
    {
      v400 = v503;
      *v503 = 0LL;
      v401 = *v390;
      v385 = (unsigned __int64)*v390 << 6;
      v402 = (char *)qword_1C0209A10 + v385;
      if ( *(_QWORD *)((char *)qword_1C0209A10 + v385 + 40) )
      {
        **((_QWORD **)v402 + 6) = v386;
        v402 = (char *)qword_1C0209A10 + v385;
      }
      else
      {
        *((_QWORD *)v402 + 5) = v386;
      }
      v8 = *(_DWORD *)v402 == 0;
      *((_QWORD *)v402 + 6) = v400;
      if ( v8 )
      {
        v403 = TcpQueryMicrosecondCount(v401, 0);
        TcpDeferExecution(v403 / 0x3E8, v401);
      }
    }
    if ( (v489[0] & 1) != 0 )
    {
      *(_WORD *)(a2 + 120) |= 8u;
      if ( (*(_DWORD *)(a2 + 692) & 0x800) != 0 )
        goto LABEL_819;
      v404 = *(_QWORD **)(a2 + 544);
      if ( v404 )
        v405 = v404[4] + v404[9] + v404[10];
      else
        v405 = 0LL;
      if ( !(v405 + *(_QWORD *)(a2 + 472) + *(_QWORD *)(a2 + 512) + *(_QWORD *)(a2 + 520)) )
      {
        v406 = *(_DWORD *)(a2 + 116);
        if ( (v406 & 0x80u) != 0 )
          goto LABEL_846;
        ++*(_DWORD *)(a2 + 408);
        v407 = v406 | 0x80;
        v8 = (*(_BYTE *)(a2 + 690) & 2) == 0;
        *(_DWORD *)(a2 + 116) = v407;
        if ( v8 && *(_QWORD *)(a2 + 32) )
        {
          TcpTcbSignalNotificationChannelEvent(a2, 1u, 0, 0);
          TcpScheduleNotificationChannelWorkItemTcb(a2, 0LL, 1, 0LL, 0LL);
          v407 = *(_DWORD *)(a2 + 116);
        }
        if ( *(_DWORD *)(a2 + 108) != 4 )
        {
          v385 = (unsigned int)(*(_DWORD *)(a2 + 108) - 5);
          if ( *(_DWORD *)(a2 + 108) != 5 )
          {
            if ( *(_DWORD *)(a2 + 108) == 6 )
            {
              TcpCreateTimeWaitTcb(a2, 1);
              TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
            }
            goto LABEL_846;
          }
          if ( dword_1C01FECA4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
            && (byte_1C0206C41 & 4) != 0 )
          {
            v478 = *(_DWORD *)(a2 + 128);
            v558[1] = 0LL;
            v558[0] = a2;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              0,
              (unsigned int)v558,
              5,
              8,
              v478,
              a2);
          }
          *(_DWORD *)(a2 + 116) |= 0x2000u;
          *(_DWORD *)(a2 + 108) = 8;
LABEL_845:
          TcpTcbDelay(a2, HIDWORD(KeGetPcr()[1].LockArray));
          goto LABEL_846;
        }
        v385 = v407;
        if ( dword_1C01FECA4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v386 = 512LL, (*(_WORD *)(a2 + 690) & 0x200) != 0) )
          {
            v536 = 0LL;
            v385 = v407;
            if ( (byte_1C0206C41 & 4) != 0 )
            {
              v479 = *(_DWORD *)(a2 + 128);
              v536 = a2;
              McTemplateK0qqqp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v407,
                (unsigned int)&v536,
                4,
                7,
                v479,
                a2);
              v385 = *(unsigned int *)(a2 + 116);
            }
          }
        }
        v8 = (*(_BYTE *)(a2 + 683) & 8) == 0;
        *(_DWORD *)(a2 + 108) = 7;
        if ( v8 )
        {
          *(_DWORD *)(a2 + 116) = v385 | 0x2000;
          goto LABEL_845;
        }
LABEL_846:
        if ( (*(_BYTE *)(a2 + 120) & 2) == 0 )
        {
          v385 = *(_QWORD *)(a2 + 544);
          v408 = v385 ? *(_QWORD *)(v385 + 24) : 0LL;
          if ( !(*(_QWORD *)(a2 + 464) + v408) )
          {
            v409 = *(_DWORD *)(a2 + 116);
            if ( (v409 & 0x100) == 0 )
            {
              v410 = 0;
              v563 = 0;
              v562 = 0LL;
              if ( (v409 & 0x200000) == 0 )
              {
                if ( *(_QWORD *)(a2 + 448) || v385 && *(_QWORD *)(v385 + 8) )
                  v410 = 1;
                if ( v410 )
                {
                  TcpFlushRequestReceive((PKSPIN_LOCK)a2);
                  v409 = *(_DWORD *)(a2 + 116);
                }
                if ( (v409 & 0x100) == 0 )
                {
                  v411 = v409 | 0x100;
                  *(_DWORD *)(a2 + 116) = v411;
                  v412 = v411;
                  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
                  {
                    v412 = v411;
                    if ( (byte_1C0206C42 & 0x10) != 0 )
                    {
                      v488 = *(_DWORD *)(a2 + 408);
                      v559[1] = 0LL;
                      v559[0] = a2;
                      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DELIVERY_FIN,
                        (unsigned int)v559,
                        a2,
                        a2 - 72,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        v488);
                      v412 = *(_DWORD *)(a2 + 116);
                    }
                  }
                  *(_DWORD *)(a2 + 116) = v412 | 0x200000;
                  *(_QWORD *)(a2 + 440) = &v562;
                  KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
                  v413 = *(_QWORD *)(a2 + 88);
                  v414 = *(_QWORD *)(a2 + 96);
                  v511 = 2;
                  (*(void (__fastcall **)(__int64, int *))(v413 + 8))(v414, &v511);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                  TcpLeaveTcbDelivery(a2, (PKSPIN_LOCK)(a2 + 440));
                  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 && (*(_BYTE *)(a2 + 120) & 2) == 0 )
                    TcpShutdownTcb((PKSPIN_LOCK)a2);
                }
              }
            }
          }
        }
      }
LABEL_875:
      if ( (v489[0] & 1) != 0 && (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(a2);
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
        {
          v537 = 0LL;
          if ( (byte_1C0206C42 & 0x40) != 0 )
          {
            v466 = *(_DWORD *)(a2 + 124);
            v537 = a2;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_REASSEMBLY,
              (unsigned int)&v537,
              a2,
              v466,
              0,
              (__int64)L"FIN received",
              0);
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    goto LABEL_806;
  v415 = *(_QWORD **)(a2 + 544);
  v416 = v415 ? v415[4] + v415[9] + v415[10] : 0LL;
  if ( v416 + *(_QWORD *)(a2 + 472) + *(_QWORD *)(a2 + 512) + *(_QWORD *)(a2 + 520) )
    goto LABEL_806;
  if ( !v502 || !(_DWORD)v387 )
  {
    v417 = (*(_BYTE *)(a2 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a2 + 792) + 48LL);
    if ( !v417 && !v496 )
    {
      v418 = v390[1];
      v419 = *v390;
      v498 = v418;
      v491 = v419;
      v420 = *((unsigned __int16 *)v499 + 26);
      if ( !*((_WORD *)v499 + 26) )
        goto LABEL_806;
      while ( 2 )
      {
        --v420;
        v8 = (*(_BYTE *)(a2 + 168))++ == 0xFF;
        v421 = *(_BYTE *)(a2 + 168);
        v502 = v420;
        if ( v8 )
        {
          *(_BYTE *)(a2 + 168) = -1;
          goto LABEL_968;
        }
        if ( v421 == *(_BYTE *)(a2 + 675) )
        {
          v457 = *(_DWORD *)(a2 + 116) | 0x2000;
          *(_DWORD *)(a2 + 116) = v457;
          if ( (v457 & 0x800000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
            v458 = (char *)qword_1C0209A10;
            v459 = a2 + 592;
            *(_DWORD *)(a2 + 116) |= 0x800000u;
            v460 = (unsigned __int64)v419 << 6;
            *(_QWORD *)(a2 + 592) = 0LL;
            if ( *(_QWORD *)&v458[v460 + 8] )
            {
              **(_QWORD **)&v458[v460 + 16] = v459;
              v458 = (char *)qword_1C0209A10;
            }
            else
            {
              *(_QWORD *)&v458[v460 + 8] = v459;
            }
            *(_QWORD *)&v458[v460 + 16] = v459;
            TcpScheduleFlushDelay(v419, v460, v386);
          }
          if ( v420 )
          {
            v461 = *(unsigned __int8 *)(a2 + 168);
            if ( (unsigned int)(v420 + v461) <= 0xFF )
              *(_BYTE *)(a2 + 168) = v420 + v461;
            else
              *(_BYTE *)(a2 + 168) = -1;
          }
          goto LABEL_806;
        }
        if ( v421 != 1 )
          goto LABEL_968;
        v422 = *(unsigned __int16 *)(a2 + 672);
        v423 = *(_QWORD *)(a2 + 56);
        v424 = *(_DWORD *)(a2 + 116);
        v493 = v422;
        memset(&v525, 0, sizeof(v525));
        if ( (v424 & 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v416, v385);
        v425 = v422 + v418;
        if ( v422 + v418 != *(_DWORD *)(a2 + 1060) )
        {
          if ( !v425 )
            v425 = 1;
          *(_DWORD *)(a2 + 1060) = v425;
          v416 = *(unsigned int *)(a2 + 1048);
          if ( !(_DWORD)v416 || v425 - (int)v416 < 0 )
          {
            v426 = PartitionCount;
            v427 = (char *)PartitionTable + 192 * (v423 % (unsigned __int16)PartitionCount);
            v428 = *(PKSPIN_LOCK *)v427;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v427, &v525);
            while ( *((_DWORD *)v428 + 2) )
              ;
            if ( v426 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v525);
                v429 = PartitionCount;
                v427 = (char *)PartitionTable + 192 * (v423 % (unsigned __int16)PartitionCount);
                v430 = *(PKSPIN_LOCK *)v427;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v427, &v525);
                while ( *((_DWORD *)v430 + 2) )
                  ;
              }
              while ( v429 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v427 + 8)) )
              RtlResumeTimerWheel(*((_QWORD *)v427 + 8), v498);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v427 + 8), a2 + 1032) )
            {
              v431 = *(int *)(a2 + 1048);
              v432 = *((_DWORD *)v427 + 40);
              if ( (_DWORD)v431 )
              {
                if ( !v432 || (int)v431 - v432 < 0 )
                {
                  *((_DWORD *)v427 + 40) = v431;
                  v433 = (__int64)((unsigned __int128)((v427 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                  v434 = &TimerTable[51 * (((v433 >> 63) + (unsigned int)v433) % KeQueryActiveProcessorCountEx(0xFFFFu))];
                  KeAcquireSpinLockAtDpcLevel(v434);
                  if ( (v434[1] & 8) == 0 )
                    goto LABEL_958;
                  v435 = *((_DWORD *)v434 + 86);
                  v436 = 0;
                  if ( !v435 || (int)v431 - v435 < 0 )
                  {
                    *((_DWORD *)v434 + 86) = v431;
                    v436 = 1;
                  }
                  v437 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v439 = &TimerTable[51 * v437];
                    v440 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v439[3] )
                    {
                      v439[2] = TcpConvertPerformanceCounterToMicroseconds(
                                  &TimerTable[51 * v437],
                                  MEMORY[0xFFFFF78000000008]);
                      v439[3] = v440;
                    }
                    v438 = v439[2];
                  }
                  else
                  {
                    v438 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v441 = v438 / 0x3E8;
                  if ( v436 )
                  {
LABEL_931:
                    v442 = *((_WORD *)v434 + 4);
                    if ( (v442 & 2) != 0 )
                      goto LABEL_958;
                    if ( (v442 & 4) != 0 )
                    {
                      v452 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_958;
                      }
                      v453 = (char *)v434
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v434 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v454 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v434 + 4) = v442 | 4;
                      v443 = v441 + 10;
                      *((_DWORD *)v434 + 86) = v441 + 10;
                      if ( (_DWORD)v441 == -10 )
                      {
                        *((_DWORD *)v434 + 86) = 1;
                        v443 = 1;
                      }
                      v444 = *((_WORD *)v434 + 4);
                      LOBYTE(v445.LowPart) = 0;
                      v446 = v434[18];
                      if ( v443 )
                      {
                        if ( (v444 & 1) != 0 )
                          *((_WORD *)v434 + 4) = v444 & 0xFFFE;
                        v447 = v443 - v441;
                        if ( v447 <= 0 )
                          v448 = 1LL;
                        else
                          v448 = 10000LL * v447;
                        v449 = v448 + MEMORY[0xFFFFF78000000008];
                        v445.QuadPart = -v448;
                        v434[20] = v445.QuadPart;
                        v434[18] = v449;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v8 = (v434[1] & 8) == 0;
                        v434[19] = UnbiasedInterruptTime;
                        v451 = 1;
                        if ( v8 )
                          v451 = 100;
                        KeSetTimerEx((PKTIMER)(v434 + 31), v445, v451, (PKDPC)(v434 + 23));
                      }
                      else if ( (v444 & 1) == 0 )
                      {
                        *((_WORD *)v434 + 4) = v444 | 1;
                        KeCancelTimer((PKTIMER)(v434 + 31));
                      }
                      if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 8) != 0 )
                        McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          ((char *)v434 - (char *)TimerTable) / 408,
                          (*((unsigned __int16 *)v434 + 4) >> 3) & 1,
                          1,
                          HIDWORD(KeGetPcr()[1].LockArray),
                          ((char *)v434 - (char *)TimerTable) / 408,
                          v441,
                          *((_DWORD *)v434 + 86),
                          v446,
                          v434[18],
                          v445.QuadPart,
                          (v434[1] & 8) != 0);
                      v452 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_958;
                      }
                      v453 = (char *)v434
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v434 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v454 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v452 + 3),
                      v454,
                      &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                      ((unsigned __int64)v453 >> 63) + (v453 >> 8),
                      v441);
                    goto LABEL_958;
                  }
                  if ( 10000 * (v431 - (unsigned int)v441) < (__int64)(v434[19]
                                                                     - v434[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v434 + 42);
                    goto LABEL_931;
                  }
LABEL_958:
                  KeReleaseSpinLockFromDpcLevel(v434);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v525);
            v420 = v502;
            LOBYTE(v422) = v493;
            v419 = v491;
          }
          v418 = v498;
        }
        if ( byte_1C0206C41 < 0 )
        {
          v386 = (__int64)TimerTable;
          v416 = v419;
          v455 = 51LL * v419;
          v456 = LOWORD(TimerTable[v455 + 4]);
          v385 = (unsigned int)(v456 - 1);
          if ( !(_WORD)v456 )
            LOWORD(v385) = 2;
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0) )
          {
            v560[1] = 0LL;
            v560[0] = a2;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v419 + (unsigned __int16)v385,
              (unsigned int)v560,
              a2,
              2,
              v422,
              v419,
              TimerTable[v455 + 3],
              TimerTable[v455 + 2],
              TimerTable[51 * v419 + 5 + (unsigned __int16)v385],
              TimerTable[51 * v419 + 8 + (unsigned __int16)v385]);
          }
        }
LABEL_968:
        if ( !v420 )
          goto LABEL_806;
        continue;
      }
    }
  }
  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
  return 1;
}
