/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C00140A0
 * Callers:
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00026E4 (TcpBeginTcbRcvWndTuning.c)
 *     TcpInspectReceive @ 0x1C0002FC4 (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C00030C8 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C000310C (TcpScheduleFlushDelay.c)
 *     TcpFlushRequestReceive @ 0x1C0003474 (TcpFlushRequestReceive.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000467C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0004908 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbReassemblySetDsack @ 0x1C000563C (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0005A90 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0005E80 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbSetReassembly @ 0x1C0007BA0 (TcpTcbSetReassembly.c)
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     TcpDeliverReceive @ 0x1C000B370 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C001F730 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTcbDelay @ 0x1C001FF10 (TcpTcbDelay.c)
 *     TcpDeferExecution @ 0x1C001FFAC (TcpDeferExecution.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0020180 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpInspectFin @ 0x1C002035C (TcpInspectFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0020794 (TcpCreateTimeWaitTcb.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00243F8 (AleNotifyEndpointDeactivate.c)
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     TcpBwUpdateEre @ 0x1C00569E4 (TcpBwUpdateEre.c)
 *     TcpEnqueueTcbSack @ 0x1C00572AC (TcpEnqueueTcbSack.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005FD40 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C006F200 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00849E8 (TcpBwUpdateCwndEstimate.c)
 *     TcpValidateSynOptions @ 0x1C0085B98 (TcpValidateSynOptions.c)
 *     TcpDisconnectTcbComplete @ 0x1C00871B0 (TcpDisconnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C0088E5C (TcpAbortTcbDelivery.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0088EF0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C008938C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009FAC8 (TcpTerminateSpuriousRtoDetection.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00A50C0 (NlppIsReachabilityInformationCurrent.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C00A5590 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A6E68 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00AA174 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FAE44 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAEE4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDD48 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE79C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE874 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FED74 (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C00FEE60 (TcpEndProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FFA38 (TcpResetSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C0100494 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateTcbSend @ 0x1C0100850 (TcpUpdateTcbSend.c)
 *     WPP_SF_qD @ 0x1C0100918 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x1C010096C (WPP_SF_qDD.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100B94 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0105FCC (TcpSetFastopenPathInfoTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C010930C (TcpAllocateUrgentTcbDelivery.c)
 *     TcpExpectedReceiveNext @ 0x1C01099BC (TcpExpectedReceiveNext.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C010A730 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C010A78C (TcpSignalUrgentTcbDelivery.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C48C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114684 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011589C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0117350 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0117390 (TcpTcbReassemblyEmptyList.c)
 *     TcpSwitchTcbInput @ 0x1C0117AF8 (TcpSwitchTcbInput.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C01192F8 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C01195A4 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpCcmEcnEcho @ 0x1C011A13C (TcpCcmEcnEcho.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011A900 (TcpTryToIncreaseBacklogTcbSend.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        volatile signed __int32 ***a4,
        unsigned int *a5,
        int *a6)
{
  int v6; // r12d
  unsigned int *v7; // r14
  __int64 v8; // rsi
  int v9; // ebx
  bool v10; // zf
  int v11; // r15d
  __int64 v13; // rax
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
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdi
  UCHAR v32; // al
  __int64 v33; // rdx
  int v34; // ebx
  UCHAR v35; // al
  __int64 v36; // r8
  int v37; // r8d
  int v38; // r11d
  int v39; // r13d
  __int16 v40; // cx
  __int64 v41; // rdx
  int v42; // edx
  int v43; // eax
  int v44; // ecx
  unsigned int v45; // eax
  unsigned int v46; // r14d
  unsigned int v47; // edx
  unsigned int v48; // eax
  unsigned int v49; // ecx
  unsigned int *v50; // rcx
  int v51; // ecx
  int v52; // edx
  unsigned int v53; // r14d
  unsigned int v54; // r9d
  int v55; // r8d
  __int64 v56; // r8
  __int64 v57; // r9
  int v58; // ecx
  unsigned int v59; // ebx
  char *v60; // rcx
  __int64 v61; // rdx
  unsigned __int64 v62; // r8
  char *v63; // rcx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v65; // rdx
  __int64 v66; // rax
  __int64 v67; // rcx
  volatile signed __int32 *v68; // r8
  volatile signed __int32 *v69; // rdx
  volatile signed __int32 ***v70; // rsi
  volatile signed __int32 *v71; // rcx
  int v72; // r15d
  char v73; // di
  int v74; // r14d
  int v75; // eax
  char v76; // di
  unsigned int v77; // eax
  _BYTE *v78; // rcx
  unsigned __int64 v79; // r8
  unsigned __int64 v80; // rax
  __int64 v81; // rdx
  signed __int64 v82; // rdx
  LARGE_INTEGER v83; // r9
  __int64 v84; // rdx
  __int64 v85; // r8
  int v86; // edx
  _QWORD *v87; // rdx
  __int64 v88; // rcx
  int v89; // ebx
  int v90; // r14d
  int v91; // r14d
  char v92; // r13
  __int64 v93; // r14
  __int64 v94; // rdx
  int v95; // ecx
  __int64 v96; // rdx
  _OWORD *PoolWithTagPriority; // rax
  int v98; // eax
  int v99; // r9d
  int v100; // r10d
  int v101; // r8d
  int v102; // ecx
  __int64 v103; // rax
  unsigned int v104; // eax
  unsigned int v105; // eax
  __int64 v106; // rax
  unsigned int v107; // ecx
  unsigned int v108; // eax
  __int64 v109; // rcx
  int v110; // eax
  int v111; // eax
  ADDRESS_FAMILY v112; // r14
  __int64 v113; // rcx
  ADDRESS_FAMILY v114; // bx
  int v115; // r15d
  __int64 v116; // rdx
  int v117; // eax
  __int64 v118; // r9
  __int64 v119; // rax
  __int64 v120; // rdi
  UCHAR v121; // al
  __int64 v122; // rdx
  int v123; // ebx
  UCHAR v124; // al
  __int64 v125; // r8
  int v126; // eax
  char v127; // al
  char **v128; // rcx
  char *v129; // rcx
  char v130; // al
  int v131; // eax
  ADDRESS_FAMILY v132; // r14
  __int64 v133; // rcx
  ADDRESS_FAMILY v134; // bx
  int v135; // r15d
  __int64 v136; // rdx
  int v137; // eax
  __int64 v138; // r9
  __int64 v139; // rax
  __int64 v140; // rdi
  UCHAR v141; // al
  __int64 v142; // rdx
  int v143; // ebx
  UCHAR v144; // al
  __int64 v145; // r8
  char v146; // di
  PKSPIN_LOCK v147; // r8
  unsigned __int64 v148; // rcx
  unsigned int v150; // eax
  __int64 v151; // r14
  unsigned int v152; // edi
  int v153; // r13d
  __int64 v154; // rbx
  int v155; // eax
  int v156; // edx
  int v157; // eax
  __int64 v158; // rbx
  __int16 v159; // ax
  unsigned __int16 v160; // dx
  unsigned __int64 v161; // rcx
  char *v162; // rcx
  __int64 v163; // rdx
  char *v164; // rcx
  unsigned __int64 v165; // rax
  int v166; // eax
  int v167; // r13d
  unsigned int v168; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v170; // rdi
  KSPIN_LOCK v171; // rbx
  KSPIN_LOCK *v172; // r14
  KSPIN_LOCK v173; // rbx
  int v174; // edx
  int v175; // ecx
  unsigned __int8 v176; // r15
  int v177; // r11d
  bool v178; // r14
  __int64 v179; // rax
  __int64 v180; // rcx
  unsigned int v181; // r10d
  __int64 v182; // rcx
  unsigned int v183; // r9d
  int v184; // edx
  int v185; // edx
  unsigned int v186; // eax
  char v187; // dl
  unsigned __int8 v188; // cl
  __int64 v189; // rax
  unsigned int v190; // eax
  __int16 v191; // ax
  unsigned __int64 v192; // rcx
  unsigned int v193; // edx
  unsigned __int64 v194; // rdx
  unsigned __int64 v195; // kr00_8
  unsigned __int64 v196; // r14
  unsigned int v197; // eax
  unsigned int v198; // ecx
  _OWORD *v199; // rax
  unsigned int v200; // r14d
  unsigned int *v201; // rdi
  KSPIN_LOCK v202; // rax
  KSPIN_LOCK v203; // rbx
  KSPIN_LOCK *v204; // rdi
  LARGE_INTEGER v205; // rax
  __int64 v206; // r11
  LARGE_INTEGER v207; // rcx
  unsigned __int64 v208; // r8
  unsigned __int16 v209; // ax
  unsigned __int16 v210; // ax
  unsigned int v211; // ecx
  int v213; // r8d
  unsigned int v214; // edx
  unsigned __int64 v215; // r8
  int v216; // r15d
  __int64 v217; // rdx
  int v218; // ecx
  unsigned int *v219; // r15
  __int64 v220; // r8
  __int64 v221; // r9
  unsigned int v222; // edx
  unsigned int v223; // eax
  unsigned int v224; // ecx
  unsigned int *v225; // rcx
  int v226; // eax
  __int64 v227; // rdx
  __int64 v228; // rax
  __int64 v229; // rcx
  volatile signed __int32 *v230; // r8
  volatile signed __int32 *v231; // rdx
  volatile signed __int32 ***v232; // rsi
  volatile signed __int32 *v233; // rcx
  __int64 *v234; // r14
  __int64 v235; // r9
  unsigned __int64 v236; // r8
  volatile signed __int32 *v237; // rdx
  volatile signed __int32 ***v238; // r13
  volatile signed __int32 *v239; // rcx
  unsigned int v240; // edx
  unsigned int v241; // eax
  unsigned int v242; // ecx
  unsigned int *v243; // rcx
  unsigned int *v244; // rcx
  unsigned int v245; // ebx
  char v246; // r10
  unsigned int v247; // eax
  unsigned int v248; // ecx
  unsigned __int8 v249; // dl
  unsigned int v250; // r11d
  unsigned int v251; // ecx
  int v252; // eax
  char v253; // r11
  unsigned int *v254; // r15
  char v255; // al
  char v256; // al
  char v257; // bl
  int v258; // ecx
  char v259; // al
  unsigned int v260; // edx
  int v261; // edx
  bool v262; // cc
  bool v263; // r14
  unsigned int v264; // ecx
  unsigned int v265; // eax
  _DWORD *v266; // rcx
  unsigned int v267; // ebx
  char v268; // r11
  unsigned int v269; // eax
  unsigned int v270; // ecx
  unsigned __int8 v271; // dl
  unsigned int v272; // r10d
  unsigned int v273; // ecx
  int v274; // eax
  char v275; // r10
  __int16 v277; // ax
  unsigned __int128 v278; // rax
  unsigned __int64 v279; // rcx
  __int64 v280; // r9
  __int64 v281; // r8
  unsigned int v282; // ebx
  char *v283; // rcx
  __int64 v284; // rdx
  unsigned __int64 v285; // r8
  char *v286; // rcx
  unsigned __int64 v287; // rax
  int v288; // eax
  unsigned int v289; // r14d
  unsigned __int64 v290; // rbx
  KSPIN_LOCK *v291; // rdi
  KSPIN_LOCK v292; // rbx
  __int64 v293; // rdi
  __int64 v294; // rdx
  int v295; // r13d
  unsigned __int64 v296; // rbx
  int v297; // eax
  int v298; // edx
  __int64 v299; // rdi
  __int64 v300; // r9
  __int16 v301; // ax
  unsigned __int16 v302; // dx
  unsigned int v303; // edx
  __int16 v304; // r8
  int v305; // ebx
  __int16 v306; // ax
  __int64 *v308; // r9
  __int16 v309; // r8
  __int16 v310; // r11
  __int64 v311; // rax
  __int64 v312; // r10
  __int64 v313; // rdx
  __int64 *v314; // rcx
  int v315; // edx
  int v316; // r9d
  unsigned __int64 v317; // r15
  unsigned __int64 v318; // r14
  PRTL_DYNAMIC_HASH_TABLE *v319; // rbx
  PKSPIN_LOCK v320; // rdi
  __int16 v321; // r14
  PKSPIN_LOCK v322; // rdi
  unsigned __int64 v323; // r15
  __int16 v324; // r14
  PRTL_DYNAMIC_HASH_TABLE *v325; // rbx
  PKSPIN_LOCK v326; // rdi
  __int16 v327; // r14
  PKSPIN_LOCK v328; // rdi
  __int64 v329; // rbx
  int v330; // eax
  signed __int32 v331; // ecx
  __int64 v332; // rax
  __int64 v333; // r15
  int v334; // eax
  ADDRESS_FAMILY v335; // r14
  __int64 v336; // rcx
  ADDRESS_FAMILY v337; // bx
  int v338; // r13d
  __int64 v339; // rdx
  int v340; // eax
  __int64 v341; // r9
  __int64 v342; // rdi
  UCHAR v343; // al
  __int64 v344; // rdx
  int v345; // ebx
  UCHAR v346; // al
  __int64 v347; // rdx
  __int64 v348; // rcx
  int v349; // r14d
  __int64 v350; // rax
  int v351; // ebx
  __int64 v352; // rax
  int v353; // ecx
  __int64 v354; // rdx
  __int64 v355; // rax
  int v356; // ecx
  _QWORD *v357; // rcx
  __int64 v358; // rdx
  int v359; // r14d
  int v360; // eax
  __int64 *v361; // rdx
  int v362; // ecx
  char v363; // al
  char v364; // al
  bool v365; // al
  __int64 v366; // rdx
  __int64 v367; // rcx
  char IsReachabilityInformationCurrent; // al
  __int64 v369; // r8
  __int64 v370; // r9
  unsigned int *v371; // rbx
  _QWORD *v372; // rcx
  char v373; // al
  unsigned int v374; // eax
  unsigned __int64 v375; // rdx
  __int64 v376; // rdi
  int v377; // ebx
  KSPIN_LOCK *v378; // rdx
  unsigned int *v379; // r15
  unsigned int v380; // ecx
  int v381; // eax
  _QWORD *v382; // rcx
  _QWORD *v383; // rdx
  _QWORD *v384; // rcx
  _QWORD *v385; // rdx
  int v387; // edi
  _QWORD *v388; // r9
  __int64 v389; // r8
  unsigned int v390; // ebx
  char *v391; // rcx
  unsigned __int64 v392; // rax
  _QWORD *v393; // rax
  __int64 v394; // rcx
  int v395; // ecx
  unsigned int v396; // ecx
  __int64 v397; // rcx
  int v398; // ecx
  char v399; // al
  int v400; // ecx
  int v401; // edx
  __int64 v402; // rax
  __int64 v403; // rcx
  _QWORD *v404; // rax
  __int64 v405; // rcx
  bool v406; // al
  unsigned int v407; // r13d
  unsigned int v408; // r14d
  int v409; // ebx
  char v410; // al
  int v411; // edi
  unsigned __int64 v412; // r15
  int v413; // eax
  int v414; // eax
  __int16 v415; // r14
  char *v416; // rbx
  PKSPIN_LOCK v417; // rdi
  __int16 v418; // r14
  PKSPIN_LOCK v419; // rdi
  __int64 v420; // r15
  int v421; // ecx
  unsigned __int64 v422; // rbx
  KSPIN_LOCK *v423; // r14
  int v424; // ecx
  char v425; // r13
  unsigned int v426; // ecx
  unsigned __int64 v427; // rbx
  KSPIN_LOCK *v428; // rdi
  KSPIN_LOCK v429; // rbx
  unsigned __int64 v430; // rbx
  __int16 v431; // ax
  int v432; // eax
  __int16 v433; // cx
  LARGE_INTEGER v434; // rdi
  KSPIN_LOCK v435; // r15
  int v436; // eax
  __int64 v437; // rdi
  __int64 v438; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v440; // r8d
  PDEVICE_OBJECT v441; // rcx
  __int64 v442; // r9
  __int64 v443; // rdx
  __int64 v444; // r9
  int v445; // eax
  int v446; // eax
  char *v447; // rax
  __int64 v448; // rcx
  unsigned __int64 v449; // rdx
  int v450; // ecx
  int v451; // [rsp+20h] [rbp-E0h]
  int v452; // [rsp+20h] [rbp-E0h]
  int v453; // [rsp+20h] [rbp-E0h]
  char v454; // [rsp+20h] [rbp-E0h]
  char v455; // [rsp+20h] [rbp-E0h]
  __int64 v456; // [rsp+28h] [rbp-D8h]
  __int64 v457; // [rsp+28h] [rbp-D8h]
  char v458; // [rsp+28h] [rbp-D8h]
  char v459; // [rsp+28h] [rbp-D8h]
  char v460; // [rsp+28h] [rbp-D8h]
  int v461; // [rsp+28h] [rbp-D8h]
  int v462; // [rsp+28h] [rbp-D8h]
  int v463; // [rsp+28h] [rbp-D8h]
  char v464; // [rsp+28h] [rbp-D8h]
  char v465; // [rsp+28h] [rbp-D8h]
  __int64 v466; // [rsp+28h] [rbp-D8h]
  __int64 v467; // [rsp+28h] [rbp-D8h]
  char v468; // [rsp+28h] [rbp-D8h]
  char v469; // [rsp+28h] [rbp-D8h]
  __int64 v470; // [rsp+30h] [rbp-D0h]
  int v471; // [rsp+30h] [rbp-D0h]
  int v472; // [rsp+30h] [rbp-D0h]
  int v473; // [rsp+30h] [rbp-D0h]
  __int64 v474; // [rsp+38h] [rbp-C8h]
  char v475; // [rsp+38h] [rbp-C8h]
  int v476; // [rsp+38h] [rbp-C8h]
  char v477; // [rsp+38h] [rbp-C8h]
  int v478; // [rsp+60h] [rbp-A0h]
  char v479[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v480; // [rsp+78h] [rbp-88h]
  unsigned int v481; // [rsp+80h] [rbp-80h]
  unsigned int v482; // [rsp+84h] [rbp-7Ch]
  int v483; // [rsp+88h] [rbp-78h]
  char v484; // [rsp+8Ch] [rbp-74h]
  char v485; // [rsp+8Dh] [rbp-73h]
  int *v486; // [rsp+90h] [rbp-70h]
  unsigned int v487; // [rsp+98h] [rbp-68h]
  __int64 v488; // [rsp+A0h] [rbp-60h]
  int v489; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v490; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 *v491; // [rsp+B8h] [rbp-48h]
  int v492; // [rsp+C0h] [rbp-40h]
  _QWORD *v493; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v494; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v495; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v496; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v497; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 ***v498; // [rsp+F0h] [rbp-10h]
  int v499; // [rsp+F8h] [rbp-8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp+0h] BYREF
  __int64 v501; // [rsp+108h] [rbp+8h]
  _WORD Argument2[2]; // [rsp+110h] [rbp+10h] BYREF
  int v503; // [rsp+114h] [rbp+14h]
  __int64 v504; // [rsp+118h] [rbp+18h]
  __int64 v505; // [rsp+120h] [rbp+20h]
  __int64 v506; // [rsp+128h] [rbp+28h]
  __int16 v507; // [rsp+130h] [rbp+30h]
  __int16 v508; // [rsp+132h] [rbp+32h]
  int v509; // [rsp+134h] [rbp+34h]
  int v510; // [rsp+138h] [rbp+38h]
  int v511; // [rsp+13Ch] [rbp+3Ch]
  struct _KLOCK_QUEUE_HANDLE v512; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v513; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v514; // [rsp+170h] [rbp+70h] BYREF
  __int128 v515; // [rsp+188h] [rbp+88h] BYREF
  __int128 v516; // [rsp+198h] [rbp+98h]
  __int64 v517; // [rsp+1A8h] [rbp+A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v519; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v520; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v521; // [rsp+1F8h] [rbp+F8h]
  __int64 v522; // [rsp+208h] [rbp+108h]
  __int64 v523; // [rsp+210h] [rbp+110h] BYREF
  __int64 v524; // [rsp+218h] [rbp+118h]
  __int128 v525; // [rsp+220h] [rbp+120h] BYREF
  __int128 v526; // [rsp+230h] [rbp+130h] BYREF
  __int64 v527; // [rsp+240h] [rbp+140h] BYREF
  __int64 v528; // [rsp+248h] [rbp+148h]
  __int128 v529; // [rsp+250h] [rbp+150h] BYREF
  __int128 v530; // [rsp+260h] [rbp+160h] BYREF
  __int128 v531; // [rsp+270h] [rbp+170h] BYREF
  __int128 v532; // [rsp+280h] [rbp+180h] BYREF
  __int64 v533; // [rsp+290h] [rbp+190h] BYREF
  __int64 v534; // [rsp+298h] [rbp+198h]
  __int128 v535; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int128 v536; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v537; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v538[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v539[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v540[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v541[2]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v542[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v543[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v544[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v545[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v546[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v547[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v548[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v549[2]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v550; // [rsp+390h] [rbp+290h] BYREF
  int v551; // [rsp+3A0h] [rbp+2A0h]

  v6 = 0;
  v7 = a5;
  v8 = a2;
  v486 = a6;
  v9 = a1;
  v498 = a4;
  v10 = *(_DWORD *)(a2 + 108) == 2;
  v11 = 8;
  v485 = 0;
  v13 = *a3;
  v490 = a3;
  v14 = a3[3];
  v15 = *((_BYTE *)a3 + 48);
  v16 = *((_DWORD *)a3 + 9);
  v17 = *((_DWORD *)a3 + 11);
  v18 = *((_DWORD *)a3 + 8);
  v488 = v13;
  v487 = *((_DWORD *)a3 + 10);
  v501 = a2;
  v495 = a1;
  v480 = a5;
  v492 = 0;
  v497 = 0LL;
  v496 = 0LL;
  v489 = 0;
  v491 = (volatile signed __int32 *)v14;
  v482 = v16;
  v479[0] = v15;
  v481 = v17;
  v483 = v18;
  if ( v10 )
  {
    v517 = 0LL;
    v515 = 0LL;
    v516 = 0LL;
    v19 = v15 & 0x10;
    if ( (v15 & 0x10) != 0 && ((int)(v16 - *(_DWORD *)(a2 + 124)) <= 0 || (int)(v16 - *(_DWORD *)(a2 + 132) - 1) >= 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v15 & 4) == 0 )
        TcpResetSend(
          v8,
          (_DWORD)v491,
          v495,
          *(_QWORD *)(v488 + 32),
          *(_QWORD *)(v488 + 24),
          *(_DWORD *)(v488 + 20),
          *(_BYTE *)(v488 + 16) & 1,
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
          if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v524 = 0LL;
            if ( (byte_1C0207DE5 & 0x20) != 0 )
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
              v27 = *(_QWORD *)(v8 + 24);
              v28 = *(_DWORD *)(v27 + 8);
              v29 = *(_QWORD *)(v27 + 16);
              LOBYTE(v27) = (*(_DWORD *)(v8 + 116) & 0x10) != 0;
              v30 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(v24 + 24),
                      v27,
                      1,
                      v29,
                      v28,
                      *(_WORD *)(v8 + 114));
              v524 = 0LL;
              v31 = v30;
              v523 = v8;
              v32 = SOCKADDR_SIZE(v25);
              LOBYTE(v33) = v26 != 0;
              v34 = v32;
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(v8 + 16),
                v33,
                **(_QWORD **)(v8 + 24),
                *(unsigned __int16 *)(v8 + 112));
              v35 = SOCKADDR_SIZE(v23);
              McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
                (unsigned int)&v523,
                v8,
                v35,
                v36,
                v34,
                v31,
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
          TcpStartTimerTcbAndTraceInternal(v8, 0, 500, a5[1], *a5, 0);
        }
        v11 = 10;
      }
      *v486 = v11;
      goto LABEL_31;
    }
    if ( (v15 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v486 = 9;
      return 0;
    }
    TcpValidateSynOptions(v14, &v515);
    v39 = v18 + 1;
    v40 = *(_WORD *)(v8 + 122) & 0x1F;
    v483 = v39;
    *(_DWORD *)(v8 + 408) = v39;
    *(_DWORD *)(v8 + 420) = v39;
    if ( v40 == 5 && v19 && (v41 = *(unsigned int *)(v8 + 124), v38 == (_DWORD)v41 + 1) )
    {
      if ( !v517 )
      {
        TcpTcbChangeFastopenState(v8, 15LL);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 104);
        TcpSetFastopenPathInfoTcb(v8, 0LL, 0LL, 1LL);
        v41 = *(unsigned int *)(v8 + 124);
      }
      TcpUpdateTcbSend(v8, v41);
    }
    else if ( v40 == 4 && !v517 )
    {
      TcpTcbChangeFastopenState(v8, 20LL);
    }
    LOBYTE(v37) = 1;
    TcpApplySynOptionsToTcb(v8, (unsigned int)&v515, v37, v15, 0LL, 0, *a5);
    if ( !v19 )
    {
      if ( dword_1C01FFDA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0207DE1 & 4) != 0 )
      {
        v459 = *(_DWORD *)(v8 + 128);
        v538[1] = 0LL;
        v538[0] = v8;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v42,
          (unsigned int)v538,
          2,
          3,
          v459,
          v8);
      }
      v75 = *(_DWORD *)(v8 + 692);
      v76 = v15 & 0xC0;
      *(_DWORD *)(v8 + 108) = 3;
      if ( (v75 & 0x2000) != 0 && v76 == -64 )
        v6 = 0x2000;
      v77 = v6 | v75 & 0xFFFFDFFF;
      *(_DWORD *)(v8 + 692) = v77;
      if ( (v77 & 0x2000) != 0 )
        *(_DWORD *)(v8 + 692) = v77 & 0xFFFF3FFF | 0x4000;
      TcpUpdateTcbSend(v8, *(unsigned int *)(v8 + 124));
      TcpTcbSend((PKSPIN_LOCK)v8);
      *v486 = 12;
      return 0;
    }
    v43 = *(_DWORD *)(v8 + 692);
    if ( (v43 & 0x2000) == 0 || (v44 = 0x2000, (v15 & 0xC0) != 0x40) )
      v44 = 0;
    v45 = v44 | v43 & 0xFFFFDFFF;
    *(_DWORD *)(v8 + 692) = v45;
    if ( (v45 & 0x2000) != 0 )
      *(_DWORD *)(v8 + 692) = v45 & 0xFFFF3FFF;
    v46 = v482;
    if ( (*(_BYTE *)(v8 + 122) & 0x1F) == 5 && (int)(v482 - *(_DWORD *)(v8 + 124) - 1) > 0 )
    {
      TcpTcbChangeFastopenState(v8, 7LL);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 96);
    }
    TcpDequeueTcbSend(v8, v46, *((__int64 *)&v516 + 1), &v497, &v496, *a5, a5[1]);
    v47 = v487;
    v48 = v487;
    v49 = *(_DWORD *)(v8 + 152);
    v262 = v487 <= v49;
    *(_DWORD *)(v8 + 148) = v487;
    if ( v262 )
      v48 = v49;
    *(_DWORD *)(v8 + 140) = v39;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v48;
    if ( !v10 )
    {
      v50 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v50 > v47 )
        *v50 = v47;
    }
    v51 = *(_DWORD *)(v8 + 692);
    if ( (v51 & 0x1000) != 0 )
    {
      TcpTryToIncreaseBacklogTcbSend(v8, *a5);
      v51 = *(_DWORD *)(v8 + 692);
    }
    LOWORD(v52) = v51;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v525 = 0LL;
      LOWORD(v52) = v51;
      if ( (byte_1C0207DE1 & 4) != 0 )
      {
        v458 = *(_DWORD *)(v8 + 128);
        v525 = (unsigned __int64)v8;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v51,
          (unsigned int)&v525,
          2,
          4,
          v458,
          v8);
        v52 = *(_DWORD *)(v8 + 692);
      }
    }
    v10 = (*(_BYTE *)(v8 + 682) & 2) == 0;
    *(_DWORD *)(v8 + 108) = 4;
    v53 = *a5;
    v54 = a5[1];
    if ( v10 )
    {
      if ( (v52 & 0x200) != 0 )
        TcpStopTimerTcbAndTraceInternal(v8, 4LL, 4LL);
    }
    else
    {
      v55 = *(_DWORD *)(v8 + 652);
      *(_BYTE *)(v8 + 642) = 0;
      TcpStartTimerTcbAndTraceInternal(v8, 4, v55, v54, v53, 4);
      if ( (*(_DWORD *)(v8 + 692) & 0x40) == 0
        && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 776)) )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        TcpTcbDelay(v8, v53, v56, v57);
      }
    }
    *(_DWORD *)(v8 + 692) &= ~0x200u;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v526 = 0LL;
      if ( (byte_1C0207DE2 & 0x10) != 0 )
      {
        LODWORD(v457) = v39;
        v526 = (unsigned __int64)v8;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
          (unsigned int)&v526,
          v8,
          v481,
          v457);
      }
    }
    if ( *(_QWORD *)(v8 + 344) )
    {
      *(_WORD *)(v8 + 690) |= 0x1000u;
      v58 = 0x4000;
    }
    else
    {
      v58 = 0x2000;
    }
    *(_DWORD *)(v8 + 116) |= v58;
    v59 = *a5;
    if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
      v60 = (char *)qword_1C020AEC0;
      v61 = v8 + 592;
      *(_DWORD *)(v8 + 116) |= 0x800000u;
      v62 = (unsigned __int64)v59 << 6;
      v63 = &v60[v62];
      *(_QWORD *)(v8 + 592) = 0LL;
      if ( *((_QWORD *)v63 + 1) )
      {
        **((_QWORD **)v63 + 2) = v61;
        v63 = (char *)qword_1C020AEC0 + v62;
      }
      else
      {
        *((_QWORD *)v63 + 1) = v61;
      }
      *((_QWORD *)v63 + 2) = v61;
      if ( !*(_DWORD *)v63 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v59, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v59);
      }
      v15 = v479[0];
    }
    v65 = 192LL * *a5;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + v65 + 16);
    v66 = *(_QWORD *)(v8 + 16);
    if ( *(_BYTE *)(v66 + 162) )
    {
      v67 = v65 + *(_QWORD *)(v66 + 128);
      if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 )
        ++*(_DWORD *)(v67 + 128);
      else
        ++*(_DWORD *)(v67 + 132);
    }
    if ( (*(_DWORD *)(v8 + 116) & 1) != 0 )
      TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)v8);
    else
      TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)v8);
    v68 = v496;
    v69 = v497;
    if ( v497 != v496 )
    {
      v70 = v498;
      do
      {
        v71 = v69;
        v69 = *(volatile signed __int32 **)v69;
        if ( _InterlockedExchangeAdd(v71 + 15, 0xFFFFFFFF) == 1 )
        {
          **v70 = v71;
          *v70 = (volatile signed __int32 **)**v70;
        }
      }
      while ( v69 != v68 );
      v15 = v479[0];
      v8 = v501;
      v39 = v483;
    }
    **v498 = 0LL;
    if ( (*(_DWORD *)(v8 + 116) & 4) == 0 || (v10 = v481 == 1, v72 = v481 - 1, --v481, v10) )
    {
LABEL_31:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      return 0;
    }
    v73 = v15 & 0xFD;
    v479[0] = v73;
    v74 = TcpExpectedReceiveNext(v8);
    goto LABEL_747;
  }
  if ( !*((_BYTE *)a3 + 49) )
  {
    v78 = (_BYTE *)(v14 + 20);
    v79 = 4 * (*(unsigned __int8 *)(v14 + 12) >> 4) + v14;
    a3[1] = 0LL;
    a3[2] = 0LL;
    if ( (unsigned __int64)v78 < v79 )
    {
      while ( *v78 )
      {
        if ( *v78 == 1 )
        {
          v81 = 1LL;
        }
        else if ( *v78 == 5 )
        {
          if ( v79 - (unsigned __int64)v78 < 2 )
            break;
          v82 = (unsigned __int8)v78[1];
          if ( (__int64)(v79 - (_QWORD)v78) < v82 || (unsigned __int8)v82 < 2u || (((_BYTE)v82 - 2) & 7) != 0 )
            break;
          a3[2] = (__int64)v78;
          v81 = (unsigned __int8)v78[1];
        }
        else
        {
          v80 = v79 - (_QWORD)v78;
          if ( *v78 == 8 )
          {
            if ( v80 < 0xA || v78[1] != 10 )
              break;
            a3[1] = (__int64)v78;
            v81 = 10LL;
          }
          else
          {
            if ( v80 < 2 )
              break;
            v81 = (unsigned __int8)v78[1];
            if ( (__int64)(v79 - (_QWORD)v78) < v81 || (unsigned __int8)v81 < 2u )
              break;
          }
        }
        v78 += v81;
        if ( (unsigned __int64)v78 >= v79 )
          break;
      }
      v9 = v495;
    }
  }
  v83.QuadPart = *(unsigned __int8 *)(v8 + 681);
  if ( (v83.LowPart & 4) != 0 && (v15 & 4) == 0 )
  {
    v84 = v490[1];
    if ( v84 )
    {
      if ( a5[1] - *(_DWORD *)(v8 + 620) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v84 + 2)) - *((_DWORD *)v490 + 14) - *(_DWORD *)(v8 + 616)) < 0 )
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v486 = 13;
        return 0;
      }
    }
  }
  v85 = v15;
  LOBYTE(v85) = v15 & 0x12;
  if ( (v15 & 0x12) != 0 && *(_DWORD *)(v8 + 108) == 3 )
  {
    v86 = *(_DWORD *)(v8 + 408);
    if ( (v15 & 0x17) == 2 )
    {
      if ( v18 - v86 + 1 < 0 || v18 - *(_DWORD *)(v8 + 424) - v86 > 0 )
      {
        TcpUpdateTcbSend(v8, *(unsigned int *)(v8 + 124));
        TcpTcbSend((PKSPIN_LOCK)v8);
        *v486 = 15;
        return 0;
      }
      if ( v18 == v86 - 1 )
        goto LABEL_145;
    }
    else
    {
      if ( v18 - v86 + 1 < 0 || v18 - *(_DWORD *)(v8 + 424) - v86 > 0 )
      {
LABEL_145:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0207BF0);
        *v486 = 14;
        return 0;
      }
      if ( (_BYTE)v85 == 18
        && ((int)(v16 - *(_DWORD *)(v8 + 124)) <= 0
         || (int)(v16 - *(_DWORD *)(v8 + 132)) > 0
         || (*(_DWORD *)(v8 + 116) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0207BF0);
        if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE1 & 0x20) != 0 )
          McTemplateK0qqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            0,
            0,
            0,
            xmmword_1C0207BF0,
            0);
        *v486 = 14;
        return 0;
      }
    }
  }
  if ( *(_DWORD *)(v8 + 424) )
  {
    v87 = *(_QWORD **)(v8 + 544);
    if ( v87 )
      v88 = v87[4] + v87[9] + v87[10] - v87[11];
    else
      LODWORD(v88) = 0;
    v89 = *(_DWORD *)(v8 + 408)
        + v88
        + *(_DWORD *)(v8 + 472)
        + *(_DWORD *)(v8 + 512)
        + *(_DWORD *)(v8 + 520)
        - *(_DWORD *)(v8 + 528);
    v90 = v18 - v89;
    if ( v18 - v89 >= 0 )
    {
LABEL_169:
      v93 = v488;
LABEL_170:
      v94 = (unsigned int)(*(_DWORD *)(v8 + 408) + *(_DWORD *)(v8 + 424));
      v95 = v18 - v94;
      if ( (int)(v17 + v18 - v94) > 0 )
      {
        if ( v95 <= 0 )
        {
          if ( (v15 & 1) != 0 )
          {
            --v17;
            v15 &= ~1u;
            v479[0] = v15;
          }
          v106 = *(_QWORD *)(v93 + 8);
          v107 = v17 + v95;
          v481 = v17 - v107;
          v94 = *(_QWORD *)(v106 + 8);
          v108 = *(_DWORD *)(v94 + 24);
          if ( v107 > v108 )
          {
            v15 &= ~2u;
            v107 = *(_DWORD *)(v94 + 24);
            v479[0] = v15;
          }
          *(_DWORD *)(v94 + 88) += v107;
          *(_DWORD *)(v94 + 24) = v108 - v107;
        }
        else if ( v18 != (_DWORD)v94 + 1 || v17 )
        {
          if ( (v15 & 4) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
          else
            TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
          *v486 = 16;
          return 0;
        }
      }
      v7 = v480;
      v9 = v495;
      goto LABEL_208;
    }
    if ( (int)(v90 + v17) > 0 )
    {
      TcpTcbReassemblySetDsack(v8, v483, v89 - v483);
      v104 = v481;
      if ( (v15 & 2) != 0 )
      {
        v104 = v481 - 1;
        v15 &= ~2u;
        v479[0] = v15;
      }
      v10 = v90 + v104 == 0;
      v105 = v90 + v104;
      v93 = v488;
      v481 = v105;
      if ( v10 )
      {
        v15 &= ~1u;
        v483 = v89;
        v479[0] = v15;
        v18 = v89;
        v17 = v105;
      }
      else
      {
        NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v488 + 8) + 8LL), (unsigned int)(v89 - v483));
        v17 = v481;
        v18 = v89;
        v483 = v89;
      }
      goto LABEL_170;
    }
    v481 = 0;
    v91 = v17 - (v15 & 1);
    v17 = 0;
    v92 = v15 & 0x30;
    if ( (v15 & 0x30) != 0 && (int)(v16 - *(_DWORD *)(v8 + 124)) > 0 && (int)(v16 - *(_DWORD *)(v8 + 132)) <= 0 )
    {
      if ( v91 )
      {
        TcpTcbReassemblySetDsack(v8, v483, v91);
        v17 = 0;
      }
      v15 &= 0x30u;
      v479[0] = v92;
      v18 = v89;
      v483 = v89;
      goto LABEL_169;
    }
    if ( (v15 & 4) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v486 = 17;
      return 0;
    }
    if ( v91 && (v83.LowPart & 1) != 0 )
    {
      v96 = *(_QWORD *)(v8 + 792);
      if ( v96 )
        goto LABEL_183;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
      *(_QWORD *)(v8 + 792) = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        *PoolWithTagPriority = 0LL;
        PoolWithTagPriority[1] = 0LL;
        PoolWithTagPriority[2] = 0LL;
        *((_QWORD *)PoolWithTagPriority + 6) = 0LL;
        v96 = *(_QWORD *)(v8 + 792);
LABEL_183:
        v98 = *(_DWORD *)(v96 + 48);
        v99 = *(_DWORD *)(v96 + 44);
        v100 = v483;
        v101 = v99 + v98;
        v102 = v91 + v483;
        if ( v98 )
        {
          if ( v483 - v99 >= 0 )
          {
            if ( v483 - v101 <= 0 && v102 - v101 > 0 )
              *(_DWORD *)(v96 + 48) = v102 - v99;
            goto LABEL_186;
          }
          if ( v102 - v99 < 0 )
          {
LABEL_186:
            TcpTcbSetReassembly(v8, 1);
            goto LABEL_187;
          }
          *(_DWORD *)(v96 + 44) = v483;
          v103 = *(_QWORD *)(v8 + 792);
          if ( v102 - v101 <= 0 )
          {
            *(_DWORD *)(v103 + 48) = v101 - v100;
            goto LABEL_186;
          }
        }
        else
        {
          *(_DWORD *)(v96 + 44) = v483;
          v103 = *(_QWORD *)(v8 + 792);
        }
        *(_DWORD *)(v103 + 48) = v91;
        goto LABEL_186;
      }
    }
