/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C0075290
 * Callers:
 *     TcpTcbReceive @ 0x1C006FA00 (TcpTcbReceive.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpBwUpdateEre @ 0x1C0002624 (TcpBwUpdateEre.c)
 *     TcpEnqueueTcbSack @ 0x1C0002EEC (TcpEnqueueTcbSack.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003780 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000B980 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0 (TcpCreateAndAcceptTcbComplete.c)
 *     NetioAdvanceNetBuffer @ 0x1C0030530 (NetioAdvanceNetBuffer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C004C650 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTcbDelay @ 0x1C004CE30 (TcpTcbDelay.c)
 *     TcpDeferExecution @ 0x1C004CECC (TcpDeferExecution.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004D0A0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpInspectFin @ 0x1C004D27C (TcpInspectFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004D6B4 (TcpCreateTimeWaitTcb.c)
 *     TcpCloseTcb @ 0x1C004E570 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0051088 (AleNotifyEndpointDeactivate.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00638D4 (TcpBeginTcbRcvWndTuning.c)
 *     TcpInspectReceive @ 0x1C00641B4 (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C00642B8 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C00642FC (TcpScheduleFlushDelay.c)
 *     TcpFlushRequestReceive @ 0x1C0064664 (TcpFlushRequestReceive.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0064BEC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006586C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0065AF8 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbReassemblySetDsack @ 0x1C006682C (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0066C80 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0067070 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbSetReassembly @ 0x1C0068D90 (TcpTcbSetReassembly.c)
 *     TcpTcbHeaderSend @ 0x1C006B700 (TcpTcbHeaderSend.c)
 *     TcpDeliverReceive @ 0x1C006C560 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C006DB20 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0083728 (TcpBwUpdateCwndEstimate.c)
 *     TcpValidateSynOptions @ 0x1C0084678 (TcpValidateSynOptions.c)
 *     TcpDisconnectTcbComplete @ 0x1C0086024 (TcpDisconnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C008790C (TcpAbortTcbDelivery.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00879A0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0087C0C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009DC18 (TcpTerminateSpuriousRtoDetection.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00A3040 (NlppIsReachabilityInformationCurrent.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C00A3510 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A4DA8 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A6AF8 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00F9724 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00F97C4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FC628 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FD07C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FD154 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FD654 (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C00FD740 (TcpEndProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FE318 (TcpResetSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FED74 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateTcbSend @ 0x1C00FF130 (TcpUpdateTcbSend.c)
 *     WPP_SF_qd @ 0x1C00FF1F8 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C00FF24C (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C00FF474 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C01004F0 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C01048AC (TcpSetFastopenPathInfoTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C0107BEC (TcpAllocateUrgentTcbDelivery.c)
 *     TcpExpectedReceiveNext @ 0x1C010829C (TcpExpectedReceiveNext.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C0109010 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C010906C (TcpSignalUrgentTcbDelivery.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010AD6C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0112F64 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011417C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0115C30 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0115C70 (TcpTcbReassemblyEmptyList.c)
 *     TcpSwitchTcbInput @ 0x1C01163D8 (TcpSwitchTcbInput.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0117BD8 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0117E84 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpCcmEcnEcho @ 0x1C0118A1C (TcpCcmEcnEcho.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C01191E0 (TcpTryToIncreaseBacklogTcbSend.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        volatile signed __int32 ***a4,
        unsigned int *a5,
        int *a6)
{
  int v6; // r12d
  unsigned int *v7; // r14
  unsigned __int64 v8; // rsi
  int v9; // ebx
  bool v10; // zf
  int v11; // r15d
  __int64 v13; // rax
  __int64 v14; // r8
  char v15; // di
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
  int v34; // r11d
  int v35; // r13d
  __int16 v36; // cx
  __int64 v37; // rdx
  int v38; // edx
  int v39; // eax
  int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // r14d
  unsigned int v43; // edx
  unsigned int v44; // eax
  unsigned int v45; // ecx
  unsigned int *v46; // rcx
  int v47; // ecx
  int v48; // edx
  unsigned int v49; // r14d
  unsigned int v50; // r9d
  __int64 v51; // r8
  int v52; // ecx
  unsigned int v53; // ebx
  char *v54; // rcx
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // r8
  char *v57; // rcx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rcx
  volatile signed __int32 *v62; // r8
  volatile signed __int32 *v63; // rdx
  volatile signed __int32 ***v64; // rsi
  volatile signed __int32 *v65; // rcx
  int v66; // r15d
  char v67; // di
  int v68; // r14d
  int v69; // eax
  char v70; // di
  unsigned int v71; // eax
  _BYTE *v72; // rcx
  unsigned __int64 v73; // r8
  unsigned __int64 v74; // rax
  __int64 v75; // rdx
  signed __int64 v76; // rdx
  char v77; // r9
  __int64 v78; // rdx
  int v79; // edx
  _QWORD *v80; // rdx
  __int64 v81; // rcx
  int v82; // ebx
  int v83; // r14d
  int v84; // r14d
  char v85; // r13
  __int64 v86; // r14
  __int64 v87; // rdx
  int v88; // ecx
  __int64 v89; // rdx
  _OWORD *PoolWithTagPriority; // rax
  int v91; // eax
  int v92; // r9d
  int v93; // r10d
  int v94; // r8d
  int v95; // ecx
  __int64 v96; // rax
  unsigned int v97; // eax
  unsigned int v98; // eax
  __int64 v99; // rax
  unsigned int v100; // ecx
  unsigned int v101; // eax
  __int64 v102; // rcx
  int v103; // eax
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
  __int64 v134; // r8
  unsigned __int64 v135; // rcx
  unsigned int v137; // eax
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
  __int64 v149; // r8
  unsigned __int64 v150; // rcx
  char *v151; // rcx
  unsigned __int64 v152; // rdx
  char *v153; // rcx
  unsigned __int64 v154; // rax
  int v155; // eax
  int v156; // r13d
  unsigned int v157; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v159; // rdi
  KSPIN_LOCK v160; // rbx
  KSPIN_LOCK *v161; // r14
  KSPIN_LOCK v162; // rbx
  int v163; // edx
  int v164; // ecx
  unsigned __int8 v165; // r15
  int v166; // r11d
  bool v167; // r14
  __int64 v168; // rax
  __int64 v169; // rcx
  unsigned int v170; // r10d
  __int64 v171; // rcx
  unsigned int v172; // r9d
  unsigned int v173; // r8d
  int v174; // edx
  unsigned int v175; // eax
  char v176; // dl
  unsigned __int8 v177; // cl
  __int64 v178; // rax
  unsigned int v179; // eax
  __int16 v180; // ax
  unsigned int v181; // r9d
  unsigned __int64 v182; // rcx
  unsigned int v183; // edx
  unsigned __int64 v184; // rdx
  unsigned __int64 v185; // kr00_8
  unsigned __int64 v186; // r14
  unsigned int v187; // eax
  unsigned int v188; // ecx
  _OWORD *v189; // rax
  unsigned int v190; // r14d
  unsigned int *v191; // rdi
  KSPIN_LOCK v192; // rax
  KSPIN_LOCK v193; // rbx
  KSPIN_LOCK *v194; // rdi
  LARGE_INTEGER v195; // rax
  LARGE_INTEGER v196; // r9
  __int64 v197; // r11
  LARGE_INTEGER v198; // rcx
  unsigned __int64 v199; // r8
  unsigned __int16 v200; // ax
  unsigned __int16 v201; // ax
  unsigned int v202; // ecx
  int v204; // r8d
  int v205; // r9d
  unsigned int v206; // edx
  unsigned __int64 v207; // r8
  int v208; // r15d
  __int64 v209; // rdx
  int v210; // ecx
  unsigned int *v211; // r15
  unsigned int v212; // edx
  unsigned int v213; // eax
  unsigned int v214; // ecx
  unsigned int *v215; // rcx
  int v216; // eax
  __int64 v217; // rdx
  __int64 v218; // rax
  __int64 v219; // rcx
  volatile signed __int32 *v220; // r8
  volatile signed __int32 *v221; // rdx
  volatile signed __int32 ***v222; // rsi
  volatile signed __int32 *v223; // rcx
  __int64 *v224; // r14
  volatile signed __int32 *v225; // r8
  volatile signed __int32 *v226; // rdx
  volatile signed __int32 ***v227; // r13
  volatile signed __int32 *v228; // rcx
  unsigned int v229; // edx
  unsigned int v230; // eax
  unsigned int v231; // ecx
  unsigned int *v232; // rcx
  unsigned int *v233; // rcx
  unsigned int v234; // ebx
  char v235; // r10
  unsigned int v236; // eax
  unsigned int v237; // r8d
  unsigned int v238; // ecx
  unsigned int v239; // r9d
  unsigned __int8 v240; // dl
  unsigned int v241; // r11d
  unsigned int v242; // ecx
  unsigned int v243; // r9d
  int v244; // eax
  char v245; // r11
  unsigned int *v246; // r15
  char v247; // al
  char v248; // al
  char v249; // bl
  int v250; // ecx
  char v251; // al
  unsigned int v252; // edx
  int v253; // edx
  bool v254; // cc
  bool v255; // r14
  unsigned int v256; // ecx
  int v257; // eax
  _DWORD *v258; // rcx
  unsigned int v259; // ebx
  char v260; // r11
  unsigned int v261; // eax
  unsigned int v262; // ecx
  unsigned int v263; // r9d
  unsigned __int8 v264; // dl
  unsigned int v265; // r10d
  unsigned int v266; // ecx
  unsigned int v267; // r9d
  int v268; // eax
  char v269; // r10
  __int16 v271; // ax
  unsigned __int128 v272; // rax
  unsigned __int64 v273; // rcx
  __int64 v274; // r9
  unsigned int v275; // ebx
  char *v276; // rcx
  unsigned __int64 v277; // rdx
  char *v278; // rcx
  unsigned __int64 v279; // rax
  int v280; // eax
  unsigned int v281; // r14d
  unsigned __int64 v282; // rbx
  KSPIN_LOCK *v283; // rdi
  KSPIN_LOCK v284; // rbx
  __int64 v285; // rdi
  __int64 v286; // rdx
  int v287; // r13d
  unsigned __int64 v288; // rbx
  int v289; // eax
  int v290; // edx
  __int64 v291; // rdi
  __int64 v292; // r9
  __int16 v293; // ax
  unsigned __int16 v294; // dx
  unsigned int v295; // edx
  __int16 v296; // r8
  int v297; // ebx
  __int16 v298; // ax
  __int64 *v300; // r9
  __int16 v301; // r8
  __int16 v302; // r11
  __int64 v303; // rax
  __int64 v304; // r10
  __int64 v305; // rdx
  __int64 *v306; // rcx
  int v307; // edx
  int v308; // r9d
  unsigned __int64 v309; // r15
  unsigned __int64 v310; // r14
  PRTL_DYNAMIC_HASH_TABLE *v311; // rbx
  PKSPIN_LOCK v312; // rdi
  __int16 v313; // r14
  PKSPIN_LOCK v314; // rdi
  unsigned __int64 v315; // r15
  __int16 v316; // r14
  PRTL_DYNAMIC_HASH_TABLE *v317; // rbx
  PKSPIN_LOCK v318; // rdi
  __int16 v319; // r14
  PKSPIN_LOCK v320; // rdi
  __int64 v321; // rbx
  int v322; // eax
  signed __int32 v323; // ecx
  __int64 v324; // rax
  __int64 v325; // r15
  int v326; // eax
  ADDRESS_FAMILY v327; // r14
  __int64 v328; // rcx
  ADDRESS_FAMILY v329; // bx
  int v330; // r13d
  char *v331; // rdi
  UCHAR v332; // al
  int v333; // edx
  int v334; // ebx
  UCHAR v335; // al
  __int64 v336; // rdx
  __int64 v337; // rcx
  int v338; // r14d
  unsigned __int64 v339; // rax
  int v340; // ebx
  __int64 v341; // rax
  int v342; // ecx
  __int64 v343; // rdx
  __int64 v344; // rax
  int v345; // ecx
  _QWORD *v346; // rcx
  __int64 v347; // rdx
  int v348; // r14d
  int v349; // eax
  __int64 *v350; // rdx
  int v351; // ecx
  char v352; // al
  char v353; // al
  bool v354; // al
  __int64 v355; // rdx
  __int64 v356; // rcx
  char IsReachabilityInformationCurrent; // al
  unsigned int *v358; // rbx
  _QWORD *v359; // rcx
  char v360; // al
  unsigned int v361; // eax
  unsigned __int64 v362; // rdx
  __int64 v363; // r8
  __int64 v364; // rdi
  int v365; // ebx
  KSPIN_LOCK *v366; // rdx
  unsigned int *v367; // r15
  unsigned int v368; // ecx
  int v369; // eax
  _QWORD *v370; // rcx
  _QWORD *v371; // rdx
  _QWORD *v372; // rcx
  _QWORD *v373; // rdx
  int v375; // edi
  _QWORD *v376; // r9
  unsigned int v377; // ebx
  char *v378; // rcx
  unsigned __int64 v379; // rax
  _QWORD *v380; // rax
  __int64 v381; // rcx
  int v382; // ecx
  unsigned int v383; // ecx
  __int64 v384; // rcx
  int v385; // ecx
  char v386; // al
  int v387; // ecx
  int v388; // edx
  __int64 v389; // rax
  __int64 v390; // rcx
  _QWORD *v391; // rax
  __int64 v392; // rcx
  bool v393; // al
  unsigned int v394; // r13d
  unsigned int v395; // r14d
  int v396; // ebx
  char v397; // al
  int v398; // edi
  unsigned __int64 v399; // r15
  int v400; // eax
  int v401; // eax
  __int16 v402; // r14
  char *v403; // rbx
  PKSPIN_LOCK v404; // rdi
  __int16 v405; // r14
  PKSPIN_LOCK v406; // rdi
  __int64 v407; // r15
  int v408; // ecx
  unsigned __int64 v409; // rbx
  KSPIN_LOCK *v410; // r14
  int v411; // ecx
  char v412; // r13
  unsigned int v413; // ecx
  unsigned __int64 v414; // rbx
  KSPIN_LOCK *v415; // rdi
  KSPIN_LOCK v416; // rbx
  unsigned __int64 v417; // rbx
  __int16 v418; // ax
  int v419; // eax
  __int16 v420; // cx
  LARGE_INTEGER v421; // rdi
  KSPIN_LOCK v422; // r15
  int v423; // eax
  __int64 v424; // rdi
  __int64 v425; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v427; // r8d
  PDEVICE_OBJECT v428; // rcx
  __int64 v429; // r9
  __int64 v430; // rdx
  __int64 v431; // r9
  int v432; // eax
  int v433; // eax
  char *v434; // rax
  unsigned __int64 v435; // rcx
  unsigned __int64 v436; // rdx
  int v437; // ecx
  int v438; // [rsp+20h] [rbp-E0h]
  int v439; // [rsp+20h] [rbp-E0h]
  int v440; // [rsp+20h] [rbp-E0h]
  char v441; // [rsp+20h] [rbp-E0h]
  char v442; // [rsp+20h] [rbp-E0h]
  int v443[2]; // [rsp+28h] [rbp-D8h]
  int v444[2]; // [rsp+28h] [rbp-D8h]
  char v445; // [rsp+28h] [rbp-D8h]
  char v446; // [rsp+28h] [rbp-D8h]
  char v447; // [rsp+28h] [rbp-D8h]
  int v448; // [rsp+28h] [rbp-D8h]
  int v449; // [rsp+28h] [rbp-D8h]
  int v450; // [rsp+28h] [rbp-D8h]
  char v451; // [rsp+28h] [rbp-D8h]
  char v452; // [rsp+28h] [rbp-D8h]
  int v453[2]; // [rsp+28h] [rbp-D8h]
  int v454[2]; // [rsp+28h] [rbp-D8h]
  char v455; // [rsp+28h] [rbp-D8h]
  char v456; // [rsp+28h] [rbp-D8h]
  int v457[2]; // [rsp+30h] [rbp-D0h]
  int v458; // [rsp+30h] [rbp-D0h]
  int v459; // [rsp+30h] [rbp-D0h]
  int v460; // [rsp+30h] [rbp-D0h]
  __int64 v461; // [rsp+38h] [rbp-C8h]
  char v462; // [rsp+38h] [rbp-C8h]
  int v463; // [rsp+38h] [rbp-C8h]
  char v464; // [rsp+38h] [rbp-C8h]
  int v465; // [rsp+60h] [rbp-A0h]
  char v466[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v467; // [rsp+78h] [rbp-88h]
  unsigned int v468; // [rsp+80h] [rbp-80h]
  unsigned int v469; // [rsp+84h] [rbp-7Ch]
  int v470; // [rsp+88h] [rbp-78h]
  char v471; // [rsp+8Ch] [rbp-74h]
  char v472; // [rsp+8Dh] [rbp-73h]
  int *v473; // [rsp+90h] [rbp-70h]
  unsigned int v474; // [rsp+98h] [rbp-68h]
  __int64 v475; // [rsp+A0h] [rbp-60h]
  int v476; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v477; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 *v478; // [rsp+B8h] [rbp-48h]
  int v479; // [rsp+C0h] [rbp-40h]
  _QWORD *v480; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v481; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v482; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v483; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v484; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 ***v485; // [rsp+F0h] [rbp-10h]
  int v486; // [rsp+F8h] [rbp-8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v488; // [rsp+108h] [rbp+8h]
  _WORD Argument2[2]; // [rsp+110h] [rbp+10h] BYREF
  int v490; // [rsp+114h] [rbp+14h]
  __int64 v491; // [rsp+118h] [rbp+18h]
  __int64 v492; // [rsp+120h] [rbp+20h]
  __int64 v493; // [rsp+128h] [rbp+28h]
  __int16 v494; // [rsp+130h] [rbp+30h]
  __int16 v495; // [rsp+132h] [rbp+32h]
  int v496; // [rsp+134h] [rbp+34h]
  int v497; // [rsp+138h] [rbp+38h]
  int v498; // [rsp+13Ch] [rbp+3Ch]
  struct _KLOCK_QUEUE_HANDLE v499; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v500; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v501; // [rsp+170h] [rbp+70h] BYREF
  __int128 v502; // [rsp+188h] [rbp+88h] BYREF
  __int128 v503; // [rsp+198h] [rbp+98h]
  __int64 v504; // [rsp+1A8h] [rbp+A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v506; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v507; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v508; // [rsp+1F8h] [rbp+F8h]
  __int64 v509; // [rsp+208h] [rbp+108h]
  unsigned __int64 v510; // [rsp+210h] [rbp+110h] BYREF
  __int64 v511; // [rsp+218h] [rbp+118h]
  __int128 v512; // [rsp+220h] [rbp+120h] BYREF
  __int128 v513; // [rsp+230h] [rbp+130h] BYREF
  unsigned __int64 v514; // [rsp+240h] [rbp+140h] BYREF
  __int64 v515; // [rsp+248h] [rbp+148h]
  __int128 v516; // [rsp+250h] [rbp+150h] BYREF
  __int128 v517; // [rsp+260h] [rbp+160h] BYREF
  __int128 v518; // [rsp+270h] [rbp+170h] BYREF
  __int128 v519; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int64 v520; // [rsp+290h] [rbp+190h] BYREF
  __int64 v521; // [rsp+298h] [rbp+198h]
  __int128 v522; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int128 v523; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v524; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v525[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v526[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v527[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v528[2]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v529[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v530[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v531[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v532[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v533[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v534[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v535[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v536[2]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v537; // [rsp+390h] [rbp+290h] BYREF
  int v538; // [rsp+3A0h] [rbp+2A0h]

  v6 = 0;
  v7 = a5;
  v8 = a2;
  v473 = a6;
  v9 = a1;
  v485 = a4;
  v10 = *(_DWORD *)(a2 + 108) == 2;
  v11 = 8;
  v472 = 0;
  v13 = *a3;
  v477 = a3;
  v14 = a3[3];
  v15 = *((_BYTE *)a3 + 48);
  v16 = *((_DWORD *)a3 + 9);
  v17 = *((_DWORD *)a3 + 11);
  v18 = *((_DWORD *)a3 + 8);
  v475 = v13;
  v474 = *((_DWORD *)a3 + 10);
  v488 = a2;
  v482 = a1;
  v467 = a5;
  v479 = 0;
  v484 = 0LL;
  v483 = 0LL;
  v476 = 0;
  v478 = (volatile signed __int32 *)v14;
  v469 = v16;
  v466[0] = v15;
  v468 = v17;
  v470 = v18;
  if ( v10 )
  {
    v504 = 0LL;
    v502 = 0LL;
    v503 = 0LL;
    v19 = v15 & 0x10;
    if ( (v15 & 0x10) != 0 && ((int)(v16 - *(_DWORD *)(a2 + 124)) <= 0 || (int)(v16 - *(_DWORD *)(a2 + 132) - 1) >= 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v15 & 4) == 0 )
        TcpResetSend(
          v8,
          (_DWORD)v478,
          v482,
          *(_QWORD *)(v475 + 32),
          *(_QWORD *)(v475 + 24),
          *(_DWORD *)(v475 + 20),
          *(_BYTE *)(v475 + 16) & 1,
          5);
      goto LABEL_972;
    }
    if ( (v15 & 4) != 0 )
    {
      if ( v19 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a2 + 122) & 0x1F) - 4) <= 1u )
        {
          TcpTcbChangeFastopenState(a2, 18LL);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 104);
        }
        if ( ConnectFailFast || (*(_BYTE *)(v8 + 683) & 4) != 0 || *(_BYTE *)(v8 + 640) >= *(_BYTE *)(v8 + 677) )
        {
          *(_DWORD *)(v8 + 116) |= 0x200u;
          TcpAbortTcbDelivery((PKSPIN_LOCK)v8);
          if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v511 = 0LL;
            if ( (byte_1C0206DA5 & 0x20) != 0 )
            {
              v22 = *(_DWORD *)(v8 + 116);
              v23 = 23;
              v24 = *(_QWORD *)(v8 + 16);
              v25 = 23;
              if ( (v22 & 0x10) == 0 )
                v25 = *(_WORD *)(v24 + 24);
              v26 = *(_DWORD *)(v8 + 116) & 0x10;
              if ( (v22 & 0x10) == 0 )
              {
                v24 = *(_QWORD *)(v8 + 16);
                v23 = *(_WORD *)(v24 + 24);
              }
              v27 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(v24 + 24),
                      (*(_DWORD *)(v8 + 116) & 0x10) != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(v8 + 24) + 8LL),
                      *(_WORD *)(v8 + 114));
              v511 = 0LL;
              v28 = (__int64)v27;
              v510 = v8;
              v29 = SOCKADDR_SIZE(v25);
              LOBYTE(v30) = v26 != 0;
              v31 = v29;
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(v8 + 16),
                v30,
                **(_QWORD **)(v8 + 24),
                *(_WORD *)(v8 + 112));
              v32 = SOCKADDR_SIZE(v23);
              McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
                (unsigned int)&v510,
                v8,
                v32,
                v33,
                v31,
                v28,
                0,
                0);
            }
          }
        }
        else
        {
          v21 = *(_DWORD *)(v8 + 692);
          if ( (v21 & 0x2000) != 0 )
            *(_DWORD *)(v8 + 692) = v21 & 0xFFFF1FFF;
          TcpStartTimerTcbAndTraceInternal(v8, 0LL, 500LL, a5[1], *a5, 0);
        }
        v11 = 10;
      }
      *v473 = v11;
      goto LABEL_31;
    }
    if ( (v15 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v473 = 9;
      return 0;
    }
    TcpValidateSynOptions(v14, &v502);
    v35 = v18 + 1;
    v36 = *(_WORD *)(v8 + 122) & 0x1F;
    v470 = v35;
    *(_DWORD *)(v8 + 408) = v35;
    *(_DWORD *)(v8 + 420) = v35;
    if ( v36 == 5 && v19 && (v37 = *(unsigned int *)(v8 + 124), v34 == (_DWORD)v37 + 1) )
    {
      if ( !v504 )
      {
        TcpTcbChangeFastopenState(v8, 15LL);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 104);
        TcpSetFastopenPathInfoTcb(v8, 0LL, 0LL, 1LL);
        v37 = *(unsigned int *)(v8 + 124);
      }
      TcpUpdateTcbSend(v8, v37);
    }
    else if ( v36 == 4 && !v504 )
    {
      TcpTcbChangeFastopenState(v8, 20LL);
    }
    TcpApplySynOptionsToTcb(v8, &v502, 1, v15, 0LL, 0, *a5);
    if ( !v19 )
    {
      if ( dword_1C01FED64 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0206DA1 & 4) != 0 )
      {
        v446 = *(_DWORD *)(v8 + 128);
        v525[1] = 0LL;
        v525[0] = v8;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v38,
          (unsigned int)v525,
          2,
          3,
          v446,
          v8);
      }
      v69 = *(_DWORD *)(v8 + 692);
      v70 = v15 & 0xC0;
      *(_DWORD *)(v8 + 108) = 3;
      if ( (v69 & 0x2000) != 0 && v70 == -64 )
        v6 = 0x2000;
      v71 = v6 | v69 & 0xFFFFDFFF;
      *(_DWORD *)(v8 + 692) = v71;
      if ( (v71 & 0x2000) != 0 )
        *(_DWORD *)(v8 + 692) = v71 & 0xFFFF3FFF | 0x4000;
      TcpUpdateTcbSend(v8, *(unsigned int *)(v8 + 124));
      TcpTcbSend((KSPIN_LOCK *)v8, 2u, *a5, a5[1]);
      *v473 = 12;
      return 0;
    }
    v39 = *(_DWORD *)(v8 + 692);
    if ( (v39 & 0x2000) == 0 || (v40 = 0x2000, (v15 & 0xC0) != 0x40) )
      v40 = 0;
    v41 = v40 | v39 & 0xFFFFDFFF;
    *(_DWORD *)(v8 + 692) = v41;
    if ( (v41 & 0x2000) != 0 )
      *(_DWORD *)(v8 + 692) = v41 & 0xFFFF3FFF;
    v42 = v469;
    if ( (*(_BYTE *)(v8 + 122) & 0x1F) == 5 && (int)(v469 - *(_DWORD *)(v8 + 124) - 1) > 0 )
    {
      TcpTcbChangeFastopenState(v8, 7LL);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 96);
    }
    TcpDequeueTcbSend(v8, v42, *((__int64 *)&v503 + 1), &v484, &v483, *a5, a5[1]);
    v43 = v474;
    v44 = v474;
    v45 = *(_DWORD *)(v8 + 152);
    v254 = v474 <= v45;
    *(_DWORD *)(v8 + 148) = v474;
    if ( v254 )
      v44 = v45;
    *(_DWORD *)(v8 + 140) = v35;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v44;
    if ( !v10 )
    {
      v46 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v46 > v43 )
        *v46 = v43;
    }
    v47 = *(_DWORD *)(v8 + 692);
    if ( (v47 & 0x1000) != 0 )
    {
      TcpTryToIncreaseBacklogTcbSend(v8, *a5);
      v47 = *(_DWORD *)(v8 + 692);
    }
    LOWORD(v48) = v47;
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v512 = 0LL;
      LOWORD(v48) = v47;
      if ( (byte_1C0206DA1 & 4) != 0 )
      {
        v445 = *(_DWORD *)(v8 + 128);
        v512 = v8;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v47,
          (unsigned int)&v512,
          2,
          4,
          v445,
          v8);
        v48 = *(_DWORD *)(v8 + 692);
      }
    }
    v10 = (*(_BYTE *)(v8 + 682) & 2) == 0;
    *(_DWORD *)(v8 + 108) = 4;
    v49 = *a5;
    v50 = a5[1];
    if ( v10 )
    {
      if ( (v48 & 0x200) != 0 )
        TcpStopTimerTcbAndTraceInternal(v8, 4LL, 4LL);
    }
    else
    {
      v51 = *(unsigned int *)(v8 + 652);
      *(_BYTE *)(v8 + 642) = 0;
      TcpStartTimerTcbAndTraceInternal(v8, 4LL, v51, v50, v49, 4);
      if ( (*(_DWORD *)(v8 + 692) & 0x40) == 0
        && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 776)) )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        TcpTcbDelay(v8, v49);
      }
    }
    *(_DWORD *)(v8 + 692) &= ~0x200u;
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v513 = 0LL;
      if ( (byte_1C0206DA2 & 0x10) != 0 )
      {
        v444[0] = v35;
        v513 = v8;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
          (unsigned int)&v513,
          v8,
          v468,
          *(_QWORD *)v444);
      }
    }
    if ( *(_QWORD *)(v8 + 344) )
    {
      *(_WORD *)(v8 + 690) |= 0x1000u;
      v52 = 0x4000;
    }
    else
    {
      v52 = 0x2000;
    }
    *(_DWORD *)(v8 + 116) |= v52;
    v53 = *a5;
    if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
      v54 = (char *)qword_1C0209CA8;
      v55 = v8 + 592;
      *(_DWORD *)(v8 + 116) |= 0x800000u;
      v56 = (unsigned __int64)v53 << 6;
      v57 = &v54[v56];
      *(_QWORD *)(v8 + 592) = 0LL;
      if ( *((_QWORD *)v57 + 1) )
      {
        **((_QWORD **)v57 + 2) = v55;
        v57 = (char *)qword_1C0209CA8 + v56;
      }
      else
      {
        *((_QWORD *)v57 + 1) = v55;
      }
      *((_QWORD *)v57 + 2) = v55;
      if ( !*(_DWORD *)v57 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v53, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v53);
      }
      v15 = v466[0];
    }
    v59 = 192LL * *a5;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + v59 + 16);
    v60 = *(_QWORD *)(v8 + 16);
    if ( *(_BYTE *)(v60 + 162) )
    {
      v61 = v59 + *(_QWORD *)(v60 + 128);
      if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 )
        ++*(_DWORD *)(v61 + 128);
      else
        ++*(_DWORD *)(v61 + 132);
    }
    if ( (*(_DWORD *)(v8 + 116) & 1) != 0 )
      TcpCreateAndConnectTcbComplete((unsigned int *)v8, 0);
    else
      TcpCreateAndAcceptTcbComplete((unsigned __int16 *)v8, (__int64)a5, 0LL);
    v62 = v483;
    v63 = v484;
    if ( v484 != v483 )
    {
      v64 = v485;
      do
      {
        v65 = v63;
        v63 = *(volatile signed __int32 **)v63;
        if ( _InterlockedExchangeAdd(v65 + 15, 0xFFFFFFFF) == 1 )
        {
          **v64 = v65;
          *v64 = (volatile signed __int32 **)**v64;
        }
      }
      while ( v63 != v62 );
      v15 = v466[0];
      v8 = v488;
      v35 = v470;
    }
    **v485 = 0LL;
    if ( (*(_DWORD *)(v8 + 116) & 4) == 0 || (v10 = v468 == 1, v66 = v468 - 1, --v468, v10) )
    {
LABEL_31:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      return 0;
    }
    v67 = v15 & 0xFD;
    v466[0] = v67;
    v68 = TcpExpectedReceiveNext(v8);
    goto LABEL_747;
  }
  if ( !*((_BYTE *)a3 + 49) )
  {
    v72 = (_BYTE *)(v14 + 20);
    v73 = 4 * (*(unsigned __int8 *)(v14 + 12) >> 4) + v14;
    a3[1] = 0LL;
    a3[2] = 0LL;
    if ( (unsigned __int64)v72 < v73 )
    {
      while ( *v72 )
      {
        if ( *v72 == 1 )
        {
          v75 = 1LL;
        }
        else if ( *v72 == 5 )
        {
          if ( v73 - (unsigned __int64)v72 < 2 )
            break;
          v76 = (unsigned __int8)v72[1];
          if ( (__int64)(v73 - (_QWORD)v72) < v76 || (unsigned __int8)v76 < 2u || (((_BYTE)v76 - 2) & 7) != 0 )
            break;
          a3[2] = (__int64)v72;
          v75 = (unsigned __int8)v72[1];
        }
        else
        {
          v74 = v73 - (_QWORD)v72;
          if ( *v72 == 8 )
          {
            if ( v74 < 0xA || v72[1] != 10 )
              break;
            a3[1] = (__int64)v72;
            v75 = 10LL;
          }
          else
          {
            if ( v74 < 2 )
              break;
            v75 = (unsigned __int8)v72[1];
            if ( (__int64)(v73 - (_QWORD)v72) < v75 || (unsigned __int8)v75 < 2u )
              break;
          }
        }
        v72 += v75;
        if ( (unsigned __int64)v72 >= v73 )
          break;
      }
      v9 = v482;
    }
  }
  v77 = *(_BYTE *)(v8 + 681);
  if ( (v77 & 4) != 0 && (v15 & 4) == 0 )
  {
    v78 = v477[1];
    if ( v78 )
    {
      if ( a5[1] - *(_DWORD *)(v8 + 620) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v78 + 2)) - *((_DWORD *)v477 + 14) - *(_DWORD *)(v8 + 616)) < 0 )
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v473 = 13;
        return 0;
      }
    }
  }
  if ( (v15 & 0x12) != 0 && *(_DWORD *)(v8 + 108) == 3 )
  {
    v79 = *(_DWORD *)(v8 + 408);
    if ( (v15 & 0x17) == 2 )
    {
      if ( v18 - v79 + 1 < 0 || v18 - *(_DWORD *)(v8 + 424) - v79 > 0 )
      {
        TcpUpdateTcbSend(v8, *(unsigned int *)(v8 + 124));
        TcpTcbSend((KSPIN_LOCK *)v8, 2u, *a5, a5[1]);
        *v473 = 15;
        return 0;
      }
      if ( v18 == v79 - 1 )
        goto LABEL_145;
    }
    else
    {
      if ( v18 - v79 + 1 < 0 || v18 - *(_DWORD *)(v8 + 424) - v79 > 0 )
      {
LABEL_145:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0206BB0);
        *v473 = 14;
        return 0;
      }
      if ( (v15 & 0x12) == 0x12
        && ((int)(v16 - *(_DWORD *)(v8 + 124)) <= 0
         || (int)(v16 - *(_DWORD *)(v8 + 132)) > 0
         || (*(_DWORD *)(v8 + 116) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0206BB0);
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA1 & 0x20) != 0 )
          McTemplateK0qqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            0,
            0,
            0,
            xmmword_1C0206BB0,
            0);
        *v473 = 14;
        return 0;
      }
    }
  }
  if ( *(_DWORD *)(v8 + 424) )
  {
    v80 = *(_QWORD **)(v8 + 544);
    if ( v80 )
      v81 = v80[4] + v80[9] + v80[10] - v80[11];
    else
      LODWORD(v81) = 0;
    v82 = *(_DWORD *)(v8 + 408)
        + v81
        + *(_DWORD *)(v8 + 472)
        + *(_DWORD *)(v8 + 512)
        + *(_DWORD *)(v8 + 520)
        - *(_DWORD *)(v8 + 528);
    v83 = v18 - v82;
    if ( v18 - v82 >= 0 )
    {
LABEL_169:
      v86 = v475;
LABEL_170:
      v87 = (unsigned int)(*(_DWORD *)(v8 + 408) + *(_DWORD *)(v8 + 424));
      v88 = v18 - v87;
      if ( (int)(v17 + v18 - v87) > 0 )
      {
        if ( v88 <= 0 )
        {
          if ( (v15 & 1) != 0 )
          {
            --v17;
            v15 &= ~1u;
            v466[0] = v15;
          }
          v99 = *(_QWORD *)(v86 + 8);
          v100 = v17 + v88;
          v468 = v17 - v100;
          v87 = *(_QWORD *)(v99 + 8);
          v101 = *(_DWORD *)(v87 + 24);
          if ( v100 > v101 )
          {
            v15 &= ~2u;
            v100 = *(_DWORD *)(v87 + 24);
            v466[0] = v15;
          }
          *(_DWORD *)(v87 + 88) += v100;
          *(_DWORD *)(v87 + 24) = v101 - v100;
        }
        else if ( v18 != (_DWORD)v87 + 1 || v17 )
        {
          if ( (v15 & 4) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
          else
            TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
          *v473 = 16;
          return 0;
        }
      }
      v7 = v467;
      v9 = v482;
      goto LABEL_208;
    }
    if ( (int)(v83 + v17) > 0 )
    {
      TcpTcbReassemblySetDsack(v8, v470, v82 - v470);
      v97 = v468;
      if ( (v15 & 2) != 0 )
      {
        v97 = v468 - 1;
        v15 &= ~2u;
        v466[0] = v15;
      }
      v10 = v83 + v97 == 0;
      v98 = v83 + v97;
      v86 = v475;
      v468 = v98;
      if ( v10 )
      {
        v15 &= ~1u;
        v470 = v82;
        v466[0] = v15;
        v18 = v82;
        v17 = v98;
      }
      else
      {
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v475 + 8) + 8LL), v82 - v470);
        v17 = v468;
        v18 = v82;
        v470 = v82;
      }
      goto LABEL_170;
    }
    v468 = 0;
    v84 = v17 - (v15 & 1);
    v17 = 0;
    v85 = v15 & 0x30;
    if ( (v15 & 0x30) != 0 && (int)(v16 - *(_DWORD *)(v8 + 124)) > 0 && (int)(v16 - *(_DWORD *)(v8 + 132)) <= 0 )
    {
      if ( v84 )
      {
        TcpTcbReassemblySetDsack(v8, v470, v84);
        v17 = 0;
      }
      v15 &= 0x30u;
      v466[0] = v85;
      v18 = v82;
      v470 = v82;
      goto LABEL_169;
    }
    if ( (v15 & 4) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v473 = 17;
      return 0;
    }
    if ( v84 && (v77 & 1) != 0 )
    {
      v89 = *(_QWORD *)(v8 + 792);
      if ( v89 )
        goto LABEL_183;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
      *(_QWORD *)(v8 + 792) = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        *PoolWithTagPriority = 0LL;
        PoolWithTagPriority[1] = 0LL;
        PoolWithTagPriority[2] = 0LL;
        *((_QWORD *)PoolWithTagPriority + 6) = 0LL;
        v89 = *(_QWORD *)(v8 + 792);
LABEL_183:
        v91 = *(_DWORD *)(v89 + 48);
        v92 = *(_DWORD *)(v89 + 44);
        v93 = v470;
        v94 = v92 + v91;
        v95 = v84 + v470;
        if ( v91 )
        {
          if ( v470 - v92 >= 0 )
          {
            if ( v470 - v94 <= 0 && v95 - v94 > 0 )
              *(_DWORD *)(v89 + 48) = v95 - v92;
            goto LABEL_186;
          }
          if ( v95 - v92 < 0 )
          {
LABEL_186:
            TcpTcbSetReassembly(v8, 1);
            goto LABEL_187;
          }
          *(_DWORD *)(v89 + 44) = v470;
          v96 = *(_QWORD *)(v8 + 792);
          if ( v95 - v94 <= 0 )
          {
            *(_DWORD *)(v96 + 48) = v94 - v93;
            goto LABEL_186;
          }
        }
        else
        {
          *(_DWORD *)(v89 + 44) = v470;
          v96 = *(_QWORD *)(v8 + 792);
        }
        *(_DWORD *)(v96 + 48) = v84;
        goto LABEL_186;
      }
    }
