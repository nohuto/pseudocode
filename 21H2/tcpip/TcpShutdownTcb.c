/*
 * XREFs of TcpShutdownTcb @ 0x1C0022660
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C001F730 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C0020210 (TcpAbortTcb.c)
 *     TcpDeliverFinToClient @ 0x1C00204AC (TcpDeliverFinToClient.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00597F8 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0063930 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C006F200 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C0088E5C (TcpAbortTcbDelivery.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpFlushRequestReceive @ 0x1C0003474 (TcpFlushRequestReceive.c)
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C001F730 (TcpCreateAndConnectTcbComplete.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0020180 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00243F8 (AleNotifyEndpointDeactivate.c)
 *     Ipv6UnicastAddressScope @ 0x1C00260F4 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0026194 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDisconnectTcbComplete @ 0x1C00871B0 (TcpDisconnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0089240 (TcpRecentFailureTrace.c)
 *     TcpFlushTcbInput @ 0x1C00A4844 (TcpFlushTcbInput.c)
 *     NetioHistogramUpload @ 0x1C00A6B7C (NetioHistogramUpload.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A6E68 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00AA174 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD384 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FE040 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE874 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE954 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x1C0101224 (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpTraceConnectionSummary @ 0x1C0107A70 (TcpTraceConnectionSummary.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0117390 (TcpTcbReassemblyEmptyList.c)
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
  char *v116; // rbx
  PKSPIN_LOCK v117; // rdi
  __int16 v118; // si
  PKSPIN_LOCK v119; // rdi
  unsigned int v120; // eax
  int NextExpirationTimerWheelTick; // edi
  KSPIN_LOCK v122; // r10
  __int16 v123; // r8
  __int16 v124; // r9
  __int64 v125; // r11
  __int16 v126; // cx
  __int64 v127; // rdx
  __int64 *v128; // rcx
  KSPIN_LOCK v129; // rbx
  int v130; // eax
  signed __int32 v131; // ecx
  KSPIN_LOCK v132; // r15
  unsigned __int64 v133; // rsi
  PRTL_DYNAMIC_HASH_TABLE *v134; // rdi
  PKSPIN_LOCK v135; // rbx
  __int16 v136; // si
  PKSPIN_LOCK v137; // rbx
  __int64 v138; // rax
  int v139; // edi
  KSPIN_LOCK v140; // rax
  int v141; // r8d
  unsigned int v142; // eax
  KSPIN_LOCK v143; // r10
  ADDRESS_FAMILY v144; // bx
  ADDRESS_FAMILY v145; // r15
  int v146; // esi
  char *v147; // rdi
  UCHAR v148; // al
  int v149; // edx
  int v150; // ebx
  UCHAR v151; // al
  __int64 v152; // r9
  bool v153; // zf
  KSPIN_LOCK v154; // rcx
  __int64 v155; // rdx
  KSPIN_LOCK v156; // rax
  KSPIN_LOCK v157; // rax
  KSPIN_LOCK v158; // rcx
  KSPIN_LOCK v159; // rcx
  _QWORD *v160; // rdx
  KSPIN_LOCK v161; // rax
  _QWORD *v162; // rdi
  _QWORD *v163; // rsi
  unsigned __int64 v164; // r9
  _QWORD *v165; // rbx
  __int64 v166; // rdx
  int v167; // eax
  KSPIN_LOCK v168; // rax
  __int64 v169; // rcx
  KSPIN_LOCK v170; // rcx
  KSPIN_LOCK v171; // rax
  _QWORD *v173; // rdx
  KSPIN_LOCK v174; // rax
  KSPIN_LOCK v175; // rsi
  unsigned int v176; // eax
  ADDRESS_FAMILY v177; // r12
  KSPIN_LOCK v178; // r11
  ADDRESS_FAMILY v179; // bx
  int v180; // r15d
  char *v181; // rax
  __int64 v182; // rdi
  UCHAR v183; // al
  int v184; // edx
  int v185; // ebx
  UCHAR v186; // al
  __int64 v187; // rdx
  PKSPIN_LOCK v188; // rcx
  KSPIN_LOCK v189; // rcx
  char v190; // dl
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4b; // [rsp+20h] [rbp-E0h]
  char v195; // [rsp+28h] [rbp-D8h]
  char v196; // [rsp+28h] [rbp-D8h]
  char v197; // [rsp+28h] [rbp-D8h]
  int v198; // [rsp+30h] [rbp-D0h]
  char v199; // [rsp+40h] [rbp-C0h]
  char v201; // [rsp+64h] [rbp-9Ch] BYREF
  char v202; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned __int8 v203; // [rsp+66h] [rbp-9Ah]
  unsigned __int16 v204; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v205; // [rsp+70h] [rbp-90h]
  __int16 v206; // [rsp+78h] [rbp-88h] BYREF
  int v207; // [rsp+7Ch] [rbp-84h] BYREF
  int v208; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v209; // [rsp+84h] [rbp-7Ch]
  int v210; // [rsp+88h] [rbp-78h]
  int v211; // [rsp+8Ch] [rbp-74h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-70h] BYREF
  __int64 v213; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *i; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _WORD Argument2[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v217; // [rsp+C4h] [rbp-3Ch]
  __int64 v218; // [rsp+C8h] [rbp-38h]
  __int64 v219; // [rsp+D0h] [rbp-30h]
  __int64 v220; // [rsp+D8h] [rbp-28h]
  __int16 v221; // [rsp+E0h] [rbp-20h]
  __int16 v222; // [rsp+E2h] [rbp-1Eh]
  int v223; // [rsp+E4h] [rbp-1Ch]
  int v224; // [rsp+E8h] [rbp-18h]
  int v225; // [rsp+ECh] [rbp-14h]
  struct _KLOCK_QUEUE_HANDLE v226; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v227; // [rsp+108h] [rbp+8h] BYREF
  __int128 v228; // [rsp+120h] [rbp+20h]
  __int64 v229; // [rsp+130h] [rbp+30h]
  __int128 v230; // [rsp+140h] [rbp+40h] BYREF
  __int128 v231; // [rsp+150h] [rbp+50h]
  __int128 v232; // [rsp+160h] [rbp+60h]
  __int128 v233; // [rsp+170h] [rbp+70h]
  __int128 v234; // [rsp+180h] [rbp+80h]
  __int128 v235; // [rsp+190h] [rbp+90h]
  __int64 v236; // [rsp+1A0h] [rbp+A0h]
  _QWORD v237[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v238; // [rsp+1C0h] [rbp+C0h]
  int v239; // [rsp+1C4h] [rbp+C4h]
  int v240; // [rsp+1C8h] [rbp+C8h]
  int v241; // [rsp+1CCh] [rbp+CCh]
  KSPIN_LOCK v242; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v243; // [rsp+1D8h] [rbp+D8h]
  int v244; // [rsp+1DCh] [rbp+DCh]
  __int128 v245; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int *v246; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v247; // [rsp+1F8h] [rbp+F8h]
  unsigned int *v248; // [rsp+200h] [rbp+100h] BYREF
  __int64 v249; // [rsp+208h] [rbp+108h]
  __int128 v250; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v251[2]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v252[2]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v253[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v254[2]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD Src[3]; // [rsp+260h] [rbp+160h] BYREF
  __int128 v256; // [rsp+290h] [rbp+190h]
  __int128 v257; // [rsp+2A0h] [rbp+1A0h]
  __int128 v258; // [rsp+2B0h] [rbp+1B0h]
  char v259[32]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int16 *v260; // [rsp+2E0h] [rbp+1E0h]
  __int64 v261; // [rsp+2E8h] [rbp+1E8h]
  _BYTE *v262; // [rsp+2F0h] [rbp+1F0h]
  __int64 v263; // [rsp+2F8h] [rbp+1F8h]
  _BYTE v264[192]; // [rsp+300h] [rbp+200h] BYREF

  v209 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  LODWORD(v205) = v4;
  v210 = a3;
  v203 = 0;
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
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v249 = 0LL;
        if ( (byte_1C0207DE1 & 2) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v24 = *((_QWORD *)SpinLock + 91);
          v25 = ProcessId;
          v249 = 0LL;
          v248 = SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v24);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v248,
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
    if ( (byte_1C0207DE1 & 2) != 0 )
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
      if ( dword_1C01FFDA4 == 1 )
      {
        if ( (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (v250 = 0LL, (byte_1C0207DE1 & 2) != 0) )
        {
          v33 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v34 = *((_QWORD *)SpinLock + 91);
          v35 = v33;
          v250 = (unsigned __int64)SpinLock;
          v36 = PsGetProcessStartKey(v34);
          v199 = v35;
          v37 = a2;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v250,
            v27,
            v28,
            v27,
            (__int64)v5,
            a2,
            v199,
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
              v241 = 0;
              v213 = 0LL;
              switch ( v40 )
              {
                case 21:
                  v240 = 1;
                  v41 = -1073741823;
                  break;
                case 22:
                  v240 = 7;
                  v41 = -1073741823;
                  break;
                case 16:
                  v41 = -1073741823;
                  v240 = 2;
                  break;
                case 18:
                  v240 = 3;
                  v41 = -1073741823;
                  break;
                default:
                  if ( v38 == -1073741643 )
                  {
                    v240 = 4;
                    v41 = -1073741823;
                  }
                  else if ( *((_QWORD *)SpinLock + 49) )
                  {
                    if ( v38 == -1073741247 && *((_QWORD *)SpinLock + 43) )
                    {
                      v240 = 6;
                      v41 = -1073741823;
                    }
                    else
                    {
                      v240 = 0;
                      v41 = 0;
                      if ( v40 != 7 )
                        v41 = -1073741267;
                    }
                  }
                  else
                  {
                    v240 = 5;
                    v41 = -1073741823;
                  }
                  break;
              }
              if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 1) != 0 )
              {
                v195 = *((_QWORD *)SpinLock + 49);
                v252[1] = 0LL;
                v252[0] = SpinLock;
                McTemplateK0pqxqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  5,
                  (unsigned int)v252,
                  (_DWORD)SpinLock,
                  v39 & 0x1F,
                  v195,
                  v38,
                  v41);
              }
              v237[1] = *((_QWORD *)SpinLock + 49);
              v80 = *((_WORD *)SpinLock + 61) & 0x1F;
              v238 = v38;
              v239 = v80;
              KeQuerySystemTimePrecise(&v213);
              v81 = *((_QWORD *)SpinLock + 3);
              v82 = *((_QWORD *)SpinLock + 2);
              v237[0] = (v213 - *((_QWORD *)SpinLock + 93)) / 10000;
              v83 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v82 + 48) + 304LL);
              if ( v83 )
                v83(v81, 0LL, v41, v237);
            }
          }
          v84 = *((_QWORD *)SpinLock + 2);
          v85 = *((_QWORD *)SpinLock + 3);
          v86 = SpinLock[150];
          v231 = 0LL;
          v87 = v86 >> 3;
          v230 = v85;
          v88 = *(_QWORD *)(v84 + 48);
          v232 = 0LL;
          v236 = 0LL;
          v233 = 0LL;
          LODWORD(v231) = 1;
          v234 = 0LL;
          DWORD1(v231) = v87;
          v235 = 0LL;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, __int64))(v88 + 88))(&v230, v87, 0LL, v22);
          v4 = (unsigned int)v205;
LABEL_157:
          *((_WORD *)SpinLock + 60) |= 2u;
          v89 = SpinLock[27];
          if ( dword_1C01FFDA4 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
            && (byte_1C0207DE1 & 4) != 0 )
          {
            v196 = SpinLock[32];
            v253[1] = 0LL;
            v253[0] = SpinLock;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v19,
              (unsigned int)v253,
              v89,
              0,
              v196,
              (char)SpinLock);
          }
          SpinLock[27] = 0;
          if ( byte_1C0207DE7 < 0
            || !TcpipIsServerSKU
            && ((unsigned int)dword_1C01FFDD0 <= 0x10
             || ((v19 = 0x200000000000LL, (qword_1C01FFDE0 & 0x200000000000LL) == 0)
              || (qword_1C01FFDE8 & 0x200000000000LL) != qword_1C01FFDE8
               ? (v90 = 0)
               : (v90 = 1),
                 !v90)
              ? (v91 = 0)
              : (v91 = 1),
                v91) )
          {
            TcpTraceConnectionSummary(SpinLock, v19, v21, v22);
          }
          v92 = dword_1C0207F88;
          MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
          v94 = (*((_WORD *)SpinLock + 61) & 0x1F) + 24 * v4;
          ++*((_QWORD *)P + v94);
          v95 = (unsigned __int64)qword_1C0208190;
          v96 = SpinLock[170] & 7;
          if ( qword_1C0208190 )
          {
            if ( TcpCongestionAlgorithmHistogram )
            {
              if ( TcpCongestionAlgorithmHistogram == 1 && dword_1C020818C >= (unsigned int)dword_1C0208188 )
              {
                if ( (unsigned int)v96 >= dword_1C0208188 )
                {
                  if ( (unsigned int)v96 < dword_1C020818C )
                  {
                    v97 = v96 - dword_1C0208188;
                    v98 = 0;
                    v99 = 60;
                    v100 = ((unsigned __int16)word_1C0208184 - 2LL)
                         * ((unsigned __int16)word_1C0208184 - 2LL)
                         * ((unsigned __int16)word_1C0208184 - 2LL)
                         * ((unsigned __int16)word_1C0208184 - 2LL)
                         * ((unsigned __int16)word_1C0208184 - 2LL)
                         * (unsigned __int64)v97
                         / (unsigned int)(dword_1C020818C - dword_1C0208188);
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
                    ++*((_DWORD *)qword_1C0208190 + v97 + 1);
                  }
                  else
                  {
                    ++*((_DWORD *)qword_1C0208190 + (unsigned __int16)word_1C0208184 - 1);
                  }
                }
                else
                {
                  ++*(_DWORD *)qword_1C0208190;
                }
              }
            }
            else if ( (unsigned int)v96 < (unsigned __int16)word_1C0208184 )
            {
              ++*((_DWORD *)qword_1C0208190 + v96);
            }
          }
          if ( (unsigned int)v20 > v92 && v92 == _InterlockedCompareExchange(&dword_1C0207F88, v20 + 7200000, v92) )
          {
            memset(v264, 0, sizeof(v264));
            v102 = (__int64 *)v264;
            v103 = (_BYTE *)P - v264;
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
            if ( (unsigned int)dword_1C01FFDD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL) )
            {
              v206 = v108;
              v260 = &v206;
              v261 = 2LL;
              v262 = v264;
              v263 = 192LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (int)&dword_1C01FFDD0,
                (int)&dword_1C01CF38E,
                0,
                v107,
                4u,
                (PEVENT_DATA_DESCRIPTOR)v259);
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
            v201 = 0;
            if ( (v120 & 8) != 0 )
            {
              SpinLock[29] = v120 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v116 + 8), SpinLock + 258, &v201);
              if ( v201 )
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
            v126 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v127 = *(_QWORD *)(v122 + 16);
            Argument2[1] = 0;
            Argument2[0] = v126;
            v128 = *(__int64 **)(v125 + 16);
            v217 = v89 + 1;
            v218 = 1LL;
            v219 = *v128;
            v220 = v127;
            v221 = v123;
            v222 = v124;
            v223 = *((_DWORD *)v128 + 2);
            v224 = *(_DWORD *)(v122 + 8);
            v225 = *(_DWORD *)(*(_QWORD *)(v125 + 8) + 8LL);
            ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
            SpinLock[29] &= ~4u;
            v228 = 0LL;
            v229 = 0LL;
            RtlRemoveEntryHashTable(
              *((PRTL_DYNAMIC_HASH_TABLE *)v116 + 1),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
              0LL);
            if ( (SpinLock[173] & 0x10) != 0 )
              TcpDropSynRcvdFromPartition(v116, (SpinLock[173] & 0x20) != 0, (*((_WORD *)SpinLock + 61) & 0x1000) != 0);
            v129 = *((_QWORD *)SpinLock + 95);
            if ( v129 )
            {
              v130 = *(_DWORD *)(v129 + 32);
              memset(&v227, 0, sizeof(v227));
              if ( (v130 & 4) != 0 )
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v129 + 320) + 24LL) + 36LL));
              if ( (unsigned int)AleNotifyEndpointDeactivate(v129, SpinLock, 3LL) != 259 )
              {
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v129, &v227);
                while ( *(_DWORD *)(v129 + 8) )
                  ;
                v205 = (volatile signed __int32 *)(v129 + 104);
                while ( 1 )
                {
                  v131 = *v205;
                  if ( (*v205 & 1) == 0 )
                    break;
                  if ( v131 == _InterlockedCompareExchange(v205, v131 & 0xFFFFFFFE, v131) )
                  {
                    if ( (v131 & 0xFFFFFFFE) < 4 )
                      (*((void (__fastcall **)(_QWORD))v205 + 2))(*((_QWORD *)v205 + 1));
                    break;
                  }
                }
                KeReleaseInStackQueuedSpinLock(&v227);
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v132 = *((_QWORD *)SpinLock + 10);
            v133 = (unsigned __int16)PartitionCount;
            SpinLock[29] &= ~4u;
            memset(&v226, 0, sizeof(v226));
            v134 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v132 % v133));
            v135 = (PKSPIN_LOCK)*v134;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v134)->Flags, &v226);
            while ( *((_DWORD *)v135 + 2) )
              ;
            if ( (_WORD)v133 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v226);
                v136 = PartitionCount;
                v134 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                 + 192 * (v132 % (unsigned __int16)PartitionCount));
                v137 = (PKSPIN_LOCK)*v134;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v134)->Flags, &v226);
                while ( *((_DWORD *)v137 + 2) )
                  ;
              }
              while ( v136 != PartitionCount );
            }
            RtlRemoveEntryHashTable(v134[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v226);
            LODWORD(v138) = HIDWORD(KeGetPcr()[1].LockArray);
            --*(_DWORD *)(192 * v138 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 68);
          }
          else
          {
            v202 = 0;
            if ( (v120 & 8) != 0 )
            {
              SpinLock[29] = v120 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v116 + 8), SpinLock + 258, &v202);
              if ( v202 )
              {
                v139 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v116 + 8));
                if ( !v139 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v116 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v116 + 8));
                TcpPartitionUpdateNextExpirationTick((__int64)v116, v139);
              }
              if ( !SpinLock[26] )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)SpinLock);
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v140 = SpinLock[173];
          if ( (v140 & 8) == 0 && v89 >= 3 )
          {
            v141 = a2;
            if ( v89 == 10 || (v140 = a2 + 0x80000000, (v140 & 0x80000000) != 0LL) || a2 == -1073741299 )
            {
LABEL_271:
              if ( (*((_BYTE *)SpinLock + 690) & 4) != 0 )
              {
                v140 = *((_QWORD *)SpinLock + 97);
                if ( v140 )
                {
                  v140 = *(_QWORD *)(v140 + 8);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v140 + 24) + 144LL));
                }
              }
              if ( v89 )
              {
                v153 = v89 == 4;
                if ( v89 < 4 )
                {
                  LODWORD(v140) = HIDWORD(KeGetPcr()[1].LockArray);
                  ++*(_DWORD *)(192 * v140 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
                  v203 = SpinLock[30] & 1;
                  if ( (SpinLock[29] & 1) != 0 )
                  {
                    if ( *((_QWORD *)SpinLock + 71) )
                      TcpCreateAndConnectTcbComplete(SpinLock, v141);
                  }
                  else if ( v89 == 3 )
                  {
                    if ( (*((_WORD *)SpinLock + 345) & 0x400) != 0 )
                    {
                      if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88)) == 1 )
                      {
                        v154 = *((_QWORD *)SpinLock + 88);
                        v244 = 0;
                        v242 = *((_QWORD *)SpinLock + 69);
                        v243 = SpinLock[140];
                        (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v154 + 208) + 24LL))(
                          *(_QWORD *)(v154 + 216),
                          &v242);
                        ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88));
                      }
                      *((_WORD *)SpinLock + 345) &= ~0x400u;
                    }
                    *((_QWORD *)SpinLock + 69) = 0LL;
                  }
LABEL_289:
                  if ( (v210 & 1) != 0 && (SpinLock[30] & 1) == 0 && (SpinLock[29] & 0x100) == 0 )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
                    v157 = *((_QWORD *)SpinLock + 11);
                    v158 = *((_QWORD *)SpinLock + 12);
                    v211 = 3;
                    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v157 + 8))(v158, &v211);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v159 = *((_QWORD *)SpinLock + 43);
                  v160 = &i;
                  for ( i = 0LL; v159; v159 = *((_QWORD *)SpinLock + 43) )
                  {
                    *((_QWORD *)SpinLock + 43) = *(_QWORD *)v159;
                    *(_DWORD *)(v159 + 56) = a2;
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v159 + 60), 0xFFFFFFFF) == 1 )
                    {
                      *v160 = v159;
                      v160 = (_QWORD *)v159;
                    }
                  }
                  *v160 = 0LL;
                  v161 = *((_QWORD *)SpinLock + 2);
                  v162 = i;
                  *((_QWORD *)SpinLock + 44) = 0LL;
                  *(_QWORD *)(*(_QWORD *)(v161 + 128) + v110 + 80) -= *((_QWORD *)SpinLock + 42);
                  LODWORD(v161) = SpinLock[31];
                  *((_QWORD *)SpinLock + 42) = 0LL;
                  SpinLock[32] = v161;
                  *((_QWORD *)SpinLock + 45) = 0LL;
                  if ( v162 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    do
                    {
                      v163 = v162 + 10;
                      v164 = v162[10];
                      v165 = v162;
                      v162 = (_QWORD *)*v162;
                      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v164 + 690) & 0x200) != 0) )
                      {
                        v245 = 0LL;
                        if ( (byte_1C0207DE2 & 4) != 0 )
                        {
                          v198 = *((_DWORD *)v165 + 23);
                          v197 = *((_BYTE *)v165 + 64) - *((_BYTE *)v165 + 24);
                          v245 = v164;
                          McTemplateK0pzqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_SEND_COMPLETE,
                            (unsigned int)&v245,
                            v164,
                            (__int64)L"normal",
                            v197,
                            v198);
                        }
                      }
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int64))v165[5])(
                        v165[6],
                        *((unsigned int *)v165 + 14),
                        v165[8] - v165[3],
                        v164);
                      v166 = *v163;
                      if ( !*(_DWORD *)(*v163 + 104LL) )
                        KeBugCheck(0x1Cu);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v166 + 104), 0xFFFFFFFF) == 1 )
                      {
                        v167 = *(_DWORD *)(v166 + 116);
                        if ( ((v167 & 0x40000000) == 0 || (v167 & 1) != 0) && KeGetCurrentIrql() )
                        {
                          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v166 + 584);
                        }
                        else
                        {
                          *(_QWORD *)(v166 + 584) = 0LL;
                          TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v166 + 584));
                        }
                      }
                      FsbFree(v165);
                    }
                    while ( v162 );
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v168 = *((_QWORD *)SpinLock + 68);
                  if ( v168 )
                    v169 = *(_QWORD *)(v168 + 24);
                  else
                    v169 = 0LL;
                  v170 = *((_QWORD *)SpinLock + 58) + v169;
                  if ( v170 )
                  {
                    TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  if ( *((_QWORD *)SpinLock + 56) || (v171 = *((_QWORD *)SpinLock + 68)) != 0 && *(_QWORD *)(v171 + 8) )
                    TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
                  v173 = (_QWORD *)*((_QWORD *)SpinLock + 100);
                  if ( v173 )
                  {
                    v170 = v173[3];
                    v173 += 3;
                    if ( v170 )
                    {
                      do
                      {
                        *v173 = *(_QWORD *)v170;
                        FsbFree(v170);
                        v174 = *((_QWORD *)SpinLock + 100);
                        v170 = *(_QWORD *)(v174 + 24);
                        v173 = (_QWORD *)(v174 + 24);
                      }
                      while ( v170 );
                      *(_DWORD *)(v174 + 32) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 36LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 40LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 48LL) = 0;
                      v170 = *((_QWORD *)SpinLock + 100);
                      *(_DWORD *)(v170 + 52) = SpinLock[31];
                    }
                    if ( dword_1C01FFDA4 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v170 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0207DE2 & 8) != 0 )
                        {
                          BugCheckParameter4a = SpinLock[31];
                          v254[1] = 0LL;
                          v254[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_SACK,
                            (unsigned int)v254,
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
                    if ( dword_1C01FFDA4 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v170 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0207DE2 & 0x40) != 0 )
                        {
                          BugCheckParameter4b = SpinLock[31];
                          v251[1] = 0LL;
                          v251[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_REASSEMBLY,
                            (unsigned int)v251,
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
                      MicrosoftTelemetryAssertTriggeredNoArgsKM(v170, v173);
                    TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
                  }
                  v175 = *((_QWORD *)SpinLock + 72);
                  if ( v175 )
                  {
                    *((_QWORD *)SpinLock + 72) = 0LL;
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                    {
                      v247 = 0LL;
                      if ( (byte_1C0207DE1 & 2) != 0 )
                      {
                        v176 = SpinLock[29];
                        v177 = 23;
                        v178 = *((_QWORD *)SpinLock + 2);
                        v179 = 23;
                        if ( (v176 & 0x10) == 0 )
                          v179 = *(_WORD *)(v178 + 24);
                        v180 = SpinLock[29] & 0x10;
                        if ( (v176 & 0x10) == 0 )
                        {
                          v178 = *((_QWORD *)SpinLock + 2);
                          v177 = *(_WORD *)(v178 + 24);
                        }
                        v181 = InetFormatSockAddrAtDispatchLevel(
                                 *(_WORD *)(v178 + 24),
                                 (SpinLock[29] & 0x10) != 0,
                                 1,
                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                 *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                                 *((_WORD *)SpinLock + 57));
                        v246 = SpinLock;
                        v247 = 0LL;
                        v182 = (__int64)v181;
                        v183 = SOCKADDR_SIZE(v179);
                        LOBYTE(v184) = v180 != 0;
                        v185 = v183;
                        InetFormatLocalSockAddrAtDispatchLevel(
                          *((_QWORD *)SpinLock + 2),
                          v184,
                          **((_QWORD **)SpinLock + 3),
                          *((_WORD *)SpinLock + 56));
                        v186 = SOCKADDR_SIZE(v177);
                        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                          (unsigned int)&v246,
                          v186,
                          v187,
                          v185,
                          v182,
                          0,
                          0,
                          0,
                          (char)SpinLock,
                          0);
                      }
                    }
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v175)(*(_QWORD *)(v175 + 8), 0LL, 0LL);
                    FsbFree(v175);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  return v203;
                }
              }
              else
              {
                v153 = 0;
              }
              if ( v153 || v89 == 7 )
              {
                LODWORD(v140) = HIDWORD(KeGetPcr()[1].LockArray);
                v155 = 3 * v140;
                v156 = *((_QWORD *)SpinLock + 2);
                --*(_DWORD *)((v155 << 6) + *(_QWORD *)(v156 + 128) + 16);
                LODWORD(v156) = HIDWORD(KeGetPcr()[1].LockArray);
                ++*(_DWORD *)(192 * v156 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
              }
              goto LABEL_289;
            }
            if ( (byte_1C0207DE1 & 8) != 0 && dword_1C01FFDA4 == 1 )
            {
              v142 = SpinLock[29];
              v143 = *((_QWORD *)SpinLock + 2);
              v144 = 23;
              if ( (v142 & 0x10) == 0 )
                v144 = *(_WORD *)(v143 + 24);
              v145 = 23;
              v146 = SpinLock[29] & 0x10;
              if ( (v142 & 0x10) == 0 )
                v145 = *(_WORD *)(v143 + 24);
              v147 = InetFormatSockAddrAtDispatchLevel(
                       *(_WORD *)(v143 + 24),
                       (SpinLock[29] & 0x10) != 0,
                       1,
                       *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                       *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                       *((_WORD *)SpinLock + 57));
              v148 = SOCKADDR_SIZE(v144);
              LOBYTE(v149) = v146 != 0;
              v150 = v148;
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v149,
                **((_QWORD **)SpinLock + 3),
                *((_WORD *)SpinLock + 56));
              v151 = SOCKADDR_SIZE(v145);
              McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v151,
                (_DWORD)SpinLock,
                BugCheckParameter4,
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v151,
                v152,
                v150,
                (__int64)v147,
                10);
            }
            TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, ~(16 * *((_BYTE *)SpinLock + 120)) & 0x10 | 4, 2u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          v141 = a2;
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
          v204 = 23;
        else
          v204 = *(_WORD *)(v44 + 24);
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
            if ( v204 >= 0x23u )
              v76 = 0;
            else
              v76 = sockaddr_size[v204];
            v77 = SpinLock[27];
            v78 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 91);
            memset(Src, 0, sizeof(Src));
            v256 = 0LL;
            v257 = 0LL;
            v258 = 0LL;
            if ( v76 )
              memmove(Src, v69, v76);
            if ( v61 )
              memmove((char *)&Src[1] + 12, v53, v61);
            v38 = a2;
            DWORD2(v256) = a2;
            *((_QWORD *)&v258 + 1) = __PAIR64__(v209, v77);
            *(_QWORD *)&v257 = MEMORY[0xFFFFF78000000014];
            if ( v78 )
            {
              DWORD2(v257) = (unsigned int)PsGetProcessId(v78);
              *(_QWORD *)&v258 = PsGetProcessStartKey(v78);
            }
            else
            {
              DWORD2(v257) = -1;
              *(_QWORD *)&v258 = -1LL;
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
          v208 = v70;
          if ( v70 != -1 )
          {
            v71 = v70;
            if ( (v70 & 0xF0) == 0xE0 )
            {
              if ( ((unsigned __int8)&v208 & 3) != 0 )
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
              if ( ((unsigned __int8)&v208 & 3) != 0 )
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
        v207 = v54;
        if ( v54 != -1 )
        {
          v55 = v54;
          if ( (v54 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v207 & 3) != 0 )
              v55 = v54;
            if ( (v55 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v55 == 0xFFEF )
              {
                v56 = 4;
              }
              else
              {
                v153 = (_BYTE)v55 == 0xEF;
                v56 = 14;
                if ( v153 )
                  v56 = 5;
              }
              goto LABEL_68;
            }
          }
          else
          {
            if ( ((unsigned __int8)&v207 & 3) != 0 )
              LOWORD(v55) = v54;
            if ( (_WORD)v55 != 0xFEA9 )
            {
              v153 = (_BYTE)v55 == 127;
              v56 = 14;
              if ( !v153 )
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
  v188 = (PKSPIN_LOCK)(SpinLock + 110);
  if ( (v19 & 0x200000) == 0 )
    v188 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
  v189 = *v188;
  v190 = *(_BYTE *)v189;
  if ( (*(_BYTE *)v189 & 1) == 0 )
  {
    *(_DWORD *)(v189 + 4) = a2;
    *(_BYTE *)v189 = v190 | 1;
    *(_DWORD *)(v189 + 16) = a4;
  }
  return v203;
}