LABEL_187:
    TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
    *v486 = 17;
    return 0;
  }
  v94 = *(unsigned int *)(v8 + 408);
  if ( v18 != (_DWORD)v94 )
  {
    if ( (v15 & 4) == 0 || v18 - 1 != (_DWORD)v94 )
    {
      if ( (v15 & 4) != 0 )
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      else
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      *v486 = 18;
      return 0;
    }
    v18 = *(_DWORD *)(v8 + 408);
    v483 = v18;
  }
  if ( v17 )
  {
    v110 = *(_DWORD *)(v8 + 692);
    if ( (v110 & 0x2000) != 0 && *((_BYTE *)v490 + 50) )
      *(_DWORD *)(v8 + 692) = v110 | 0x4000;
    v15 &= 0xFCu;
    v481 = 0;
    v479[0] = v15;
    if ( (v15 & 4) == 0 )
    {
      *(_DWORD *)(v8 + 116) |= 0x2000u;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpTcbDelay)(v8, *a5, v85, (LARGE_INTEGER)v83.QuadPart);
LABEL_208:
      v16 = v482;
    }
  }
  if ( (*(_BYTE *)(v8 + 681) & 4) != 0 )
  {
    v109 = v490[1];
    if ( v109 )
    {
      if ( v18 - *(_DWORD *)(v8 + 632) <= 0 )
      {
        *(_DWORD *)(v8 + 616) = _byteswap_ulong(*(_DWORD *)(v109 + 2));
        *(_DWORD *)(v8 + 620) = v7[1];
      }
    }
  }
  if ( (v15 & 4) != 0 )
  {
    if ( v18 == *(_DWORD *)(v8 + 408) )
    {
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v528 = 0LL;
        if ( (byte_1C0207DE5 & 0x20) != 0 )
        {
          v111 = *(_DWORD *)(v8 + 116);
          v112 = 23;
          v113 = *(_QWORD *)(v8 + 16);
          v114 = 23;
          if ( (v111 & 0x10) == 0 )
            v114 = *(_WORD *)(v113 + 24);
          v115 = *(_DWORD *)(v8 + 116) & 0x10;
          if ( (v111 & 0x10) == 0 )
          {
            v113 = *(_QWORD *)(v8 + 16);
            v112 = *(_WORD *)(v113 + 24);
          }
          v116 = *(_QWORD *)(v8 + 24);
          v117 = *(_DWORD *)(v116 + 8);
          v118 = *(_QWORD *)(v116 + 16);
          LOBYTE(v116) = (*(_DWORD *)(v8 + 116) & 0x10) != 0;
          v119 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(v113 + 24),
                   v116,
                   1,
                   v118,
                   v117,
                   *(_WORD *)(v8 + 114));
          v528 = 0LL;
          v120 = v119;
          v527 = v8;
          v121 = SOCKADDR_SIZE(v114);
          LOBYTE(v122) = v115 != 0;
          v123 = v121;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v8 + 16),
            v122,
            **(_QWORD **)(v8 + 24),
            *(unsigned __int16 *)(v8 + 112));
          v124 = SOCKADDR_SIZE(v112);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
            (unsigned int)&v527,
            v8,
            v124,
            v125,
            v123,
            v120,
            0,
            0);
        }
      }
      v126 = *(_DWORD *)(v8 + 116) | 0x200;
      *(_DWORD *)(v8 + 116) = v126;
      if ( (v126 & 0x600000) != 0 )
      {
        v128 = (char **)(v8 + 440);
        if ( (v126 & 0x200000) == 0 )
          v128 = *(char ***)(v8 + 544);
        v129 = *v128;
        v130 = *v129;
        if ( (*v129 & 2) == 0 )
        {
          *((_DWORD *)v129 + 2) = -1073741299;
          *v129 = v130 | 2;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v8 + 690) & 2) != 0 )
          v127 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)v8);
        else
          v127 = TcpShutdownTcb((PKSPIN_LOCK)v8);
        if ( v127 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
          TcpCloseTcb((PKSPIN_LOCK)v8);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        }
      }
    }
    else if ( (*(_BYTE *)(v8 + 120) & 1) == 0 && (*(_DWORD *)(v8 + 692) & 0x200) == 0 )
    {
      TcpTryToStartSynOrRstValidation(v8, *v7, v7[1]);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    *v486 = 10;
    return 0;
  }
  if ( (v15 & 2) != 0 )
  {
    if ( v18 == *(_DWORD *)(v8 + 408) )
    {
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v534 = 0LL;
        if ( (byte_1C0207DE5 & 0x20) != 0 )
        {
          v131 = *(_DWORD *)(v8 + 116);
          v132 = 23;
          v133 = *(_QWORD *)(v8 + 16);
          v134 = 23;
          if ( (v131 & 0x10) == 0 )
            v134 = *(_WORD *)(v133 + 24);
          v135 = *(_DWORD *)(v8 + 116) & 0x10;
          if ( (v131 & 0x10) == 0 )
          {
            v133 = *(_QWORD *)(v8 + 16);
            v132 = *(_WORD *)(v133 + 24);
          }
          v136 = *(_QWORD *)(v8 + 24);
          v137 = *(_DWORD *)(v136 + 8);
          v138 = *(_QWORD *)(v136 + 16);
          LOBYTE(v136) = (*(_DWORD *)(v8 + 116) & 0x10) != 0;
          v139 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(v133 + 24),
                   v136,
                   1,
                   v138,
                   v137,
                   *(_WORD *)(v8 + 114));
          v534 = 0LL;
          v140 = v139;
          v533 = v8;
          v141 = SOCKADDR_SIZE(v134);
          LOBYTE(v142) = v135 != 0;
          v143 = v141;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v8 + 16),
            v142,
            **(_QWORD **)(v8 + 24),
            *(unsigned __int16 *)(v8 + 112));
          v144 = SOCKADDR_SIZE(v132);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
            (unsigned int)&v533,
            v8,
            v144,
            v145,
            v143,
            v140,
            *(_DWORD *)(v8 + 108),
            0);
        }
      }
      *(_DWORD *)(v8 + 116) |= 0x200u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)v8);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      TcpResetSend(
        v8,
        (_DWORD)v491,
        v495,
        *(_QWORD *)(v488 + 32),
        *(_QWORD *)(v488 + 24),
        *(_DWORD *)(v488 + 20),
        *(_BYTE *)(v488 + 16) & 1,
        7);
      *v486 = 11;
    }
    else
    {
      if ( (*(_BYTE *)(v8 + 120) & 1) == 0 )
        TcpTryToStartSynOrRstValidation(v8, *v7, v7[1]);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v486 = 11;
    }
    return 0;
  }
  v146 = v15 & 0x10;
  if ( !v146 )
    goto LABEL_968;
  v147 = (PKSPIN_LOCK)*(unsigned int *)(v8 + 132);
  v148 = 0x1C0000000uLL;
  if ( v16 != (_DWORD)v147 )
  {
    if ( !*(_QWORD *)(v8 + 336) && (TcpThFlags[*(int *)(v8 + 108)] & 3) == 0 )
    {
      v94 = 1000LL;
      v150 = 2 * (*(_DWORD *)(v8 + 600) >> 13);
      if ( v150 > 0x3E8 )
        v94 = v150;
      v148 = v7[1] - *(_DWORD *)(v8 + 352);
      if ( (unsigned int)v148 >= (unsigned int)v94 )
        goto LABEL_968;
    }
    if ( (int)(v16 - (_DWORD)v147) > 0 || (int)(v16 + 2 * *(_DWORD *)(v8 + 152) - *(_DWORD *)(v8 + 124)) < 0 )
    {
LABEL_968:
      TcpTcbReassemblyClearDsack(v8);
      if ( *(_DWORD *)(v8 + 108) == 3 && v146 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        TcpResetSend(
          v8,
          (_DWORD)v491,
          v9,
          *(_QWORD *)(v488 + 32),
          *(_QWORD *)(v488 + 24),
          *(_DWORD *)(v488 + 20),
          *(_BYTE *)(v488 + 16) & 1,
          8);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      }
      goto LABEL_972;
    }
  }
  v151 = *v7;
  v152 = v480[1];
  if ( (*(_BYTE *)(v8 + 682) & 2) != 0 )
  {
    v153 = *(_DWORD *)(v8 + 652);
    *(_BYTE *)(v8 + 642) = 0;
    v154 = *(_QWORD *)(v8 + 56);
    v155 = *(_DWORD *)(v8 + 116);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v155 & 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v148, v94);
    v156 = v152 + v153;
    if ( v152 + v153 != *(_DWORD *)(v8 + 1068) )
    {
      if ( !v156 )
        v156 = 1;
      *(_DWORD *)(v8 + 1068) = v156;
      v157 = *(_DWORD *)(v8 + 1048);
      if ( !v157 || v156 - v157 < 0 )
      {
        v158 = TcpGetAndWriteLockPartitionAtDpcLevel(v154, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v158 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v158 + 64), v152);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v158 + 64), v8 + 1032) )
          TcpPartitionUpdateNextExpirationTick(v158, *(unsigned int *)(v8 + 1048));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C0207DE1 < 0 )
    {
      v147 = TimerTable;
      v83.QuadPart = 408 * v151;
      v159 = TimerTable[51 * v151 + 4];
      v160 = v159 - 1;
      if ( !v159 )
        v160 = 2;
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v539[1] = 0LL;
        v539[0] = v8;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v151 + v160,
          (unsigned int)v539,
          v8,
          4,
          v153,
          v151,
          *(PKSPIN_LOCK)((char *)TimerTable + v83.QuadPart + 24),
          *(PKSPIN_LOCK)((char *)TimerTable + v83.QuadPart + 16),
          TimerTable[51 * v151 + 5 + v160],
          TimerTable[51 * v151 + 8 + v160]);
      }
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x40) == 0 )
    {
      v83 = *(LARGE_INTEGER *)(v8 + 24);
      v147 = *(PKSPIN_LOCK *)(v8 + 776);
      if ( !v83.QuadPart
        || !v147
        || (v161 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v83.QuadPart + 32) != (_DWORD)v161)
        || *((_DWORD *)v147 + 6) != (_DWORD)v161 )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
          v162 = (char *)qword_1C020AEC0;
          v163 = v8 + 592;
          *(_DWORD *)(v8 + 116) |= 0x800000u;
          v147 = (PKSPIN_LOCK)(v151 << 6);
          v164 = &v162[64 * v151];
          *(_QWORD *)(v8 + 592) = 0LL;
          if ( *((_QWORD *)v164 + 1) )
          {
            **((_QWORD **)v164 + 2) = v163;
            v164 = (char *)qword_1C020AEC0 + (_QWORD)v147;
          }
          else
          {
            *((_QWORD *)v164 + 1) = v163;
          }
          *((_QWORD *)v164 + 2) = v163;
          if ( !*(_DWORD *)v164 )
          {
            v165 = TcpQueryMicrosecondCount((unsigned int)v151, 0LL);
            TcpDeferExecution(v165 / 0x3E8, (unsigned int)v151);
          }
        }
      }
    }
    goto LABEL_312;
  }
  v166 = *(_DWORD *)(v8 + 692);
  if ( (v166 & 0x200) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(v8, 4LL, 4LL);
LABEL_312:
    v166 = *(_DWORD *)(v8 + 692);
  }
  *(_DWORD *)(v8 + 692) = v166 & 0xFFFFFDFF;
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
  {
    v167 = v483;
    v168 = v481;
    v536 = 0LL;
    if ( (byte_1C0207DE2 & 0x10) != 0 )
    {
      LODWORD(v456) = v483;
      v536 = (unsigned __int64)v8;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v536,
        v8,
        v481,
        v456);
    }
  }
  else
  {
    v168 = v481;
    v167 = v483;
  }
  if ( *(char *)(v8 + 664) >= 0 )
  {
    v200 = v481;
    goto LABEL_381;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v170 = *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v172 = &TimerTable[51 * LockArray_high];
    v173 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v172[3] )
    {
      v172[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v172[3] = v173;
    }
    v171 = v172[2];
  }
  else
  {
    LODWORD(v171) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, v8, v168);
  }
  v174 = *(_DWORD *)(v170 + 20);
  v175 = *(_DWORD *)(v170 + 24);
  if ( (int)v171 - v174 - v175 >= 0 )
  {
    if ( v170 == *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(v8);
      v175 = *(_DWORD *)(v170 + 24);
      v174 = *(_DWORD *)(v170 + 20);
      v484 = 1;
    }
    else
    {
      v484 = 0;
    }
    v176 = 0;
    v177 = v175 + v174;
    v178 = (*(_WORD *)(v8 + 664) & 0x100) != 0 && v170 == *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL);
    while ( (int)v171 - v177 >= 0 )
    {
      if ( v176 >= 0x10u )
        goto LABEL_356;
      if ( v178 )
      {
        v179 = *(_QWORD *)(v8 + 544);
        if ( v179 )
          v180 = *(_QWORD *)(v179 + 24);
        else
          LODWORD(v180) = 0;
        v181 = v180 + *(_DWORD *)(v8 + 464);
        v182 = *(_QWORD *)(*(_QWORD *)(v8 + 784) + 64LL);
        v183 = *(_DWORD *)(v182 + 16);
        v147 = (PKSPIN_LOCK)*(unsigned int *)(v182 + 8);
        v184 = *(_DWORD *)(v182 + 8);
        if ( v183 )
          v185 = v183 + v184 - (v183 >> 4);
        else
          v185 = 16 * v184;
        *(_DWORD *)(v182 + 16) = v185;
        v186 = *(_DWORD *)(v182 + 12);
        *(_DWORD *)(v182 + 8) = 0;
        if ( v186 <= (unsigned int)v147 )
          v186 = (unsigned int)v147;
        *(_DWORD *)(v182 + 12) = v186;
        if ( v181 >= *(_DWORD *)(v8 + 648) >> 3 )
        {
          if ( v181 < *(_DWORD *)(v8 + 648) - (*(_DWORD *)(v8 + 648) >> 4) )
            *(_BYTE *)(v182 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v182 + 24) |= 3u;
        }
      }
      v187 = *(_BYTE *)(v170 + 16);
      v188 = v187 + 1;
      v189 = *(_QWORD *)(v170 + 32);
      if ( v187 == 15 )
        v188 = 0;
      *(_BYTE *)(v170 + 16) = v188;
      *(_DWORD *)(v189 + 4LL * v188) = 0;
      *(_DWORD *)(v170 + 20) = v177;
      v177 += *(_DWORD *)(v170 + 24);
      ++v176;
    }
    if ( v176 < 0x10u )
      goto LABEL_359;