LABEL_187:
    TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
    *v473 = 17;
    return 0;
  }
  v87 = *(unsigned int *)(v8 + 408);
  if ( v18 != (_DWORD)v87 )
  {
    if ( (v15 & 4) == 0 || v18 - 1 != (_DWORD)v87 )
    {
      if ( (v15 & 4) != 0 )
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      else
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      *v473 = 18;
      return 0;
    }
    v18 = *(_DWORD *)(v8 + 408);
    v470 = v18;
  }
  if ( v17 )
  {
    v103 = *(_DWORD *)(v8 + 692);
    if ( (v103 & 0x2000) != 0 && *((_BYTE *)v477 + 50) )
      *(_DWORD *)(v8 + 692) = v103 | 0x4000;
    v15 &= 0xFCu;
    v468 = 0;
    v466[0] = v15;
    if ( (v15 & 4) == 0 )
    {
      *(_DWORD *)(v8 + 116) |= 0x2000u;
      TcpTcbDelay(v8, *a5);
LABEL_208:
      v16 = v469;
    }
  }
  if ( (*(_BYTE *)(v8 + 681) & 4) != 0 )
  {
    v102 = v477[1];
    if ( v102 )
    {
      if ( v18 - *(_DWORD *)(v8 + 632) <= 0 )
      {
        *(_DWORD *)(v8 + 616) = _byteswap_ulong(*(_DWORD *)(v102 + 2));
        *(_DWORD *)(v8 + 620) = v7[1];
      }
    }
  }
  if ( (v15 & 4) != 0 )
  {
    if ( v18 == *(_DWORD *)(v8 + 408) )
    {
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v515 = 0LL;
        if ( (byte_1C0206DA5 & 0x20) != 0 )
        {
          v104 = *(_DWORD *)(v8 + 116);
          v105 = 23;
          v106 = *(_QWORD *)(v8 + 16);
          v107 = 23;
          if ( (v104 & 0x10) == 0 )
            v107 = *(_WORD *)(v106 + 24);
          v108 = *(_DWORD *)(v8 + 116) & 0x10;
          if ( (v104 & 0x10) == 0 )
          {
            v106 = *(_QWORD *)(v8 + 16);
            v105 = *(_WORD *)(v106 + 24);
          }
          v109 = InetFormatSockAddrAtDispatchLevel(
                   *(_WORD *)(v106 + 24),
                   (*(_DWORD *)(v8 + 116) & 0x10) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(v8 + 24) + 8LL),
                   *(_WORD *)(v8 + 114));
          v515 = 0LL;
          v110 = (__int64)v109;
          v514 = v8;
          v111 = SOCKADDR_SIZE(v107);
          LOBYTE(v112) = v108 != 0;
          v113 = v111;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v8 + 16),
            v112,
            **(_QWORD **)(v8 + 24),
            *(_WORD *)(v8 + 112));
          v114 = SOCKADDR_SIZE(v105);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
            (unsigned int)&v514,
            v8,
            v114,
            v115,
            v113,
            v110,
            0,
            0);
        }
      }
      v116 = *(_DWORD *)(v8 + 116) | 0x200;
      *(_DWORD *)(v8 + 116) = v116;
      if ( (v116 & 0x600000) != 0 )
      {
        v118 = (char **)(v8 + 440);
        if ( (v116 & 0x200000) == 0 )
          v118 = *(char ***)(v8 + 544);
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
        if ( (*(_BYTE *)(v8 + 690) & 2) != 0 )
          v117 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)v8);
        else
          v117 = TcpShutdownTcb((unsigned int *)v8, -1073741299, 1, 0x11u);
        if ( v117 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
          TcpCloseTcb(v8, 0LL);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        }
      }
    }
    else if ( (*(_BYTE *)(v8 + 120) & 1) == 0 && (*(_DWORD *)(v8 + 692) & 0x200) == 0 )
    {
      TcpTryToStartSynOrRstValidation(v8, *v7, v7[1]);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    *v473 = 10;
    return 0;
  }
  if ( (v15 & 2) != 0 )
  {
    if ( v18 == *(_DWORD *)(v8 + 408) )
    {
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v521 = 0LL;
        if ( (byte_1C0206DA5 & 0x20) != 0 )
        {
          v121 = *(_DWORD *)(v8 + 116);
          v122 = 23;
          v123 = *(_QWORD *)(v8 + 16);
          v124 = 23;
          if ( (v121 & 0x10) == 0 )
            v124 = *(_WORD *)(v123 + 24);
          v125 = *(_DWORD *)(v8 + 116) & 0x10;
          if ( (v121 & 0x10) == 0 )
          {
            v123 = *(_QWORD *)(v8 + 16);
            v122 = *(_WORD *)(v123 + 24);
          }
          v126 = InetFormatSockAddrAtDispatchLevel(
                   *(_WORD *)(v123 + 24),
                   (*(_DWORD *)(v8 + 116) & 0x10) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(v8 + 24) + 8LL),
                   *(_WORD *)(v8 + 114));
          v521 = 0LL;
          v127 = (__int64)v126;
          v520 = v8;
          v128 = SOCKADDR_SIZE(v124);
          LOBYTE(v129) = v125 != 0;
          v130 = v128;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v8 + 16),
            v129,
            **(_QWORD **)(v8 + 24),
            *(_WORD *)(v8 + 112));
          v131 = SOCKADDR_SIZE(v122);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
            (unsigned int)&v520,
            v8,
            v131,
            v132,
            v130,
            v127,
            *(_DWORD *)(v8 + 108),
            0);
        }
      }
      *(_DWORD *)(v8 + 116) |= 0x200u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)v8);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      TcpResetSend(
        v8,
        (_DWORD)v478,
        v482,
        *(_QWORD *)(v475 + 32),
        *(_QWORD *)(v475 + 24),
        *(_DWORD *)(v475 + 20),
        *(_BYTE *)(v475 + 16) & 1,
        7);
      *v473 = 11;
    }
    else
    {
      if ( (*(_BYTE *)(v8 + 120) & 1) == 0 )
        TcpTryToStartSynOrRstValidation(v8, *v7, v7[1]);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v473 = 11;
    }
    return 0;
  }
  v133 = v15 & 0x10;
  if ( !v133 )
    goto LABEL_968;
  v134 = *(unsigned int *)(v8 + 132);
  v135 = 0x1C0000000uLL;
  if ( v16 != (_DWORD)v134 )
  {
    if ( !*(_QWORD *)(v8 + 336) && (TcpThFlags[*(int *)(v8 + 108)] & 3) == 0 )
    {
      v87 = 1000LL;
      v137 = 2 * (*(_DWORD *)(v8 + 600) >> 13);
      if ( v137 > 0x3E8 )
        v87 = v137;
      v135 = v7[1] - *(_DWORD *)(v8 + 352);
      if ( (unsigned int)v135 >= (unsigned int)v87 )
        goto LABEL_968;
    }
    if ( (int)(v16 - v134) > 0 || (int)(v16 + 2 * *(_DWORD *)(v8 + 152) - *(_DWORD *)(v8 + 124)) < 0 )
    {
LABEL_968:
      TcpTcbReassemblyClearDsack(v8);
      if ( *(_DWORD *)(v8 + 108) == 3 && v133 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        TcpResetSend(
          v8,
          (_DWORD)v478,
          v9,
          *(_QWORD *)(v475 + 32),
          *(_QWORD *)(v475 + 24),
          *(_DWORD *)(v475 + 20),
          *(_BYTE *)(v475 + 16) & 1,
          8);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      }
      goto LABEL_972;
    }
  }
  v138 = *v7;
  v139 = v467[1];
  if ( (*(_BYTE *)(v8 + 682) & 2) != 0 )
  {
    v140 = *(_DWORD *)(v8 + 652);
    *(_BYTE *)(v8 + 642) = 0;
    v141 = *(_QWORD *)(v8 + 56);
    v142 = *(_DWORD *)(v8 + 116);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v142 & 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v135, v87, v134);
    v143 = v139 + v140;
    if ( v139 + v140 != *(_DWORD *)(v8 + 1068) )
    {
      if ( !v143 )
        v143 = 1;
      *(_DWORD *)(v8 + 1068) = v143;
      v144 = *(_DWORD *)(v8 + 1048);
      if ( !v144 || v143 - v144 < 0 )
      {
        v145 = TcpGetAndWriteLockPartitionAtDpcLevel(v141, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v145 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v145 + 64), v139);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v145 + 64), v8 + 1032) )
          TcpPartitionUpdateNextExpirationTick(v145, *(_DWORD *)(v8 + 1048));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C0206DA1 < 0 )
    {
      v146 = TimerTable[51 * v138 + 4];
      v147 = v146 - 1;
      if ( !v146 )
        v147 = 2;
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v526[1] = 0LL;
        v526[0] = v8;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v138 + v147,
          (unsigned int)v526,
          v8,
          4,
          v140,
          v138,
          TimerTable[51 * v138 + 3],
          TimerTable[51 * v138 + 2],
          TimerTable[51 * v138 + 5 + v147],
          TimerTable[51 * v138 + 8 + v147]);
      }
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x40) == 0 )
    {
      v148 = *(_QWORD *)(v8 + 24);
      v149 = *(_QWORD *)(v8 + 776);
      if ( !v148
        || !v149
        || (v150 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v148 + 32) != (_DWORD)v150)
        || *(_DWORD *)(v149 + 24) != (_DWORD)v150 )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
          v151 = (char *)qword_1C0209CA8;
          v152 = v8 + 592;
          *(_DWORD *)(v8 + 116) |= 0x800000u;
          v153 = &v151[64 * v138];
          *(_QWORD *)(v8 + 592) = 0LL;
          if ( *((_QWORD *)v153 + 1) )
          {
            **((_QWORD **)v153 + 2) = v152;
            v153 = (char *)qword_1C0209CA8 + 64 * v138;
          }
          else
          {
            *((_QWORD *)v153 + 1) = v152;
          }
          *((_QWORD *)v153 + 2) = v152;
          if ( !*(_DWORD *)v153 )
          {
            v154 = TcpQueryMicrosecondCount(v138, 0);
            TcpDeferExecution(v154 / 0x3E8, v138);
          }
        }
      }
    }
    goto LABEL_312;
  }
  v155 = *(_DWORD *)(v8 + 692);
  if ( (v155 & 0x200) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(v8, 4LL, 4LL);
LABEL_312:
    v155 = *(_DWORD *)(v8 + 692);
  }
  *(_DWORD *)(v8 + 692) = v155 & 0xFFFFFDFF;
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
  {
    v156 = v470;
    v157 = v468;
    v523 = 0LL;
    if ( (byte_1C0206DA2 & 0x10) != 0 )
    {
      v443[0] = v470;
      v523 = v8;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v523,
        v8,
        v468,
        *(_QWORD *)v443);
    }
  }
  else
  {
    v157 = v468;
    v156 = v470;
  }
  if ( *(char *)(v8 + 664) >= 0 )
  {
    v190 = v468;
    goto LABEL_381;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v159 = *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v161 = &TimerTable[51 * LockArray_high];
    v162 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v161[3] )
    {
      v161[2] = TcpConvertPerformanceCounterToMicroseconds(
                  (__int64)&TimerTable[51 * LockArray_high],
                  MEMORY[0xFFFFF78000000008]);
      v161[3] = v162;
    }
    v160 = v161[2];
  }
  else
  {
    LODWORD(v160) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, v8, v157);
  }
  v163 = *(_DWORD *)(v159 + 20);
  v164 = *(_DWORD *)(v159 + 24);
  if ( (int)v160 - v163 - v164 >= 0 )
  {
    if ( v159 == *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(v8);
      v164 = *(_DWORD *)(v159 + 24);
      v163 = *(_DWORD *)(v159 + 20);
      v471 = 1;
    }
    else
    {
      v471 = 0;
    }
    v165 = 0;
    v166 = v164 + v163;
    v167 = (*(_WORD *)(v8 + 664) & 0x100) != 0 && v159 == *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL);
    while ( (int)v160 - v166 >= 0 )
    {
      if ( v165 >= 0x10u )
        goto LABEL_356;
      if ( v167 )
      {
        v168 = *(_QWORD *)(v8 + 544);
        if ( v168 )
          v169 = *(_QWORD *)(v168 + 24);
        else
          LODWORD(v169) = 0;
        v170 = v169 + *(_DWORD *)(v8 + 464);
        v171 = *(_QWORD *)(*(_QWORD *)(v8 + 784) + 64LL);
        v172 = *(_DWORD *)(v171 + 16);
        v173 = *(_DWORD *)(v171 + 8);
        if ( v172 )
          v174 = v172 + v173 - (v172 >> 4);
        else
          v174 = 16 * v173;
        *(_DWORD *)(v171 + 16) = v174;
        v175 = *(_DWORD *)(v171 + 12);
        *(_DWORD *)(v171 + 8) = 0;
        if ( v175 <= v173 )
          v175 = v173;
        *(_DWORD *)(v171 + 12) = v175;
        if ( v170 >= *(_DWORD *)(v8 + 648) >> 3 )
        {
          if ( v170 < *(_DWORD *)(v8 + 648) - (*(_DWORD *)(v8 + 648) >> 4) )
            *(_BYTE *)(v171 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v171 + 24) |= 3u;
        }
      }
      v176 = *(_BYTE *)(v159 + 16);
      v177 = v176 + 1;
      v178 = *(_QWORD *)(v159 + 32);
      if ( v176 == 15 )
        v177 = 0;
      *(_BYTE *)(v159 + 16) = v177;
      *(_DWORD *)(v178 + 4LL * v177) = 0;
      *(_DWORD *)(v159 + 20) = v166;
      v166 += *(_DWORD *)(v159 + 24);
      ++v165;
    }
    if ( v165 < 0x10u )
      goto LABEL_359;
