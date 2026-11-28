/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C004CDE0
 * Callers:
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C01151B0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1C000164C (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     TcpDereferenceTcb @ 0x1C0004370 (TcpDereferenceTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0030810 (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateIsnPartition @ 0x1C0057C74 (TcpUpdateIsnPartition.c)
 *     TcpInsertTcb @ 0x1C0057D30 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005FD40 (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0060008 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C0063A14 (TcpipEvaluateTlFilter.c)
 *     InetInspectCleanupEndpoint @ 0x1C0078010 (InetInspectCleanupEndpoint.c)
 *     RngGetBufferRngPool @ 0x1C00880BC (RngGetBufferRngPool.c)
 *     IppCleanupLocalAddress @ 0x1C0088784 (IppCleanupLocalAddress.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B50 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpDereferenceSynTcb @ 0x1C00F7424 (TcpDereferenceSynTcb.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C01012CC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x1C0103F94 (TcpInvokeCcb.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C0107578 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C0107A04 (TcpTcbSelectRcvScaleFactor.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C010A99C (TcpSynchronizeTcbDelivery.c)
 *     TcpCloseSynTcb @ 0x1C010FD2C (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0110C1C (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C011977C (TcpTcbIsAutotuningEnabled.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B37A0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        unsigned __int64 a1,
        __int64 a2,
        void *a3,
        char *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        void *a9,
        int a10,
        __int64 a11,
        _SLIST_ENTRY *a12)
{
  unsigned int LockArray_high; // r12d
  int v16; // eax
  unsigned int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rsi
  PSLIST_ENTRY v21; // rdi
  __int64 v22; // rdx
  __int64 (__fastcall *v23)(__int64, __int64, __int64, __int64); // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  int *v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  int Next_high; // eax
  unsigned int v35; // eax
  _BYTE *v36; // rcx
  void *v37; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v39; // rdx
  _SLIST_ENTRY *v40; // rax
  unsigned __int8 v41; // al
  _SLIST_ENTRY *v42; // rdx
  char v43; // al
  char v44; // cl
  char v45; // al
  char v46; // r8
  char v47; // al
  char v48; // cl
  _SLIST_ENTRY *v49; // rsi
  _SLIST_ENTRY *v50; // rax
  __int64 v51; // rsi
  int v52; // eax
  int v53; // edx
  _WORD *v54; // rbx
  unsigned __int64 v55; // rax
  __int16 *v56; // rsi
  _BYTE *v57; // rdx
  int v58; // ecx
  unsigned __int64 v59; // r8
  __int64 v60; // rcx
  __int16 v61; // dx
  unsigned int v62; // edx
  __int16 *v63; // r13
  __int64 v64; // rbx
  int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // r9
  __int16 v68; // cx
  _SLIST_ENTRY *v69; // rcx
  _SLIST_ENTRY *v70; // rax
  int v71; // ecx
  int v72; // eax
  _SLIST_ENTRY *v73; // r8
  __int64 *v74; // rdx
  __int64 v75; // rax
  _DWORD *v76; // rax
  PVOID v77; // rbx
  __int64 v78; // rax
  __int64 *v79; // rax
  unsigned __int16 v80; // dx
  __int64 v81; // rcx
  __int64 v82; // rbx
  int v83; // ebx
  int v84; // ebx
  bool v85; // sf
  KSPIN_LOCK *v86; // rbx
  unsigned __int32 v87; // eax
  int inserted; // eax
  __int64 *v89; // rdx
  _SLIST_ENTRY *v90; // rax
  __int64 v91; // r8
  __int64 *v92; // rcx
  KSPIN_LOCK v93; // rbx
  KSPIN_LOCK *v94; // r14
  unsigned __int64 v95; // rbx
  unsigned __int64 v96; // rbx
  __int64 v97; // r15
  __int64 *v98; // rax
  void *v99; // rcx
  __int64 v100; // rax
  _SLIST_ENTRY *v101; // r13
  KSPIN_LOCK *v102; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v104; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  unsigned __int8 v107; // r15
  volatile signed __int32 *v108; // r14
  unsigned int v109; // esi
  signed __int32 v110; // esi
  int *v111; // r12
  size_t v112; // r8
  __int64 v113; // rsi
  char *v114; // rsi
  char *v115; // rsi
  int v116; // r9d
  int v117; // r8d
  int v118; // edx
  int v119; // r11d
  int v120; // r10d
  int v121; // edx
  int v122; // r8d
  int v123; // r9d
  int v124; // r13d
  int v125; // r10d
  int v126; // edx
  int v127; // r8d
  int v128; // r9d
  int v129; // r10d
  int v130; // edx
  int v131; // r15d
  int v132; // r14d
  int v133; // r8d
  int v134; // r9d
  int v135; // r11d
  int v136; // r10d
  int v137; // r14d
  int v138; // r9d
  int v139; // r8d
  int v140; // edx
  int v141; // r10d
  int v142; // r9d
  int v143; // r8d
  int v144; // edx
  int v145; // r10d
  int v146; // r9d
  int v147; // r8d
  int v148; // r11d
  int v149; // r10d
  int v150; // edx
  int v151; // r8d
  int v152; // r9d
  int v153; // r10d
  int v154; // edx
  int v155; // r8d
  int v156; // r9d
  int v157; // r10d
  int v158; // edx
  int v159; // r8d
  int v160; // r9d
  int v161; // r10d
  int v162; // r11d
  int v163; // r8d
  int v164; // r9d
  int v165; // edx
  int v166; // ecx
  int v167; // r8d
  int v168; // r9d
  int v169; // edx
  int v170; // ecx
  int v171; // r8d
  int v172; // r9d
  int v173; // edx
  int v174; // ecx
  int v175; // r8d
  int v176; // r9d
  int v177; // r10d
  int v178; // r11d
  int v179; // r8d
  int v180; // edx
  int v181; // ecx
  int v182; // edx
  PSLIST_ENTRY result; // rax
  volatile signed __int32 *v184; // r10
  __int32 v185; // ecx
  int v186; // eax
  __int32 v187; // ecx
  unsigned int v188; // edx
  unsigned int v189; // eax
  LARGE_INTEGER v190; // rax
  LARGE_INTEGER v191; // r9
  LARGE_INTEGER v192; // r8
  __int64 v193; // rdx
  unsigned __int64 v194; // rcx
  unsigned __int16 v195; // ax
  unsigned __int16 v196; // ax
  char v197; // al
  unsigned int v198; // r8d
  __int64 v199; // r9
  __int64 v200; // rax
  __int64 v201; // rbx
  char v202; // al
  __int64 v203; // rcx
  __int64 v204; // rax
  KSPIN_LOCK *v205; // rsi
  char *v206; // r8
  ADDRESS_FAMILY v207; // cx
  UCHAR v208; // al
  int v209; // edx
  __int64 v210; // r8
  __int64 v211; // r10
  char v212; // r11
  int v213; // eax
  int v214; // edx
  char v215; // cl
  int v216; // ecx
  unsigned int v217; // ecx
  char v218; // al
  __int64 v219; // rdx
  __int64 v220; // rcx
  _DWORD *v221; // rdx
  char v222; // al
  int updated; // esi
  int v224; // eax
  __int64 v225; // r9
  _SLIST_ENTRY *v226; // rcx
  int v227; // eax
  char v228; // [rsp+20h] [rbp-E0h]
  char v229; // [rsp+28h] [rbp-D8h]
  char v230; // [rsp+28h] [rbp-D8h]
  KIRQL v231; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v232[7]; // [rsp+61h] [rbp-9Fh] BYREF
  void *Src; // [rsp+68h] [rbp-98h]
  unsigned int v234; // [rsp+70h] [rbp-90h]
  int v235; // [rsp+74h] [rbp-8Ch]
  int v236; // [rsp+78h] [rbp-88h]
  __int64 v237; // [rsp+80h] [rbp-80h]
  __int64 CompartmentUnderLock; // [rsp+88h] [rbp-78h]
  unsigned int v239; // [rsp+90h] [rbp-70h] BYREF
  int v240; // [rsp+94h] [rbp-6Ch] BYREF
  int v241; // [rsp+98h] [rbp-68h]
  int v242; // [rsp+9Ch] [rbp-64h]
  int v243; // [rsp+A0h] [rbp-60h]
  int v244; // [rsp+A4h] [rbp-5Ch]
  int v245; // [rsp+A8h] [rbp-58h]
  void *v246; // [rsp+B0h] [rbp-50h]
  __int64 v247; // [rsp+B8h] [rbp-48h]
  unsigned int v248; // [rsp+C0h] [rbp-40h] BYREF
  int v249; // [rsp+C4h] [rbp-3Ch]
  unsigned int v250; // [rsp+C8h] [rbp-38h]
  __int64 v251; // [rsp+D0h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D8h] [rbp-28h] BYREF
  _WORD Argument2[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v254; // [rsp+E4h] [rbp-1Ch]
  __int64 v255; // [rsp+E8h] [rbp-18h]
  __int64 v256; // [rsp+F0h] [rbp-10h]
  __int64 v257; // [rsp+F8h] [rbp-8h]
  __int16 v258; // [rsp+100h] [rbp+0h]
  __int16 v259; // [rsp+102h] [rbp+2h]
  int v260; // [rsp+104h] [rbp+4h]
  int v261; // [rsp+108h] [rbp+8h]
  int v262; // [rsp+10Ch] [rbp+Ch]
  __int64 v263; // [rsp+110h] [rbp+10h]
  __int64 v264; // [rsp+118h] [rbp+18h]
  __int64 v265; // [rsp+120h] [rbp+20h] BYREF
  __int64 v266; // [rsp+128h] [rbp+28h]
  int v267; // [rsp+130h] [rbp+30h]
  int v268; // [rsp+134h] [rbp+34h]
  __int128 v269; // [rsp+138h] [rbp+38h] BYREF
  __int128 v270; // [rsp+148h] [rbp+48h]
  _BYTE *v271; // [rsp+158h] [rbp+58h]
  _QWORD v272[2]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v273; // [rsp+170h] [rbp+70h]
  _QWORD v274[6]; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v276; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v277[4]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v278[20]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v279[18]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int128 v280; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v281[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v282[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v283[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v284[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v285[2]; // [rsp+380h] [rbp+280h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v263 = a5;
  v264 = a6;
  v247 = a7;
  v237 = a8;
  v246 = a9;
  v251 = a11;
  v16 = HIDWORD(KeGetPcr()[1].LockArray);
  Src = a3;
  v250 = LockArray_high;
  v17 = v16 + 1;
  v18 = *((_QWORD *)TcpEndpointPool + 4);
  v19 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  if ( v17 < *(_DWORD *)TcpEndpointPool )
    v19 = v17;
  v20 = *(_QWORD *)(v18 + 8 * v19);
  if ( !*(_BYTE *)(v20 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v18 + 8 * v19));
  ++*(_DWORD *)(v20 + 20);
  v21 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v20);
  if ( !v21 )
  {
    v22 = *(unsigned int *)(v20 + 44);
    v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v20 + 48);
    v24 = *(unsigned int *)(v20 + 40);
    v25 = *(unsigned int *)(v20 + 36);
    ++*(_DWORD *)(v20 + 24);
    v21 = (PSLIST_ENTRY)v23(v25, v22, v24, v20);
    if ( !v21 )
    {
      if ( v247 )
        InetInspectCleanupEndpoint(v247);
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v26,
          L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      goto LABEL_219;
    }
  }
  memset(v21, 0, 0x68uLL);
  memset((char *)&v21[6].Next + 12, 0, 0x3CCuLL);
  *((_DWORD *)&v21[6].Next + 2) = 1;
  RtlInitializeBitMap((PRTL_BITMAP)(&v21[51].Next + 1), (PULONG)&v21[52].Next + 2, 0x10u);
  HIDWORD(v21[24].Next) = 3;
  LODWORD(v21[38].Next) = -1;
  KeInitializeSpinLock((PKSPIN_LOCK)v21);
  *((_WORD *)&v21[7].Next + 4) |= 1u;
  *((_QWORD *)&v21[31].Next + 1) = v21 + 30;
  HIDWORD(v21[40].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v21[40].Next)) & 0xFFFFFF;
  KeQuerySystemTimePrecise(&v21[46].Next + 1);
  WORD1(v21[43].Next) |= 1u;
  v27 = *(int **)(a1 + 88);
  v266 = 0LL;
  v268 = 0;
  v28 = *v27;
  v265 = *(_QWORD *)(a2 + 40);
  v29 = *(_QWORD *)(a2 + 48);
  v267 = v28;
  v30 = (*(__int64 (__fastcall **)(__int64 *))(v29 + 216))(&v265);
  v31 = v266;
  if ( v30 < 0 )
    v31 = 0LL;
  *((_QWORD *)&v21[61].Next + 1) = v31;
  if ( !v31 )
  {
    if ( v247 )
      InetInspectCleanupEndpoint(v247);
    v198 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v199 = *((_QWORD *)TcpEndpointPool + 4);
    v200 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v198 < *(_DWORD *)TcpEndpointPool )
      v200 = v198;
    v201 = *(_QWORD *)(v199 + 8 * v200);
    if ( !*(_BYTE *)(v201 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v199 + 8 * v200));
    ++*(_DWORD *)(v201 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v201) < *(_WORD *)(v201 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v201, v21);
    }
    else
    {
      ++*(_DWORD *)(v201 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v201 + 56))(v21, v201);
    }
    goto LABEL_219;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v281[1] = 0LL;
    v281[0] = v21;
    EtwEx_tidActivityInfo(v31, &ActivityStart, v281);
  }
  v32 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v21->Next + 1) = v32;
  _InterlockedIncrement((volatile signed __int32 *)(v32 + 16));
  v21[1].Next = (_SLIST_ENTRY *)a2;
  v33 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v33
                                    + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), 2uLL);
  *((_WORD *)&v21[43].Next + 5) = *(_WORD *)(a2 + 24);
  Next_high = HIDWORD(v21[7].Next);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    v35 = Next_high & 0xFFFFFFEF;
  else
    v35 = Next_high | 0x10;
  HIDWORD(v21[7].Next) = v35;
  v21[44].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  v36 = Src;
  if ( Src )
  {
    *((_QWORD *)&v21[47].Next + 1) = *((_QWORD *)Src + 12);
    v202 = v36[131];
    *((_QWORD *)v36 + 12) = 0LL;
    WORD1(v21[43].Next) = WORD1(v21[43].Next) & 0xFDFF | (((v202 & 4) != 0) << 9);
  }
  else
  {
    *((_QWORD *)&v21[47].Next + 1) = v247;
  }
  v37 = *(void **)(a1 + 48);
  *((_QWORD *)&v21[45].Next + 1) = v37;
  ObfReferenceObject(v37);
  Next = v21[1].Next;
  v21[47].Next = *(_SLIST_ENTRY **)(a1 + 72);
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v39 = *(_QWORD *)(a1 + 272);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 296) )
  {
    v39 = *(_QWORD *)(a1 + 288);
  }
  else
  {
    v39 = 0LL;
  }
  v272[0] = *((_QWORD *)&Next[2].Next + 1);
  v40 = Next[3].Next;
  v273 = 0LL;
  v272[1] = v39;
  if ( ((int (__fastcall *)(_QWORD *))v40[17].Next)(v272) < 0 )
  {
    v21[48].Next = 0LL;
    v41 = 0;
  }
  else
  {
    v21[48].Next = (_SLIST_ENTRY *)v273;
    v41 = BYTE8(v273);
  }
  v42 = v21[1].Next;
  v232[1] = v41;
  HIDWORD(v21[43].Next) ^= (HIDWORD(v21[43].Next) ^ (v41 << 18)) & 0x40000;
  *(PSLIST_ENTRY)((char *)v21 + 648) = *(PSLIST_ENTRY)(a1 + 232);
  *(PSLIST_ENTRY)((char *)v21 + 664) = *(PSLIST_ENTRY)(a1 + 248);
  *((_QWORD *)&v21[42].Next + 1) = *(_QWORD *)(a1 + 264);
  v43 = *((_BYTE *)&v21[42].Next + 11);
  if ( (v43 & 2) == 0 )
    *((_BYTE *)&v21[42].Next + 11) = (*((_BYTE *)&v42[9].Next + 12) != 0) | v43 & 0xFE;
  v44 = *((_BYTE *)&v21[42].Next + 9);
  if ( (v44 & 2) == 0 )
  {
    if ( *((_BYTE *)&v42[11].Next + 9) )
      v45 = 4;
    else
      v45 = 0;
    v44 = v45 | v44 & 0xFB;
    *((_BYTE *)&v21[42].Next + 9) = v44;
  }
  v46 = *((_BYTE *)&v21[42].Next + 8);
  if ( (v46 & 0x40) == 0 )
  {
    *((_DWORD *)&v21[40].Next + 3) = HIDWORD(v42[10].Next);
    LODWORD(v21[41].Next) = *((_DWORD *)&v42[10].Next + 2);
  }
  if ( (v46 & 0x20) == 0 )
  {
    if ( *((_BYTE *)&v42[9].Next + 13) )
      v47 = 64;
    else
      v47 = 0;
    *((_BYTE *)&v21[42].Next + 9) = v47 | v44 & 0xBF;
  }
  BYTE4(v21[42].Next) = BYTE3(v42[10].Next);
  v48 = *((_BYTE *)&v21[42].Next + 14) ^ (*((_BYTE *)&v21[42].Next + 14) ^ (4 * *((_BYTE *)&v42[12].Next + 8))) & 0xC;
  *((_BYTE *)&v21[42].Next + 14) = v48;
  if ( LOBYTE(v42[14].Next) )
    *((_WORD *)&v21[41].Next + 6) = v42[13].Next;
  if ( !*((_BYTE *)&v42[13].Next + 11) )
    *((_BYTE *)&v21[42].Next + 14) = v48 & 0xFE;
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (WORD1(v21[43].Next) & 0x200) != 0)
    && (byte_1C0207DE6 & 8) != 0 )
  {
    v228 = BYTE4(v21[40].Next);
    v282[1] = 0LL;
    v282[0] = v21;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v42,
      (unsigned int)v282,
      (_DWORD)v21,
      v228,
      (__int64)L"Initializing Template Accept TCB");
  }
  v49 = v21[48].Next;
  v50 = v21[1].Next;
  CompartmentUnderLock = **(_QWORD **)(v237 + 8);
  v247 = (__int64)v50;
  memset(v278, 0, 0x98uLL);
  v278[8] = v246;
  v278[2] = v49;
  LODWORD(v278[3]) = 0;
  v278[4] = 0LL;
  LODWORD(v278[7]) = a10;
  if ( CompartmentUnderLock )
    v278[0] = CompartmentUnderLock;
  else
    LODWORD(v278[1]) = 0;
  v51 = v237;
  v278[9] = v237;
  v52 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v247 + 48) + 64LL))(*(_QWORD *)(v247 + 40), v278);
  *((_QWORD *)&v21[1].Next + 1) = v278[15];
  LODWORD(v237) = v52;
  if ( v52 < 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v203 = *(_QWORD *)(a1 + 40);
      LOBYTE(v53) = v203 != a2;
      v204 = InetFormatLocalSockAddrAtDispatchLevel(v203, v53, v51, *(_WORD *)(a1 + 114));
      v205 = (KSPIN_LOCK *)Src;
      CompartmentUnderLock = v204;
      if ( Src )
        a4 = (char *)Src + 126;
      v206 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
               *(_QWORD *)(a1 + 40) != a2,
               1,
               (int)v246,
               a10,
               *(_WORD *)a4);
      if ( dword_1C01FFDA4 == 1
        && (!TcpipTraceFiltersExist || (WORD1(v21[43].Next) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v207 = *(_WORD *)v206;
        v283[1] = 0LL;
        v283[0] = a1;
        SOCKADDR_SIZE(v207);
        v208 = SOCKADDR_SIZE(*(_WORD *)CompartmentUnderLock);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
          (unsigned int)v283,
          v208,
          v211,
          v209,
          v210,
          v237,
          v212,
          v212,
          (char)v21,
          v212);
      }
    }
    else
    {
      v205 = (KSPIN_LOCK *)Src;
    }
    HIDWORD(v21[7].Next) |= 0x40000000u;
    TcpDereferenceTcb((__int64)v21);
    goto LABEL_220;
  }
  if ( !TcpipIsServerSKU && (int)TcpTcbIssueOrCancelPathBwEstimation((__int64)v21, 1) >= 0 )
    WORD1(v21[43].Next) |= 8u;
  if ( dword_1C01FFDA4 == 1 )
  {
    v280 = 0LL;
    if ( (byte_1C0207DE1 & 4) != 0 )
    {
      v229 = (char)v21[8].Next;
      v280 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v53,
        (unsigned int)&v280,
        1,
        3,
        v229,
        (char)v21);
    }
  }
  v54 = Src;
  v55 = v251;
  *((_DWORD *)&v21[6].Next + 3) = 3;
  *((_QWORD *)&v21[3].Next + 1) = v55;
  v21[5].Next = a12;
  if ( v54 )
  {
    v63 = (__int16 *)&v21[7].Next + 1;
    WORD1(v21[7].Next) = v54[63];
    v56 = (__int16 *)&v21[7];
    LOWORD(v21[7].Next) = v54[62];
    WORD1(v21[10].Next) = v54[80];
    v213 = *((_DWORD *)v54 + 35);
    HIDWORD(v21[9].Next) = v213;
    *((_DWORD *)&v21[9].Next + 3) = v213;
    *((_DWORD *)&v21[20].Next + 3) = *((_DWORD *)v54 + 39);
    *((_BYTE *)&v21[42].Next + 9) ^= (*((_BYTE *)&v21[42].Next + 9) ^ (*((_BYTE *)v54 + 130) >> 3)) & 8;
    LOBYTE(v21[43].Next) = *((_BYTE *)v54 + 163);
    TcpTcbApplyRcvScaleFactor(v21, *((unsigned __int8 *)v54 + 162));
    v215 = *((_BYTE *)&v21[42].Next + 9) ^ (*((_BYTE *)&v21[42].Next + 9) ^ (*((_BYTE *)v54 + 130) >> 3)) & 4;
    *((_BYTE *)&v21[42].Next + 9) = v215;
    if ( (v215 & 4) != 0 )
    {
      HIDWORD(v21[39].Next) = *((_DWORD *)v54 + 38);
      *((_DWORD *)&v21[38].Next + 2) = *((_DWORD *)v54 + 36);
      *((_DWORD *)&v21[38].Next + 3) = *((_DWORD *)v54 + 37);
    }
    *((_BYTE *)&v21[42].Next + 9) = v215 ^ (v215 ^ (*((_BYTE *)v54 + 130) >> 4)) & 1;
    v216 = *((_DWORD *)v54 + 42);
    HIDWORD(v21[40].Next) = v216;
    if ( dword_1C01FFDA4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v214 = 512, (WORD1(v21[43].Next) & 0x200) != 0) )
      {
        if ( (byte_1C0207DE6 & 8) != 0 )
        {
          v284[1] = 0LL;
          v284[0] = v21;
          McTemplateK0pqz_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v214,
            (unsigned int)v284,
            (_DWORD)v21,
            v216,
            (__int64)L"Initializing Template Accept from SYN_TCB");
        }
      }
    }
    *((_WORD *)&v21[41].Next + 6) = v54[82];
    TcpApplySynOptionsToTcb((_DWORD)v21, 0, (*((_BYTE *)v54 + 131) & 2) != 0, 0, 0LL, 0, LockArray_high);
    v217 = HIDWORD(v21[43].Next) & 0xFFFFDFFF | ((v54[65] & 0x80) << 6);
    HIDWORD(v21[43].Next) = v217;
    if ( (v217 & 0x2000) != 0 )
      HIDWORD(v21[43].Next) = v217 & 0xFFFF3FFF | 0x4000;
  }
  else
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *((_WORD *)&v21[1].Next[1].Next + 4) == 23 )
      RngGetBufferRngPool(
        (char *)PartitionTable + 192 * (v55 % (unsigned __int16)PartitionCount) + 80,
        v55 % (unsigned __int16)PartitionCount,
        (char *)&v21[20].Next + 12);
    v56 = (__int16 *)&v21[7];
    WORD1(v21[7].Next) = *(_WORD *)a4;
    v57 = a4 + 20;
    LOWORD(v21[7].Next) = *((_WORD *)a4 + 1);
    v58 = (unsigned __int16)__ROR2__(*((_WORD *)a4 + 7), 8);
    HIDWORD(v21[9].Next) = v58;
    *((_DWORD *)&v21[9].Next + 3) = v58;
    v59 = (unsigned __int64)&a4[4 * ((unsigned __int8)a4[12] >> 4)];
    v271 = 0LL;
    v269 = 0LL;
    v270 = 0LL;
    if ( (unsigned __int64)(a4 + 20) < v59 )
    {
      while ( *v57 == 1 )
      {
        v60 = 1LL;
LABEL_61:
        v57 += v60;
        if ( (unsigned __int64)v57 >= v59 )
          goto LABEL_62;
      }
      switch ( *v57 )
      {
        case 0:
          break;
        case 2:
          if ( v59 - (unsigned __int64)v57 >= 4 && v57[1] == 4 )
          {
            *(_QWORD *)&v269 = v57;
            v60 = 4LL;
            goto LABEL_61;
          }
          break;
        case 3:
          if ( v59 - (unsigned __int64)v57 >= 3 && v57[1] == 3 )
          {
            *((_QWORD *)&v269 + 1) = v57;
            v60 = 3LL;
            goto LABEL_61;
          }
          break;
        case 4:
          if ( v59 - (unsigned __int64)v57 >= 2 && v57[1] == 2 )
          {
            *(_QWORD *)&v270 = v57;
            v60 = 2LL;
            goto LABEL_61;
          }
          break;
        case 8:
          if ( v59 - (unsigned __int64)v57 >= 0xA && v57[1] == 10 )
          {
            *((_QWORD *)&v270 + 1) = v57;
            v60 = 10LL;
            goto LABEL_61;
          }
          break;
        case 0x22:
          if ( v59 - (unsigned __int64)v57 >= 2 )
          {
            v60 = (unsigned __int8)v57[1];
            if ( v60 <= (__int64)(v59 - (_QWORD)v57) && ((_BYTE)v60 == 2 || (unsigned __int8)(v60 - 6) <= 0xCu) )
            {
              v271 = v57;
              goto LABEL_61;
            }
          }
          break;
        default:
          if ( v59 - (unsigned __int64)v57 >= 2 )
          {
            v60 = (unsigned __int8)v57[1];
            if ( (__int64)(v59 - (_QWORD)v57) >= v60 && (unsigned __int8)v60 >= 2u )
              goto LABEL_61;
          }
          break;
      }
LABEL_62:
      LockArray_high = v250;
    }
    LOBYTE(v59) = 1;
    TcpApplySynOptionsToTcb(
      (_DWORD)v21,
      (unsigned int)&v269,
      v59,
      (unsigned __int8)a4[13],
      (__int64)v246,
      *(unsigned __int16 *)(a2 + 72),
      LockArray_high);
    v61 = 0;
    HIDWORD(v21[43].Next) ^= (HIDWORD(v21[43].Next) ^ (*(unsigned __int8 *)(a2 + 162) << 13)) & 0x2000;
    if ( (a4[13] & 0xC0) == 0xC0 )
      v61 = 0x2000;
    v62 = HIDWORD(v21[43].Next) & (*(_DWORD *)&v61 | 0xFFFFDFFF);
    HIDWORD(v21[43].Next) = v62;
    if ( (v62 & 0x2000) != 0 )
      HIDWORD(v21[43].Next) = v62 & 0xFFFF3FFF | 0x4000;
    v63 = (__int16 *)&v21[7].Next + 1;
    if ( dword_1C01FFDA4 )
      WORD1(v21[43].Next) = WORD1(v21[43].Next) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                               *((unsigned __int16 *)&v21[1].Next[1].Next + 4),
                                                               ***(_DWORD ***)(**((_QWORD **)&v21[1].Next + 1) + 8LL),
                                                               **(_QWORD **)(**((_QWORD **)&v21[1].Next + 1) + 16LL),
                                                               *(_QWORD *)(*((_QWORD *)&v21[1].Next + 1) + 16LL),
                                                               (__int64)&v21[7],
                                                               (__int64)&v21[7].Next + 2,
                                                               *((PEPROCESS *)&v21[45].Next + 1)) & 1) << 9);
  }
  v64 = *((_QWORD *)&v21[47].Next + 1);
  *((_DWORD *)&v21[26].Next + 2) = *((_DWORD *)&v21[40].Next + 2);
  if ( *(_DWORD *)(v64 + 24) == 6 )
  {
    v65 = *(_DWORD *)(v64 + 32);
    if ( (v65 & 0x10) == 0 )
    {
      *(_QWORD *)(v64 + 320) = v21;
      if ( *((_QWORD *)&v21[1].Next + 1) )
      {
        if ( (v65 & 0x100000) == 0 && (*(_BYTE *)(v64 + 296) & 1) != 0 )
        {
          v66 = *(_QWORD *)(v64 + 480);
          if ( *(_DWORD *)(v66 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress(v66);
          }
          else
          {
            v67 = *(_QWORD *)(v66 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v67
                                              + (unsigned int)(*(_DWORD *)(v67 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v67 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v67 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress(v66);
            }
          }
        }
        if ( (*(_DWORD *)(v64 + 36) & 0x10) == 0 )
          *(_QWORD *)(v64 + 480) = **((_QWORD **)&v21[1].Next + 1);
        *(_WORD *)(v64 + 42) = *v56;
        *(_QWORD *)(v64 + 16) = *(_QWORD *)(*((_QWORD *)&v21[1].Next + 1) + 16LL);
        *(_WORD *)(v64 + 44) = *v63;
        v68 = *((_WORD *)&v21[1].Next[1].Next + 4);
        if ( *(_WORD *)(v64 + 40) != v68 )
          *(_WORD *)(v64 + 40) = v68;
      }
    }
  }
  memset(v279, 0, 0x88uLL);
  v69 = v21[1].Next;
  v277[0] = *((_QWORD *)&v21[1].Next + 1);
  v277[2] = v279;
  v277[1] = v21[48].Next;
  v70 = v69[3].Next;
  v277[3] = 0LL;
  if ( ((int (__fastcall *)(_QWORD *))v70[5].Next)(v277) < 0 || *(_QWORD *)((char *)&v279[3] + 4) == 1024000LL )
  {
    v71 = 0;
    v72 = 24576000;
  }
  else
  {
    v71 = 4 * LODWORD(v279[4]);
    v72 = 8 * HIDWORD(v279[3]);
  }
  *((_DWORD *)&v21[37].Next + 2) = v72;
  *((_DWORD *)&v21[37].Next + 3) = v71;
  if ( v279[14] )
    ((void (*)(void))v21[1].Next[3].Next[8].Next)();
  if ( *((_DWORD *)&v21[6].Next + 3) == 2 )
  {
    v218 = *((_BYTE *)&v21[42].Next + 9) ^ (*((_BYTE *)&v21[42].Next + 9) ^ (8
                                                                           * TcpTcbIsAutotuningEnabled(v21[1].Next, v21))) & 8;
    *((_BYTE *)&v21[42].Next + 9) = v218;
    if ( (v218 & 8) != 0 )
    {
      TcpTcbSelectRcvScaleFactor(v21);
    }
    else
    {
      BYTE1(v21[43].Next) = 0;
      if ( *((char *)&v21[42].Next + 8) < 0 && *((_DWORD *)&v21[40].Next + 2) > 0xFFFFu )
        *((_DWORD *)&v21[40].Next + 2) = 0xFFFF;
    }
  }
  v73 = v21[1].Next;
  v74 = (__int64 *)*((_QWORD *)&v21[1].Next + 1);
  v274[5] = 0LL;
  v274[4] = 6LL;
  v274[0] = *((_QWORD *)&v73[2].Next + 1);
  v75 = *v74;
  v274[1] = 0LL;
  v274[2] = **(_QWORD **)(v75 + 16);
  v274[3] = v74[2];
  *((_WORD *)&v21[10].Next + 5) = (*((__int64 (__fastcall **)(_QWORD *))&v73[3].Next->Next + 1))(v274);
  if ( byte_1C0207DE7 < 0
    || !TcpipIsServerSKU
    && ((unsigned int)dword_1C01FFDD0 > 0x10 && tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x200000000000LL)
      ? (v197 = 1)
      : (v197 = 0),
        v197) )
  {
    *((_WORD *)&v21[41].Next + 4) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v21) < 0 )
  {
    HIDWORD(v21[7].Next) |= 0x40000000u;
    TcpDereferenceTcb((__int64)v21);
LABEL_219:
    v205 = (KSPIN_LOCK *)Src;
LABEL_220:
    if ( v205 )
    {
      TcpCloseSynTcb(v205);
      v219 = 192LL * LockArray_high;
      --*(_DWORD *)(*(_QWORD *)(v205[9] + 128) + v219 + 68);
      ++*(_DWORD *)(*(_QWORD *)(v205[9] + 128) + v219 + 8);
    }
    return 0LL;
  }
  v76 = (_DWORD *)*((_QWORD *)&v21[61].Next + 1);
  v77 = TcpCompartmentSet;
  v231 = 0;
  v248 = 0;
  LODWORD(v237) = *v76;
  if ( (_DWORD)v237 == 1 )
  {
    v78 = *((_QWORD *)TcpCompartmentSet + 41);
  }
  else
  {
    RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v248, &v231);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v77, (unsigned int)v237, 0LL);
    RtlReleaseScalableReadLock((__int64)v77, v248, v231);
    v78 = CompartmentUnderLock;
  }
  v79 = *(__int64 **)(v78 + 32);
  v80 = __ROR2__(*v56, 8);
  v234 = (unsigned __int8)v80;
  v81 = *v79;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v82 = *(_QWORD *)(v81 + 8 * ((unsigned __int64)v80 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v82, &LockHandle);
  while ( *(_DWORD *)(v82 + 8) )
    ;
  if ( *(_WORD *)(v82 + 16) )
  {
    *(_DWORD *)(32LL * v234 + *(_QWORD *)(v82 + 24)) += 32;
  }
  else
  {
    v220 = *(_QWORD *)(v82 + 24);
    if ( !v220 || (v221 = (_DWORD *)(v220 + 32LL * v234), (*v221 & 0xFFFFFFE0) == 0) )
    {
      v83 = 0;
      goto LABEL_96;
    }
    *v221 += 32;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v82 + 20));
  v83 = 1;