LABEL_356:
    v190 = 1000;
    *(_DWORD *)(v170 + 20) = v171;
    if ( *(_DWORD *)(v8 + 600) >> 3 > 0x3E8u )
      v190 = *(_DWORD *)(v8 + 600) >> 3;
    *(_DWORD *)(v170 + 24) = v190 / 0xF;
LABEL_359:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
        v8,
        v176,
        16);
    }
    LOBYTE(v147) = v176 >= 0x10u;
    TcpBwUpdateEre(v8, v170, v147, (unsigned int)v171);
    v191 = *(_WORD *)(v8 + 664);
    if ( v484 )
    {
      if ( (v191 & 0x80u) != 0 )
        goto LABEL_367;
    }
    else if ( (v191 & 0x40) != 0 )
    {
LABEL_367:
      v83.QuadPart = *(unsigned int *)(v170 + 24);
      v192 = 1000LL;
      v193 = *(_DWORD *)(v8 + 600) >> 3;
      if ( v193 > 0x3E8 )
        v192 = v193;
      v195 = v192;
      v194 = (v192 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v196 = v192 / 0xF;
      v197 = v83.LowPart - v192 / 0xF;
      v198 = v192 / 0xF - v83.LowPart;
      if ( (unsigned int)(v195 / 0xF) <= v83.LowPart )
        v198 = v197;
      if ( v83.LowPart >> 2 <= v198 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
            v8,
            v83.LowPart,
            v194 >> 3);
        }
        *(_DWORD *)(v170 + 24) = v196;
        if ( v176 < 0x10u )
        {
          v199 = *(_OWORD **)(v170 + 32);
          *v199 = 0LL;
          v199[1] = 0LL;
          v199[2] = 0LL;
          v199[3] = 0LL;
          *(_DWORD *)(v170 + 20) = v171;
        }
      }
    }
  }
  v200 = v481;
  if ( *(char *)(v8 + 664) < 0 )
    *(_DWORD *)(*(_QWORD *)(v170 + 32) + 4LL * *(unsigned __int8 *)(v170 + 16)) += v481;