LABEL_356:
    v179 = 1000;
    *(_DWORD *)(v159 + 20) = v160;
    if ( *(_DWORD *)(v8 + 600) >> 3 > 0x3E8u )
      v179 = *(_DWORD *)(v8 + 600) >> 3;
    *(_DWORD *)(v159 + 24) = v179 / 0xF;
LABEL_359:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
        v8,
        v165,
        16);
    }
    TcpBwUpdateEre(v8, (unsigned int *)v159, v165 >= 0x10u, v160);
    v180 = *(_WORD *)(v8 + 664);
    if ( v471 )
    {
      if ( (v180 & 0x80u) != 0 )
        goto LABEL_367;
    }
    else if ( (v180 & 0x40) != 0 )
    {
LABEL_367:
      v181 = *(_DWORD *)(v159 + 24);
      v182 = 1000LL;
      v183 = *(_DWORD *)(v8 + 600) >> 3;
      if ( v183 > 0x3E8 )
        v182 = v183;
      v185 = v182;
      v184 = (v182 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v186 = v182 / 0xF;
      v187 = v181 - v182 / 0xF;
      v188 = v182 / 0xF - v181;
      if ( (unsigned int)(v185 / 0xF) <= v181 )
        v188 = v187;
      if ( v181 >> 2 <= v188 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
            v8,
            v181,
            v184 >> 3);
        }
        *(_DWORD *)(v159 + 24) = v186;
        if ( v165 < 0x10u )
        {
          v189 = *(_OWORD **)(v159 + 32);
          *v189 = 0LL;
          v189[1] = 0LL;
          v189[2] = 0LL;
          v189[3] = 0LL;
          *(_DWORD *)(v159 + 20) = v160;
        }
      }
    }
  }
  v190 = v468;
  if ( *(char *)(v8 + 664) < 0 )
    *(_DWORD *)(*(_QWORD *)(v159 + 32) + 4LL * *(unsigned __int8 *)(v159 + 16)) += v468;