LABEL_96:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v84 = v83 << 31;
  v85 = (v84 | HIDWORD(v21[7].Next) & 0x7FFFFFFF) < 0;
  HIDWORD(v21[7].Next) = v84 | HIDWORD(v21[7].Next) & 0x7FFFFFFF;
  if ( !v85 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Passive TCB failed to acquire weak port reference");
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (WORD1(v21[43].Next) & 0x200) != 0) && byte_1C0207DE5 < 0 )
  {
    v230 = SHIDWORD(v21[7].Next) < 0;
    v222 = __ROR2__(*v56, 8);
    v285[1] = 0LL;
    v285[0] = v21;
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
      (unsigned int)v285,
      (_DWORD)v21,
      v222,
      v230,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
  v86 = (KSPIN_LOCK *)Src;
  if ( Src )
  {
    v224 = *((_DWORD *)Src + 34);
    v225 = *((_QWORD *)&v21[1].Next + 1);
    v226 = v21[1].Next;
    *((_DWORD *)&v21[25].Next + 2) = v224;
    HIDWORD(v21[26].Next) = v224;
    *((_DWORD *)&v21[7].Next + 3) = *((_DWORD *)v86 + 33) - 1;
    v227 = *((_DWORD *)v86 + 33);
    LODWORD(v21[8].Next) = v227;
    HIDWORD(v21[8].Next) = v227;
    LODWORD(v21[9].Next) = v227;
    *((_DWORD *)&v21[8].Next + 3) = *((_DWORD *)v86 + 34);
    *((_DWORD *)&v21[39].Next + 2) = *((_DWORD *)v86 + 34);
    TcpInvokeCcb(
      *((unsigned __int16 *)&v226[1].Next + 4),
      4,
      5,
      *(_QWORD *)v225,
      *(_QWORD *)(v225 + 16),
      *v56,
      *v63,
      *(_DWORD *)(v225 + 8));
    TcpReplaceSynTcb(v86, v21);
    HIDWORD(v21[7].Next) |= 4u;
    KeReleaseSpinLockFromDpcLevel(v86);
    TcpDereferenceSynTcb(v86);
    _InterlockedIncrement((volatile signed __int32 *)&v21[6].Next + 2);
LABEL_125:
    result = v21;
    ++HIDWORD(v21[1].Next[8].Next[12 * LockArray_high].Next);
    return result;
  }
  v87 = _byteswap_ulong(*((_DWORD *)a4 + 1)) + 1;
  v232[0] = 0;
  *((_DWORD *)&v21[25].Next + 2) = v87;
  HIDWORD(v21[26].Next) = v87;
  inserted = TcpInsertTcb(v21, v232, LockArray_high);
  if ( inserted < 0 )
  {
    TcpShutdownTcb((unsigned int *)v21, inserted, 0, 0x10u);
  }
  else
  {
    v89 = (__int64 *)*((_QWORD *)&v21[1].Next + 1);
    v90 = v21[1].Next;
    Argument2[1] = 0;
    v255 = 4LL;
    v91 = *v89;
    Argument2[0] = *((_WORD *)&v90[1].Next + 4);
    v254 = 1;
    v92 = *(__int64 **)(v91 + 16);
    v256 = *v92;
    v257 = v89[2];
    v258 = *v56;
    v259 = *v63;
    v260 = *((_DWORD *)v92 + 2);
    v261 = *((_DWORD *)v89 + 2);
    v262 = *(_DWORD *)(*(_QWORD *)(v91 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v93 = MEMORY[0xFFFFF78000000008];
      v94 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v94[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v190 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v191 = PerformanceFrequency;
        v192 = v190;
        v193 = *((unsigned __int16 *)v94 + 16);
        v194 = ((1000000 * HIDWORD(v190.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + (((1000000 * HIDWORD(v190.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v190.LowPart)
             / PerformanceFrequency.QuadPart;
        v195 = v193 - 1;
        if ( !(_WORD)v193 )
          v195 = 2;
        if ( (__int64)(v94[v195 + 5] - v192.QuadPart) > 0 )
          v94[v193 + 5] = v94[v195 + 5];
        else
          v94[v193 + 5] = v192.QuadPart;
        if ( (__int64)(v94[v195 + 11] - v194) > 0 )
        {
          v94[v193 + 11] = v94[v195 + 11];
          v194 = v94[v195 + 11];
        }
        else
        {
          v94[v193 + 11] = v194;
        }
        v94[v193 + 8] = v191.QuadPart;
        v94[v193 + 14] = v93;
        v196 = *((_WORD *)v94 + 16) + 1;
        v94[2] = v194;
        v94[3] = v93;
        *((_WORD *)v94 + 16) = v196 % 3u;
      }
      v95 = v94[2];
    }
    else
    {
      v95 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v96 = v95 / 0x3E8;
    if ( v232[0] )
    {
      v182 = *((_DWORD *)&v21[7].Next + 3);
    }
    else
    {
      v97 = *((_QWORD *)&v21[3].Next + 1);
      LOWORD(v236) = *v63;
      LOWORD(v235) = *v56;
      v98 = (__int64 *)*((_QWORD *)&v21[1].Next + 1);
      v99 = (void *)v98[2];
      v100 = *v98;
      v246 = v99;
      Src = **(void ***)(v100 + 16);
      v101 = v21[1].Next[5].Next;
      v102 = &TimerTable[51 * LockArray_high];
      if ( (unsigned int)(v96 - *((_DWORD *)v102 + 87)) >= 0xA )
      {
        v85 = *((int *)v102 + 96) < 0;
        *((_DWORD *)v102 + 87) = v96;
        if ( v85 )
          ++*((_DWORD *)v102 + 97);
        *((_DWORD *)v102 + 96) = 50;
        memset(&v276, 0, sizeof(v276));
        _InterlockedIncrement(&dword_1C02072B8);
        if ( !KeTestSpinLock(&AfIsnLock) )
        {
          _InterlockedDecrement(&dword_1C02072B8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v276);
          _InterlockedIncrement(&dword_1C02072B8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v276);
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v104 = AfIsnListHead;
        for ( i = ActiveProcessorCount; (__int64 *)v104 != &AfIsnListHead; v104 = *(_QWORD *)v104 )
        {
          for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v104 + 16); j += i )
          {
            v184 = (volatile signed __int32 *)(*(_QWORD *)(v104 + 32) + 12LL * j);
            v185 = _InterlockedExchange(v184 + 1, v96);
            if ( v185 - (int)v96 < 0 )
            {
              v186 = v96 - v185;
              v187 = 5;
              v188 = (unsigned int)(v186 << 9) >> 1;
              v189 = 5 * v186;
              if ( v189 > 5 )
                v187 = v189;
              _InterlockedExchange(v184 + 2, v187);
              _InterlockedExchangeAdd(v184, v188);
            }
          }
        }
        _InterlockedDecrement(&dword_1C02072B8);
      }
      v107 = v97 & 3;
      CompartmentUnderLock = *(_QWORD *)(*((_QWORD *)&v101[1].Next + 1) + 8LL * LockArray_high);
      v108 = (volatile signed __int32 *)v101[2].Next + 3 * v107;
      if ( *((_DWORD *)v108 + 2) && _InterlockedExchangeAdd(v108 + 2, 0xFFFFFFFF) > 1 )
      {
        v239 = 0;
        SystemPrng(&v239, 4LL);
        v109 = v239 & 0x1FFF | 0x2000;
        v239 = v109;
      }
      else if ( v107 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high
             || (updated = TcpUpdateIsnPartition(v108, (unsigned int)v96)) == 0 )
      {
        v109 = 0;
      }
      else
      {
        _InterlockedDecrement(v108 + 2);
        v240 = 0;
        SystemPrng(&v240, 4LL);
        v240 = v240 & 0x1FFF | 0x2000;
        v109 = v240 * updated;
      }
      v110 = _InterlockedExchangeAdd(v108, v109);
      v111 = (int *)CompartmentUnderLock;
      v112 = WORD2(v101[1].Next);
      LODWORD(v247) = v110;
      v113 = CompartmentUnderLock + 16;
      memmove((void *)(CompartmentUnderLock + 16), Src, v112);
      v114 = (char *)(WORD2(v101[1].Next) + v113);
      memmove(v114, v246, HIWORD(v101[1].Next));
      v115 = &v114[HIWORD(v101[1].Next)];
      *(_WORD *)v115 = v235;
      *((_WORD *)v115 + 1) = v236;
      v116 = v111[1];
      v117 = v111[2];
      v118 = v111[3];
      v119 = *v111;
      v236 = v111[4];
      LODWORD(Src) = v119;
      v242 = v111[5];
      v120 = v116 + __ROL4__(v119 + (v116 & v117 | v118 & ~v116) + v236 - 680876936, 7);
      v121 = v120 + __ROL4__(v118 + (v120 & v116 | v117 & ~v120) + v242 - 389564586, 12);
      LODWORD(v251) = v111[6];
      v122 = v121 + __ROR4__(v117 + (v120 & v121 | v116 & ~v121) + v251 + 606105819, 15);
      v241 = v111[7];
      v123 = v122 + __ROR4__(v116 + (v122 & v121 | v120 & ~v122) + v241 - 1044525330, 10);
      v234 = v111[8];
      v124 = v111[13];
      v125 = v123 + __ROL4__(v120 + (v123 & v122 | v121 & ~v123) + v234 - 176418897, 7);
      v235 = v111[9];
      v126 = v125 + __ROL4__(v121 + (v125 & v123 | v122 & ~v125) + v235 + 1200080426, 12);
      v244 = v111[10];
      v127 = v126 + __ROR4__(v122 + (v125 & v126 | v123 & ~v126) + v244 - 1473231341, 15);
      LODWORD(v237) = v111[11];
      v128 = v127 + __ROR4__(v123 + (v127 & v126 | v125 & ~v127) + v237 - 45705983, 10);
      v243 = v111[12];
      v129 = v128 + __ROL4__(v125 + (v128 & v127 | v126 & ~v128) + v243 + 1770035416, 7);
      v249 = v111[14];
      v130 = v129 + __ROL4__(v126 + (v129 & v128 | v127 & ~v129) + v124 - 1958414417, 12);
      v131 = v111[15];
      LODWORD(v246) = v111[16];
      v132 = v130 + __ROR4__(v127 + (v129 & v130 | v128 & ~v130) + v249 - 42063, 15);
      v133 = v111[17];
      LODWORD(v111) = v111[18];
      v245 = v133;
      v134 = v132 + __ROR4__(v128 + (v132 & v130 | v129 & ~v132) + v131 - 1990404162, 10);
      LODWORD(v115) = v134 + __ROL4__(v129 + (v134 & v132 | v130 & ~v134) + (_DWORD)v246 + 1804603682, 7);
      v135 = (_DWORD)v115 + __ROL4__(v130 + ((unsigned int)v115 & v134 | v132 & ~(_DWORD)v115) + v133 - 40341101, 12);
      v136 = v135 + __ROR4__(v132 + (~v135 & v134 | (unsigned int)v115 & v135) + (_DWORD)v111 - 1502002290, 15);
      v137 = *(_DWORD *)(CompartmentUnderLock + 76);
      v138 = v136 + __ROR4__(v134 + (~v136 & (unsigned int)v115 | v136 & v135) + v137 + 1236535329, 10);
      v139 = v138 + __ROL4__((_DWORD)v115 + (~v135 & v136 | v138 & v135) + v242 - 165796510, 5);
      v140 = v139 + __ROL4__(v135 + (~v136 & v138 | v139 & v136) + v244 - 1069501632, 9);
      v141 = v140 + __ROL4__(v136 + (v138 & v140 | v139 & ~v138) + v131 + 643717713, 14);
      v142 = v141 + __ROR4__(v138 + (v139 & v141 | v140 & ~v139) + v236 - 373897302, 12);
      v143 = v142 + __ROL4__(v139 + (v142 & v140 | v141 & ~v140) + v235 - 701558691, 5);
      v144 = v143 + __ROL4__(v140 + (v143 & v141 | v142 & ~v141) + v249 + 38016083, 9);
      v145 = v144 + __ROL4__(v141 + (v142 & v144 | v143 & ~v142) + v137 - 660478335, 14);
      v146 = v145 + __ROR4__(v142 + (v143 & v145 | v144 & ~v143) + v234 - 405537848, 12);
      v147 = v146 + __ROL4__(v143 + (v146 & v144 | v145 & ~v144) + v124 + 568446438, 5);
      v148 = v147 + __ROL4__(v144 + (v147 & v145 | v146 & ~v145) + (_DWORD)v111 - 1019803690, 9);
      v149 = v148 + __ROL4__(v145 + (v146 & v148 | v147 & ~v146) + v241 - 187363961, 14);
      LODWORD(v115) = v149 + __ROR4__(v146 + (v147 & v149 | v148 & ~v147) + v243 + 1163531501, 12);
      v150 = (_DWORD)v115 + __ROL4__(v147 + ((unsigned int)v115 & v148 | v149 & ~v148) + v245 - 1444681467, 5);
      v151 = v150 + __ROL4__(v148 + (v150 & v149 | (unsigned int)v115 & ~v149) + v251 - 51403784, 9);
      v152 = v151 + __ROL4__(v149 + ((unsigned int)v115 & v151 | v150 & ~(_DWORD)v115) + v237 + 1735328473, 14);
      v153 = v152 + __ROR4__((_DWORD)v115 + (v150 & v152 | v151 & ~v150) + (_DWORD)v246 - 1926607734, 12);
      v154 = v153 + __ROL4__(v150 + (v153 ^ v152 ^ v151) + v235 - 378558, 4);
      v155 = v154 + __ROL4__(v151 + (v154 ^ v153 ^ v152) + v243 - 2022574463, 11);
      v156 = v155 + __ROL4__(v152 + (v154 ^ v153 ^ v155) + v131 + 1839030562, 16);
      v157 = v156 + __ROR4__(v153 + (v156 ^ v155 ^ v154) + (_DWORD)v111 - 35309556, 9);
      v158 = v157 + __ROL4__(v154 + (v156 ^ v155 ^ v157) + v242 - 1530992060, 4);
      v159 = v158 + __ROL4__(v155 + (v158 ^ v157 ^ v156) + v234 + 1272893353, 11);
      v160 = v159 + __ROL4__(v156 + (v158 ^ v157 ^ v159) + v237 - 155497632, 16);
      v161 = v160 + __ROR4__(v157 + (v160 ^ v159 ^ v158) + v249 - 1094730640, 9);
      v162 = v161 + __ROL4__(v158 + (v160 ^ v159 ^ v161) + v245 + 681279174, 4);
      v163 = v162 + __ROL4__(v159 + (v162 ^ v161 ^ v160) + v236 - 358537222, 11);
      v164 = v163 + __ROL4__(v160 + (v162 ^ v161 ^ v163) + v241 - 722521979, 16);
      v165 = v164 + __ROR4__(v161 + (v164 ^ v163 ^ v162) + v244 + 76029189, 9);
      v166 = v165 + __ROL4__(v162 + (v164 ^ v163 ^ v165) + v124 - 640364487, 4);
      v167 = v166 + __ROL4__(v163 + (v166 ^ v165 ^ v164) + (_DWORD)v246 - 421815835, 11);
      v168 = v167 + __ROL4__(v164 + (v166 ^ v165 ^ v167) + v137 + 530742520, 16);
      v169 = v168 + __ROR4__(v165 + (v166 ^ v168 ^ v167) + v251 - 995338651, 9);
      v170 = v169 + __ROL4__(v166 + (v168 ^ (v169 | ~v167)) + v236 - 198630844, 6);
      v171 = v170 + __ROL4__(v167 + (v169 ^ (v170 | ~v168)) + v237 + 1126891415, 10);
      v172 = v171 + __ROL4__(v168 + (v170 ^ (v171 | ~v169)) + (_DWORD)v111 - 1416354905, 15);
      v173 = v172 + __ROR4__(v169 + (v171 ^ (v172 | ~v170)) + v235 - 57434055, 11);
      v174 = v173 + __ROL4__(v170 + (v172 ^ (v173 | ~v171)) + (_DWORD)v246 + 1700485571, 6);
      v175 = v174 + __ROL4__(v171 + (v173 ^ (v174 | ~v172)) + v241 - 1894986606, 10);
      v176 = v175 + __ROL4__(v172 + (v174 ^ (v175 | ~v173)) + v249 - 1051523, 15);
      v177 = v176 + __ROR4__(v173 + (v175 ^ (v176 | ~v174)) + v242 - 2054922799, 11);
      v178 = v177 + __ROL4__(v174 + (v176 ^ (v177 | ~v175)) + v243 + 1873313359, 6);
      LockArray_high = v250;
      v179 = v178 + __ROL4__(v175 + (v177 ^ (v178 | ~v176)) + v137 - 30611744, 10);
      v180 = v179 + __ROL4__(v176 + (v178 ^ (v179 | ~v177)) + v244 - 1560198380, 15);
      v181 = v180 + __ROR4__(v177 + (v179 ^ (v180 | ~v178)) + v245 + 1309151649, 11);
      v182 = (_DWORD)Src + v247 + v181 + __ROL4__(v178 + (v180 ^ (v181 | ~v179)) + v234 - 145523070, 6);
      *((_DWORD *)&v21[7].Next + 3) = v182;
    }
    *((_DWORD *)&v21[43].Next + 3) = v182;
    LODWORD(v21[8].Next) = v182;
    HIDWORD(v21[8].Next) = v182;
    LODWORD(v21[9].Next) = v182;
    *((_QWORD *)&v21[34].Next + 1) = 0LL;
    LODWORD(v21[35].Next) = 0;
    _InterlockedIncrement((volatile signed __int32 *)&v21[6].Next + 2);
    if ( (*((_BYTE *)&v21[7].Next + 10) & 0x1F) != 1
      || (TcpSynchronizeTcbDelivery((PKSPIN_LOCK)v21), (*(_BYTE *)(&v21[7].Next + 1) & 2) == 0) )
    {
      if ( !HIDWORD(v21[9].Next) )
        HIDWORD(v21[7].Next) |= 0x80000u;
      TcpTcbSend((PKSPIN_LOCK)v21);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
      goto LABEL_125;
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
  TcpCloseTcb((unsigned __int64)v21, 0LL);
  return 0LL;
}