LABEL_381:
  v201 = v480;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v203 = MEMORY[0xFFFFF78000000008];
    v204 = &TimerTable[51 * *v480];
    if ( MEMORY[0xFFFFF78000000008] != v204[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v205 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v83 = PerformanceFrequency;
      v206 = *((unsigned __int16 *)v204 + 16);
      v207 = v205;
      v208 = (((1000000 * HIDWORD(v205.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v205.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v205.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v209 = v206 - 1;
      if ( !(_WORD)v206 )
        v209 = 2;
      if ( (__int64)(v204[v209 + 5] - v207.QuadPart) > 0 )
        v207.QuadPart = v204[v209 + 5];
      v204[v206 + 5] = v207.QuadPart;
      if ( (__int64)(v204[v209 + 11] - v208) <= 0 )
      {
        v204[v206 + 11] = v208;
      }
      else
      {
        v204[v206 + 11] = v204[v209 + 11];
        v208 = v204[v209 + 11];
      }
      v204[v206 + 8] = v83.QuadPart;
      v204[v206 + 14] = v203;
      v210 = *((_WORD *)v204 + 16) + 1;
      v204[2] = v208;
      v204[3] = v203;
      *((_WORD *)v204 + 16) = v210 % 3u;
    }
    v202 = v204[2];
    v201 = v480;
  }
  else
  {
    LODWORD(v202) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (*(_WORD *)(v8 + 664) & 0x100) == 0 && (*(char *)(v8 + 680) >= 0 || (*(_BYTE *)(v8 + 684) & 0x10) != 0) )
  {
    v211 = *(_DWORD *)(v8 + 432);
    if ( ((unsigned int)v202 >= v211 || v211 - (unsigned int)v202 > 0x7FFFFFFF)
      && (unsigned int)(*(_DWORD *)(v8 + 108) - 4) <= 2 )
    {
      if ( TcpRcvWndGlobals )
      {
        v213 = *(_DWORD *)(v8 + 648);
        if ( (0xFFFF << *(_BYTE *)(v8 + 689)) - v213 >= *(_DWORD *)(v8 + 164) )
        {
          v83.QuadPart = *(unsigned int *)(v8 + 428);
          v214 = *(_DWORD *)(v8 + 600) >> 3;
          if ( v83.LowPart && (signed __int32)(*(_DWORD *)(v8 + 408) - v83.LowPart) > 0 )
          {
            *(_QWORD *)(v8 + 428) = 0LL;
            TcpBeginTcbRcvWndTuning(v8, v202);
          }
          else if ( v214 < 0x3E8 )
          {
            if ( *(char *)(v8 + 122) >= 0 && *(char *)(v8 + 680) >= 0 && (*(_DWORD *)(v8 + 692) & 1) != 0 )
              TcpIncreaseRttRestrictedTcbRcvWnd(v8);
          }
          else
          {
            *(_DWORD *)(v8 + 428) = *(_DWORD *)(v8 + 408) + ((unsigned int)(3 * v213) >> 2);
            *(_DWORD *)(v8 + 432) = v214 + v202;
          }
        }
      }
    }
  }
  v215 = v482;
  v216 = *(_DWORD *)(v8 + 124);
  v217 = v482 - v216;
  v218 = *(_DWORD *)(v8 + 108);
  if ( v218 == 3 )
  {
    if ( (int)v217 <= 0 || (int)(v482 - *(_DWORD *)(v8 + 132)) > 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      TcpResetSend(
        v8,
        (_DWORD)v491,
        v495,
        *(_QWORD *)(v488 + 32),
        *(_QWORD *)(v488 + 24),
        *(_DWORD *)(v488 + 20),
        *(_BYTE *)(v488 + 16) & 1,
        8);
LABEL_972:
      *v486 = 8;
      return 0;
    }
    v219 = v480;
    TcpDequeueTcbSend(v8, v482, v490[1], &v497, &v496, *v480, v480[1]);
    v222 = v487;
    v223 = v487;
    v224 = *(_DWORD *)(v8 + 152);
    v262 = v487 <= v224;
    *(_DWORD *)(v8 + 148) = v487;
    if ( v262 )
      v223 = v224;
    *(_DWORD *)(v8 + 140) = v167;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v223;
    if ( !v10 )
    {
      v225 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v225 > v222 )
        *v225 = v222;
    }
    if ( *(_QWORD *)(v8 + 336) )
    {
      *(_DWORD *)(v8 + 116) |= 0x4000u;
      TcpTcbDelay(v8, *v219, v220, v221);
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x1000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(v8, *v219);
    if ( dword_1C01FFDA4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
      && (byte_1C0207DE1 & 4) != 0 )
    {
      v460 = *(_DWORD *)(v8 + 128);
      v540[1] = 0LL;
      v540[0] = v8;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v222,
        (unsigned int)v540,
        3,
        4,
        v460,
        v8);
    }
    v226 = *(_DWORD *)(v8 + 692);
    *(_DWORD *)(v8 + 108) = 4;
    if ( (v226 & 0x2000) != 0 )
      *(_DWORD *)(v8 + 692) = v226 & 0xFFFF3FFF;
    if ( (*(_BYTE *)(v8 + 120) & 1) != 0 )
    {
      v227 = 192LL * *v219;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + v227 + 16);
      v228 = *(_QWORD *)(v8 + 16);
      if ( *(_BYTE *)(v228 + 162) )
      {
        v229 = v227 + *(_QWORD *)(v228 + 128);
        if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 )
          ++*(_DWORD *)(v229 + 128);
        else
          ++*(_DWORD *)(v229 + 132);
      }
      if ( (*(_DWORD *)(v8 + 116) & 1) != 0 )
        TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)v8);
      else
        TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)v8);
    }
    v230 = v496;
    v231 = v497;
    if ( v497 != v496 )
    {
      v232 = v498;
      do
      {
        v233 = v231;
        v231 = *(volatile signed __int32 **)v231;
        if ( _InterlockedExchangeAdd(v233 + 15, 0xFFFFFFFF) == 1 )
        {
          **v232 = v233;
          *v232 = (volatile signed __int32 **)**v232;
        }
      }
      while ( v231 != v230 );
      v8 = v501;
    }
    **v498 = 0LL;
    if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v486 = 19;
      return 0;
    }
    goto LABEL_650;
  }
  if ( (int)v217 > 0 && (int)(v482 - *(_DWORD *)(v8 + 132)) <= 0 )
  {
    v73 = v479[0];
    if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 && (v479[0] & 0x40) != 0 && (int)(v482 - *(_DWORD *)(v8 + 700)) > 0 )
    {
      TcpCcmEcnEcho(v8, v217, v482);
      if ( dword_1C01FFDA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0207DE2 & 0x10) != 0 )
      {
        v475 = *(_DWORD *)(v8 + 164);
        v471 = *(_DWORD *)(v8 + 124);
        v461 = *(_DWORD *)(v8 + 196);
        v451 = *(_DWORD *)(v8 + 192);
        v541[1] = 0LL;
        v541[0] = v8;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)v541,
          v8,
          v451,
          v461,
          v471,
          v475,
          v482,
          0,
          0);
      }
    }
    v234 = v490;
    TcpDequeueTcbSend(v8, v482, v490[1], &v497, &v496, *v480, v480[1]);
    v236 = (unsigned __int64)v496;
    v237 = v497;
    if ( v497 != v496 )
    {
      v238 = v498;
      do
      {
        v239 = v237;
        v237 = *(volatile signed __int32 **)v237;
        if ( _InterlockedExchangeAdd(v239 + 15, 0xFFFFFFFF) == 1 )
        {
          **v238 = v239;
          *v238 = (volatile signed __int32 **)**v238;
        }
      }
      while ( v237 != (volatile signed __int32 *)v236 );
      v73 = v479[0];
      v167 = v483;
    }
    v240 = v487;
    **v498 = 0LL;
    v241 = v240;
    v242 = *(_DWORD *)(v8 + 152);
    *(_DWORD *)(v8 + 148) = v240;
    if ( v240 <= v242 )
      v241 = v242;
    *(_DWORD *)(v8 + 140) = v167;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v241;
    if ( !v10 )
    {
      v243 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v243 > v240 )
        *v243 = v240;
    }
    v244 = v480;
    if ( (*(_DWORD *)(v8 + 692) & 0x1000) != 0 )
    {
      v245 = *v480;
      v246 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v247 = *(unsigned __int8 *)(v8 + 678);
        if ( (_BYTE)v247 )
        {
          v236 = *(unsigned int *)(v8 + 156);
          v248 = *(_DWORD *)(v8 + 148) & (-1024 * v247);
          if ( *(_QWORD *)(v8 + 336) < v236 >> 1
            || (v235 = *(unsigned int *)(v8 + 192), (unsigned int)v235 < (v247 >> 2) + (unsigned int)v236)
            && ((unsigned int)v235 >= *(_DWORD *)(v8 + 196) || (unsigned int)v235 < (unsigned int)v236 - (v247 >> 2)) )
          {
            v244 = v480;
            goto LABEL_497;
          }
          if ( (unsigned int)v236 >= v248 )
            goto LABEL_495;
          *(_DWORD *)(v8 + 156) = v248;
LABEL_489:
          if ( dword_1C01FFDA4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
            && (byte_1C0207DE2 & 1) != 0 )
          {
            v542[1] = 0LL;
            v542[0] = v8;
            v252 = TcpComputeBacklogTcbSend(v8);
            LODWORD(v474) = *(_DWORD *)(v8 + 196);
            McTemplateK0qqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_CHANGE_ISB,
              (unsigned int)v542,
              v252,
              *(_DWORD *)(v8 + 192),
              v253,
              *(_DWORD *)(v8 + 336),
              v474);
          }
          *(_DWORD *)(v8 + 116) |= 0x10000u;
          TcpTcbDelay(v8, v245, v236, v235);
LABEL_495:
          v244 = v480;
          goto LABEL_497;
        }
        v249 = *(_BYTE *)(v8 + 161);
        if ( v249 < 0xFu )
        {
          v250 = *(_DWORD *)(v8 + 148);
          while ( 1 )
          {
            v251 = TcpBackLogRange[v249];
            if ( v250 < v251 )
              break;
            if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v251 >> 1 )
              break;
            v235 = *(unsigned int *)(v8 + 192);
            v236 = v251 >> 2;
            if ( (unsigned int)v235 < v251 + (unsigned int)v236
              && ((unsigned int)v235 >= *(_DWORD *)(v8 + 196) || (unsigned int)v235 < v251 - (unsigned int)v236) )
            {
              break;
            }
            ++v249;
            v246 = 1;
            *(_BYTE *)(v8 + 161) = v249;
            if ( v249 >= 0xFu )
              goto LABEL_489;
          }
          if ( !v246 )
            goto LABEL_495;
          goto LABEL_489;
        }
      }
    }