LABEL_381:
  v191 = v467;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v193 = MEMORY[0xFFFFF78000000008];
    v194 = &TimerTable[51 * *v467];
    if ( MEMORY[0xFFFFF78000000008] != v194[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v195 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v196 = PerformanceFrequency;
      v197 = *((unsigned __int16 *)v194 + 16);
      v198 = v195;
      v199 = (((1000000 * HIDWORD(v195.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v195.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v195.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v200 = v197 - 1;
      if ( !(_WORD)v197 )
        v200 = 2;
      if ( (__int64)(v194[v200 + 5] - v198.QuadPart) > 0 )
        v198.QuadPart = v194[v200 + 5];
      v194[v197 + 5] = v198.QuadPart;
      if ( (__int64)(v194[v200 + 11] - v199) <= 0 )
      {
        v194[v197 + 11] = v199;
      }
      else
      {
        v194[v197 + 11] = v194[v200 + 11];
        v199 = v194[v200 + 11];
      }
      v194[v197 + 8] = v196.QuadPart;
      v194[v197 + 14] = v193;
      v201 = *((_WORD *)v194 + 16) + 1;
      v194[2] = v199;
      v194[3] = v193;
      *((_WORD *)v194 + 16) = v201 % 3u;
    }
    v192 = v194[2];
    v191 = v467;
  }
  else
  {
    LODWORD(v192) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (*(_WORD *)(v8 + 664) & 0x100) == 0 && (*(char *)(v8 + 680) >= 0 || (*(_BYTE *)(v8 + 684) & 0x10) != 0) )
  {
    v202 = *(_DWORD *)(v8 + 432);
    if ( ((unsigned int)v192 >= v202 || v202 - (unsigned int)v192 > 0x7FFFFFFF)
      && (unsigned int)(*(_DWORD *)(v8 + 108) - 4) <= 2 )
    {
      if ( TcpRcvWndGlobals )
      {
        v204 = *(_DWORD *)(v8 + 648);
        if ( (0xFFFF << *(_BYTE *)(v8 + 689)) - v204 >= *(_DWORD *)(v8 + 164) )
        {
          v205 = *(_DWORD *)(v8 + 428);
          v206 = *(_DWORD *)(v8 + 600) >> 3;
          if ( v205 && *(_DWORD *)(v8 + 408) - v205 > 0 )
          {
            *(_QWORD *)(v8 + 428) = 0LL;
            TcpBeginTcbRcvWndTuning(v8, v192);
          }
          else if ( v206 < 0x3E8 )
          {
            if ( *(char *)(v8 + 122) >= 0 && *(char *)(v8 + 680) >= 0 && (*(_DWORD *)(v8 + 692) & 1) != 0 )
              TcpIncreaseRttRestrictedTcbRcvWnd(v8);
          }
          else
          {
            *(_DWORD *)(v8 + 428) = *(_DWORD *)(v8 + 408) + ((unsigned int)(3 * v204) >> 2);
            *(_DWORD *)(v8 + 432) = v206 + v192;
          }
        }
      }
    }
  }
  v207 = v469;
  v208 = *(_DWORD *)(v8 + 124);
  v209 = v469 - v208;
  v210 = *(_DWORD *)(v8 + 108);
  if ( v210 == 3 )
  {
    if ( (int)v209 <= 0 || (int)(v469 - *(_DWORD *)(v8 + 132)) > 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      TcpResetSend(
        v8,
        (_DWORD)v478,
        v482,
        *(_QWORD *)(v475 + 32),
        *(_QWORD *)(v475 + 24),
        *(_DWORD *)(v475 + 20),
        *(_BYTE *)(v475 + 16) & 1,
        8);
LABEL_972:
      *v473 = 8;
      return 0;
    }
    v211 = v467;
    TcpDequeueTcbSend(v8, v469, v477[1], &v484, &v483, *v467, v467[1]);
    v212 = v474;
    v213 = v474;
    v214 = *(_DWORD *)(v8 + 152);
    v254 = v474 <= v214;
    *(_DWORD *)(v8 + 148) = v474;
    if ( v254 )
      v213 = v214;
    *(_DWORD *)(v8 + 140) = v156;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v213;
    if ( !v10 )
    {
      v215 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v215 > v212 )
        *v215 = v212;
    }
    if ( *(_QWORD *)(v8 + 336) )
    {
      *(_DWORD *)(v8 + 116) |= 0x4000u;
      TcpTcbDelay(v8, *v211);
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x1000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(v8, *v211);
    if ( dword_1C01FED64 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
      && (byte_1C0206DA1 & 4) != 0 )
    {
      v447 = *(_DWORD *)(v8 + 128);
      v527[1] = 0LL;
      v527[0] = v8;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v212,
        (unsigned int)v527,
        3,
        4,
        v447,
        v8);
    }
    v216 = *(_DWORD *)(v8 + 692);
    *(_DWORD *)(v8 + 108) = 4;
    if ( (v216 & 0x2000) != 0 )
      *(_DWORD *)(v8 + 692) = v216 & 0xFFFF3FFF;
    if ( (*(_BYTE *)(v8 + 120) & 1) != 0 )
    {
      v217 = 192LL * *v211;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + v217 + 16);
      v218 = *(_QWORD *)(v8 + 16);
      if ( *(_BYTE *)(v218 + 162) )
      {
        v219 = v217 + *(_QWORD *)(v218 + 128);
        if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 )
          ++*(_DWORD *)(v219 + 128);
        else
          ++*(_DWORD *)(v219 + 132);
      }
      if ( (*(_DWORD *)(v8 + 116) & 1) != 0 )
        TcpCreateAndConnectTcbComplete((unsigned int *)v8, 0);
      else
        TcpCreateAndAcceptTcbComplete((unsigned __int16 *)v8, (__int64)v211, 0LL);
    }
    v220 = v483;
    v221 = v484;
    if ( v484 != v483 )
    {
      v222 = v485;
      do
      {
        v223 = v221;
        v221 = *(volatile signed __int32 **)v221;
        if ( _InterlockedExchangeAdd(v223 + 15, 0xFFFFFFFF) == 1 )
        {
          **v222 = v223;
          *v222 = (volatile signed __int32 **)**v222;
        }
      }
      while ( v221 != v220 );
      v8 = v488;
    }
    **v485 = 0LL;
    if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v473 = 19;
      return 0;
    }
    goto LABEL_650;
  }
  if ( (int)v209 > 0 && (int)(v469 - *(_DWORD *)(v8 + 132)) <= 0 )
  {
    v67 = v466[0];
    if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 && (v466[0] & 0x40) != 0 && (int)(v469 - *(_DWORD *)(v8 + 700)) > 0 )
    {
      TcpCcmEcnEcho(v8, v209, v469);
      if ( dword_1C01FED64 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0206DA2 & 0x10) != 0 )
      {
        v462 = *(_DWORD *)(v8 + 164);
        v458 = *(_DWORD *)(v8 + 124);
        v448 = *(_DWORD *)(v8 + 196);
        v438 = *(_DWORD *)(v8 + 192);
        v528[1] = 0LL;
        v528[0] = v8;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)v528,
          v8,
          v438,
          v448,
          v458,
          v462,
          v469,
          0,
          0);
      }
    }
    v224 = v477;
    TcpDequeueTcbSend(v8, v469, v477[1], &v484, &v483, *v467, v467[1]);
    v225 = v483;
    v226 = v484;
    if ( v484 != v483 )
    {
      v227 = v485;
      do
      {
        v228 = v226;
        v226 = *(volatile signed __int32 **)v226;
        if ( _InterlockedExchangeAdd(v228 + 15, 0xFFFFFFFF) == 1 )
        {
          **v227 = v228;
          *v227 = (volatile signed __int32 **)**v227;
        }
      }
      while ( v226 != v225 );
      v67 = v466[0];
      v156 = v470;
    }
    v229 = v474;
    **v485 = 0LL;
    v230 = v229;
    v231 = *(_DWORD *)(v8 + 152);
    *(_DWORD *)(v8 + 148) = v229;
    if ( v229 <= v231 )
      v230 = v231;
    *(_DWORD *)(v8 + 140) = v156;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v230;
    if ( !v10 )
    {
      v232 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v232 > v229 )
        *v232 = v229;
    }
    v233 = v467;
    if ( (*(_DWORD *)(v8 + 692) & 0x1000) != 0 )
    {
      v234 = *v467;
      v235 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v236 = *(unsigned __int8 *)(v8 + 678);
        if ( (_BYTE)v236 )
        {
          v237 = *(_DWORD *)(v8 + 156);
          v238 = *(_DWORD *)(v8 + 148) & (-1024 * v236);
          if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v237 >> 1
            || (v239 = *(_DWORD *)(v8 + 192), v239 < (v236 >> 2) + v237)
            && (v239 >= *(_DWORD *)(v8 + 196) || v239 < v237 - (v236 >> 2)) )
          {
            v233 = v467;
            goto LABEL_497;
          }
          if ( v237 >= v238 )
            goto LABEL_495;
          *(_DWORD *)(v8 + 156) = v238;
LABEL_489:
          if ( dword_1C01FED64 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
            && (byte_1C0206DA2 & 1) != 0 )
          {
            v529[1] = 0LL;
            v529[0] = v8;
            v244 = TcpComputeBacklogTcbSend(v8);
            LODWORD(v461) = *(_DWORD *)(v8 + 196);
            McTemplateK0qqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_CHANGE_ISB,
              (unsigned int)v529,
              v244,
              *(_DWORD *)(v8 + 192),
              v245,
              *(_DWORD *)(v8 + 336),
              v461);
          }
          *(_DWORD *)(v8 + 116) |= 0x10000u;
          TcpTcbDelay(v8, v234);
