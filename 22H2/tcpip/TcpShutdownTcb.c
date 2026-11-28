/*
 * XREFs of TcpShutdownTcb @ 0x1C004F2F0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00041AC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C0005438 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000F3E0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C004C650 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C004D130 (TcpAbortTcb.c)
 *     TcpDeliverFinToClient @ 0x1C004D3CC (TcpDeliverFinToClient.c)
 *     TcpCloseTcb @ 0x1C004E570 (TcpCloseTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C006DB20 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpAbortTcbDelivery @ 0x1C008790C (TcpAbortTcbDelivery.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003780 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C004C650 (TcpCreateAndConnectTcbComplete.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004D0A0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcb @ 0x1C004D660 (TcpCleanupTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004ECC0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0051088 (AleNotifyEndpointDeactivate.c)
 *     Ipv6UnicastAddressScope @ 0x1C0052D74 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0052E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpFlushRequestReceive @ 0x1C0064664 (TcpFlushRequestReceive.c)
 *     TcpTcbHeaderSend @ 0x1C006B700 (TcpTcbHeaderSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C0086024 (TcpDisconnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0087AC0 (TcpRecentFailureTrace.c)
 *     TcpFlushTcbInput @ 0x1C00A27C4 (TcpFlushTcbInput.c)
 *     NetioHistogramUpload @ 0x1C00A4ABC (NetioHistogramUpload.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A4DA8 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A6AF8 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FBC64 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FC920 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FD154 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FD234 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x1C00FFB04 (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C01004F0 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpTraceConnectionSummary @ 0x1C0106348 (TcpTraceConnectionSummary.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0115C70 (TcpTcbReassemblyEmptyList.c)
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
  unsigned __int64 v94; // r8
  __int64 v95; // rcx
  unsigned __int64 v96; // rdx
  KSPIN_LOCK v97; // r10
  unsigned int v98; // r10d
  unsigned int v99; // r9d
  int v100; // r11d
  unsigned __int64 v101; // rsi
  __int64 v102; // rdx
  __int64 *v103; // r8
  signed __int64 v104; // r10
  __int64 v105; // r9
  __int64 v106; // rcx
  _QWORD *v107; // rax
  int v108; // r9d
  __int16 v109; // r11
  __int64 v110; // rdx
  __int64 v111; // r12
  __int64 v112; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v114; // rdx
  KSPIN_LOCK v115; // r15
  __int16 v116; // si
  char *v117; // rbx
  PKSPIN_LOCK v118; // rdi
  __int16 v119; // si
  PKSPIN_LOCK v120; // rdi
  unsigned int v121; // eax
  int NextExpirationTimerWheelTick; // edi
  KSPIN_LOCK v123; // r10
  __int16 v124; // r8
  __int16 v125; // r9
  __int64 v126; // r11
  __int16 v127; // cx
  __int64 v128; // rdx
  __int64 *v129; // rcx
  KSPIN_LOCK v130; // rbx
  int v131; // eax
  signed __int32 v132; // ecx
  KSPIN_LOCK v133; // r15
  unsigned __int64 v134; // rsi
  PRTL_DYNAMIC_HASH_TABLE *v135; // rdi
  PKSPIN_LOCK v136; // rbx
  __int16 v137; // si
  PKSPIN_LOCK v138; // rbx
  __int64 v139; // rax
  int v140; // edi
  KSPIN_LOCK v141; // rax
  int v142; // r8d
  unsigned int v143; // eax
  KSPIN_LOCK v144; // r10
  ADDRESS_FAMILY v145; // bx
  ADDRESS_FAMILY v146; // r15
  int v147; // esi
  char *v148; // rdi
  UCHAR v149; // al
  int v150; // edx
  int v151; // ebx
  UCHAR v152; // al
  __int64 v153; // r9
  bool v154; // zf
  KSPIN_LOCK v155; // rcx
  __int64 v156; // rdx
  KSPIN_LOCK v157; // rax
  KSPIN_LOCK v158; // rax
  KSPIN_LOCK v159; // rcx
  KSPIN_LOCK v160; // rcx
  _QWORD *v161; // rdx
  __int64 v162; // r8
  KSPIN_LOCK v163; // rax
  _QWORD *v164; // rdi
  _QWORD *v165; // rsi
  unsigned __int64 v166; // r9
  _QWORD *v167; // rbx
  __int64 v168; // rdx
  int v169; // eax
  KSPIN_LOCK v170; // rax
  __int64 v171; // rcx
  KSPIN_LOCK v172; // rcx
  KSPIN_LOCK v173; // rax
  _QWORD *v175; // rdx
  KSPIN_LOCK v176; // rax
  KSPIN_LOCK v177; // rsi
  unsigned int v178; // eax
  ADDRESS_FAMILY v179; // r12
  KSPIN_LOCK v180; // r11
  ADDRESS_FAMILY v181; // bx
  int v182; // r15d
  char *v183; // rax
  __int64 v184; // rdi
  UCHAR v185; // al
  int v186; // edx
  int v187; // ebx
  UCHAR v188; // al
  __int64 v189; // rdx
  PKSPIN_LOCK v190; // rcx
  KSPIN_LOCK v191; // rcx
  char v192; // dl
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4b; // [rsp+20h] [rbp-E0h]
  char v197; // [rsp+28h] [rbp-D8h]
  char v198; // [rsp+28h] [rbp-D8h]
  char v199; // [rsp+28h] [rbp-D8h]
  int v200; // [rsp+30h] [rbp-D0h]
  char v201; // [rsp+40h] [rbp-C0h]
  char v203; // [rsp+64h] [rbp-9Ch] BYREF
  char v204; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned __int8 v205; // [rsp+66h] [rbp-9Ah]
  unsigned __int16 v206; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v207; // [rsp+70h] [rbp-90h]
  __int16 v208; // [rsp+78h] [rbp-88h] BYREF
  int v209; // [rsp+7Ch] [rbp-84h] BYREF
  int v210; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v211; // [rsp+84h] [rbp-7Ch]
  int v212; // [rsp+88h] [rbp-78h]
  int v213; // [rsp+8Ch] [rbp-74h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-70h] BYREF
  __int64 v215; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *i; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _WORD Argument2[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v219; // [rsp+C4h] [rbp-3Ch]
  __int64 v220; // [rsp+C8h] [rbp-38h]
  __int64 v221; // [rsp+D0h] [rbp-30h]
  __int64 v222; // [rsp+D8h] [rbp-28h]
  __int16 v223; // [rsp+E0h] [rbp-20h]
  __int16 v224; // [rsp+E2h] [rbp-1Eh]
  int v225; // [rsp+E4h] [rbp-1Ch]
  int v226; // [rsp+E8h] [rbp-18h]
  int v227; // [rsp+ECh] [rbp-14h]
  struct _KLOCK_QUEUE_HANDLE v228; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v229; // [rsp+108h] [rbp+8h] BYREF
  __int128 v230; // [rsp+120h] [rbp+20h]
  __int64 v231; // [rsp+130h] [rbp+30h]
  __int128 v232; // [rsp+140h] [rbp+40h] BYREF
  __int128 v233; // [rsp+150h] [rbp+50h]
  __int128 v234; // [rsp+160h] [rbp+60h]
  __int128 v235; // [rsp+170h] [rbp+70h]
  __int128 v236; // [rsp+180h] [rbp+80h]
  __int128 v237; // [rsp+190h] [rbp+90h]
  __int64 v238; // [rsp+1A0h] [rbp+A0h]
  _QWORD v239[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v240; // [rsp+1C0h] [rbp+C0h]
  int v241; // [rsp+1C4h] [rbp+C4h]
  int v242; // [rsp+1C8h] [rbp+C8h]
  int v243; // [rsp+1CCh] [rbp+CCh]
  KSPIN_LOCK v244; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v245; // [rsp+1D8h] [rbp+D8h]
  int v246; // [rsp+1DCh] [rbp+DCh]
  __int128 v247; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int *v248; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v249; // [rsp+1F8h] [rbp+F8h]
  unsigned int *v250; // [rsp+200h] [rbp+100h] BYREF
  __int64 v251; // [rsp+208h] [rbp+108h]
  __int128 v252; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v253[2]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v254[2]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v255[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v256[2]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD Src[3]; // [rsp+260h] [rbp+160h] BYREF
  __int128 v258; // [rsp+290h] [rbp+190h]
  __int128 v259; // [rsp+2A0h] [rbp+1A0h]
  __int128 v260; // [rsp+2B0h] [rbp+1B0h]
  char v261[32]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int16 *v262; // [rsp+2E0h] [rbp+1E0h]
  __int64 v263; // [rsp+2E8h] [rbp+1E8h]
  _BYTE *v264; // [rsp+2F0h] [rbp+1F0h]
  __int64 v265; // [rsp+2F8h] [rbp+1F8h]
  _BYTE v266[192]; // [rsp+300h] [rbp+200h] BYREF

  v211 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  LODWORD(v207) = v4;
  v212 = a3;
  v205 = 0;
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
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v251 = 0LL;
        if ( (byte_1C0206DA1 & 2) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v24 = *((_QWORD *)SpinLock + 91);
          v25 = ProcessId;
          v251 = 0LL;
          v250 = SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v24);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v250,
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
    if ( (byte_1C0206DA1 & 2) != 0 )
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
      if ( dword_1C01FED64 == 1 )
      {
        if ( (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (v252 = 0LL, (byte_1C0206DA1 & 2) != 0) )
        {
          v33 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v34 = *((_QWORD *)SpinLock + 91);
          v35 = v33;
          v252 = (unsigned __int64)SpinLock;
          v36 = PsGetProcessStartKey(v34);
          v201 = v35;
          v37 = a2;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v252,
            v27,
            v28,
            v27,
            (__int64)v5,
            a2,
            v201,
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
              v243 = 0;
              v215 = 0LL;
              switch ( v40 )
              {
                case 21:
                  v242 = 1;
                  v41 = -1073741823;
                  break;
                case 22:
                  v242 = 7;
                  v41 = -1073741823;
                  break;
                case 16:
                  v41 = -1073741823;
                  v242 = 2;
                  break;
                case 18:
                  v242 = 3;
                  v41 = -1073741823;
                  break;
                default:
                  if ( v38 == -1073741643 )
                  {
                    v242 = 4;
                    v41 = -1073741823;
                  }
                  else if ( *((_QWORD *)SpinLock + 49) )
                  {
                    if ( v38 == -1073741247 && *((_QWORD *)SpinLock + 43) )
                    {
                      v242 = 6;
                      v41 = -1073741823;
                    }
                    else
                    {
                      v242 = 0;
                      v41 = 0;
                      if ( v40 != 7 )
                        v41 = -1073741267;
                    }
                  }
                  else
                  {
                    v242 = 5;
                    v41 = -1073741823;
                  }
                  break;
              }
              if ( dword_1C01FED64 == 1 && (byte_1C0206DAB & 1) != 0 )
              {
                v197 = *((_QWORD *)SpinLock + 49);
                v254[1] = 0LL;
                v254[0] = SpinLock;
                McTemplateK0pqxqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  5,
                  (unsigned int)v254,
                  (_DWORD)SpinLock,
                  v39 & 0x1F,
                  v197,
                  v38,
                  v41);
              }
              v239[1] = *((_QWORD *)SpinLock + 49);
              v80 = *((_WORD *)SpinLock + 61) & 0x1F;
              v240 = v38;
              v241 = v80;
              KeQuerySystemTimePrecise(&v215);
              v81 = *((_QWORD *)SpinLock + 3);
              v82 = *((_QWORD *)SpinLock + 2);
              v239[0] = (v215 - *((_QWORD *)SpinLock + 93)) / 10000;
              v83 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v82 + 48) + 304LL);
              if ( v83 )
                v83(v81, 0LL, v41, v239);
            }
          }
          v84 = *((_QWORD *)SpinLock + 2);
          v85 = *((_QWORD *)SpinLock + 3);
          v86 = SpinLock[150];
          v233 = 0LL;
          v87 = v86 >> 3;
          v232 = v85;
          v88 = *(_QWORD *)(v84 + 48);
          v234 = 0LL;
          v238 = 0LL;
          v235 = 0LL;
          LODWORD(v233) = 1;
          v236 = 0LL;
          DWORD1(v233) = v87;
          v237 = 0LL;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, __int64))(v88 + 88))(&v232, v87, 0LL, v22);
          v4 = (unsigned int)v207;
LABEL_157:
          *((_WORD *)SpinLock + 60) |= 2u;
          v89 = SpinLock[27];
          if ( dword_1C01FED64 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
            && (byte_1C0206DA1 & 4) != 0 )
          {
            v198 = SpinLock[32];
            v255[1] = 0LL;
            v255[0] = SpinLock;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v19,
              (unsigned int)v255,
              v89,
              0,
              v198,
              (char)SpinLock);
          }
          SpinLock[27] = 0;
          if ( byte_1C0206DA7 < 0
            || !TcpipIsServerSKU
            && ((unsigned int)dword_1C01FED90 <= 0x10
             || ((v19 = 0x200000000000LL, (qword_1C01FEDA0 & 0x200000000000LL) == 0)
              || (qword_1C01FEDA8 & 0x200000000000LL) != qword_1C01FEDA8
               ? (v90 = 0)
               : (v90 = 1),
                 !v90)
              ? (v91 = 0)
              : (v91 = 1),
                v91) )
          {
            TcpTraceConnectionSummary(SpinLock, v19, v21, v22);
          }
          v92 = dword_1C0206F88;
          MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
          v95 = (*((_WORD *)SpinLock + 61) & 0x1F) + 24 * v4;
          ++*((_QWORD *)P + v95);
          v96 = (unsigned __int64)qword_1C0207038;
          v97 = SpinLock[170] & 7;
          if ( qword_1C0207038 )
          {
            if ( TcpCongestionAlgorithmHistogram )
            {
              if ( TcpCongestionAlgorithmHistogram == 1 )
              {
                v94 = (unsigned int)dword_1C0207030;
                if ( dword_1C0207034 >= (unsigned int)dword_1C0207030 )
                {
                  if ( (unsigned int)v97 >= dword_1C0207030 )
                  {
                    if ( (unsigned int)v97 < dword_1C0207034 )
                    {
                      v98 = v97 - dword_1C0207030;
                      v99 = 0;
                      v100 = 60;
                      v101 = ((unsigned __int16)word_1C020702C - 2LL)
                           * ((unsigned __int16)word_1C020702C - 2LL)
                           * ((unsigned __int16)word_1C020702C - 2LL)
                           * ((unsigned __int16)word_1C020702C - 2LL)
                           * ((unsigned __int16)word_1C020702C - 2LL)
                           * (unsigned __int64)v98
                           / (unsigned int)(dword_1C0207034 - dword_1C0207030);
                      do
                      {
                        v99 = 2 * v99 + 1;
                        v94 = v99 * v99 * v99 * v99 * (unsigned __int64)v99;
                        v96 = v101 >> v100;
                        if ( v94 > v101 >> v100 )
                          --v99;
                        v100 -= 5;
                      }
                      while ( v100 >= 0 );
                      if ( v99 <= v98 )
                        v98 = v99;
                      ++*((_DWORD *)qword_1C0207038 + v98 + 1);
                    }
                    else
                    {
                      ++*((_DWORD *)qword_1C0207038 + (unsigned __int16)word_1C020702C - 1);
                    }
                  }
                  else
                  {
                    ++*(_DWORD *)qword_1C0207038;
                  }
                }
              }
            }
            else if ( (unsigned int)v97 < (unsigned __int16)word_1C020702C )
            {
              ++*((_DWORD *)qword_1C0207038 + v97);
            }
          }
          if ( (unsigned int)v20 > v92 && v92 == _InterlockedCompareExchange(&dword_1C0206F88, v20 + 7200000, v92) )
          {
            memset(v266, 0, sizeof(v266));
            v103 = (__int64 *)v266;
            v104 = (_BYTE *)P - v266;
            v105 = 24LL;
            do
            {
              if ( (_DWORD)MaximumProcessorCount )
              {
                v106 = *v103;
                v107 = (__int64 *)((char *)v103 + v104);
                v102 = MaximumProcessorCount;
                do
                {
                  v106 += *v107;
                  *v107 = 0LL;
                  v107 += 24;
                  --v102;
                }
                while ( v102 );
                *v103 = v106;
              }
              ++v103;
              --v105;
            }
            while ( v105 );
            if ( (unsigned int)dword_1C01FED90 > 5 && tlgKeywordOn((__int64)&dword_1C01FED90, 0x400000000000LL) )
            {
              v208 = v109;
              v262 = &v208;
              v263 = 2LL;
              v264 = v266;
              v265 = 192LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (int)&dword_1C01FED90,
                (int)&dword_1C01CE05E,
                0,
                v108,
                4u,
                (PEVENT_DATA_DESCRIPTOR)v261);
            }
            NetioHistogramUpload(&TcpCongestionAlgorithmHistogram, v102, "TcpCongestionAlgorithm");
            NetioHistogramUpload(&TcpConnectionSetupTimeHistogram, v110, "TcpConnectionSetupTime");
          }
          v111 = 192 * v4;
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v111 + 136) += *((_QWORD *)SpinLock + 34);
          v112 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
          *(_QWORD *)(v112 + v111 + 144) += SpinLock[250];
          if ( *((char *)SpinLock + 690) < 0 )
          {
            if ( !*((_QWORD *)SpinLock + 42) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v112, v96, v94) )
              KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
            BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
            LOBYTE(v114) = 1;
            NetioNcmFastActiveReferenceRequest(11LL, v114, BindingHandleByTcb);
            *((_WORD *)SpinLock + 345) &= ~0x80u;
          }
          v115 = *((_QWORD *)SpinLock + 7);
          v116 = PartitionCount;
          v117 = (char *)PartitionTable + 192 * (v115 % (unsigned __int16)PartitionCount);
          v118 = *(PKSPIN_LOCK *)v117;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v117, &LockHandle);
          while ( *((_DWORD *)v118 + 2) )
            ;
          if ( v116 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v119 = PartitionCount;
              v117 = (char *)PartitionTable + 192 * (v115 % (unsigned __int16)PartitionCount);
              v120 = *(PKSPIN_LOCK *)v117;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v117, &LockHandle);
              while ( *((_DWORD *)v120 + 2) )
                ;
            }
            while ( v119 != PartitionCount );
          }
          v121 = SpinLock[29];
          if ( (v121 & 4) != 0 )
          {
            v203 = 0;
            if ( (v121 & 8) != 0 )
            {
              SpinLock[29] = v121 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v117 + 8), SpinLock + 258, &v203);
              if ( v203 )
              {
                NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v117 + 8));
                if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v117 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v117 + 8));
                TcpPartitionUpdateNextExpirationTick((__int64)v117, NextExpirationTimerWheelTick);
              }
              if ( !SpinLock[26] )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)SpinLock);
            }
            v123 = *((_QWORD *)SpinLock + 3);
            v124 = *((_WORD *)SpinLock + 56);
            v125 = *((_WORD *)SpinLock + 57);
            v126 = *(_QWORD *)v123;
            v127 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v128 = *(_QWORD *)(v123 + 16);
            Argument2[1] = 0;
            Argument2[0] = v127;
            v129 = *(__int64 **)(v126 + 16);
            v219 = v89 + 1;
            v220 = 1LL;
            v221 = *v129;
            v222 = v128;
            v223 = v124;
            v224 = v125;
            v225 = *((_DWORD *)v129 + 2);
            v226 = *(_DWORD *)(v123 + 8);
            v227 = *(_DWORD *)(*(_QWORD *)(v126 + 8) + 8LL);
            ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
            SpinLock[29] &= ~4u;
            v230 = 0LL;
            v231 = 0LL;
            RtlRemoveEntryHashTable(
              *((PRTL_DYNAMIC_HASH_TABLE *)v117 + 1),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
              0LL);
            if ( (SpinLock[173] & 0x10) != 0 )
              TcpDropSynRcvdFromPartition(v117, (SpinLock[173] & 0x20) != 0, (*((_WORD *)SpinLock + 61) & 0x1000) != 0);
            v130 = *((_QWORD *)SpinLock + 95);
            if ( v130 )
            {
              v131 = *(_DWORD *)(v130 + 32);
              memset(&v229, 0, sizeof(v229));
              if ( (v131 & 4) != 0 )
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v130 + 320) + 24LL) + 36LL));
              if ( (unsigned int)AleNotifyEndpointDeactivate(v130, SpinLock, 3LL) != 259 )
              {
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v130, &v229);
                while ( *(_DWORD *)(v130 + 8) )
                  ;
                v207 = (volatile signed __int32 *)(v130 + 104);
                while ( 1 )
                {
                  v132 = *v207;
                  if ( (*v207 & 1) == 0 )
                    break;
                  if ( v132 == _InterlockedCompareExchange(v207, v132 & 0xFFFFFFFE, v132) )
                  {
                    if ( (v132 & 0xFFFFFFFE) < 4 )
                      (*((void (__fastcall **)(_QWORD))v207 + 2))(*((_QWORD *)v207 + 1));
                    break;
                  }
                }
                KeReleaseInStackQueuedSpinLock(&v229);
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v133 = *((_QWORD *)SpinLock + 10);
            v134 = (unsigned __int16)PartitionCount;
            SpinLock[29] &= ~4u;
            memset(&v228, 0, sizeof(v228));
            v135 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v133 % v134));
            v136 = (PKSPIN_LOCK)*v135;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v135)->Flags, &v228);
            while ( *((_DWORD *)v136 + 2) )
              ;
            if ( (_WORD)v134 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v228);
                v137 = PartitionCount;
                v135 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                 + 192 * (v133 % (unsigned __int16)PartitionCount));
                v138 = (PKSPIN_LOCK)*v135;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v135)->Flags, &v228);
                while ( *((_DWORD *)v138 + 2) )
                  ;
              }
              while ( v137 != PartitionCount );
            }
            RtlRemoveEntryHashTable(v135[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v228);
            LODWORD(v139) = HIDWORD(KeGetPcr()[1].LockArray);
            --*(_DWORD *)(192 * v139 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 68);
          }
          else
          {
            v204 = 0;
            if ( (v121 & 8) != 0 )
            {
              SpinLock[29] = v121 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v117 + 8), SpinLock + 258, &v204);
              if ( v204 )
              {
                v140 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v117 + 8));
                if ( !v140 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v117 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v117 + 8));
                TcpPartitionUpdateNextExpirationTick((__int64)v117, v140);
              }
              if ( !SpinLock[26] )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)SpinLock);
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v141 = SpinLock[173];
          if ( (v141 & 8) == 0 && v89 >= 3 )
          {
            v142 = a2;
            if ( v89 == 10 || (v141 = a2 + 0x80000000, (v141 & 0x80000000) != 0LL) || a2 == -1073741299 )
            {
LABEL_271:
              if ( (*((_BYTE *)SpinLock + 690) & 4) != 0 )
              {
                v141 = *((_QWORD *)SpinLock + 97);
                if ( v141 )
                {
                  v141 = *(_QWORD *)(v141 + 8);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v141 + 24) + 144LL));
                }
              }
              if ( v89 )
              {
                v154 = v89 == 4;
                if ( v89 < 4 )
                {
                  LODWORD(v141) = HIDWORD(KeGetPcr()[1].LockArray);
                  ++*(_DWORD *)(192 * v141 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
                  v205 = SpinLock[30] & 1;
                  if ( (SpinLock[29] & 1) != 0 )
                  {
                    if ( *((_QWORD *)SpinLock + 71) )
                      TcpCreateAndConnectTcbComplete(SpinLock, v142);
                  }
                  else if ( v89 == 3 )
                  {
                    if ( (*((_WORD *)SpinLock + 345) & 0x400) != 0 )
                    {
                      if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88)) == 1 )
                      {
                        v155 = *((_QWORD *)SpinLock + 88);
                        v246 = 0;
                        v244 = *((_QWORD *)SpinLock + 69);
                        v245 = SpinLock[140];
                        (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v155 + 208) + 24LL))(
                          *(_QWORD *)(v155 + 216),
                          &v244);
                        ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88));
                      }
                      *((_WORD *)SpinLock + 345) &= ~0x400u;
                    }
                    *((_QWORD *)SpinLock + 69) = 0LL;
                  }
LABEL_289:
                  if ( (v212 & 1) != 0 && (SpinLock[30] & 1) == 0 && (SpinLock[29] & 0x100) == 0 )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
                    v158 = *((_QWORD *)SpinLock + 11);
                    v159 = *((_QWORD *)SpinLock + 12);
                    v213 = 3;
                    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v158 + 8))(v159, &v213);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v160 = *((_QWORD *)SpinLock + 43);
                  v161 = &i;
                  v162 = 0LL;
                  for ( i = 0LL; v160; v160 = *((_QWORD *)SpinLock + 43) )
                  {
                    *((_QWORD *)SpinLock + 43) = *(_QWORD *)v160;
                    *(_DWORD *)(v160 + 56) = a2;
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v160 + 60), 0xFFFFFFFF) == 1 )
                    {
                      *v161 = v160;
                      v161 = (_QWORD *)v160;
                    }
                  }
                  *v161 = 0LL;
                  v163 = *((_QWORD *)SpinLock + 2);
                  v164 = i;
                  *((_QWORD *)SpinLock + 44) = 0LL;
                  *(_QWORD *)(*(_QWORD *)(v163 + 128) + v111 + 80) -= *((_QWORD *)SpinLock + 42);
                  LODWORD(v163) = SpinLock[31];
                  *((_QWORD *)SpinLock + 42) = 0LL;
                  SpinLock[32] = v163;
                  *((_QWORD *)SpinLock + 45) = 0LL;
                  if ( v164 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    do
                    {
                      v165 = v164 + 10;
                      v166 = v164[10];
                      v167 = v164;
                      v164 = (_QWORD *)*v164;
                      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v166 + 690) & 0x200) != 0) )
                      {
                        v247 = 0LL;
                        if ( (byte_1C0206DA2 & 4) != 0 )
                        {
                          v200 = *((_DWORD *)v167 + 23);
                          v199 = *((_BYTE *)v167 + 64) - *((_BYTE *)v167 + 24);
                          v247 = v166;
                          McTemplateK0pzqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_SEND_COMPLETE,
                            (unsigned int)&v247,
                            v166,
                            (__int64)L"normal",
                            v199,
                            v200);
                        }
                      }
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int64))v167[5])(
                        v167[6],
                        *((unsigned int *)v167 + 14),
                        v167[8] - v167[3],
                        v166);
                      v168 = *v165;
                      if ( !*(_DWORD *)(*v165 + 104LL) )
                        KeBugCheck(0x1Cu);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v168 + 104), 0xFFFFFFFF) == 1 )
                      {
                        v169 = *(_DWORD *)(v168 + 116);
                        if ( ((v169 & 0x40000000) == 0 || (v169 & 1) != 0) && KeGetCurrentIrql() )
                        {
                          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v168 + 584);
                        }
                        else
                        {
                          *(_QWORD *)(v168 + 584) = 0LL;
                          TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v168 + 584));
                        }
                      }
                      FsbFree(v167);
                    }
                    while ( v164 );
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v170 = *((_QWORD *)SpinLock + 68);
                  if ( v170 )
                    v171 = *(_QWORD *)(v170 + 24);
                  else
                    v171 = 0LL;
                  v172 = *((_QWORD *)SpinLock + 58) + v171;
                  if ( v172 )
                  {
                    TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  if ( *((_QWORD *)SpinLock + 56) || (v173 = *((_QWORD *)SpinLock + 68)) != 0 && *(_QWORD *)(v173 + 8) )
                    TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
                  v175 = (_QWORD *)*((_QWORD *)SpinLock + 100);
                  if ( v175 )
                  {
                    v172 = v175[3];
                    v175 += 3;
                    if ( v172 )
                    {
                      do
                      {
                        *v175 = *(_QWORD *)v172;
                        FsbFree(v172);
                        v176 = *((_QWORD *)SpinLock + 100);
                        v172 = *(_QWORD *)(v176 + 24);
                        v175 = (_QWORD *)(v176 + 24);
                      }
                      while ( v172 );
                      *(_DWORD *)(v176 + 32) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 36LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 40LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 48LL) = 0;
                      v172 = *((_QWORD *)SpinLock + 100);
                      *(_DWORD *)(v172 + 52) = SpinLock[31];
                    }
                    if ( dword_1C01FED64 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v172 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0206DA2 & 8) != 0 )
                        {
                          BugCheckParameter4a = SpinLock[31];
                          v256[1] = 0LL;
                          v256[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_SACK,
                            (unsigned int)v256,
                            (_DWORD)SpinLock,
                            BugCheckParameter4a,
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
                    if ( dword_1C01FED64 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v172 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0206DA2 & 0x40) != 0 )
                        {
                          BugCheckParameter4b = SpinLock[31];
                          v253[1] = 0LL;
                          v253[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_REASSEMBLY,
                            (unsigned int)v253,
                            (_DWORD)SpinLock,
                            BugCheckParameter4b,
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
                      MicrosoftTelemetryAssertTriggeredNoArgsKM(v172, v175, v162);
                    TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
                  }
                  v177 = *((_QWORD *)SpinLock + 72);
                  if ( v177 )
                  {
                    *((_QWORD *)SpinLock + 72) = 0LL;
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                    {
                      v249 = 0LL;
                      if ( (byte_1C0206DA1 & 2) != 0 )
                      {
                        v178 = SpinLock[29];
                        v179 = 23;
                        v180 = *((_QWORD *)SpinLock + 2);
                        v181 = 23;
                        if ( (v178 & 0x10) == 0 )
                          v181 = *(_WORD *)(v180 + 24);
                        v182 = SpinLock[29] & 0x10;
                        if ( (v178 & 0x10) == 0 )
                        {
                          v180 = *((_QWORD *)SpinLock + 2);
                          v179 = *(_WORD *)(v180 + 24);
                        }
                        v183 = InetFormatSockAddrAtDispatchLevel(
                                 *(_WORD *)(v180 + 24),
                                 (SpinLock[29] & 0x10) != 0,
                                 1,
                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                 *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                                 *((_WORD *)SpinLock + 57));
                        v248 = SpinLock;
                        v249 = 0LL;
                        v184 = (__int64)v183;
                        v185 = SOCKADDR_SIZE(v181);
                        LOBYTE(v186) = v182 != 0;
                        v187 = v185;
                        InetFormatLocalSockAddrAtDispatchLevel(
                          *((_QWORD *)SpinLock + 2),
                          v186,
                          **((_QWORD **)SpinLock + 3),
                          *((_WORD *)SpinLock + 56));
                        v188 = SOCKADDR_SIZE(v179);
                        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                          (unsigned int)&v248,
                          v188,
                          v189,
                          v187,
                          v184,
                          0,
                          0,
                          0,
                          (char)SpinLock,
                          0);
                      }
                    }
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v177)(*(_QWORD *)(v177 + 8), 0LL, 0LL);
                    FsbFree(v177);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  return v205;
                }
              }
              else
              {
                v154 = 0;
              }
              if ( v154 || v89 == 7 )
              {
                LODWORD(v141) = HIDWORD(KeGetPcr()[1].LockArray);
                v156 = 3 * v141;
                v157 = *((_QWORD *)SpinLock + 2);
                --*(_DWORD *)((v156 << 6) + *(_QWORD *)(v157 + 128) + 16);
                LODWORD(v157) = HIDWORD(KeGetPcr()[1].LockArray);
                ++*(_DWORD *)(192 * v157 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
              }
              goto LABEL_289;
            }
            if ( (byte_1C0206DA1 & 8) != 0 && dword_1C01FED64 == 1 )
            {
              v143 = SpinLock[29];
              v144 = *((_QWORD *)SpinLock + 2);
              v145 = 23;
              if ( (v143 & 0x10) == 0 )
                v145 = *(_WORD *)(v144 + 24);
              v146 = 23;
              v147 = SpinLock[29] & 0x10;
              if ( (v143 & 0x10) == 0 )
                v146 = *(_WORD *)(v144 + 24);
              v148 = InetFormatSockAddrAtDispatchLevel(
                       *(_WORD *)(v144 + 24),
                       (SpinLock[29] & 0x10) != 0,
                       1,
                       *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                       *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                       *((_WORD *)SpinLock + 57));
              v149 = SOCKADDR_SIZE(v145);
              LOBYTE(v150) = v147 != 0;
              v151 = v149;
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v150,
                **((_QWORD **)SpinLock + 3),
                *((_WORD *)SpinLock + 56));
              v152 = SOCKADDR_SIZE(v146);
              McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v152,
                (_DWORD)SpinLock,
                BugCheckParameter4,
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v152,
                v153,
                v151,
                (__int64)v148,
                10);
            }
            TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          v142 = a2;
          goto LABEL_271;
        }
        v42 = SpinLock[29];
        v43 = 23;
        v44 = *((_QWORD *)SpinLock + 2);
        v45 = v42 & 0x10;
        if ( (v42 & 0x10) == 0 )
          v43 = *(_WORD *)(v44 + 24);
        v46 = v42 & 0x10;
        if ( (v42 & 0x10) != 0 )
          v206 = 23;
        else
          v206 = *(_WORD *)(v44 + 24);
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
            if ( v206 >= 0x23u )
              v76 = 0;
            else
              v76 = sockaddr_size[v206];
            v77 = SpinLock[27];
            v78 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 91);
            memset(Src, 0, sizeof(Src));
            v258 = 0LL;
            v259 = 0LL;
            v260 = 0LL;
            if ( v76 )
              memmove(Src, v69, v76);
            if ( v61 )
              memmove((char *)&Src[1] + 12, v53, v61);
            v38 = a2;
            DWORD2(v258) = a2;
            *((_QWORD *)&v260 + 1) = __PAIR64__(v211, v77);
            *(_QWORD *)&v259 = MEMORY[0xFFFFF78000000014];
            if ( v78 )
            {
              DWORD2(v259) = (unsigned int)PsGetProcessId(v78);
              *(_QWORD *)&v260 = PsGetProcessStartKey(v78);
            }
            else
            {
              DWORD2(v259) = -1;
              *(_QWORD *)&v260 = -1LL;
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
          v210 = v70;
          if ( v70 != -1 )
          {
            v71 = v70;
            if ( (v70 & 0xF0) == 0xE0 )
            {
              if ( ((unsigned __int8)&v210 & 3) != 0 )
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
              if ( ((unsigned __int8)&v210 & 3) != 0 )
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
        v209 = v54;
        if ( v54 != -1 )
        {
          v55 = v54;
          if ( (v54 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v209 & 3) != 0 )
              v55 = v54;
            if ( (v55 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v55 == 0xFFEF )
              {
                v56 = 4;
              }
              else
              {
                v154 = (_BYTE)v55 == 0xEF;
                v56 = 14;
                if ( v154 )
                  v56 = 5;
              }
              goto LABEL_68;
            }
          }
          else
          {
            if ( ((unsigned __int8)&v209 & 3) != 0 )
              LOWORD(v55) = v54;
            if ( (_WORD)v55 != 0xFEA9 )
            {
              v154 = (_BYTE)v55 == 127;
              v56 = 14;
              if ( !v154 )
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
  v190 = (PKSPIN_LOCK)(SpinLock + 110);
  if ( (v19 & 0x200000) == 0 )
    v190 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
  v191 = *v190;
  v192 = *(_BYTE *)v191;
  if ( (*(_BYTE *)v191 & 1) == 0 )
  {
    *(_DWORD *)(v191 + 4) = a2;
    *(_BYTE *)v191 = v192 | 1;
    *(_DWORD *)(v191 + 16) = a4;
  }
  return v205;
}