LABEL_497:
    if ( (*(_BYTE *)(v8 + 681) & 1) != 0 && v234[2] )
      TcpEnqueueTcbSack(v8, v482, (_DWORD)v234 + 8, *v244, (__int64)&v489);
    if ( !TcpTcbProcessCarefulCumulativeAcknowledgement((PKSPIN_LOCK)v8, v482, v216, v481) )
      return 0;
    goto LABEL_584;
  }
  if ( (int)(v482 - *(_DWORD *)(v8 + 132)) > 0 )
  {
    if ( v218 == 6 && (*(_WORD *)(v8 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(v8, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL), v201[1], *v201, 0);
    TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
    goto LABEL_972;
  }
  if ( v218 == 6 )
  {
    v254 = v480;
    if ( (*(_WORD *)(v8 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(v8, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL), v480[1], *v480, 0);
LABEL_510:
    v73 = v479[0];
    goto LABEL_593;
  }
  v255 = *(_BYTE *)(v8 + 681) & 1;
  if ( v482 != v216 )
  {
    v254 = v480;
    if ( v255 && v490[2] )
      TcpEnqueueTcbSack(v8, v482, (_DWORD)v490 + 8, *v480, (__int64)&v489);
    if ( (*(_DWORD *)(v8 + 116) & 0x2000000) == 0 )
    {
      v73 = v479[0];
      *(_WORD *)(v8 + 120) &= ~0x40u;
      *(_BYTE *)(v8 + 160) = 0;
      goto LABEL_593;
    }
    goto LABEL_510;
  }
  if ( v255 && v490[2] )
  {
    v254 = v480;
    v256 = TcpEnqueueTcbSack(v8, v482, (int)v490 + 8, *v480, (__int64)&v489);
    v215 = v482;
    v257 = v256;
  }
  else
  {
    v254 = v480;
    v257 = 0;
  }
  if ( !v200 )
  {
    if ( v487 )
    {
      if ( v487 == *(_DWORD *)(v8 + 148) )
      {
        v258 = *(_DWORD *)(v8 + 124);
        if ( v258 - *(_DWORD *)(v8 + 132) < 0 )
        {
          v10 = (*(_BYTE *)(v8 + 160))++ == 0xFF;
          v259 = *(_BYTE *)(v8 + 160);
          if ( v10 )
            v259 = 4;
          *(_WORD *)(v8 + 120) |= 0x40u;
          ++*(_DWORD *)(v8 + 1008);
          v10 = (*(_DWORD *)(v8 + 692) & 0x2000) == 0;
          *(_BYTE *)(v8 + 160) = v259;
          if ( !v10 && (v479[0] & 0x40) != 0 && (int)v215 - *(_DWORD *)(v8 + 700) > 0 )
          {
            TcpCcmEcnEcho(v8, (unsigned int)(v215 - v258), v215);
            if ( dword_1C01FFDA4 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
              && (byte_1C0207DE2 & 0x10) != 0 )
            {
              v476 = *(_DWORD *)(v8 + 164);
              v472 = *(_DWORD *)(v8 + 124);
              v462 = *(_DWORD *)(v8 + 196);
              v452 = *(_DWORD *)(v8 + 192);
              v543[1] = 0LL;
              v543[0] = v8;
              McTemplateK0pqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DATA_TRANSFER_ECN,
                (unsigned int)v543,
                v8,
                v452,
                v462,
                v472,
                v476,
                v482,
                0,
                0);
            }
          }
          TcpTcbProcessDuplicateAcknowledgement((_WORD *)v8, v257);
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
  v260 = *(unsigned __int16 *)(v8 + 120);
  if ( (v260 & 0x300) != 0 )
    TcpTerminateSpuriousRtoDetection(v8, (v260 >> 8) & 3);
  v73 = v479[0];
  if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 && (v479[0] & 0x40) != 0 && (int)(v482 - *(_DWORD *)(v8 + 700)) > 0 )
  {
    TcpCcmEcnEcho(v8, v482 - *(_DWORD *)(v8 + 124), v215);
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v535 = 0LL;
      if ( (byte_1C0207DE2 & 0x10) != 0 )
      {
        v477 = *(_DWORD *)(v8 + 164);
        v473 = *(_DWORD *)(v8 + 124);
        v463 = *(_DWORD *)(v8 + 196);
        v453 = *(_DWORD *)(v8 + 192);
        v535 = (unsigned __int64)v8;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)&v535,
          v8,
          v453,
          v463,
          v473,
          v477,
          v482,
          0,
          0);
      }
    }
  }
  v261 = *(_DWORD *)(v8 + 140);
  if ( v167 - v261 > 0 )
  {
    v215 = v487;
    goto LABEL_551;
  }
  if ( v167 != v261 )
  {
LABEL_549:
    v263 = 0;
    goto LABEL_557;
  }
  v215 = v487;
  v262 = v487 <= *(_DWORD *)(v8 + 148);
  if ( v487 == *(_DWORD *)(v8 + 148) )
  {
    if ( v487 )
      goto LABEL_549;
LABEL_551:
    v263 = 1;
LABEL_552:
    v264 = *(_DWORD *)(v8 + 152);
    v265 = v215;
    *(_DWORD *)(v8 + 148) = v215;
    *(_DWORD *)(v8 + 140) = v167;
    if ( (unsigned int)v215 <= v264 )
      v265 = v264;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v265;
    if ( !v10 )
    {
      v266 = *(_DWORD **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v266 > (unsigned int)v215 )
        *v266 = v215;
    }
    goto LABEL_557;
  }
  v263 = v487 > *(_DWORD *)(v8 + 148);
  *(_DWORD *)(v8 + 140) = v261 - 1;
  if ( !v262 )
    goto LABEL_552;
LABEL_557:
  if ( (*(_DWORD *)(v8 + 692) & 0x1000) == 0 )
    goto LABEL_583;
  if ( !v263 )
    goto LABEL_593;
  v267 = *v254;
  v268 = 0;
  if ( !SystemHasMemoryAvailable )
    goto LABEL_583;
  v269 = *(unsigned __int8 *)(v8 + 678);
  if ( (_BYTE)v269 )
  {
    v215 = *(unsigned int *)(v8 + 156);
    v270 = *(_DWORD *)(v8 + 148) & (-1024 * v269);
    if ( *(_QWORD *)(v8 + 336) < v215 >> 1 )
      goto LABEL_583;
    v83.QuadPart = *(unsigned int *)(v8 + 192);
    if ( v83.LowPart < (v269 >> 2) + (unsigned int)v215
      && (v83.LowPart >= *(_DWORD *)(v8 + 196) || v83.LowPart < (unsigned int)v215 - (v269 >> 2)) )
    {
      goto LABEL_583;
    }
    if ( (unsigned int)v215 >= v270 )
      goto LABEL_583;
    *(_DWORD *)(v8 + 156) = v270;
    goto LABEL_577;
  }
  v271 = *(_BYTE *)(v8 + 161);
  if ( v271 < 0xFu )
  {
    v272 = *(_DWORD *)(v8 + 148);
    while ( 1 )
    {
      v273 = TcpBackLogRange[v271];
      if ( v272 < v273 )
        break;
      if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v273 >> 1 )
        break;
      v83.QuadPart = *(unsigned int *)(v8 + 192);
      v215 = v273 >> 2;
      if ( v83.LowPart < v273 + (unsigned int)v215
        && (v83.LowPart >= *(_DWORD *)(v8 + 196) || v83.LowPart < v273 - (unsigned int)v215) )
      {
        break;
      }
      ++v271;
      v268 = 1;
      *(_BYTE *)(v8 + 161) = v271;
      if ( v271 >= 0xFu )
        goto LABEL_577;
    }
    if ( v268 )
    {
LABEL_577:
      if ( dword_1C01FFDA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0207DE2 & 1) != 0 )
      {
        v544[1] = 0LL;
        v544[0] = v8;
        v274 = TcpComputeBacklogTcbSend(v8);
        LODWORD(v474) = *(_DWORD *)(v8 + 196);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v544,
          v274,
          *(_DWORD *)(v8 + 192),
          v275,
          *(_DWORD *)(v8 + 336),
          v474);
      }
      *(_DWORD *)(v8 + 116) |= 0x10000u;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpTcbDelay)(v8, v267, v215, (LARGE_INTEGER)v83.QuadPart);
    }
  }