LABEL_495:
          v233 = v467;
          goto LABEL_497;
        }
        v240 = *(_BYTE *)(v8 + 161);
        if ( v240 < 0xFu )
        {
          v241 = *(_DWORD *)(v8 + 148);
          while ( 1 )
          {
            v242 = TcpBackLogRange[v240];
            if ( v241 < v242 )
              break;
            if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v242 >> 1 )
              break;
            v243 = *(_DWORD *)(v8 + 192);
            if ( v243 < v242 + (v242 >> 2) && (v243 >= *(_DWORD *)(v8 + 196) || v243 < v242 - (v242 >> 2)) )
              break;
            ++v240;
            v235 = 1;
            *(_BYTE *)(v8 + 161) = v240;
            if ( v240 >= 0xFu )
              goto LABEL_489;
          }
          if ( !v235 )
            goto LABEL_495;
          goto LABEL_489;
        }
      }
    }
LABEL_497:
    if ( (*(_BYTE *)(v8 + 681) & 1) != 0 && v224[2] )
      TcpEnqueueTcbSack(v8, v469, (__int64)(v224 + 1), *v233, &v476);
    if ( !TcpTcbProcessCarefulCumulativeAcknowledgement((PKSPIN_LOCK)v8, v469, v208, v468) )
      return 0;
    goto LABEL_584;
  }
  if ( (int)(v469 - *(_DWORD *)(v8 + 132)) > 0 )
  {
    if ( v210 == 6 && (*(_WORD *)(v8 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(
        v8,
        0LL,
        (unsigned int)(1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL)),
        v191[1],
        *v191,
        0);
    TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
    goto LABEL_972;
  }
  if ( v210 == 6 )
  {
    v246 = v467;
    if ( (*(_WORD *)(v8 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(
        v8,
        0LL,
        (unsigned int)(1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL)),
        v467[1],
        *v467,
        0);
LABEL_510:
    v67 = v466[0];
    goto LABEL_593;
  }
  v247 = *(_BYTE *)(v8 + 681) & 1;
  if ( v469 != v208 )
  {
    v246 = v467;
    if ( v247 && v477[2] )
      TcpEnqueueTcbSack(v8, v469, (__int64)(v477 + 1), *v467, &v476);
    if ( (*(_DWORD *)(v8 + 116) & 0x2000000) == 0 )
    {
      v67 = v466[0];
      *(_WORD *)(v8 + 120) &= ~0x40u;
      *(_BYTE *)(v8 + 160) = 0;
      goto LABEL_593;
    }
    goto LABEL_510;
  }
  if ( v247 && v477[2] )
  {
    v246 = v467;
    v248 = TcpEnqueueTcbSack(v8, v469, (__int64)(v477 + 1), *v467, &v476);
    v207 = v469;
    v249 = v248;
  }
  else
  {
    v246 = v467;
    v249 = 0;
  }
  if ( !v190 )
  {
    if ( v474 )
    {
      if ( v474 == *(_DWORD *)(v8 + 148) )
      {
        v250 = *(_DWORD *)(v8 + 124);
        if ( v250 - *(_DWORD *)(v8 + 132) < 0 )
        {
          v10 = (*(_BYTE *)(v8 + 160))++ == 0xFF;
          v251 = *(_BYTE *)(v8 + 160);
          if ( v10 )
            v251 = 4;
          *(_WORD *)(v8 + 120) |= 0x40u;
          ++*(_DWORD *)(v8 + 1008);
          v10 = (*(_DWORD *)(v8 + 692) & 0x2000) == 0;
          *(_BYTE *)(v8 + 160) = v251;
          if ( !v10 && (v466[0] & 0x40) != 0 && (int)v207 - *(_DWORD *)(v8 + 700) > 0 )
          {
            TcpCcmEcnEcho(v8, (unsigned int)(v207 - v250), v207);
            if ( dword_1C01FED64 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
              && (byte_1C0206DA2 & 0x10) != 0 )
            {
              v463 = *(_DWORD *)(v8 + 164);
              v459 = *(_DWORD *)(v8 + 124);
              v449 = *(_DWORD *)(v8 + 196);
              v439 = *(_DWORD *)(v8 + 192);
              v530[1] = 0LL;
              v530[0] = v8;
              McTemplateK0pqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DATA_TRANSFER_ECN,
                (unsigned int)v530,
                v8,
                v439,
                v449,
                v459,
                v463,
                v469,
                0,
                0);
            }
          }
          TcpTcbProcessDuplicateAcknowledgement((_WORD *)v8, v249);
          return 0;
        }
      }
    }
  }
  if ( (*(_DWORD *)(v8 + 116) & 0x2000000) == 0 )
  {
    *(_BYTE *)(v8 + 160) = 0;
    *(_WORD *)(v8 + 120) &= ~0x40u;
  }
  v252 = *(unsigned __int16 *)(v8 + 120);
  if ( (v252 & 0x300) != 0 )
    TcpTerminateSpuriousRtoDetection(v8, (v252 >> 8) & 3);
  v67 = v466[0];
  if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 && (v466[0] & 0x40) != 0 && (int)(v469 - *(_DWORD *)(v8 + 700)) > 0 )
  {
    TcpCcmEcnEcho(v8, v469 - *(_DWORD *)(v8 + 124), v207);
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v522 = 0LL;
      if ( (byte_1C0206DA2 & 0x10) != 0 )
      {
        v464 = *(_DWORD *)(v8 + 164);
        v460 = *(_DWORD *)(v8 + 124);
        v450 = *(_DWORD *)(v8 + 196);
        v440 = *(_DWORD *)(v8 + 192);
        v522 = v8;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)&v522,
          v8,
          v440,
          v450,
          v460,
          v464,
          v469,
          0,
          0);
      }
    }
  }
  v253 = *(_DWORD *)(v8 + 140);
  if ( v156 - v253 > 0 )
  {
    v207 = v474;
    goto LABEL_551;
  }
  if ( v156 != v253 )
  {
LABEL_549:
    v255 = 0;
    goto LABEL_557;
  }
  v207 = v474;
  v254 = v474 <= *(_DWORD *)(v8 + 148);
  if ( v474 == *(_DWORD *)(v8 + 148) )
  {
    if ( v474 )
      goto LABEL_549;
LABEL_551:
    v255 = 1;
LABEL_552:
    v256 = *(_DWORD *)(v8 + 152);
    v257 = v207;
    *(_DWORD *)(v8 + 148) = v207;
    *(_DWORD *)(v8 + 140) = v156;
    if ( (unsigned int)v207 <= v256 )
      v257 = v256;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v257;
    if ( !v10 )
    {
      v258 = *(_DWORD **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v258 > (unsigned int)v207 )
        *v258 = v207;
    }
    goto LABEL_557;
  }
  v255 = v474 > *(_DWORD *)(v8 + 148);
  *(_DWORD *)(v8 + 140) = v253 - 1;
  if ( !v254 )
    goto LABEL_552;
