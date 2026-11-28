/*
 * XREFs of TcpShutdownTcb @ 0x1C005F680
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0009D24 (TcpDeliverFinToClient.c)
 *     TcpLeaveTcbDelivery @ 0x1C00136C0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C0052518 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005B670 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C005D400 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C007ED4C (TcpAbortTcbDelivery.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     _tlgKeywordOn @ 0x1C0007138 (_tlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C000A6F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpFlushRequestReceive @ 0x1C000ABF8 (TcpFlushRequestReceive.c)
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCleanupTcb @ 0x1C005D54C (TcpCleanupTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00616A8 (AleNotifyEndpointDeactivate.c)
 *     Ipv6UnicastAddressScope @ 0x1C006178C (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C006182C (IN6_IS_ADDR_LOOPBACK.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     TcpDisconnectTcbComplete @ 0x1C007D574 (TcpDisconnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C007EDE0 (TcpRecentFailureTrace.c)
 *     TcpFlushTcbInput @ 0x1C00984B4 (TcpFlushTcbInput.c)
 *     NetioHistogramUpload @ 0x1C009AC7C (NetioHistogramUpload.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009AF68 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009C210 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD3C4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDD88 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FE080 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE89C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE97C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x1C0101234 (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C20 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C01035E8 (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C0107D48 (TcpTraceConnectionSummary.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0116140 (TcpTcbReassemblyEmptyList.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall TcpShutdownTcb(unsigned int *SpinLock, int a2, int a3, unsigned int a4)
{
  __int64 v4; // r12
  char *v5; // r13
  unsigned __int64 v9; // rbx
  KSPIN_LOCK v10; // rbx
  KSPIN_LOCK *v11; // rdi
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // r9
  __int64 v14; // r11
  LARGE_INTEGER v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  KSPIN_LOCK v21; // r8
  __int64 v22; // r9
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v24; // rcx
  char v25; // di
  char ProcessStartKey; // al
  int v27; // r15d
  __int64 v28; // r12
  ADDRESS_FAMILY v29; // cx
  UCHAR v30; // al
  __int64 *v31; // r8
  unsigned int v32; // edx
  unsigned __int8 v33; // al
  KSPIN_LOCK v34; // rcx
  char v35; // di
  char v36; // al
  int v37; // edi
  int v38; // r15d
  __int16 v39; // cx
  __int16 v40; // ax
  unsigned int v41; // edi
  unsigned int v42; // eax
  unsigned __int16 v43; // r12
  KSPIN_LOCK v44; // rcx
  int v45; // r11d
  int v46; // r13d
  __int64 v47; // rdx
  int v48; // edi
  KSPIN_LOCK v49; // rax
  __int16 v50; // si
  unsigned int v51; // r10d
  __int128 *v52; // r8
  char *v53; // r15
  int v54; // edx
  int v55; // ecx
  int v56; // ecx
  unsigned int v57; // edx
  __int128 v58; // xmm0
  int v59; // r8d
  unsigned int v60; // r10d
  UCHAR v61; // r12
  KSPIN_LOCK v62; // rdx
  __int16 v63; // si
  __int64 v64; // rax
  __int64 v65; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v66; // r11d
  _BYTE *v67; // rcx
  __int64 v68; // rax
  char *v69; // r9
  int v70; // edx
  int v71; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v72; // ecx
  __int128 v73; // xmm0
  int v74; // r8d
  unsigned int v75; // r11d
  UCHAR v76; // cl
  unsigned int v77; // esi
  struct _KPROCESS *v78; // rdi
  _DWORD *v79; // rdi
  int v80; // eax
  KSPIN_LOCK v81; // r10
  KSPIN_LOCK v82; // rax
  void (__fastcall *v83)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  KSPIN_LOCK v84; // rcx
  KSPIN_LOCK v85; // rax
  unsigned int v86; // edx
  __int64 v87; // rdx
  __int64 v88; // rax
  int v89; // r13d
  char v90; // al
  char v91; // al
  unsigned __int32 v92; // r15d
  __int64 MaximumProcessorCount; // rdi
  __int64 v94; // rcx
  unsigned __int64 v95; // rdx
  KSPIN_LOCK v96; // r10
  unsigned int v97; // r10d
  unsigned int v98; // r9d
  int v99; // r11d
  unsigned __int64 v100; // rsi
  __int64 v101; // rdx
  __int64 *v102; // r8
  signed __int64 v103; // r10
  __int64 v104; // r9
  __int64 v105; // rcx
  _QWORD *v106; // rax
  int v107; // r9d
  __int16 v108; // r11
  __int64 v109; // rdx
  __int64 v110; // r12
  __int64 v111; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v113; // rdx
  KSPIN_LOCK v114; // r15
  __int16 v115; // si
  char *v116; // rdi
  PKSPIN_LOCK v117; // rbx
  __int16 v118; // si
  PKSPIN_LOCK v119; // rbx
  unsigned int v120; // eax
  int NextExpirationTimerWheelTick; // ebx
  KSPIN_LOCK v122; // r10
  __int16 v123; // r8
  __int16 v124; // r9
  __int64 v125; // r11
  __int64 v126; // rdx
  __int64 *v127; // rcx
  KSPIN_LOCK v128; // rbx
  int v129; // eax
  signed __int32 v130; // ecx
  unsigned int *v131; // rax
  PVOID v132; // rbx
  unsigned int v133; // esi
  __int64 CompartmentUnderLock; // rsi
  __int16 v135; // r15
  unsigned __int16 v136; // dx
  int v137; // eax
  unsigned __int16 v138; // cx
  __int16 v139; // bx
  __int64 v140; // r11
  __int64 ConnectionTuple; // rsi
  KIRQL v142; // bl
  ADDRESS_FAMILY v143; // cx
  ADDRESS_FAMILY *v144; // r10
  UCHAR v145; // al
  int v146; // r8d
  __int64 v147; // r9
  __int64 v148; // r10
  unsigned int v149; // edx
  __int64 v150; // r8
  __int64 v151; // rax
  __int64 v152; // rbx
  KSPIN_LOCK v153; // r15
  unsigned __int64 v154; // rsi
  PRTL_DYNAMIC_HASH_TABLE *v155; // rdi
  PKSPIN_LOCK v156; // rbx
  __int16 v157; // si
  PKSPIN_LOCK v158; // rbx
  __int64 v159; // rax
  int v160; // ebx
  KSPIN_LOCK v161; // rax
  int v162; // r8d
  unsigned int v163; // eax
  KSPIN_LOCK v164; // r10
  ADDRESS_FAMILY v165; // bx
  ADDRESS_FAMILY v166; // r15
  int v167; // esi
  char *v168; // rdi
  UCHAR v169; // al
  int v170; // edx
  int v171; // ebx
  UCHAR v172; // al
  __int64 v173; // r9
  bool v174; // zf
  KSPIN_LOCK v175; // rcx
  __int64 v176; // rdx
  KSPIN_LOCK v177; // rax
  KSPIN_LOCK v178; // rax
  KSPIN_LOCK v179; // rcx
  KSPIN_LOCK v180; // rcx
  _QWORD *v181; // rdx
  KSPIN_LOCK v182; // rax
  _QWORD *v183; // rdi
  _QWORD *v184; // rsi
  unsigned __int64 v185; // r9
  _QWORD *v186; // rbx
  __int64 v187; // rdx
  int v188; // eax
  KSPIN_LOCK v189; // rax
  __int64 v190; // rcx
  KSPIN_LOCK v191; // rcx
  KSPIN_LOCK v192; // rax
  _QWORD *v194; // rdx
  KSPIN_LOCK v195; // rax
  KSPIN_LOCK v196; // rsi
  unsigned int v197; // eax
  ADDRESS_FAMILY v198; // r12
  KSPIN_LOCK v199; // r11
  ADDRESS_FAMILY v200; // bx
  int v201; // r15d
  char *v202; // rax
  __int64 v203; // rdi
  UCHAR v204; // al
  int v205; // edx
  int v206; // ebx
  UCHAR v207; // al
  __int64 v208; // rdx
  PKSPIN_LOCK v209; // rcx
  KSPIN_LOCK v210; // rcx
  char v211; // dl
  char BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  char v215; // [rsp+28h] [rbp-D8h]
  char v216; // [rsp+28h] [rbp-D8h]
  char v217; // [rsp+28h] [rbp-D8h]
  int v218; // [rsp+30h] [rbp-D0h]
  char v219; // [rsp+40h] [rbp-C0h]
  char v221; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int8 v222; // [rsp+65h] [rbp-9Bh]
  char v223; // [rsp+66h] [rbp-9Ah] BYREF
  unsigned __int8 v224; // [rsp+67h] [rbp-99h]
  unsigned __int16 v225; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v226; // [rsp+70h] [rbp-90h]
  __int16 v227; // [rsp+78h] [rbp-88h] BYREF
  int v228; // [rsp+7Ch] [rbp-84h] BYREF
  int v229; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v230; // [rsp+84h] [rbp-7Ch]
  unsigned int v231; // [rsp+88h] [rbp-78h]
  int v232; // [rsp+8Ch] [rbp-74h]
  int v233; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-68h] BYREF
  __int64 v235; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *i; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _WORD Argument2[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v239; // [rsp+CCh] [rbp-34h]
  __int64 v240; // [rsp+D0h] [rbp-30h]
  __int64 v241; // [rsp+D8h] [rbp-28h]
  __int64 v242; // [rsp+E0h] [rbp-20h]
  __int16 v243; // [rsp+E8h] [rbp-18h]
  __int16 v244; // [rsp+EAh] [rbp-16h]
  int v245; // [rsp+ECh] [rbp-14h]
  int v246; // [rsp+F0h] [rbp-10h]
  int v247; // [rsp+F4h] [rbp-Ch]
  struct _KLOCK_QUEUE_HANDLE v248; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v249; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v250[6]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v251; // [rsp+190h] [rbp+90h]
  __int128 v252; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v253; // [rsp+1B0h] [rbp+B0h]
  __int128 v254; // [rsp+1C0h] [rbp+C0h]
  __int128 v255; // [rsp+1D0h] [rbp+D0h]
  __int128 v256; // [rsp+1E0h] [rbp+E0h]
  __int128 v257; // [rsp+1F0h] [rbp+F0h]
  __int64 v258; // [rsp+200h] [rbp+100h]
  _QWORD v259[2]; // [rsp+210h] [rbp+110h] BYREF
  int v260; // [rsp+220h] [rbp+120h]
  int v261; // [rsp+224h] [rbp+124h]
  int v262; // [rsp+228h] [rbp+128h]
  int v263; // [rsp+22Ch] [rbp+12Ch]
  __int128 v264; // [rsp+230h] [rbp+130h] BYREF
  unsigned int *v265; // [rsp+240h] [rbp+140h] BYREF
  __int64 v266; // [rsp+248h] [rbp+148h]
  unsigned int *v267; // [rsp+250h] [rbp+150h] BYREF
  __int64 v268; // [rsp+258h] [rbp+158h]
  __int128 v269; // [rsp+260h] [rbp+160h] BYREF
  KSPIN_LOCK v270; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v271; // [rsp+278h] [rbp+178h]
  int v272; // [rsp+27Ch] [rbp+17Ch]
  _QWORD v273[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v274[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v275[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v276[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v277[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _OWORD Src[3]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int128 v279; // [rsp+300h] [rbp+200h]
  __int128 v280; // [rsp+310h] [rbp+210h]
  __int128 v281; // [rsp+320h] [rbp+220h]
  char v282[32]; // [rsp+330h] [rbp+230h] BYREF
  __int16 *v283; // [rsp+350h] [rbp+250h]
  __int64 v284; // [rsp+358h] [rbp+258h]
  _BYTE *v285; // [rsp+360h] [rbp+260h]
  __int64 v286; // [rsp+368h] [rbp+268h]
  _BYTE v287[192]; // [rsp+370h] [rbp+270h] BYREF

  v230 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  LODWORD(v226) = v4;
  v232 = a3;
  v224 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = &TimerTable[51 * (unsigned int)v4];
    if ( MEMORY[0xFFFFF78000000008] != v11[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v13 = PerformanceFrequency;
      v14 = *((unsigned __int16 *)v11 + 16);
      v15 = v12;
      v16 = (((1000000 * HIDWORD(v12.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v12.LowPart)
          / PerformanceFrequency.QuadPart
          + ((1000000 * HIDWORD(v12.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v17 = v14 - 1;
      if ( !(_WORD)v14 )
        v17 = 2;
      if ( (__int64)(v11[v17 + 5] - v15.QuadPart) > 0 )
        v15.QuadPart = v11[v17 + 5];
      v11[v14 + 5] = v15.QuadPart;
      if ( (__int64)(v11[v17 + 11] - v16) <= 0 )
      {
        v11[v14 + 11] = v16;
      }
      else
      {
        v11[v14 + 11] = v11[v17 + 11];
        v16 = v11[v17 + 11];
      }
      v11[v14 + 8] = v13.QuadPart;
      v11[v14 + 14] = v10;
      v18 = *((_WORD *)v11 + 16) + 1;
      v11[2] = v16;
      v11[3] = v10;
      *((_WORD *)v11 + 16) = v18 % 3u;
    }
    v9 = v11[2];
  }
  else
  {
    v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v19 = SpinLock[29];
  v20 = v9 / 0x3E8;
  if ( (v19 & 0x600000) == 0 )
  {
    v21 = *((_QWORD *)SpinLock + 3);
    v22 = 23LL;
    if ( !v21 )
    {
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v268 = 0LL;
        if ( (byte_1C0206C41 & 2) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v24 = *((_QWORD *)SpinLock + 91);
          v25 = ProcessId;
          v268 = 0LL;
          v267 = SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v24);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v267,
            0,
            0LL,
            0,
            0LL,
            a2,
            v25,
            0,
            (char)SpinLock,
            ProcessStartKey);
        }
      }
      goto LABEL_157;
    }
    LOBYTE(v27) = 0;
    v28 = 0LL;
    if ( (byte_1C0206C41 & 2) != 0 )
    {
      if ( (v19 & 0x10) != 0 )
        v29 = 23;
      else
        v29 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v30 = SOCKADDR_SIZE(v29);
      v32 >>= 4;
      LOBYTE(v32) = v32 & 1;
      v27 = v30;
      v28 = InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v32, *v31, *((_WORD *)SpinLock + 56));
      v5 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
             (SpinLock[29] & 0x10) != 0,
             1,
             *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
             *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
             *((_WORD *)SpinLock + 57));
      if ( dword_1C01FECA4 == 1 )
      {
        if ( (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (v269 = 0LL, (byte_1C0206C41 & 2) != 0) )
        {
          v33 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v34 = *((_QWORD *)SpinLock + 91);
          v35 = v33;
          v269 = (unsigned __int64)SpinLock;
          v36 = PsGetProcessStartKey(v34);
          v219 = v35;
          v37 = a2;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v269,
            v27,
            v28,
            v27,
            (__int64)v5,
            a2,
            v219,
            0,
            (char)SpinLock,
            v36);
        }
        else
        {
          v37 = a2;
        }
        v22 = 23LL;
LABEL_33:
        if ( !a4 || v37 >= 0 )
          goto LABEL_37;
        if ( (_BYTE)v27 )
        {
          TcpRecentFailureTrace(
            (unsigned __int8)v27,
            v28,
            (unsigned __int8)v27,
            v5,
            *((_QWORD *)SpinLock + 91),
            v37,
            SpinLock[27],
            a4);
LABEL_37:
          v38 = a2;
LABEL_38:
          if ( (*((_BYTE *)SpinLock + 686) & 2) != 0 && (SpinLock[29] & 1) != 0 )
          {
            v39 = *((_WORD *)SpinLock + 61);
            v40 = v39 & 0x1F;
            if ( (v39 & 0x1F) != 0 && v40 != 19 )
            {
              v263 = 0;
              v235 = 0LL;
              switch ( v40 )
              {
                case 21:
                  v262 = 1;
                  v41 = -1073741823;
                  break;
                case 22:
                  v262 = 7;
                  v41 = -1073741823;
                  break;
                case 16:
                  v41 = -1073741823;
                  v262 = 2;
                  break;
                case 18:
                  v262 = 3;
                  v41 = -1073741823;
                  break;
                default:
                  if ( v38 == -1073741643 )
                  {
                    v262 = 4;
                    v41 = -1073741823;
                  }
                  else if ( *((_QWORD *)SpinLock + 49) )
                  {
                    if ( v38 == -1073741247 && *((_QWORD *)SpinLock + 43) )
                    {
                      v262 = 6;
                      v41 = -1073741823;
                    }
                    else
                    {
                      v262 = 0;
                      v41 = 0;
                      if ( v40 != 7 )
                        v41 = -1073741267;
                    }
                  }
                  else
                  {
                    v262 = 5;
                    v41 = -1073741823;
                  }
                  break;
              }
              if ( dword_1C01FECA4 == 1 && (byte_1C0206C4B & 1) != 0 )
              {
                v215 = *((_QWORD *)SpinLock + 49);
                v275[1] = 0LL;
                v275[0] = SpinLock;
                McTemplateK0pqxqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  5,
                  (unsigned int)v275,
                  (_DWORD)SpinLock,
                  v39 & 0x1F,
                  v215,
                  v38,
                  v41);
              }
              v259[1] = *((_QWORD *)SpinLock + 49);
              v80 = *((_WORD *)SpinLock + 61) & 0x1F;
              v260 = v38;
              v261 = v80;
              KeQuerySystemTimePrecise(&v235);
              v81 = *((_QWORD *)SpinLock + 3);
              v82 = *((_QWORD *)SpinLock + 2);
              v259[0] = (v235 - *((_QWORD *)SpinLock + 93)) / 10000;
              v83 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v82 + 48) + 304LL);
              if ( v83 )
                v83(v81, 0LL, v41, v259);
            }
          }
          v84 = *((_QWORD *)SpinLock + 2);
          v85 = *((_QWORD *)SpinLock + 3);
          v86 = SpinLock[150];
          v253 = 0LL;
          v87 = v86 >> 3;
          v252 = v85;
          v88 = *(_QWORD *)(v84 + 48);
          v254 = 0LL;
          v258 = 0LL;
          v255 = 0LL;
          LODWORD(v253) = 1;
          v256 = 0LL;
          DWORD1(v253) = v87;
          v257 = 0LL;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, __int64))(v88 + 88))(&v252, v87, 0LL, v22);
          v4 = (unsigned int)v226;
LABEL_157:
          *((_WORD *)SpinLock + 60) |= 2u;
          v89 = SpinLock[27];
          if ( dword_1C01FECA4 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
            && (byte_1C0206C41 & 4) != 0 )
          {
            v216 = SpinLock[32];
            v276[1] = 0LL;
            v276[0] = SpinLock;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v19,
              (unsigned int)v276,
              v89,
              0,
              v216,
              (char)SpinLock);
          }
          SpinLock[27] = 0;
          if ( byte_1C0206C47 < 0
            || !TcpipIsServerSKU
            && ((unsigned int)dword_1C01FECD0 <= 0x10
             || ((v19 = 0x200000000000LL, (qword_1C01FECE0 & 0x200000000000LL) == 0)
              || (qword_1C01FECE8 & 0x200000000000LL) != qword_1C01FECE8
               ? (v90 = 0)
               : (v90 = 1),
                 !v90)
              ? (v91 = 0)
              : (v91 = 1),
                v91) )
          {
            TcpTraceConnectionSummary(SpinLock, v19, v21, v22);
          }
          v92 = dword_1C0206D8C;
          MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
          v94 = (*((_WORD *)SpinLock + 61) & 0x1F) + 24 * v4;
          ++*((_QWORD *)P + v94);
          v95 = (unsigned __int64)qword_1C0206E70;
          v96 = SpinLock[170] & 7;
          if ( qword_1C0206E70 )
          {
            if ( TcpCongestionAlgorithmHistogram )
            {
              if ( TcpCongestionAlgorithmHistogram == 1 && dword_1C0206E6C >= (unsigned int)dword_1C0206E68 )
              {
                if ( (unsigned int)v96 >= dword_1C0206E68 )
                {
                  if ( (unsigned int)v96 < dword_1C0206E6C )
                  {
                    v97 = v96 - dword_1C0206E68;
                    v98 = 0;
                    v99 = 60;
                    v100 = ((unsigned __int16)word_1C0206E64 - 2LL)
                         * ((unsigned __int16)word_1C0206E64 - 2LL)
                         * ((unsigned __int16)word_1C0206E64 - 2LL)
                         * ((unsigned __int16)word_1C0206E64 - 2LL)
                         * ((unsigned __int16)word_1C0206E64 - 2LL)
                         * (unsigned __int64)v97
                         / (unsigned int)(dword_1C0206E6C - dword_1C0206E68);
                    do
                    {
                      v98 = 2 * v98 + 1;
                      v95 = v100 >> v99;
                      if ( v98 * v98 * v98 * v98 * (unsigned __int64)v98 > v100 >> v99 )
                        --v98;
                      v99 -= 5;
                    }
                    while ( v99 >= 0 );
                    if ( v98 <= v97 )
                      v97 = v98;
                    ++*((_DWORD *)qword_1C0206E70 + v97 + 1);
                  }
                  else
                  {
                    ++*((_DWORD *)qword_1C0206E70 + (unsigned __int16)word_1C0206E64 - 1);
                  }
                }
                else
                {
                  ++*(_DWORD *)qword_1C0206E70;
                }
              }
            }
            else if ( (unsigned int)v96 < (unsigned __int16)word_1C0206E64 )
            {
              ++*((_DWORD *)qword_1C0206E70 + v96);
            }
          }
          if ( (unsigned int)v20 > v92 && v92 == _InterlockedCompareExchange(&dword_1C0206D8C, v20 + 7200000, v92) )
          {
            memset(v287, 0, sizeof(v287));
            v102 = (__int64 *)v287;
            v103 = (_BYTE *)P - v287;
            v104 = 24LL;
            do
            {
              if ( (_DWORD)MaximumProcessorCount )
              {
                v105 = *v102;
                v106 = (__int64 *)((char *)v102 + v103);
                v101 = MaximumProcessorCount;
                do
                {
                  v105 += *v106;
                  *v106 = 0LL;
                  v106 += 24;
                  --v101;
                }
                while ( v101 );
                *v102 = v105;
              }
              ++v102;
              --v104;
            }
            while ( v104 );
            if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
            {
              v227 = v108;
              v283 = &v227;
              v284 = 2LL;
              v285 = v287;
              v286 = 192LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (int)&dword_1C01FECD0,
                (int)&dword_1C01CE38E,
                0,
                v107,
                4u,
                (PEVENT_DATA_DESCRIPTOR)v282);
            }
            NetioHistogramUpload(&TcpCongestionAlgorithmHistogram, v101, "TcpCongestionAlgorithm");
            NetioHistogramUpload(&TcpConnectionSetupTimeHistogram, v109, "TcpConnectionSetupTime");
          }
          v110 = 192 * v4;
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v110 + 136) += *((_QWORD *)SpinLock + 34);
          v111 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
          *(_QWORD *)(v111 + v110 + 144) += SpinLock[250];
          if ( *((char *)SpinLock + 690) < 0 )
          {
            if ( !*((_QWORD *)SpinLock + 42) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v111, v95) )
              KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
            BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
            LOBYTE(v113) = 1;
            NetioNcmFastActiveReferenceRequest(11LL, v113, BindingHandleByTcb);
            *((_WORD *)SpinLock + 345) &= ~0x80u;
          }
          v114 = *((_QWORD *)SpinLock + 7);
          v115 = PartitionCount;
          v116 = (char *)PartitionTable + 192 * (v114 % (unsigned __int16)PartitionCount);
          v117 = *(PKSPIN_LOCK *)v116;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v116, &LockHandle);
          while ( *((_DWORD *)v117 + 2) )
            ;
          if ( v115 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v118 = PartitionCount;
              v116 = (char *)PartitionTable + 192 * (v114 % (unsigned __int16)PartitionCount);
              v119 = *(PKSPIN_LOCK *)v116;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v116, &LockHandle);
              while ( *((_DWORD *)v119 + 2) )
                ;
            }
            while ( v118 != PartitionCount );
          }
          v120 = SpinLock[29];
          if ( (v120 & 4) != 0 )
          {
            v221 = 0;
            if ( (v120 & 8) != 0 )
            {
              SpinLock[29] = v120 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v116 + 8), SpinLock + 258, &v221);
              if ( v221 )
              {
                NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v116 + 8));
                if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v116 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v116 + 8));
                TcpPartitionUpdateNextExpirationTick((__int64)v116, NextExpirationTimerWheelTick);
              }
              if ( !SpinLock[26] )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)SpinLock);
            }
            v122 = *((_QWORD *)SpinLock + 3);
            v123 = *((_WORD *)SpinLock + 56);
            v124 = *((_WORD *)SpinLock + 57);
            v125 = *(_QWORD *)v122;
            v126 = *(_QWORD *)(v122 + 16);
            Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v127 = *(__int64 **)(v125 + 16);
            v239 = v89 + 1;
            Argument2[1] = 0;
            v240 = 1LL;
            v241 = *v127;
            v242 = v126;
            v243 = v123;
            v244 = v124;
            v245 = *((_DWORD *)v127 + 2);
            v246 = *(_DWORD *)(v122 + 8);
            v247 = *(_DWORD *)(*(_QWORD *)(v125 + 8) + 8LL);
            ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
            SpinLock[29] &= ~4u;
            v250[5] = 0LL;
            v251 = 0LL;
            RtlRemoveEntryHashTable(
              *((PRTL_DYNAMIC_HASH_TABLE *)v116 + 1),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
              0LL);
            if ( (SpinLock[173] & 0x10) != 0 )
              TcpDropSynRcvdFromPartition(v116, (SpinLock[173] & 0x20) != 0, (*((_WORD *)SpinLock + 61) & 0x1000) != 0);
            v128 = *((_QWORD *)SpinLock + 95);
            if ( v128 )
            {
              v129 = *(_DWORD *)(v128 + 32);
              memset(&v249, 0, sizeof(v249));
              if ( (v129 & 4) != 0 )
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v128 + 320) + 24LL) + 36LL));
              if ( (unsigned int)AleNotifyEndpointDeactivate(v128, SpinLock, 3LL) != 259 )
              {
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v128, &v249);
                while ( *(_DWORD *)(v128 + 8) )
                  ;
                v226 = (volatile signed __int32 *)(v128 + 104);
                while ( 1 )
                {
                  v130 = *v226;
                  if ( (*v226 & 1) == 0 )
                    break;
                  if ( v130 == _InterlockedCompareExchange(v226, v130 & 0xFFFFFFFE, v130) )
                  {
                    if ( (v130 & 0xFFFFFFFE) < 4 )
                      (*((void (__fastcall **)(_QWORD))v226 + 2))(*((_QWORD *)v226 + 1));
                    break;
                  }
                }
                KeReleaseInStackQueuedSpinLock(&v249);
              }
            }
            v131 = (unsigned int *)*((_QWORD *)SpinLock + 123);
            v132 = TcpCompartmentSet;
            memset(v250, 0, 80);
            v222 = 0;
            v133 = *v131;
            v231 = 0;
            if ( v133 == 1 )
            {
              CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
            }
            else
            {
              RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v132, v133, 0LL);
              RtlReleaseScalableReadLock(v132, v231, v222);
            }
            v135 = *((_WORD *)SpinLock + 56);
            v136 = __ROR2__(v135, 8);
            v137 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
            v138 = __ROR2__(v137, 8);
            if ( v138 && v136 >= v138 && v136 <= (unsigned __int16)(v138 + HIWORD(v137) - 1) )
            {
              v139 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              INETADDR_SETSOCKADDR(
                v139,
                (__int64)&v250[3] + 4,
                *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
                0,
                *((_WORD *)SpinLock + 57));
              INETADDR_SETSOCKADDR(v139, (__int64)&v250[1] + 8, **(__int128 ***)(*(_QWORD *)v140 + 16LL), 0, v135);
              ConnectionTuple = TcpFindConnectionTuple(v116, v250, *((_QWORD *)SpinLock + 7));
              v142 = KfRaiseIrql(2u);
              if ( dword_1C01FECA4 == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
                && (byte_1C0206C48 & 0x20) != 0 )
              {
                v143 = *(_WORD *)(ConnectionTuple + 52);
                v277[1] = 0LL;
                v277[0] = SpinLock;
                SOCKADDR_SIZE(v143);
                v145 = SOCKADDR_SIZE(*v144);
                McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                  (unsigned int)v277,
                  (_DWORD)SpinLock,
                  v145,
                  v148,
                  v146,
                  v147,
                  0,
                  0);
              }
              KeLowerIrql(v142);
              RtlRemoveEntryHashTable(
                (PRTL_DYNAMIC_HASH_TABLE)(v116 + 24),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
                0LL);
              v149 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
              v150 = *((_QWORD *)TcpConnectionTuplePool + 4);
              v151 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
              if ( v149 < *(_DWORD *)TcpConnectionTuplePool )
                v151 = v149;
              v152 = *(_QWORD *)(v150 + 8 * v151);
              if ( !*(_BYTE *)(v152 + 112) )
                PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v150 + 8 * v151));
              ++*(_DWORD *)(v152 + 28);
              if ( ExQueryDepthSList((PSLIST_HEADER)v152) < *(_WORD *)(v152 + 16) )
              {
                ExpInterlockedPushEntrySList((PSLIST_HEADER)v152, (PSLIST_ENTRY)ConnectionTuple);
              }
              else
              {
                ++*(_DWORD *)(v152 + 32);
                (*(void (__fastcall **)(__int64, __int64))(v152 + 56))(ConnectionTuple, v152);
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v153 = *((_QWORD *)SpinLock + 10);
            v154 = (unsigned __int16)PartitionCount;
            SpinLock[29] &= ~4u;
            memset(&v248, 0, sizeof(v248));
            v155 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v153 % v154));
            v156 = (PKSPIN_LOCK)*v155;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v155)->Flags, &v248);
            while ( *((_DWORD *)v156 + 2) )
              ;
            if ( (_WORD)v154 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
                v157 = PartitionCount;
                v155 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                 + 192 * (v153 % (unsigned __int16)PartitionCount));
                v158 = (PKSPIN_LOCK)*v155;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v155)->Flags, &v248);
                while ( *((_DWORD *)v158 + 2) )
                  ;
              }
              while ( v157 != PartitionCount );
            }
            RtlRemoveEntryHashTable(v155[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
            LODWORD(v159) = HIDWORD(KeGetPcr()[1].LockArray);
            --*(_DWORD *)(192 * v159 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 68);
          }
          else
          {
            v223 = 0;
            if ( (v120 & 8) != 0 )
            {
              SpinLock[29] = v120 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v116 + 8), SpinLock + 258, &v223);
              if ( v223 )
              {
                v160 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v116 + 8));
                if ( !v160 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v116 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v116 + 8));
                TcpPartitionUpdateNextExpirationTick((__int64)v116, v160);
              }
              if ( !SpinLock[26] )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)SpinLock);
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v161 = SpinLock[173];
          if ( (v161 & 8) == 0 && v89 >= 3 )
          {
            v162 = a2;
            if ( v89 == 10 || (v161 = a2 + 0x80000000, (v161 & 0x80000000) != 0LL) || a2 == -1073741299 )
            {
LABEL_289:
              if ( (*((_BYTE *)SpinLock + 690) & 4) != 0 )
              {
                v161 = *((_QWORD *)SpinLock + 97);
                if ( v161 )
                {
                  v161 = *(_QWORD *)(v161 + 8);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v161 + 24) + 144LL));
                }
              }
              if ( v89 )
              {
                v174 = v89 == 4;
                if ( v89 < 4 )
                {
                  LODWORD(v161) = HIDWORD(KeGetPcr()[1].LockArray);
                  ++*(_DWORD *)(192 * v161 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
                  v224 = SpinLock[30] & 1;
                  if ( (SpinLock[29] & 1) != 0 )
                  {
                    if ( *((_QWORD *)SpinLock + 71) )
                      TcpCreateAndConnectTcbComplete(SpinLock, v162);
                  }
                  else if ( v89 == 3 )
                  {
                    if ( (*((_WORD *)SpinLock + 345) & 0x400) != 0 )
                    {
                      if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88)) == 1 )
                      {
                        v175 = *((_QWORD *)SpinLock + 88);
                        v272 = 0;
                        v270 = *((_QWORD *)SpinLock + 69);
                        v271 = SpinLock[140];
                        (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v175 + 208) + 24LL))(
                          *(_QWORD *)(v175 + 216),
                          &v270);
                        ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88));
                      }
                      *((_WORD *)SpinLock + 345) &= ~0x400u;
                    }
                    *((_QWORD *)SpinLock + 69) = 0LL;
                  }
LABEL_307:
                  if ( (v232 & 1) != 0 && (SpinLock[30] & 1) == 0 && (SpinLock[29] & 0x100) == 0 )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
                    v178 = *((_QWORD *)SpinLock + 11);
                    v179 = *((_QWORD *)SpinLock + 12);
                    v233 = 3;
                    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v178 + 8))(v179, &v233);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v180 = *((_QWORD *)SpinLock + 43);
                  v181 = &i;
                  for ( i = 0LL; v180; v180 = *((_QWORD *)SpinLock + 43) )
                  {
                    *((_QWORD *)SpinLock + 43) = *(_QWORD *)v180;
                    *(_DWORD *)(v180 + 56) = a2;
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v180 + 60), 0xFFFFFFFF) == 1 )
                    {
                      *v181 = v180;
                      v181 = (_QWORD *)v180;
                    }
                  }
                  *v181 = 0LL;
                  v182 = *((_QWORD *)SpinLock + 2);
                  v183 = i;
                  *((_QWORD *)SpinLock + 44) = 0LL;
                  *(_QWORD *)(*(_QWORD *)(v182 + 128) + v110 + 80) -= *((_QWORD *)SpinLock + 42);
                  LODWORD(v182) = SpinLock[31];
                  *((_QWORD *)SpinLock + 42) = 0LL;
                  SpinLock[32] = v182;
                  *((_QWORD *)SpinLock + 45) = 0LL;
                  if ( v183 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    do
                    {
                      v184 = v183 + 10;
                      v185 = v183[10];
                      v186 = v183;
                      v183 = (_QWORD *)*v183;
                      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v185 + 690) & 0x200) != 0) )
                      {
                        v264 = 0LL;
                        if ( (byte_1C0206C42 & 4) != 0 )
                        {
                          v218 = *((_DWORD *)v186 + 23);
                          v217 = *((_BYTE *)v186 + 64) - *((_BYTE *)v186 + 24);
                          v264 = v185;
                          McTemplateK0pzqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_SEND_COMPLETE,
                            (unsigned int)&v264,
                            v185,
                            (__int64)L"normal",
                            v217,
                            v218);
                        }
                      }
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int64))v186[5])(
                        v186[6],
                        *((unsigned int *)v186 + 14),
                        v186[8] - v186[3],
                        v185);
                      v187 = *v184;
                      if ( !*(_DWORD *)(*v184 + 104LL) )
                        KeBugCheck(0x1Cu);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v187 + 104), 0xFFFFFFFF) == 1 )
                      {
                        v188 = *(_DWORD *)(v187 + 116);
                        if ( ((v188 & 0x40000000) == 0 || (v188 & 1) != 0) && KeGetCurrentIrql() )
                        {
                          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v187 + 584);
                        }
                        else
                        {
                          *(_QWORD *)(v187 + 584) = 0LL;
                          TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v187 + 584));
                        }
                      }
                      FsbFree(v186);
                    }
                    while ( v183 );
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v189 = *((_QWORD *)SpinLock + 68);
                  if ( v189 )
                    v190 = *(_QWORD *)(v189 + 24);
                  else
                    v190 = 0LL;
                  v191 = *((_QWORD *)SpinLock + 58) + v190;
                  if ( v191 )
                  {
                    TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  if ( *((_QWORD *)SpinLock + 56) || (v192 = *((_QWORD *)SpinLock + 68)) != 0 && *(_QWORD *)(v192 + 8) )
                    TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
                  v194 = (_QWORD *)*((_QWORD *)SpinLock + 100);
                  if ( v194 )
                  {
                    v191 = v194[3];
                    v194 += 3;
                    if ( v191 )
                    {
                      do
                      {
                        *v194 = *(_QWORD *)v191;
                        FsbFree(v191);
                        v195 = *((_QWORD *)SpinLock + 100);
                        v191 = *(_QWORD *)(v195 + 24);
                        v194 = (_QWORD *)(v195 + 24);
                      }
                      while ( v191 );
                      *(_DWORD *)(v195 + 32) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 36LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 40LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 48LL) = 0;
                      v191 = *((_QWORD *)SpinLock + 100);
                      *(_DWORD *)(v191 + 52) = SpinLock[31];
                    }
                    if ( dword_1C01FECA4 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v191 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0206C42 & 8) != 0 )
                        {
                          BugCheckParameter4 = SpinLock[31];
                          v273[1] = 0LL;
                          v273[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_SACK,
                            (unsigned int)v273,
                            (_DWORD)SpinLock,
                            BugCheckParameter4,
                            0,
                            (__int64)L"Connection shutdown",
                            0);
                        }
                      }
                    }
                  }
                  if ( (SpinLock[30] & 0x10) != 0 )
                  {
                    TcpTcbReassemblyEmptyList(SpinLock);
                    if ( dword_1C01FECA4 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v191 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0206C42 & 0x40) != 0 )
                        {
                          BugCheckParameter4a = SpinLock[31];
                          v274[1] = 0LL;
                          v274[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_REASSEMBLY,
                            (unsigned int)v274,
                            (_DWORD)SpinLock,
                            BugCheckParameter4a,
                            0,
                            (__int64)L"Connection shutdown",
                            0);
                        }
                      }
                    }
                  }
                  if ( *((_QWORD *)SpinLock + 4) && (*((_BYTE *)SpinLock + 690) & 2) == 0 )
                  {
                    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
                    TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
                  }
                  if ( (*((_BYTE *)SpinLock + 690) & 0x40) != 0 )
                    KeSetEvent(*((PRKEVENT *)SpinLock + 122), 0, 0);
                  if ( *((_QWORD *)SpinLock + 71) )
                  {
                    if ( v89 == 6 || v89 <= 2 || v89 >= 10 )
                      MicrosoftTelemetryAssertTriggeredNoArgsKM(v191, v194);
                    TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
                  }
                  v196 = *((_QWORD *)SpinLock + 72);
                  if ( v196 )
                  {
                    *((_QWORD *)SpinLock + 72) = 0LL;
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                    {
                      v266 = 0LL;
                      if ( (byte_1C0206C41 & 2) != 0 )
                      {
                        v197 = SpinLock[29];
                        v198 = 23;
                        v199 = *((_QWORD *)SpinLock + 2);
                        v200 = 23;
                        if ( (v197 & 0x10) == 0 )
                          v200 = *(_WORD *)(v199 + 24);
                        v201 = SpinLock[29] & 0x10;
                        if ( (v197 & 0x10) == 0 )
                        {
                          v199 = *((_QWORD *)SpinLock + 2);
                          v198 = *(_WORD *)(v199 + 24);
                        }
                        v202 = InetFormatSockAddrAtDispatchLevel(
                                 *(_WORD *)(v199 + 24),
                                 (SpinLock[29] & 0x10) != 0,
                                 1,
                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                 *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                                 *((_WORD *)SpinLock + 57));
                        v265 = SpinLock;
                        v266 = 0LL;
                        v203 = (__int64)v202;
                        v204 = SOCKADDR_SIZE(v200);
                        LOBYTE(v205) = v201 != 0;
                        v206 = v204;
                        InetFormatLocalSockAddrAtDispatchLevel(
                          *((_QWORD *)SpinLock + 2),
                          v205,
                          **((_QWORD **)SpinLock + 3),
                          *((_WORD *)SpinLock + 56));
                        v207 = SOCKADDR_SIZE(v198);
                        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                          (unsigned int)&v265,
                          v207,
                          v208,
                          v206,
                          v203,
                          0,
                          0,
                          0,
                          (char)SpinLock,
                          0);
                      }
                    }
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v196)(*(_QWORD *)(v196 + 8), 0LL, 0LL);
                    FsbFree(v196);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  return v224;
                }
              }
              else
              {
                v174 = 0;
              }
              if ( v174 || v89 == 7 )
              {
                LODWORD(v161) = HIDWORD(KeGetPcr()[1].LockArray);
                v176 = 3 * v161;
                v177 = *((_QWORD *)SpinLock + 2);
                --*(_DWORD *)((v176 << 6) + *(_QWORD *)(v177 + 128) + 16);
                LODWORD(v177) = HIDWORD(KeGetPcr()[1].LockArray);
                ++*(_DWORD *)(192 * v177 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
              }
              goto LABEL_307;
            }
            if ( (byte_1C0206C41 & 8) != 0 && dword_1C01FECA4 == 1 )
            {
              v163 = SpinLock[29];
              v164 = *((_QWORD *)SpinLock + 2);
              v165 = 23;
              if ( (v163 & 0x10) == 0 )
                v165 = *(_WORD *)(v164 + 24);
              v166 = 23;
              v167 = SpinLock[29] & 0x10;
              if ( (v163 & 0x10) == 0 )
                v166 = *(_WORD *)(v164 + 24);
              v168 = InetFormatSockAddrAtDispatchLevel(
                       *(_WORD *)(v164 + 24),
                       (SpinLock[29] & 0x10) != 0,
                       1,
                       *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                       *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                       *((_WORD *)SpinLock + 57));
              v169 = SOCKADDR_SIZE(v165);
              LOBYTE(v170) = v167 != 0;
              v171 = v169;
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v170,
                **((_QWORD **)SpinLock + 3),
                *((_WORD *)SpinLock + 56));
              v172 = SOCKADDR_SIZE(v166);
              McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_RST_SEND,
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                (_DWORD)SpinLock,
                6,
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v172,
                v173,
                v171,
                (__int64)v168,
                10);
            }
            TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, ~(16 * *((_BYTE *)SpinLock + 120)) & 0x10 | 4, 2u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          v162 = a2;
          goto LABEL_289;
        }
        v42 = SpinLock[29];
        v43 = 23;
        v44 = *((_QWORD *)SpinLock + 2);
        v45 = v42 & 0x10;
        if ( (v42 & 0x10) == 0 )
          v43 = *(_WORD *)(v44 + 24);
        v46 = v42 & 0x10;
        if ( (v42 & 0x10) != 0 )
          v225 = 23;
        else
          v225 = *(_WORD *)(v44 + 24);
        v47 = *(unsigned __int16 *)(v44 + 24);
        v48 = 14;
        v49 = *((_QWORD *)SpinLock + 3);
        v50 = *((_WORD *)SpinLock + 57);
        v51 = *(_DWORD *)(v49 + 8);
        v52 = *(__int128 **)(v49 + 16);
        v53 = (char *)InetSockAddrStorage + 256 * HIDWORD(KeGetPcr()[1].LockArray) + 128;
        if ( v45 )
          LOWORD(v47) = 23;
        if ( (_WORD)v47 != 23 )
        {
          *((_DWORD *)v53 + 1) = *(_DWORD *)v52;
          *(_WORD *)v53 = 2;
          *((_WORD *)v53 + 1) = v50;
          *((_QWORD *)v53 + 1) = 0LL;
          goto LABEL_82;
        }
        *(_WORD *)v53 = 23;
        *((_WORD *)v53 + 1) = v50;
        *((_DWORD *)v53 + 1) = 0;
        if ( !v45 )
        {
          v58 = *v52;
          *((_DWORD *)v53 + 6) = v51;
          *(_OWORD *)(v53 + 8) = v58;
          if ( v53[8] != -1 )
            Ipv6UnicastAddressScope(v53 + 8, v47, v52, 23LL);
          if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v53 + 8)) || v59 == 14 )
          {
            *((_DWORD *)v53 + 6) = 0;
            v60 = 0;
          }
          if ( v60 >> 28 == v59 )
            *((_DWORD *)v53 + 6) = v60 & 0xFFFFFFF;
LABEL_82:
          if ( v43 >= 0x23u )
            v61 = 0;
          else
            v61 = sockaddr_size[v43];
          v62 = *((_QWORD *)SpinLock + 2);
          v63 = *((_WORD *)SpinLock + 56);
          v64 = **((_QWORD **)SpinLock + 3);
          v65 = *(unsigned __int16 *)(v62 + 24);
          if ( v64 )
          {
            v68 = *(_QWORD *)(v64 + 16);
            v67 = *(_BYTE **)v68;
            v66 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v68 + 8);
          }
          else
          {
            v66 = scopeid_unspecified.0;
            v67 = &in6addr_any;
            if ( (_WORD)v65 != 23 )
              v67 = &in4addr_any;
          }
          v69 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray));
          if ( v46 )
            LOWORD(v65) = 23;
          if ( (_WORD)v65 != 23 )
          {
            *((_DWORD *)v69 + 1) = *(_DWORD *)v67;
            *(_WORD *)v69 = 2;
            *((_WORD *)v69 + 1) = v63;
            *((_QWORD *)v69 + 1) = 0LL;
LABEL_123:
            if ( v225 >= 0x23u )
              v76 = 0;
            else
              v76 = sockaddr_size[v225];
            v77 = SpinLock[27];
            v78 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 91);
            memset(Src, 0, sizeof(Src));
            v279 = 0LL;
            v280 = 0LL;
            v281 = 0LL;
            if ( v76 )
              memmove(Src, v69, v76);
            if ( v61 )
              memmove((char *)&Src[1] + 12, v53, v61);
            v38 = a2;
            DWORD2(v279) = a2;
            *((_QWORD *)&v281 + 1) = __PAIR64__(v230, v77);
            *(_QWORD *)&v280 = MEMORY[0xFFFFF78000000014];
            if ( v78 )
            {
              DWORD2(v280) = (unsigned int)PsGetProcessId(v78);
              *(_QWORD *)&v281 = PsGetProcessStartKey(v78);
            }
            else
            {
              DWORD2(v280) = -1;
              *(_QWORD *)&v281 = -1LL;
            }
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
            if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
              ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
            v79 = TcpFailureTraceRingBuffer;
            memmove(
              (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
                     + *(_DWORD *)TcpFailureTraceRingBuffer
                     * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer
                                                                                    + 1)
                                                                                  - 1))),
              Src,
              *(unsigned int *)TcpFailureTraceRingBuffer);
            ++v79[2];
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
            goto LABEL_38;
          }
          *(_WORD *)v69 = 23;
          *((_WORD *)v69 + 1) = v63;
          *((_DWORD *)v69 + 1) = 0;
          if ( !v46 )
          {
            v73 = *(_OWORD *)v67;
            *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v69 + 6) = v66;
            *(_OWORD *)(v69 + 8) = v73;
            if ( v69[8] != -1 )
              Ipv6UnicastAddressScope(v69 + 8, v62, v65, v69);
            if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v69 + 8)) || v74 == 14 )
            {
              *((_DWORD *)v69 + 6) = 0;
              v75 = 0;
            }
            if ( v75 >> 28 == v74 )
              *((_DWORD *)v69 + 6) = v75 & 0xFFFFFFF;
            goto LABEL_123;
          }
          *(IN6_ADDR *)(v69 + 8) = in6addr_v4mappedprefix;
          v69[20] = *v67;
          v69[21] = v67[1];
          v69[22] = v67[2];
          v69[23] = v67[3];
          *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v69 + 6) = v66;
          v70 = *(_DWORD *)v67;
          v229 = v70;
          if ( v70 != -1 )
          {
            v71 = v70;
            if ( (v70 & 0xF0) == 0xE0 )
            {
              if ( ((unsigned __int8)&v229 & 3) != 0 )
                v71 = v70;
              if ( (v71 & 0xFFFFFF) != 0xE0 )
              {
                if ( (_WORD)v71 == 0xFFEF )
                {
                  v48 = 4;
                }
                else if ( (_BYTE)v71 == 0xEF )
                {
                  v48 = 5;
                }
                goto LABEL_109;
              }
            }
            else
            {
              if ( ((unsigned __int8)&v229 & 3) != 0 )
                LOWORD(v71) = v70;
              if ( (_WORD)v71 != 0xFEA9 && (_BYTE)v71 != 127 )
                goto LABEL_109;
            }
          }
          v48 = 2;
LABEL_109:
          if ( (_BYTE)v70 == 127 || v48 == 14 )
          {
            *((_DWORD *)v69 + 6) = 0;
            v72 = 0;
          }
          else
          {
            v72 = v66;
          }
          if ( *(unsigned int *)&v72 >> 28 == v48 )
            *((_DWORD *)v69 + 6) = *(_DWORD *)&v72 & 0xFFFFFFF;
          goto LABEL_123;
        }
        *(IN6_ADDR *)(v53 + 8) = in6addr_v4mappedprefix;
        v53[20] = *(_BYTE *)v52;
        v53[21] = *((_BYTE *)v52 + 1);
        v53[22] = *((_BYTE *)v52 + 2);
        v53[23] = *((_BYTE *)v52 + 3);
        *((_DWORD *)v53 + 6) = v51;
        v54 = *(_DWORD *)v52;
        v228 = v54;
        if ( v54 != -1 )
        {
          v55 = v54;
          if ( (v54 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v228 & 3) != 0 )
              v55 = v54;
            if ( (v55 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v55 == 0xFFEF )
              {
                v56 = 4;
              }
              else
              {
                v174 = (_BYTE)v55 == 0xEF;
                v56 = 14;
                if ( v174 )
                  v56 = 5;
              }
              goto LABEL_68;
            }
          }
          else
          {
            if ( ((unsigned __int8)&v228 & 3) != 0 )
              LOWORD(v55) = v54;
            if ( (_WORD)v55 != 0xFEA9 )
            {
              v174 = (_BYTE)v55 == 127;
              v56 = 14;
              if ( !v174 )
                goto LABEL_68;
            }
          }
        }
        v56 = 2;
LABEL_68:
        if ( (_BYTE)v54 == 127 || v56 == 14 )
        {
          *((_DWORD *)v53 + 6) = 0;
          v57 = 0;
        }
        else
        {
          v57 = v51;
        }
        if ( v57 >> 28 == v56 )
          *((_DWORD *)v53 + 6) = v57 & 0xFFFFFFF;
        goto LABEL_82;
      }
      v22 = 23LL;
    }
    v37 = a2;
    goto LABEL_33;
  }
  v209 = (PKSPIN_LOCK)(SpinLock + 110);
  if ( (v19 & 0x200000) == 0 )
    v209 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
  v210 = *v209;
  v211 = *(_BYTE *)v210;
  if ( (*(_BYTE *)v210 & 1) == 0 )
  {
    *(_DWORD *)(v210 + 4) = a2;
    *(_BYTE *)v210 = v211 | 1;
    *(_DWORD *)(v210 + 16) = a4;
  }
  return v224;
}