LABEL_583:
  if ( !v263 )
    goto LABEL_593;
LABEL_584:
  if ( !*(_QWORD *)(v8 + 336) && (TcpThFlags[*(int *)(v8 + 108)] & 3) == 0 )
    goto LABEL_592;
  v277 = *(_WORD *)(v8 + 120) & 0x20;
  if ( !*(_DWORD *)(v8 + 148) )
  {
    if ( v277 )
      TcpContinueProbeTcbSend(v8);
    else
      TcpBeginProbeTcbSend(v8);
LABEL_592:
    v254 = v480;
    goto LABEL_593;
  }
  if ( v277 )
    TcpEndProbeTcbSend(v8);
  *(_DWORD *)(v8 + 116) |= 0x4000u;
  v254 = v480;
  v282 = *v480;
  if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
    v283 = (char *)qword_1C020AEC0;
    v284 = v8 + 592;
    *(_DWORD *)(v8 + 116) |= 0x800000u;
    v285 = (unsigned __int64)v282 << 6;
    v286 = &v283[v285];
    *(_QWORD *)(v8 + 592) = 0LL;
    if ( *((_QWORD *)v286 + 1) )
    {
      **((_QWORD **)v286 + 2) = v284;
      v286 = (char *)qword_1C020AEC0 + v285;
    }
    else
    {
      *((_QWORD *)v286 + 1) = v284;
    }
    *((_QWORD *)v286 + 2) = v284;
    if ( !*(_DWORD *)v286 )
    {
      v287 = TcpQueryMicrosecondCount(v282, 0LL);
      TcpDeferExecution(v287 / 0x3E8, v282);
      v73 = v479[0];
      goto LABEL_593;
    }
    goto LABEL_510;
  }
LABEL_593:
  if ( (*(_BYTE *)(v8 + 120) & 4) == 0 )
    goto LABEL_651;
  DWORD2(v278) = *(_DWORD *)(v8 + 132);
  if ( v482 != DWORD2(v278) )
    goto LABEL_651;
  v279 = *(unsigned int *)(v8 + 692);
  if ( (v279 & 0x40) == 0 )
  {
    v280 = *(_QWORD *)(v8 + 24);
    v281 = *(_QWORD *)(v8 + 776);
    *(_DWORD *)(v8 + 144) = DWORD2(v278);
    if ( v280 && v281 )
    {
      v278 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v279 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v280 + 32) == (_DWORD)v279 && *(_DWORD *)(v281 + 24) == (_DWORD)v279 )
      {
        v73 = v479[0];
        goto LABEL_617;
      }
      v73 = v479[0];
    }
    *(_DWORD *)(v8 + 116) |= 0x20000u;
    TcpTcbDelay(v8, *v254, v281, v280);
  }
LABEL_617:
  *(_DWORD *)(v8 + 692) &= ~0x400u;
  v288 = *(_DWORD *)(v8 + 108);
  switch ( v288 )
  {
    case 5:
      if ( dword_1C01FFDA4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v279 = 512LL, (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v537 = 0LL;
          if ( (byte_1C0207DE1 & 4) != 0 )
          {
            v464 = *(_DWORD *)(v8 + 128);
            v537 = (unsigned __int64)v8;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              DWORD2(v278),
              (unsigned int)&v537,
              5,
              6,
              v464,
              v8);
          }
        }
      }
      *(_DWORD *)(v8 + 116) &= ~0x4000u;
      v10 = (*(_BYTE *)(v8 + 120) & 0x20) == 0;
      *(_DWORD *)(v8 + 108) = 6;
      if ( !v10 )
        TcpEndProbeTcbSend(v8);
      v289 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v291 = &TimerTable[51 * v289];
        v292 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v291[3] )
        {
          v291[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v289], MEMORY[0xFFFFF78000000008]);
          v291[3] = v292;
        }
        v290 = v291[2];
      }
      else
      {
        v290 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v293 = *(_QWORD *)(v8 + 56);
      v294 = (v290 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      memset(&v519, 0, sizeof(v519));
      v295 = 1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL);
      v296 = v290 / 0x3E8;
      if ( (*(_DWORD *)(v8 + 116) & 8) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v279, v294);
      v297 = v296 + v295;
      if ( (_DWORD)v296 + v295 != *(_DWORD *)(v8 + 1052) )
      {
        if ( !v297 )
          v297 = 1;
        *(_DWORD *)(v8 + 1052) = v297;
        v298 = *(_DWORD *)(v8 + 1048);
        if ( !v298 || v297 - v298 < 0 )
        {
          v299 = TcpGetAndWriteLockPartitionAtDpcLevel(v293, &v519);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v299 + 64)) )
            RtlResumeTimerWheel(*(_QWORD *)(v299 + 64), (unsigned int)v296);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v299 + 64), v8 + 1032) )
            TcpPartitionUpdateNextExpirationTick(v299, *(unsigned int *)(v8 + 1048));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v519);
        }
      }
      if ( byte_1C0207DE1 < 0 )
      {
        v300 = 51LL * v289;
        v301 = TimerTable[v300 + 4];
        v302 = v301 - 1;
        if ( !v301 )
          v302 = 2;
        if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v549[1] = 0LL;
          v549[0] = v8;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v289 + v302,
            (unsigned int)v549,
            v8,
            0,
            v295,
            v289,
            TimerTable[v300 + 3],
            TimerTable[v300 + 2],
            TimerTable[51 * v289 + 5 + v302],
            TimerTable[51 * v289 + 8 + v302]);
        }
      }
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v8);
      if ( (*(_DWORD *)(v8 + 116) & 4) != 0 )
      {
LABEL_650:
        v73 = v479[0];
        break;
      }
LABEL_708:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v486 = 20;
      return 0;
    case 8:
      *(_DWORD *)(v8 + 116) &= ~0x4000u;
      TcpCreateTimeWaitTcb(v8);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v8);
      goto LABEL_708;
    case 9:
      v308 = *(__int64 **)(v8 + 24);
      v309 = *(_WORD *)(v8 + 112);
      v310 = *(_WORD *)(v8 + 114);
      v311 = *(_QWORD *)(v8 + 16);
      memset(&v513, 0, sizeof(v513));
      v312 = *v308;
      v313 = v308[2];
      Argument2[0] = *(_WORD *)(v311 + 24);
      v314 = *(__int64 **)(v312 + 16);
      Argument2[1] = 0;
      v504 = 1LL;
      v503 = 10;
      v505 = *v314;
      v506 = v313;
      v507 = v309;
      v508 = v310;
      v509 = *((_DWORD *)v314 + 2);
      v510 = *((_DWORD *)v308 + 2);
      v511 = *(_DWORD *)(*(_QWORD *)(v312 + 8) + 8LL);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v529 = 0LL;
        if ( (byte_1C0207DE1 & 4) != 0 )
        {
          v316 = *(_DWORD *)(v8 + 108);
          v465 = *(_DWORD *)(v8 + 128);
          v529 = (unsigned __int64)v8;
          McTemplateK0qqqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v315,
            (unsigned int)&v529,
            v316,
            0,
            v465,
            v8);
        }
      }
      v317 = *(_QWORD *)(v8 + 80);
      v318 = (unsigned __int16)PartitionCount;
      *(_DWORD *)(v8 + 116) &= ~4u;
      *(_QWORD *)&v514.OldIrql = 0LL;
      *(_DWORD *)(v8 + 108) = 0;
      v514.LockQueue = 0LL;
      v319 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v317 % v318));
      v320 = (PKSPIN_LOCK)*v319;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v319)->Flags, &v514);
      while ( *((_DWORD *)v320 + 2) )
        ;
      if ( (_WORD)v318 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v514);
          v321 = PartitionCount;
          v319 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v317 % (unsigned __int16)PartitionCount));
          v322 = (PKSPIN_LOCK)*v319;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v319)->Flags, &v514);
          while ( *((_DWORD *)v322 + 2) )
            ;
        }
        while ( v321 != PartitionCount );
      }
      RtlRemoveEntryHashTable(v319[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 64), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v514);
      v323 = *(_QWORD *)(v8 + 56);
      v324 = PartitionCount;
      v325 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v323 % (unsigned __int16)PartitionCount));
      v326 = (PKSPIN_LOCK)*v325;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v325)->Flags, &v513);
      while ( *((_DWORD *)v326 + 2) )
        ;
      if ( v324 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v513);
          v327 = PartitionCount;
          v325 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v323 % (unsigned __int16)PartitionCount));
          v328 = (PKSPIN_LOCK)*v325;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v325)->Flags, &v513);
          while ( *((_DWORD *)v328 + 2) )
            ;
        }
        while ( v327 != PartitionCount );
      }
      *(_DWORD *)(v8 + 116) &= ~4u;
      v521 = 0LL;
      v522 = 0LL;
      RtlRemoveEntryHashTable(v325[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 40), 0LL);
      if ( (*(_DWORD *)(v8 + 692) & 0x10) != 0 )
        TcpDropSynRcvdFromPartition(v325, (*(_DWORD *)(v8 + 692) & 0x20) != 0, (*(_WORD *)(v8 + 122) & 0x1000) != 0);
      v329 = *(_QWORD *)(v8 + 760);
      if ( v329 )
      {
        v330 = *(_DWORD *)(v329 + 32);
        memset(&v520, 0, sizeof(v520));
        if ( (v330 & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v329 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v329, v8, 3LL) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v329, &v520);
          while ( *(_DWORD *)(v329 + 8) )
            ;
          v491 = (volatile signed __int32 *)(v329 + 104);
          do
          {
            v331 = *v491;
            if ( (*v491 & 1) == 0 )
              goto LABEL_696;
          }
          while ( v331 != _InterlockedCompareExchange(v491, v331 & 0xFFFFFFFE, v331) );
          if ( (v331 & 0xFFFFFFFE) < 4 )
            (*((void (__fastcall **)(_QWORD))v491 + 2))(*((_QWORD *)v491 + 1));
LABEL_696:
          KeReleaseInStackQueuedSpinLock(&v520);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v513);
      LODWORD(v332) = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(192 * v332 + *(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 68);
      v333 = *(_QWORD *)(v8 + 568);
      *(_QWORD *)(v8 + 568) = 0LL;
      *(_DWORD *)(v333 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v333 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v530 = 0LL;
          if ( (byte_1C0207DE1 & 2) != 0 )
          {
            v334 = *(_DWORD *)(v8 + 116);
            v335 = 23;
            v336 = *(_QWORD *)(v8 + 16);
            v337 = 23;
            if ( (v334 & 0x10) == 0 )
              v337 = *(_WORD *)(v336 + 24);
            v338 = *(_DWORD *)(v8 + 116) & 0x10;
            if ( (v334 & 0x10) == 0 )
            {
              v336 = *(_QWORD *)(v8 + 16);
              v335 = *(_WORD *)(v336 + 24);
            }
            v339 = *(_QWORD *)(v8 + 24);
            v340 = *(_DWORD *)(v339 + 8);
            v341 = *(_QWORD *)(v339 + 16);
            LOBYTE(v339) = (*(_DWORD *)(v8 + 116) & 0x10) != 0;
            v342 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(v336 + 24),
                     v339,
                     1,
                     v341,
                     v340,
                     *(_WORD *)(v8 + 114));
            v530 = (unsigned __int64)v8;
            v343 = SOCKADDR_SIZE(v337);
            LOBYTE(v344) = v338 != 0;
            v345 = v343;
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v8 + 16),
              v344,
              **(_QWORD **)(v8 + 24),
              *(unsigned __int16 *)(v8 + 112));
            v346 = SOCKADDR_SIZE(v335);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
              (unsigned int)&v530,
              v346,
              v347,
              v345,
              v342,
              0,
              0,
              0,
              v8,
              0);
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v333)(
          *(_QWORD *)(v333 + 8),
          *(unsigned int *)(v333 + 20),
          *(_QWORD *)(v333 + 24));
        FsbFree(v333);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
      }
      goto LABEL_708;
  }