LABEL_557:
  if ( (*(_DWORD *)(v8 + 692) & 0x1000) == 0 )
    goto LABEL_583;
  if ( !v255 )
    goto LABEL_593;
  v259 = *v246;
  v260 = 0;
  if ( !SystemHasMemoryAvailable )
    goto LABEL_583;
  v261 = *(unsigned __int8 *)(v8 + 678);
  if ( (_BYTE)v261 )
  {
    v207 = *(unsigned int *)(v8 + 156);
    v262 = *(_DWORD *)(v8 + 148) & (-1024 * v261);
    if ( *(_QWORD *)(v8 + 336) < v207 >> 1 )
      goto LABEL_583;
    v263 = *(_DWORD *)(v8 + 192);
    if ( v263 < (v261 >> 2) + (unsigned int)v207
      && (v263 >= *(_DWORD *)(v8 + 196) || v263 < (unsigned int)v207 - (v261 >> 2)) )
    {
      goto LABEL_583;
    }
    if ( (unsigned int)v207 >= v262 )
      goto LABEL_583;
    *(_DWORD *)(v8 + 156) = v262;
    goto LABEL_577;
  }
  v264 = *(_BYTE *)(v8 + 161);
  if ( v264 < 0xFu )
  {
    v265 = *(_DWORD *)(v8 + 148);
    while ( 1 )
    {
      v266 = TcpBackLogRange[v264];
      if ( v265 < v266 )
        break;
      if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v266 >> 1 )
        break;
      v267 = *(_DWORD *)(v8 + 192);
      v207 = v266 >> 2;
      if ( v267 < v266 + (unsigned int)v207 && (v267 >= *(_DWORD *)(v8 + 196) || v267 < v266 - (unsigned int)v207) )
        break;
      ++v264;
      v260 = 1;
      *(_BYTE *)(v8 + 161) = v264;
      if ( v264 >= 0xFu )
        goto LABEL_577;
    }
    if ( v260 )
    {
LABEL_577:
      if ( dword_1C01FED64 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0206DA2 & 1) != 0 )
      {
        v531[1] = 0LL;
        v531[0] = v8;
        v268 = TcpComputeBacklogTcbSend(v8);
        LODWORD(v461) = *(_DWORD *)(v8 + 196);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v531,
          v268,
          *(_DWORD *)(v8 + 192),
          v269,
          *(_DWORD *)(v8 + 336),
          v461);
      }
      *(_DWORD *)(v8 + 116) |= 0x10000u;
      TcpTcbDelay(v8, v259);
    }
  }
LABEL_583:
  if ( !v255 )
    goto LABEL_593;
LABEL_584:
  if ( !*(_QWORD *)(v8 + 336) && (TcpThFlags[*(int *)(v8 + 108)] & 3) == 0 )
    goto LABEL_592;
  v271 = *(_WORD *)(v8 + 120) & 0x20;
  if ( !*(_DWORD *)(v8 + 148) )
  {
    if ( v271 )
      TcpContinueProbeTcbSend(v8);
    else
      TcpBeginProbeTcbSend(v8);
LABEL_592:
    v246 = v467;
    goto LABEL_593;
  }
  if ( v271 )
    TcpEndProbeTcbSend(v8);
  *(_DWORD *)(v8 + 116) |= 0x4000u;
  v246 = v467;
  v275 = *v467;
  if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
    v276 = (char *)qword_1C0209CA8;
    v277 = v8 + 592;
    *(_DWORD *)(v8 + 116) |= 0x800000u;
    v207 = (unsigned __int64)v275 << 6;
    v278 = &v276[v207];
    *(_QWORD *)(v8 + 592) = 0LL;
    if ( *((_QWORD *)v278 + 1) )
    {
      **((_QWORD **)v278 + 2) = v277;
      v278 = (char *)qword_1C0209CA8 + v207;
    }
    else
    {
      *((_QWORD *)v278 + 1) = v277;
    }
    *((_QWORD *)v278 + 2) = v277;
    if ( !*(_DWORD *)v278 )
    {
      v279 = TcpQueryMicrosecondCount(v275, 0);
      TcpDeferExecution(v279 / 0x3E8, v275);
      v67 = v466[0];
      goto LABEL_593;
    }
    goto LABEL_510;
  }
LABEL_593:
  if ( (*(_BYTE *)(v8 + 120) & 4) == 0 )
    goto LABEL_651;
  DWORD2(v272) = *(_DWORD *)(v8 + 132);
  if ( v469 != DWORD2(v272) )
    goto LABEL_651;
  v273 = *(unsigned int *)(v8 + 692);
  if ( (v273 & 0x40) == 0 )
  {
    v274 = *(_QWORD *)(v8 + 24);
    v207 = *(_QWORD *)(v8 + 776);
    *(_DWORD *)(v8 + 144) = DWORD2(v272);
    if ( v274 && v207 )
    {
      v272 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v273 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v274 + 32) == (_DWORD)v273 && *(_DWORD *)(v207 + 24) == (_DWORD)v273 )
      {
        v67 = v466[0];
        goto LABEL_617;
      }
      v67 = v466[0];
    }
    *(_DWORD *)(v8 + 116) |= 0x20000u;
    TcpTcbDelay(v8, *v246);
  }
LABEL_617:
  *(_DWORD *)(v8 + 692) &= ~0x400u;
  v280 = *(_DWORD *)(v8 + 108);
  switch ( v280 )
  {
    case 5:
      if ( dword_1C01FED64 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v273 = 512LL, (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v524 = 0LL;
          if ( (byte_1C0206DA1 & 4) != 0 )
          {
            v451 = *(_DWORD *)(v8 + 128);
            v524 = v8;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              DWORD2(v272),
              (unsigned int)&v524,
              5,
              6,
              v451,
              v8);
          }
        }
      }
      *(_DWORD *)(v8 + 116) &= ~0x4000u;
      v10 = (*(_BYTE *)(v8 + 120) & 0x20) == 0;
      *(_DWORD *)(v8 + 108) = 6;
      if ( !v10 )
        TcpEndProbeTcbSend(v8);
      v281 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v283 = &TimerTable[51 * v281];
        v284 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v283[3] )
        {
          v283[2] = TcpConvertPerformanceCounterToMicroseconds(
                      (__int64)&TimerTable[51 * v281],
                      MEMORY[0xFFFFF78000000008]);
          v283[3] = v284;
        }
        v282 = v283[2];
      }
      else
      {
        v282 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v285 = *(_QWORD *)(v8 + 56);
      v286 = (v282 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      memset(&v506, 0, sizeof(v506));
      v287 = 1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL);
      v288 = v282 / 0x3E8;
      if ( (*(_DWORD *)(v8 + 116) & 8) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v273, v286, v207);
      v289 = v288 + v287;
      if ( (_DWORD)v288 + v287 != *(_DWORD *)(v8 + 1052) )
      {
        if ( !v289 )
          v289 = 1;
        *(_DWORD *)(v8 + 1052) = v289;
        v290 = *(_DWORD *)(v8 + 1048);
        if ( !v290 || v289 - v290 < 0 )
        {
          v291 = TcpGetAndWriteLockPartitionAtDpcLevel(v285, &v506);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v291 + 64)) )
            RtlResumeTimerWheel(*(_QWORD *)(v291 + 64), (unsigned int)v288);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v291 + 64), v8 + 1032) )
            TcpPartitionUpdateNextExpirationTick(v291, *(_DWORD *)(v8 + 1048));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v506);
        }
      }
      if ( byte_1C0206DA1 < 0 )
      {
        v292 = 51LL * v281;
        v293 = TimerTable[v292 + 4];
        v294 = v293 - 1;
        if ( !v293 )
          v294 = 2;
        if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v536[1] = 0LL;
          v536[0] = v8;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v281 + v294,
            (unsigned int)v536,
            v8,
            0,
            v287,
            v281,
            TimerTable[v292 + 3],
            TimerTable[v292 + 2],
            TimerTable[51 * v281 + 5 + v294],
            TimerTable[51 * v281 + 8 + v294]);
        }
      }
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v8);
      if ( (*(_DWORD *)(v8 + 116) & 4) != 0 )
      {
LABEL_650:
        v67 = v466[0];
        break;
      }
LABEL_708:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v473 = 20;
      return 0;
    case 8:
      *(_DWORD *)(v8 + 116) &= ~0x4000u;
      TcpCreateTimeWaitTcb(v8, SDWORD2(v272));
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v8);
      goto LABEL_708;
    case 9:
      v300 = *(__int64 **)(v8 + 24);
      v301 = *(_WORD *)(v8 + 112);
      v302 = *(_WORD *)(v8 + 114);
      v303 = *(_QWORD *)(v8 + 16);
      memset(&v500, 0, sizeof(v500));
      v304 = *v300;
      v305 = v300[2];
      Argument2[0] = *(_WORD *)(v303 + 24);
      v306 = *(__int64 **)(v304 + 16);
      Argument2[1] = 0;
      v491 = 1LL;
      v490 = 10;
      v492 = *v306;
      v493 = v305;
      v494 = v301;
      v495 = v302;
      v496 = *((_DWORD *)v306 + 2);
      v497 = *((_DWORD *)v300 + 2);
      v498 = *(_DWORD *)(*(_QWORD *)(v304 + 8) + 8LL);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v516 = 0LL;
        if ( (byte_1C0206DA1 & 4) != 0 )
        {
          v308 = *(_DWORD *)(v8 + 108);
          v452 = *(_DWORD *)(v8 + 128);
          v516 = v8;
          McTemplateK0qqqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v307,
            (unsigned int)&v516,
            v308,
            0,
            v452,
            v8);
        }
      }
      v309 = *(_QWORD *)(v8 + 80);
      v310 = (unsigned __int16)PartitionCount;
      *(_DWORD *)(v8 + 116) &= ~4u;
      *(_QWORD *)&v501.OldIrql = 0LL;
      *(_DWORD *)(v8 + 108) = 0;
      v501.LockQueue = 0LL;
      v311 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v309 % v310));
      v312 = (PKSPIN_LOCK)*v311;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v311)->Flags, &v501);
      while ( *((_DWORD *)v312 + 2) )
        ;
      if ( (_WORD)v310 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v501);
          v313 = PartitionCount;
          v311 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v309 % (unsigned __int16)PartitionCount));
          v314 = (PKSPIN_LOCK)*v311;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v311)->Flags, &v501);
          while ( *((_DWORD *)v314 + 2) )
            ;
        }
        while ( v313 != PartitionCount );
      }
      RtlRemoveEntryHashTable(v311[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 64), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v501);
      v315 = *(_QWORD *)(v8 + 56);
      v316 = PartitionCount;
      v317 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v315 % (unsigned __int16)PartitionCount));
      v318 = (PKSPIN_LOCK)*v317;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v317)->Flags, &v500);
      while ( *((_DWORD *)v318 + 2) )
        ;
      if ( v316 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v500);
          v319 = PartitionCount;
          v317 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v315 % (unsigned __int16)PartitionCount));
          v320 = (PKSPIN_LOCK)*v317;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v317)->Flags, &v500);
          while ( *((_DWORD *)v320 + 2) )
            ;
        }
        while ( v319 != PartitionCount );
      }
      *(_DWORD *)(v8 + 116) &= ~4u;
      v508 = 0LL;
      v509 = 0LL;
      RtlRemoveEntryHashTable(v317[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 40), 0LL);
      if ( (*(_DWORD *)(v8 + 692) & 0x10) != 0 )
        TcpDropSynRcvdFromPartition(v317, (*(_DWORD *)(v8 + 692) & 0x20) != 0, (*(_WORD *)(v8 + 122) & 0x1000) != 0);
      v321 = *(_QWORD *)(v8 + 760);
      if ( v321 )
      {
        v322 = *(_DWORD *)(v321 + 32);
        memset(&v507, 0, sizeof(v507));
        if ( (v322 & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v321 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v321, v8, 3) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v321, &v507);
          while ( *(_DWORD *)(v321 + 8) )
            ;
          v478 = (volatile signed __int32 *)(v321 + 104);
          do
          {
            v323 = *v478;
            if ( (*v478 & 1) == 0 )
              goto LABEL_696;
          }
          while ( v323 != _InterlockedCompareExchange(v478, v323 & 0xFFFFFFFE, v323) );
          if ( (v323 & 0xFFFFFFFE) < 4 )
            (*((void (__fastcall **)(_QWORD))v478 + 2))(*((_QWORD *)v478 + 1));
LABEL_696:
          KeReleaseInStackQueuedSpinLock(&v507);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v500);
      LODWORD(v324) = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(192 * v324 + *(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 68);
      v325 = *(_QWORD *)(v8 + 568);
      *(_QWORD *)(v8 + 568) = 0LL;
      *(_DWORD *)(v325 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v325 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v517 = 0LL;
          if ( (byte_1C0206DA1 & 2) != 0 )
          {
            v326 = *(_DWORD *)(v8 + 116);
            v327 = 23;
            v328 = *(_QWORD *)(v8 + 16);
            v329 = 23;
            if ( (v326 & 0x10) == 0 )
              v329 = *(_WORD *)(v328 + 24);
            v330 = *(_DWORD *)(v8 + 116) & 0x10;
            if ( (v326 & 0x10) == 0 )
            {
              v328 = *(_QWORD *)(v8 + 16);
              v327 = *(_WORD *)(v328 + 24);
            }
            v331 = InetFormatSockAddrAtDispatchLevel(
                     *(_WORD *)(v328 + 24),
                     (*(_DWORD *)(v8 + 116) & 0x10) != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(v8 + 24) + 8LL),
                     *(_WORD *)(v8 + 114));
            v517 = v8;
            v332 = SOCKADDR_SIZE(v329);
            LOBYTE(v333) = v330 != 0;
            v334 = v332;
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v8 + 16),
              v333,
              **(_QWORD **)(v8 + 24),
              *(_WORD *)(v8 + 112));
            v335 = SOCKADDR_SIZE(v327);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
              (unsigned int)&v517,
              v335,
              v336,
              v334,
              (__int64)v331,
              0,
              0,
              0,
              v8,
              0);
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v325)(
          *(_QWORD *)(v325 + 8),
          *(unsigned int *)(v325 + 20),
          *(_QWORD *)(v325 + 24));
        FsbFree(v325);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
      }
      goto LABEL_708;
  }