LABEL_651:
  if ( (v73 & 0x20) != 0 )
  {
    v303 = *(unsigned __int8 *)(v8 + 681);
    if ( (v303 & 0x20) == 0 )
    {
      v304 = *(_WORD *)(v8 + 120);
      if ( (v304 & 1) == 0 && (unsigned int)(*(_DWORD *)(v8 + 108) - 4) <= 2 )
      {
        v305 = *((_DWORD *)v490 + 8) - ((v303 >> 6) & 1) + (unsigned __int16)__ROR2__(*((_WORD *)v491 + 9), 8);
        if ( (v304 & 0x80u) == 0 )
        {
          v349 = TcpExpectedReceiveNext(v8) + *(_DWORD *)(v8 + 408);
          if ( v305 - v349 > 0 )
          {
            v350 = v8 + 440;
            if ( (*(_BYTE *)(v8 + 682) & 4) == 0 )
              v350 = *(_QWORD *)(v8 + 544);
            if ( !v350 && !TcpAllocateUrgentTcbDelivery(v348) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
              *v486 = 24;
              return 0;
            }
            *(_DWORD *)(v8 + 416) = v305;
            *(_WORD *)(v8 + 120) |= 0x80u;
            if ( *(char *)(v8 + 681) >= 0 )
              v351 = v305 - 1;
            else
              v351 = v349;
            *(_DWORD *)(v8 + 412) = v351;
            if ( v349 == v351 )
            {
              *(_DWORD *)(v8 + 116) |= 0x4000000u;
              TcpSwitchTcbInput(v8);
            }
            TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)v8);
            if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
              *v486 = 25;
              return 0;
            }
          }
        }
        else if ( v305 - *(_DWORD *)(v8 + 416) > 0 )
        {
          if ( (v303 & 0x80u) == 0 )
          {
            if ( (*(_DWORD *)(v8 + 116) & 0x4000000) == 0 )
            {
              *(_DWORD *)(v8 + 416) = v305;
              *(_DWORD *)(v8 + 412) = v305 - 1;
            }
          }
          else
          {
            *(_DWORD *)(v8 + 416) = v305;
          }
        }
      }
    }
  }
  v72 = v481;
  v306 = *(_WORD *)(v8 + 120) & 0x10;
  if ( !v481 )
  {
    if ( v306 && *(_DWORD *)(*(_QWORD *)(v8 + 792) + 48LL) > v481 )
    {
      TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      return 0;
    }
    goto LABEL_31;
  }
  if ( v306 )
  {
    v352 = *(_QWORD *)(v488 + 8);
    if ( v352 )
      v353 = *(_DWORD *)(*(_QWORD *)(v352 + 8) + 24LL);
    else
      v353 = 0;
    v354 = *(_QWORD *)(v8 + 792);
    v355 = *(_QWORD *)(v354 + 8);
    if ( v355 )
    {
      if ( (v356 = v483 + v353 - *(_DWORD *)(v355 + 24) - *(_DWORD *)(v355 + 20), (*(_BYTE *)(v355 + 16) & 1) != 0)
        && v356 > 0
        || (v73 & 1) != 0 && v356 < 0 )
      {
        TcpTcbReassemblyEmptyList(v8);
        if ( dword_1C01FFDA4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
          && (byte_1C0207DE2 & 0x40) != 0 )
        {
          v454 = *(_DWORD *)(v8 + 124);
          v545[1] = 0LL;
          v545[0] = v8;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_REASSEMBLY,
            (unsigned int)v545,
            v8,
            v454,
            0,
            (__int64)L"Reassembly conflict",
            0);
        }
        TcpTcbReassemblyClearDsack(v8);
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v486 = 21;
        return 0;
      }
    }
    v492 = *(_DWORD *)(v354 + 24);
  }
  v357 = *(_QWORD **)(v8 + 544);
  if ( v357 )
    v358 = v357[4] + v357[9] + v357[10] - v357[11];
  else
    LODWORD(v358) = 0;
  v39 = v483;
  v74 = v358 + *(_DWORD *)(v8 + 472) + *(_DWORD *)(v8 + 512) + *(_DWORD *)(v8 + 520) - *(_DWORD *)(v8 + 528);
LABEL_747:
  v359 = *(_DWORD *)(v8 + 408) + v74;
  v360 = *(_DWORD *)(v8 + 108);
  if ( v360 < 4 )
  {
LABEL_784:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    *v486 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( v360 > 6 )
      goto LABEL_784;
    v361 = v490;
    v362 = *(_DWORD *)(v8 + 692);
    v363 = *((_BYTE *)v490 + 50);
    if ( (v362 & 0x2000) != 0 )
    {
      if ( v73 < 0 )
      {
        v362 &= ~0x4000u;
        *(_DWORD *)(v8 + 692) = v362;
      }
      if ( v363 )
      {
        v362 |= 0x4000u;
        v364 = *(_BYTE *)(v8 + 680) & 7;
        *(_DWORD *)(v8 + 692) = v362;
        if ( v364 == 3 )
          *(_DWORD *)(v8 + 228) += v72;
      }
    }
    if ( (*(_BYTE *)(v8 + 680) & 7) == 3 )
    {
      if ( (v362 & 0x10000) == 0 )
      {
        if ( *((_BYTE *)v361 + 50) )
        {
LABEL_760:
          v485 = 1;
          *(_DWORD *)(v8 + 692) = v362 ^ (v362 ^ ~v362) & 0x10000;
          goto LABEL_761;
        }
        if ( (v362 & 0x10000) == 0 )
          goto LABEL_761;
      }
      if ( *((_BYTE *)v361 + 50) )
        goto LABEL_761;
      goto LABEL_760;
    }
LABEL_761:
    if ( v39 - v359 >= 0 )
    {
      v365 = v39 == v359;
    }
    else
    {
      v72 += v39 - v359;
      if ( v72 <= 0 )
      {
        v381 = v73 & 1;
        if ( v481 != v381 )
          TcpTcbReassemblySetDsack(v8, v39, v481 - v381);
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v486 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(v8, v39, v359 - v39);
      NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v488 + 8) + 8LL), (unsigned int)(v359 - v39));
      v365 = 1;
      v39 = v359;
    }
    if ( !v365 )
    {
      TcpTcbReassemblyInsertSegment(v8, *(_QWORD *)(v488 + 8), v39, v73);
      TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      return 0;
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x40) != 0 || v72 + v39 - *(_DWORD *)(v8 + 420) <= 0 )
    {
      v371 = v480;
    }
    else
    {
      v366 = *(_QWORD *)(v8 + 776);
      v367 = *(_QWORD *)(v8 + 24);
      *(_DWORD *)(v8 + 420) = *(_DWORD *)(v8 + 408) + *(_DWORD *)(v8 + 424);
      IsReachabilityInformationCurrent = NlppIsReachabilityInformationCurrent(v367, v366);
      v371 = v480;
      if ( !IsReachabilityInformationCurrent )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        TcpTcbDelay(v8, *v371, v369, v370);
      }
      TcpTcbIncrementReceiverDetectionRound(v8);
    }
    v372 = *(_QWORD **)(v488 + 8);
    *(_QWORD *)(v488 + 8) = 0LL;
    v373 = *(_BYTE *)(v8 + 120);
    v493 = v372;
    v494 = v372;
    if ( v373 >= 0 )
      break;
    v374 = TcpCanonicalizeUrgentTcbDatagram(
             v8,
             (unsigned int)&v494,
             (unsigned int)&v493,
             v72 - (v73 & 1u),
             v39,
             (__int64)v479);
    v376 = v374;
    if ( (v479[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(v8);
      v384 = v494;
      if ( v494 )
      {
        v385 = v493;
        *v493 = 0LL;
        TcpNetBufferListChainDelay((__int64)v384, (__int64)v385, *v371);
      }
LABEL_792:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      return 1;
    }
    if ( !v374 )
    {
      v382 = v494;
      v379 = v480;
      if ( v494 )
      {
        v383 = v493;
        *v493 = 0LL;
        TcpNetBufferListChainDelay((__int64)v382, (__int64)v383, *v379);
      }
      goto LABEL_855;
    }
    v377 = *(_DWORD *)(v8 + 116) & 0x4000000;
    if ( v377 )
      v378 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(v8);
    else
      v378 = (KSPIN_LOCK *)(v8 + 440);
    v379 = v480;
    LODWORD(v470) = v480[1];
    LODWORD(v466) = *v480;
    if ( (*(_DWORD *)(v8 + 692) & 0x800) != 0 )
      TcpInspectReceive((volatile signed __int32 *)v8, v378, v494, v493, v376, v466, v470);
    else
      TcpDeliverReceive((KSPIN_LOCK *)v8, v378, v494, v493, v376, v466, v470);
    v380 = *(_DWORD *)(v8 + 116);
    if ( (v380 & 4) == 0 || ((v380 >> 26) & 1) == (v377 != 0) )
      goto LABEL_855;
    v73 = 0;
    v359 = *(_DWORD *)(v8 + 408) + TcpExpectedReceiveNext(v8);
    v479[0] = 0;
    v39 = v359;
    v481 = 0;
    v360 = *(_DWORD *)(v8 + 108);
    v72 = 0;
    if ( v360 < 4 )
      goto LABEL_784;
  }
  if ( v372 )
    v387 = *(_DWORD *)(v372[1] + 24LL);
  else
    v387 = 0;
  LODWORD(v376) = TcpTcbReassemblyRetrieveSegments(v8, (__int64)&v494, &v493, v39, v72 + v39, v479) + v387;
  if ( (_DWORD)v376 )
  {
    if ( (*(_DWORD *)(v8 + 692) & 0x800) == 0 )
    {
      if ( (v479[0] & 1) != 0 )
        *(_WORD *)(v8 + 120) |= 8u;
      v379 = v480;
      TcpDeliverReceive((KSPIN_LOCK *)v8, (KSPIN_LOCK *)(v8 + 440), v494, v493, (unsigned int)v376, *v480, v480[1]);
      goto LABEL_855;
    }
    v379 = v480;
    LODWORD(v470) = v480[1];
    LODWORD(v467) = *v480;
    TcpInspectReceive(
      (volatile signed __int32 *)v8,
      (PKSPIN_LOCK)(v8 + 440),
      v494,
      v493,
      (unsigned int)v376,
      v467,
      v470);
    if ( (v479[0] & 1) != 0 )
    {
      *(_WORD *)(v8 + 120) |= 8u;
      if ( (*(_DWORD *)(v8 + 116) & 0x400) == 0 )
LABEL_805:
        TcpInspectFin((PKSPIN_LOCK)v8);
      goto LABEL_855;
    }
  }
  else
  {
    v389 = (__int64)v494;
    v379 = v480;
    if ( v494 )
    {
      v388 = v493;
      *v493 = 0LL;
      v390 = *v379;
      v375 = (unsigned __int64)*v379 << 6;
      v391 = (char *)qword_1C020AEC0 + v375;
      if ( *(_QWORD *)((char *)qword_1C020AEC0 + v375 + 40) )
      {
        **((_QWORD **)v391 + 6) = v389;
        v391 = (char *)qword_1C020AEC0 + v375;
      }
      else
      {
        *((_QWORD *)v391 + 5) = v389;
      }
      v10 = *(_DWORD *)v391 == 0;
      *((_QWORD *)v391 + 6) = v388;
      if ( v10 )
      {
        v392 = TcpQueryMicrosecondCount(v390, 0LL);
        TcpDeferExecution(v392 / 0x3E8, v390);
      }
    }
    if ( (v479[0] & 1) != 0 )
    {
      *(_WORD *)(v8 + 120) |= 8u;
      if ( (*(_DWORD *)(v8 + 692) & 0x800) != 0 )
        goto LABEL_805;
      v393 = *(_QWORD **)(v8 + 544);
      if ( v393 )
        v394 = v393[4] + v393[9] + v393[10];
      else
        v394 = 0LL;
      if ( !(v394 + *(_QWORD *)(v8 + 472) + *(_QWORD *)(v8 + 512) + *(_QWORD *)(v8 + 520)) )
      {
        v395 = *(_DWORD *)(v8 + 116);
        if ( (v395 & 0x80u) != 0 )
          goto LABEL_832;
        ++*(_DWORD *)(v8 + 408);
        v396 = v395 | 0x80;
        v10 = (*(_BYTE *)(v8 + 690) & 2) == 0;
        *(_DWORD *)(v8 + 116) = v396;
        if ( v10 && *(_QWORD *)(v8 + 32) )
        {
          TcpTcbSignalNotificationChannelEvent(v8, 1u, 0, 0);
          TcpScheduleNotificationChannelWorkItemTcb(v8, 0LL, 1, 0LL, 0LL);
          v396 = *(_DWORD *)(v8 + 116);
        }
        if ( *(_DWORD *)(v8 + 108) != 4 )
        {
          v375 = (unsigned int)(*(_DWORD *)(v8 + 108) - 5);
          if ( *(_DWORD *)(v8 + 108) != 5 )
          {
            if ( *(_DWORD *)(v8 + 108) == 6 )
            {
              TcpCreateTimeWaitTcb(v8);
              TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
            }
            goto LABEL_832;
          }
          if ( dword_1C01FFDA4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
            && (byte_1C0207DE1 & 4) != 0 )
          {
            v468 = *(_DWORD *)(v8 + 128);
            v546[1] = 0LL;
            v546[0] = v8;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              0,
              (unsigned int)v546,
              5,
              8,
              v468,
              v8);
          }
          *(_DWORD *)(v8 + 116) |= 0x2000u;
          *(_DWORD *)(v8 + 108) = 8;
LABEL_831:
          LODWORD(v375) = HIDWORD(KeGetPcr()[1].LockArray);
          TcpTcbDelay(v8, v375, v389, v388);
          goto LABEL_832;
        }
        v375 = v396;
        if ( dword_1C01FFDA4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v389 = 512LL, (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v531 = 0LL;
            v375 = v396;
            if ( (byte_1C0207DE1 & 4) != 0 )
            {
              v469 = *(_DWORD *)(v8 + 128);
              v531 = (unsigned __int64)v8;
              McTemplateK0qqqp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v396,
                (unsigned int)&v531,
                4,
                7,
                v469,
                v8);
              v375 = *(unsigned int *)(v8 + 116);
            }
          }
        }
        v10 = (*(_BYTE *)(v8 + 683) & 8) == 0;
        *(_DWORD *)(v8 + 108) = 7;
        if ( v10 )
        {
          *(_DWORD *)(v8 + 116) = v375 | 0x2000;
          goto LABEL_831;
        }
LABEL_832:
        if ( (*(_BYTE *)(v8 + 120) & 2) == 0 )
        {
          v375 = *(_QWORD *)(v8 + 544);
          v397 = v375 ? *(_QWORD *)(v375 + 24) : 0LL;
          if ( !(*(_QWORD *)(v8 + 464) + v397) )
          {
            v398 = *(_DWORD *)(v8 + 116);
            if ( (v398 & 0x100) == 0 )
            {
              v399 = 0;
              v551 = 0;
              v550 = 0LL;
              if ( (v398 & 0x200000) == 0 )
              {
                if ( *(_QWORD *)(v8 + 448) || v375 && *(_QWORD *)(v375 + 8) )
                  v399 = 1;
                if ( v399 )
                {
                  TcpFlushRequestReceive((PKSPIN_LOCK)v8);
                  v398 = *(_DWORD *)(v8 + 116);
                }
                if ( (v398 & 0x100) == 0 )
                {
                  v400 = v398 | 0x100;
                  *(_DWORD *)(v8 + 116) = v400;
                  v401 = v400;
                  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
                  {
                    v401 = v400;
                    if ( (byte_1C0207DE2 & 0x10) != 0 )
                    {
                      v478 = *(_DWORD *)(v8 + 408);
                      v547[1] = 0LL;
                      v547[0] = v8;
                      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DELIVERY_FIN,
                        (unsigned int)v547,
                        v8,
                        v8 - 72,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        v478);
                      v401 = *(_DWORD *)(v8 + 116);
                    }
                  }
                  *(_DWORD *)(v8 + 116) = v401 | 0x200000;
                  *(_QWORD *)(v8 + 440) = &v550;
                  KeReleaseSpinLock((PKSPIN_LOCK)v8, 2u);
                  v402 = *(_QWORD *)(v8 + 88);
                  v403 = *(_QWORD *)(v8 + 96);
                  v499 = 2;
                  (*(void (__fastcall **)(__int64, int *))(v402 + 8))(v403, &v499);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
                  TcpLeaveTcbDelivery(v8, (PKSPIN_LOCK)(v8 + 440));
                  if ( (*(_DWORD *)(v8 + 116) & 4) == 0 && (*(_BYTE *)(v8 + 120) & 2) == 0 )
                    TcpShutdownTcb((PKSPIN_LOCK)v8);
                }
              }
            }
          }
        }
        v379 = v480;
      }
LABEL_855:
      if ( (v479[0] & 1) != 0 && (*(_BYTE *)(v8 + 120) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(v8);
        if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v532 = 0LL;
          if ( (byte_1C0207DE2 & 0x40) != 0 )
          {
            v455 = *(_DWORD *)(v8 + 124);
            v532 = (unsigned __int64)v8;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_REASSEMBLY,
              (unsigned int)&v532,
              v8,
              v455,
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
  v404 = *(_QWORD **)(v8 + 544);
  v405 = v404 ? v404[4] + v404[9] + v404[10] : 0LL;
  if ( v405 + *(_QWORD *)(v8 + 472) + *(_QWORD *)(v8 + 512) + *(_QWORD *)(v8 + 520) )
    goto LABEL_792;
  if ( !v492 || !(_DWORD)v376 )
  {
    v406 = (*(_BYTE *)(v8 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(v8 + 792) + 48LL);
    if ( !v406 && !v485 )
    {
      v407 = v379[1];
      v408 = *v379;
      v487 = v407;
      v409 = *((unsigned __int16 *)v490 + 26);
      v482 = v408;
      if ( !v409 )
        goto LABEL_792;
      while ( 2 )
      {
        --v409;
        v10 = (*(_BYTE *)(v8 + 168))++ == 0xFF;
        v410 = *(_BYTE *)(v8 + 168);
        v492 = v409;
        if ( v10 )
        {
          *(_BYTE *)(v8 + 168) = -1;
          goto LABEL_955;
        }
        if ( v410 == *(_BYTE *)(v8 + 675) )
        {
          v446 = *(_DWORD *)(v8 + 116) | 0x2000;
          *(_DWORD *)(v8 + 116) = v446;
          if ( (v446 & 0x800000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
            v447 = (char *)qword_1C020AEC0;
            v448 = v8 + 592;
            *(_DWORD *)(v8 + 116) |= 0x800000u;
            v449 = (unsigned __int64)v408 << 6;
            *(_QWORD *)(v8 + 592) = 0LL;
            if ( *(_QWORD *)&v447[v449 + 8] )
            {
              **(_QWORD **)&v447[v449 + 16] = v448;
              v447 = (char *)qword_1C020AEC0;
            }
            else
            {
              *(_QWORD *)&v447[v449 + 8] = v448;
            }
            *(_QWORD *)&v447[v449 + 16] = v448;
            TcpScheduleFlushDelay(v408);
          }
          if ( v409 )
          {
            v450 = *(unsigned __int8 *)(v8 + 168);
            if ( (unsigned int)(v409 + v450) <= 0xFF )
              *(_BYTE *)(v8 + 168) = v409 + v450;
            else
              *(_BYTE *)(v8 + 168) = -1;
          }
          goto LABEL_792;
        }
        if ( v410 != 1 )
          goto LABEL_955;
        v411 = *(unsigned __int16 *)(v8 + 672);
        v412 = *(_QWORD *)(v8 + 56);
        v413 = *(_DWORD *)(v8 + 116);
        v483 = v411;
        memset(&v512, 0, sizeof(v512));
        if ( (v413 & 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v405, v375);
        v414 = v411 + v407;
        if ( v411 + v407 != *(_DWORD *)(v8 + 1060) )
        {
          if ( !v414 )
            v414 = 1;
          *(_DWORD *)(v8 + 1060) = v414;
          v405 = *(unsigned int *)(v8 + 1048);
          if ( !(_DWORD)v405 || v414 - (int)v405 < 0 )
          {
            v415 = PartitionCount;
            v416 = (char *)PartitionTable + 192 * (v412 % (unsigned __int16)PartitionCount);
            v417 = *(PKSPIN_LOCK *)v416;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v416, &v512);
            while ( *((_DWORD *)v417 + 2) )
              ;
            if ( v415 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v512);
                v418 = PartitionCount;
                v416 = (char *)PartitionTable + 192 * (v412 % (unsigned __int16)PartitionCount);
                v419 = *(PKSPIN_LOCK *)v416;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v416, &v512);
                while ( *((_DWORD *)v419 + 2) )
                  ;
              }
              while ( v418 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v416 + 8)) )
              RtlResumeTimerWheel(*((_QWORD *)v416 + 8), v487);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v416 + 8), v8 + 1032) )
            {
              v420 = *(int *)(v8 + 1048);
              v421 = *((_DWORD *)v416 + 40);
              if ( (_DWORD)v420 )
              {
                if ( !v421 || (int)v420 - v421 < 0 )
                {
                  *((_DWORD *)v416 + 40) = v420;
                  v422 = (__int64)((unsigned __int128)((v416 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                  v423 = &TimerTable[51 * (((v422 >> 63) + (unsigned int)v422) % KeQueryActiveProcessorCountEx(0xFFFFu))];
                  KeAcquireSpinLockAtDpcLevel(v423);
                  if ( (v423[1] & 8) == 0 )
                    goto LABEL_945;
                  v424 = *((_DWORD *)v423 + 86);
                  v425 = 0;
                  if ( !v424 || (int)v420 - v424 < 0 )
                  {
                    *((_DWORD *)v423 + 86) = v420;
                    v425 = 1;
                  }
                  v426 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v428 = &TimerTable[51 * v426];
                    v429 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v428[3] )
                    {
                      v428[2] = TcpConvertPerformanceCounterToMicroseconds(
                                  &TimerTable[51 * v426],
                                  MEMORY[0xFFFFF78000000008]);
                      v428[3] = v429;
                    }
                    v427 = v428[2];
                  }
                  else
                  {
                    v427 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v430 = v427 / 0x3E8;
                  if ( v425 )
                  {
LABEL_918:
                    v431 = *((_WORD *)v423 + 4);
                    if ( (v431 & 2) != 0 )
                      goto LABEL_945;
                    if ( (v431 & 4) != 0 )
                    {
                      v441 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_945;
                      }
                      v442 = (char *)v423
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v423 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v443 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v423 + 4) = v431 | 4;
                      v432 = v430 + 10;
                      *((_DWORD *)v423 + 86) = v430 + 10;
                      if ( (_DWORD)v430 == -10 )
                      {
                        *((_DWORD *)v423 + 86) = 1;
                        v432 = 1;
                      }
                      v433 = *((_WORD *)v423 + 4);
                      LOBYTE(v434.LowPart) = 0;
                      v435 = v423[18];
                      if ( v432 )
                      {
                        if ( (v433 & 1) != 0 )
                          *((_WORD *)v423 + 4) = v433 & 0xFFFE;
                        v436 = v432 - v430;
                        if ( v436 <= 0 )
                          v437 = 1LL;
                        else
                          v437 = 10000LL * v436;
                        v438 = v437 + MEMORY[0xFFFFF78000000008];
                        v434.QuadPart = -v437;
                        v423[20] = v434.QuadPart;
                        v423[18] = v438;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v10 = (v423[1] & 8) == 0;
                        v423[19] = UnbiasedInterruptTime;
                        v440 = 1;
                        if ( v10 )
                          v440 = 100;
                        KeSetTimerEx((PKTIMER)(v423 + 31), v434, v440, (PKDPC)(v423 + 23));
                      }
                      else if ( (v433 & 1) == 0 )
                      {
                        *((_WORD *)v423 + 4) = v433 | 1;
                        KeCancelTimer((PKTIMER)(v423 + 31));
                      }
                      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 8) != 0 )
                        McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          ((char *)v423 - (char *)TimerTable) / 408,
                          (*((unsigned __int16 *)v423 + 4) >> 3) & 1,
                          1,
                          HIDWORD(KeGetPcr()[1].LockArray),
                          ((char *)v423 - (char *)TimerTable) / 408,
                          v430,
                          *((_DWORD *)v423 + 86),
                          v435,
                          v423[18],
                          v434.QuadPart,
                          (v423[1] & 8) != 0);
                      v441 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_945;
                      }
                      v442 = (char *)v423
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v423 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v443 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v441 + 3),
                      v443,
                      &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                      ((unsigned __int64)v442 >> 63) + (v442 >> 8),
                      v430);
                    goto LABEL_945;
                  }
                  if ( 10000 * (v420 - (unsigned int)v430) < (__int64)(v423[19]
                                                                     - v423[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v423 + 42);
                    goto LABEL_918;
                  }
LABEL_945:
                  KeReleaseSpinLockFromDpcLevel(v423);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v512);
            v409 = v492;
            LOBYTE(v411) = v483;
            v408 = v482;
          }
          v407 = v487;
        }
        if ( byte_1C0207DE1 < 0 )
        {
          v405 = v408;
          v444 = 51LL * v408;
          v445 = LOWORD(TimerTable[v444 + 4]);
          v375 = (unsigned int)(v445 - 1);
          if ( !(_WORD)v445 )
            LOWORD(v375) = 2;
          if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v548[1] = 0LL;
            v548[0] = v8;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v408 + (unsigned __int16)v375,
              (unsigned int)v548,
              v8,
              2,
              v411,
              v408,
              TimerTable[v444 + 3],
              TimerTable[v444 + 2],
              TimerTable[51 * v408 + 5 + (unsigned __int16)v375],
              TimerTable[51 * v408 + 8 + (unsigned __int16)v375]);
          }
        }
LABEL_955:
        if ( !v409 )
          goto LABEL_792;
        continue;
      }
    }
  }
  TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
  return 1;
}