LABEL_651:
  if ( (v67 & 0x20) != 0 )
  {
    v295 = *(unsigned __int8 *)(v8 + 681);
    if ( (v295 & 0x20) == 0 )
    {
      v296 = *(_WORD *)(v8 + 120);
      if ( (v296 & 1) == 0 && (unsigned int)(*(_DWORD *)(v8 + 108) - 4) <= 2 )
      {
        v297 = *((_DWORD *)v477 + 8) - ((v295 >> 6) & 1) + (unsigned __int16)__ROR2__(*((_WORD *)v478 + 9), 8);
        if ( (v296 & 0x80u) == 0 )
        {
          v338 = TcpExpectedReceiveNext(v8) + *(_DWORD *)(v8 + 408);
          if ( v297 - v338 > 0 )
          {
            v339 = v8 + 440;
            if ( (*(_BYTE *)(v8 + 682) & 4) == 0 )
              v339 = *(_QWORD *)(v8 + 544);
            if ( !v339 && !TcpAllocateUrgentTcbDelivery(v337) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
              *v473 = 24;
              return 0;
            }
            *(_DWORD *)(v8 + 416) = v297;
            *(_WORD *)(v8 + 120) |= 0x80u;
            if ( *(char *)(v8 + 681) >= 0 )
              v340 = v297 - 1;
            else
              v340 = v338;
            *(_DWORD *)(v8 + 412) = v340;
            if ( v338 == v340 )
            {
              *(_DWORD *)(v8 + 116) |= 0x4000000u;
              TcpSwitchTcbInput(v8);
            }
            TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)v8);
            if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
              *v473 = 25;
              return 0;
            }
          }
        }
        else if ( v297 - *(_DWORD *)(v8 + 416) > 0 )
        {
          if ( (v295 & 0x80u) == 0 )
          {
            if ( (*(_DWORD *)(v8 + 116) & 0x4000000) == 0 )
            {
              *(_DWORD *)(v8 + 416) = v297;
              *(_DWORD *)(v8 + 412) = v297 - 1;
            }
          }
          else
          {
            *(_DWORD *)(v8 + 416) = v297;
          }
        }
      }
    }
  }
  v66 = v468;
  v298 = *(_WORD *)(v8 + 120) & 0x10;
  if ( !v468 )
  {
    if ( v298 && *(_DWORD *)(*(_QWORD *)(v8 + 792) + 48LL) > v468 )
    {
      TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      return 0;
    }
    goto LABEL_31;
  }
  if ( v298 )
  {
    v341 = *(_QWORD *)(v475 + 8);
    if ( v341 )
      v342 = *(_DWORD *)(*(_QWORD *)(v341 + 8) + 24LL);
    else
      v342 = 0;
    v343 = *(_QWORD *)(v8 + 792);
    v344 = *(_QWORD *)(v343 + 8);
    if ( v344 )
    {
      if ( (v345 = v470 + v342 - *(_DWORD *)(v344 + 24) - *(_DWORD *)(v344 + 20), (*(_BYTE *)(v344 + 16) & 1) != 0)
        && v345 > 0
        || (v67 & 1) != 0 && v345 < 0 )
      {
        TcpTcbReassemblyEmptyList(v8);
        if ( dword_1C01FED64 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
          && (byte_1C0206DA2 & 0x40) != 0 )
        {
          v441 = *(_DWORD *)(v8 + 124);
          v532[1] = 0LL;
          v532[0] = v8;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_REASSEMBLY,
            (unsigned int)v532,
            v8,
            v441,
            0,
            (__int64)L"Reassembly conflict",
            0);
        }
        TcpTcbReassemblyClearDsack(v8);
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v473 = 21;
        return 0;
      }
    }
    v479 = *(_DWORD *)(v343 + 24);
  }
  v346 = *(_QWORD **)(v8 + 544);
  if ( v346 )
    v347 = v346[4] + v346[9] + v346[10] - v346[11];
  else
    LODWORD(v347) = 0;
  v35 = v470;
  v68 = v347 + *(_DWORD *)(v8 + 472) + *(_DWORD *)(v8 + 512) + *(_DWORD *)(v8 + 520) - *(_DWORD *)(v8 + 528);
LABEL_747:
  v348 = *(_DWORD *)(v8 + 408) + v68;
  v349 = *(_DWORD *)(v8 + 108);
  if ( v349 < 4 )
  {
LABEL_784:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    *v473 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( v349 > 6 )
      goto LABEL_784;
    v350 = v477;
    v351 = *(_DWORD *)(v8 + 692);
    v352 = *((_BYTE *)v477 + 50);
    if ( (v351 & 0x2000) != 0 )
    {
      if ( v67 < 0 )
      {
        v351 &= ~0x4000u;
        *(_DWORD *)(v8 + 692) = v351;
      }
      if ( v352 )
      {
        v351 |= 0x4000u;
        v353 = *(_BYTE *)(v8 + 680) & 7;
        *(_DWORD *)(v8 + 692) = v351;
        if ( v353 == 3 )
          *(_DWORD *)(v8 + 228) += v66;
      }
    }
    if ( (*(_BYTE *)(v8 + 680) & 7) == 3 )
    {
      if ( (v351 & 0x10000) == 0 )
      {
        if ( *((_BYTE *)v350 + 50) )
        {
LABEL_760:
          v472 = 1;
          *(_DWORD *)(v8 + 692) = v351 ^ (v351 ^ ~v351) & 0x10000;
          goto LABEL_761;
        }
        if ( (v351 & 0x10000) == 0 )
          goto LABEL_761;
      }
      if ( *((_BYTE *)v350 + 50) )
        goto LABEL_761;
      goto LABEL_760;
    }
LABEL_761:
    if ( v35 - v348 >= 0 )
    {
      v354 = v35 == v348;
    }
    else
    {
      v66 += v35 - v348;
      if ( v66 <= 0 )
      {
        v369 = v67 & 1;
        if ( v468 != v369 )
          TcpTcbReassemblySetDsack(v8, v35, v468 - v369);
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v473 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(v8, v35, v348 - v35);
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v475 + 8) + 8LL), v348 - v35);
      v354 = 1;
      v35 = v348;
    }
    if ( !v354 )
    {
      TcpTcbReassemblyInsertSegment(v8, *(_QWORD *)(v475 + 8), v35, v67);
      TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      return 0;
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x40) != 0 || v66 + v35 - *(_DWORD *)(v8 + 420) <= 0 )
    {
      v358 = v467;
    }
    else
    {
      v355 = *(_QWORD *)(v8 + 776);
      v356 = *(_QWORD *)(v8 + 24);
      *(_DWORD *)(v8 + 420) = *(_DWORD *)(v8 + 408) + *(_DWORD *)(v8 + 424);
      IsReachabilityInformationCurrent = NlppIsReachabilityInformationCurrent(v356, v355);
      v358 = v467;
      if ( !IsReachabilityInformationCurrent )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        TcpTcbDelay(v8, *v358);
      }
      TcpTcbIncrementReceiverDetectionRound(v8);
    }
    v359 = *(_QWORD **)(v475 + 8);
    *(_QWORD *)(v475 + 8) = 0LL;
    v360 = *(_BYTE *)(v8 + 120);
    v480 = v359;
    v481 = v359;
    if ( v360 >= 0 )
      break;
    v361 = TcpCanonicalizeUrgentTcbDatagram(
             v8,
             (unsigned int)&v481,
             (unsigned int)&v480,
             v66 - (v67 & 1u),
             v35,
             (__int64)v466);
    v364 = v361;
    if ( (v466[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(v8);
      v372 = v481;
      if ( v481 )
      {
        v373 = v480;
        *v480 = 0LL;
        TcpNetBufferListChainDelay((__int64)v372, (__int64)v373, *v358);
      }
LABEL_792:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      return 1;
    }
    if ( !v361 )
    {
      v370 = v481;
      v367 = v467;
      if ( v481 )
      {
        v371 = v480;
        *v480 = 0LL;
        TcpNetBufferListChainDelay((__int64)v370, (__int64)v371, *v367);
      }
      goto LABEL_855;
    }
    v365 = *(_DWORD *)(v8 + 116) & 0x4000000;
    if ( v365 )
      v366 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(v8);
    else
      v366 = (KSPIN_LOCK *)(v8 + 440);
    v367 = v467;
    v457[0] = v467[1];
    v453[0] = *v467;
    if ( (*(_DWORD *)(v8 + 692) & 0x800) != 0 )
      TcpInspectReceive((volatile signed __int32 *)v8, v366, v481, v480, v364, *(_QWORD *)v453, *(_QWORD *)v457);
    else
      TcpDeliverReceive((_DWORD *)v8, v366, v481, v480, v364, v453[0], v457[0]);
    v368 = *(_DWORD *)(v8 + 116);
    if ( (v368 & 4) == 0 || ((v368 >> 26) & 1) == (v365 != 0) )
      goto LABEL_855;
    v67 = 0;
    v348 = *(_DWORD *)(v8 + 408) + TcpExpectedReceiveNext(v8);
    v466[0] = 0;
    v35 = v348;
    v468 = 0;
    v349 = *(_DWORD *)(v8 + 108);
    v66 = 0;
    if ( v349 < 4 )
      goto LABEL_784;
  }
  if ( v359 )
    v375 = *(_DWORD *)(v359[1] + 24LL);
  else
    v375 = 0;
  LODWORD(v364) = TcpTcbReassemblyRetrieveSegments(v8, (__int64)&v481, &v480, v35, v66 + v35, v466) + v375;
  if ( (_DWORD)v364 )
  {
    if ( (*(_DWORD *)(v8 + 692) & 0x800) == 0 )
    {
      if ( (v466[0] & 1) != 0 )
        *(_WORD *)(v8 + 120) |= 8u;
      v367 = v467;
      TcpDeliverReceive((_DWORD *)v8, (KSPIN_LOCK *)(v8 + 440), v481, v480, (unsigned int)v364, *v467, v467[1]);
      goto LABEL_855;
    }
    v367 = v467;
    v457[0] = v467[1];
    v454[0] = *v467;
    TcpInspectReceive(
      (volatile signed __int32 *)v8,
      (PKSPIN_LOCK)(v8 + 440),
      v481,
      v480,
      (unsigned int)v364,
      *(_QWORD *)v454,
      *(_QWORD *)v457);
    if ( (v466[0] & 1) != 0 )
    {
      *(_WORD *)(v8 + 120) |= 8u;
      if ( (*(_DWORD *)(v8 + 116) & 0x400) == 0 )
LABEL_805:
        TcpInspectFin((volatile signed __int32 *)v8);
      goto LABEL_855;
    }
  }
  else
  {
    v363 = (__int64)v481;
    v367 = v467;
    if ( v481 )
    {
      v376 = v480;
      *v480 = 0LL;
      v377 = *v367;
      v362 = (unsigned __int64)*v367 << 6;
      v378 = (char *)qword_1C0209CA8 + v362;
      if ( *(_QWORD *)((char *)qword_1C0209CA8 + v362 + 40) )
      {
        **((_QWORD **)v378 + 6) = v363;
        v378 = (char *)qword_1C0209CA8 + v362;
      }
      else
      {
        *((_QWORD *)v378 + 5) = v363;
      }
      v10 = *(_DWORD *)v378 == 0;
      *((_QWORD *)v378 + 6) = v376;
      if ( v10 )
      {
        v379 = TcpQueryMicrosecondCount(v377, 0);
        TcpDeferExecution(v379 / 0x3E8, v377);
      }
    }
    if ( (v466[0] & 1) != 0 )
    {
      *(_WORD *)(v8 + 120) |= 8u;
      if ( (*(_DWORD *)(v8 + 692) & 0x800) != 0 )
        goto LABEL_805;
      v380 = *(_QWORD **)(v8 + 544);
      if ( v380 )
        v381 = v380[4] + v380[9] + v380[10];
      else
        v381 = 0LL;
      if ( !(v381 + *(_QWORD *)(v8 + 472) + *(_QWORD *)(v8 + 512) + *(_QWORD *)(v8 + 520)) )
      {
        v382 = *(_DWORD *)(v8 + 116);
        if ( (v382 & 0x80u) != 0 )
          goto LABEL_832;
        ++*(_DWORD *)(v8 + 408);
        v383 = v382 | 0x80;
        v10 = (*(_BYTE *)(v8 + 690) & 2) == 0;
        *(_DWORD *)(v8 + 116) = v383;
        if ( v10 && *(_QWORD *)(v8 + 32) )
        {
          TcpTcbSignalNotificationChannelEvent(v8, 1u, 0, 0);
          TcpScheduleNotificationChannelWorkItemTcb(v8, 0LL, 1, 0LL, 0LL);
          v383 = *(_DWORD *)(v8 + 116);
        }
        if ( *(_DWORD *)(v8 + 108) != 4 )
        {
          v362 = (unsigned int)(*(_DWORD *)(v8 + 108) - 5);
          if ( *(_DWORD *)(v8 + 108) != 5 )
          {
            if ( *(_DWORD *)(v8 + 108) == 6 )
            {
              TcpCreateTimeWaitTcb(v8, 1);
              TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
            }
            goto LABEL_832;
          }
          if ( dword_1C01FED64 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
            && (byte_1C0206DA1 & 4) != 0 )
          {
            v455 = *(_DWORD *)(v8 + 128);
            v533[1] = 0LL;
            v533[0] = v8;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              0,
              (unsigned int)v533,
              5,
              8,
              v455,
              v8);
          }
          *(_DWORD *)(v8 + 116) |= 0x2000u;
          *(_DWORD *)(v8 + 108) = 8;
LABEL_831:
          TcpTcbDelay(v8, HIDWORD(KeGetPcr()[1].LockArray));
          goto LABEL_832;
        }
        v362 = v383;
        if ( dword_1C01FED64 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v363 = 512LL, (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v518 = 0LL;
            v362 = v383;
            if ( (byte_1C0206DA1 & 4) != 0 )
            {
              v456 = *(_DWORD *)(v8 + 128);
              v518 = v8;
              McTemplateK0qqqp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v383,
                (unsigned int)&v518,
                4,
                7,
                v456,
                v8);
              v362 = *(unsigned int *)(v8 + 116);
            }
          }
        }
        v10 = (*(_BYTE *)(v8 + 683) & 8) == 0;
        *(_DWORD *)(v8 + 108) = 7;
        if ( v10 )
        {
          *(_DWORD *)(v8 + 116) = v362 | 0x2000;
          goto LABEL_831;
        }
LABEL_832:
        if ( (*(_BYTE *)(v8 + 120) & 2) == 0 )
        {
          v362 = *(_QWORD *)(v8 + 544);
          v384 = v362 ? *(_QWORD *)(v362 + 24) : 0LL;
          if ( !(*(_QWORD *)(v8 + 464) + v384) )
          {
            v385 = *(_DWORD *)(v8 + 116);
            if ( (v385 & 0x100) == 0 )
            {
              v386 = 0;
              v538 = 0;
              v537 = 0LL;
              if ( (v385 & 0x200000) == 0 )
              {
                if ( *(_QWORD *)(v8 + 448) || v362 && *(_QWORD *)(v362 + 8) )
                  v386 = 1;
                if ( v386 )
                {
                  TcpFlushRequestReceive((PKSPIN_LOCK)v8);
                  v385 = *(_DWORD *)(v8 + 116);
                }
                if ( (v385 & 0x100) == 0 )
                {
                  v387 = v385 | 0x100;
                  *(_DWORD *)(v8 + 116) = v387;
                  v388 = v387;
                  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
                  {
                    v388 = v387;
                    if ( (byte_1C0206DA2 & 0x10) != 0 )
                    {
                      v465 = *(_DWORD *)(v8 + 408);
                      v534[1] = 0LL;
                      v534[0] = v8;
                      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DELIVERY_FIN,
                        (unsigned int)v534,
                        v8,
                        v8 - 72,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        v465);
                      v388 = *(_DWORD *)(v8 + 116);
                    }
                  }
                  *(_DWORD *)(v8 + 116) = v388 | 0x200000;
                  *(_QWORD *)(v8 + 440) = &v537;
                  KeReleaseSpinLock((PKSPIN_LOCK)v8, 2u);
                  v389 = *(_QWORD *)(v8 + 88);
                  v390 = *(_QWORD *)(v8 + 96);
                  v486 = 2;
                  (*(void (__fastcall **)(__int64, int *))(v389 + 8))(v390, &v486);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
                  TcpLeaveTcbDelivery((_DWORD *)v8, (PKSPIN_LOCK)(v8 + 440), 0);
                  if ( (*(_DWORD *)(v8 + 116) & 4) == 0 && (*(_BYTE *)(v8 + 120) & 2) == 0 )
                    TcpShutdownTcb((unsigned int *)v8, 0, 0, 0);
                }
              }
            }
          }
        }
        v367 = v467;
      }
LABEL_855:
      if ( (v466[0] & 1) != 0 && (*(_BYTE *)(v8 + 120) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(v8);
        if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v519 = 0LL;
          if ( (byte_1C0206DA2 & 0x40) != 0 )
          {
            v442 = *(_DWORD *)(v8 + 124);
            v519 = v8;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_REASSEMBLY,
              (unsigned int)&v519,
              v8,
              v442,
              0,
              (__int64)L"FIN received",
              0);
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
    goto LABEL_792;
  v391 = *(_QWORD **)(v8 + 544);
  v392 = v391 ? v391[4] + v391[9] + v391[10] : 0LL;
  if ( v392 + *(_QWORD *)(v8 + 472) + *(_QWORD *)(v8 + 512) + *(_QWORD *)(v8 + 520) )
    goto LABEL_792;
  if ( !v479 || !(_DWORD)v364 )
  {
    v393 = (*(_BYTE *)(v8 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(v8 + 792) + 48LL);
    if ( !v393 && !v472 )
    {
      v394 = v367[1];
      v395 = *v367;
      v474 = v394;
      v396 = *((unsigned __int16 *)v477 + 26);
      v469 = v395;
      if ( !v396 )
        goto LABEL_792;
      while ( 2 )
      {
        --v396;
        v10 = (*(_BYTE *)(v8 + 168))++ == 0xFF;
        v397 = *(_BYTE *)(v8 + 168);
        v479 = v396;
        if ( v10 )
        {
          *(_BYTE *)(v8 + 168) = -1;
          goto LABEL_955;
        }
        if ( v397 == *(_BYTE *)(v8 + 675) )
        {
          v433 = *(_DWORD *)(v8 + 116) | 0x2000;
          *(_DWORD *)(v8 + 116) = v433;
          if ( (v433 & 0x800000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
            v434 = (char *)qword_1C0209CA8;
            v435 = v8 + 592;
            *(_DWORD *)(v8 + 116) |= 0x800000u;
            v436 = (unsigned __int64)v395 << 6;
            *(_QWORD *)(v8 + 592) = 0LL;
            if ( *(_QWORD *)&v434[v436 + 8] )
            {
              **(_QWORD **)&v434[v436 + 16] = v435;
              v434 = (char *)qword_1C0209CA8;
            }
            else
            {
              *(_QWORD *)&v434[v436 + 8] = v435;
            }
            *(_QWORD *)&v434[v436 + 16] = v435;
            TcpScheduleFlushDelay(v395);
          }
          if ( v396 )
          {
            v437 = *(unsigned __int8 *)(v8 + 168);
            if ( (unsigned int)(v396 + v437) <= 0xFF )
              *(_BYTE *)(v8 + 168) = v396 + v437;
            else
              *(_BYTE *)(v8 + 168) = -1;
          }
          goto LABEL_792;
        }
        if ( v397 != 1 )
          goto LABEL_955;
        v398 = *(unsigned __int16 *)(v8 + 672);
        v399 = *(_QWORD *)(v8 + 56);
        v400 = *(_DWORD *)(v8 + 116);
        v470 = v398;
        memset(&v499, 0, sizeof(v499));
        if ( (v400 & 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v392, v362, v363);
        v401 = v398 + v394;
        if ( v398 + v394 != *(_DWORD *)(v8 + 1060) )
        {
          if ( !v401 )
            v401 = 1;
          *(_DWORD *)(v8 + 1060) = v401;
          v392 = *(unsigned int *)(v8 + 1048);
          if ( !(_DWORD)v392 || v401 - (int)v392 < 0 )
          {
            v402 = PartitionCount;
            v403 = (char *)PartitionTable + 192 * (v399 % (unsigned __int16)PartitionCount);
            v404 = *(PKSPIN_LOCK *)v403;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v403, &v499);
            while ( *((_DWORD *)v404 + 2) )
              ;
            if ( v402 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v499);
                v405 = PartitionCount;
                v403 = (char *)PartitionTable + 192 * (v399 % (unsigned __int16)PartitionCount);
                v406 = *(PKSPIN_LOCK *)v403;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v403, &v499);
                while ( *((_DWORD *)v406 + 2) )
                  ;
              }
              while ( v405 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v403 + 8)) )
              RtlResumeTimerWheel(*((_QWORD *)v403 + 8), v474);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v403 + 8), v8 + 1032) )
            {
              v407 = *(int *)(v8 + 1048);
              v408 = *((_DWORD *)v403 + 40);
              if ( (_DWORD)v407 )
              {
                if ( !v408 || (int)v407 - v408 < 0 )
                {
                  *((_DWORD *)v403 + 40) = v407;
                  v409 = (__int64)((unsigned __int128)((v403 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                  v410 = &TimerTable[51 * (((v409 >> 63) + (unsigned int)v409) % KeQueryActiveProcessorCountEx(0xFFFFu))];
                  KeAcquireSpinLockAtDpcLevel(v410);
                  if ( (v410[1] & 8) == 0 )
                    goto LABEL_945;
                  v411 = *((_DWORD *)v410 + 86);
                  v412 = 0;
                  if ( !v411 || (int)v407 - v411 < 0 )
                  {
                    *((_DWORD *)v410 + 86) = v407;
                    v412 = 1;
                  }
                  v413 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v415 = &TimerTable[51 * v413];
                    v416 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v415[3] )
                    {
                      v415[2] = TcpConvertPerformanceCounterToMicroseconds(
                                  (__int64)&TimerTable[51 * v413],
                                  MEMORY[0xFFFFF78000000008]);
                      v415[3] = v416;
                    }
                    v414 = v415[2];
                  }
                  else
                  {
                    v414 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v417 = v414 / 0x3E8;
                  if ( v412 )
                  {
LABEL_918:
                    v418 = *((_WORD *)v410 + 4);
                    if ( (v418 & 2) != 0 )
                      goto LABEL_945;
                    if ( (v418 & 4) != 0 )
                    {
                      v428 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_945;
                      }
                      v429 = (char *)v410
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v410 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v430 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v410 + 4) = v418 | 4;
                      v419 = v417 + 10;
                      *((_DWORD *)v410 + 86) = v417 + 10;
                      if ( (_DWORD)v417 == -10 )
                      {
                        *((_DWORD *)v410 + 86) = 1;
                        v419 = 1;
                      }
                      v420 = *((_WORD *)v410 + 4);
                      LOBYTE(v421.LowPart) = 0;
                      v422 = v410[18];
                      if ( v419 )
                      {
                        if ( (v420 & 1) != 0 )
                          *((_WORD *)v410 + 4) = v420 & 0xFFFE;
                        v423 = v419 - v417;
                        if ( v423 <= 0 )
                          v424 = 1LL;
                        else
                          v424 = 10000LL * v423;
                        v425 = v424 + MEMORY[0xFFFFF78000000008];
                        v421.QuadPart = -v424;
                        v410[20] = v421.QuadPart;
                        v410[18] = v425;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v10 = (v410[1] & 8) == 0;
                        v410[19] = UnbiasedInterruptTime;
                        v427 = 1;
                        if ( v10 )
                          v427 = 100;
                        KeSetTimerEx((PKTIMER)(v410 + 31), v421, v427, (PKDPC)(v410 + 23));
                      }
                      else if ( (v420 & 1) == 0 )
                      {
                        *((_WORD *)v410 + 4) = v420 | 1;
                        KeCancelTimer((PKTIMER)(v410 + 31));
                      }
                      if ( dword_1C01FED64 == 1 && (byte_1C0206DA6 & 8) != 0 )
                        McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          ((char *)v410 - (char *)TimerTable) / 408,
                          (*((unsigned __int16 *)v410 + 4) >> 3) & 1,
                          1,
                          HIDWORD(KeGetPcr()[1].LockArray),
                          ((char *)v410 - (char *)TimerTable) / 408,
                          v417,
                          *((_DWORD *)v410 + 86),
                          v422,
                          v410[18],
                          v421.QuadPart,
                          (v410[1] & 8) != 0);
                      v428 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_945;
                      }
                      v429 = (char *)v410
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v410 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v430 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v428 + 3),
                      v430,
                      &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                      ((unsigned __int64)v429 >> 63) + (v429 >> 8),
                      v417);
                    goto LABEL_945;
                  }
                  if ( 10000 * (v407 - (unsigned int)v417) < (__int64)(v410[19]
                                                                     - v410[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v410 + 42);
                    goto LABEL_918;
                  }
LABEL_945:
                  KeReleaseSpinLockFromDpcLevel(v410);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v499);
            v396 = v479;
            LOBYTE(v398) = v470;
            v395 = v469;
          }
          v394 = v474;
        }
        if ( byte_1C0206DA1 < 0 )
        {
          v363 = (__int64)TimerTable;
          v392 = v395;
          v431 = 51LL * v395;
          v432 = LOWORD(TimerTable[v431 + 4]);
          v362 = (unsigned int)(v432 - 1);
          if ( !(_WORD)v432 )
            LOWORD(v362) = 2;
          if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v535[1] = 0LL;
            v535[0] = v8;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v395 + (unsigned __int16)v362,
              (unsigned int)v535,
              v8,
              2,
              v398,
              v395,
              TimerTable[v431 + 3],
              TimerTable[v431 + 2],
              TimerTable[51 * v395 + 5 + (unsigned __int16)v362],
              TimerTable[51 * v395 + 8 + (unsigned __int16)v362]);
          }
        }
LABEL_955:
        if ( !v396 )
          goto LABEL_792;
        continue;
      }
    }
  }
  TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
  return 1;
}
