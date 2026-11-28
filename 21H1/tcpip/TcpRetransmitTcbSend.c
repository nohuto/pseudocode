/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C000DDDC
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C000E96C (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     _tlgKeywordOn @ 0x1C0007138 (_tlgKeywordOn.c)
 *     TcpTimerReschedule @ 0x1C000A954 (TcpTimerReschedule.c)
 *     TcpComputeRtoTcb @ 0x1C000AB44 (TcpComputeRtoTcb.c)
 *     TcpScheduleFlushDelay @ 0x1C004F88C (TcpScheduleFlushDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C00F5D78 (WPP_SF_q.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD3C4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDD18 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDD88 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FE158 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FE2A8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer @ 0x1C00FE57C (McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE89C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C01004A4 (TcpTcbChangeFastopenState.c)
 *     LedbatEtwEvent @ 0x1C0114CA0 (LedbatEtwEvent.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1C0115454 (McTemplateK0phqq_EtwWriteTransfer.c)
 *     CTcpTimeout @ 0x1C0118EC0 (CTcpTimeout.c)
 */

__int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  __int64 v5; // rcx
  __int64 v6; // r13
  char v7; // al
  unsigned __int8 v8; // dl
  __int64 v9; // rdx
  unsigned int LockArray_high; // ebx
  _DWORD *v11; // rcx
  KSPIN_LOCK v12; // rbx
  KSPIN_LOCK *v13; // rdi
  KSPIN_LOCK v14; // rax
  _QWORD **v15; // rdx
  _QWORD *v16; // rcx
  bool v17; // bl
  unsigned int v18; // edx
  bool v19; // r12
  unsigned int *v20; // rbx
  unsigned int v21; // edi
  unsigned int v22; // esi
  int v23; // ecx
  unsigned int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  char v28; // cl
  char *v29; // rcx
  __int64 v30; // rdx
  char *v31; // rcx
  KSPIN_LOCK v32; // rbx
  KSPIN_LOCK *v33; // rdi
  unsigned __int64 v34; // rbx
  int v35; // ebx
  KSPIN_LOCK *v36; // rsi
  int v37; // ecx
  char v38; // r12
  unsigned int v39; // ecx
  KSPIN_LOCK *v40; // r15
  KSPIN_LOCK v41; // rdi
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rdi
  __int64 **v44; // rcx
  int v45; // r11d
  unsigned int v46; // r9d
  __int64 result; // rax
  unsigned __int64 v48; // r10
  __int64 *v49; // rdx
  __int64 v50; // r8
  int v51; // ecx
  unsigned int v52; // edx
  unsigned __int16 v53; // si
  __int64 v54; // rax
  KSPIN_LOCK v55; // rbx
  KSPIN_LOCK *v56; // rdi
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  _DWORD *v59; // rcx
  __int64 v60; // rdx
  int v61; // eax
  char v62; // dl
  char v63; // cl
  __int16 v64; // cx
  __int64 v65; // rdx
  __int64 v66; // rdx
  _DWORD *PoolWithTag; // rax
  __int16 v68; // ax
  PDEVICE_OBJECT v69; // rcx
  __int64 v70; // rdx
  int v71; // ecx
  char v72; // r11
  __int64 v73; // rdx
  int v74; // eax
  ADDRESS_FAMILY v75; // r15
  __int64 v76; // rcx
  ADDRESS_FAMILY v77; // di
  int v78; // r12d
  char *v79; // rax
  char v80; // bl
  __int64 v81; // rsi
  UCHAR v82; // al
  int v83; // edx
  int v84; // edi
  UCHAR v85; // al
  __int64 v86; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v88; // rdx
  int v89; // eax
  __int64 v90; // rcx
  ADDRESS_FAMILY v91; // r15
  ADDRESS_FAMILY v92; // di
  int v93; // r12d
  char *v94; // rax
  char v95; // bl
  __int64 v96; // rsi
  UCHAR v97; // al
  int v98; // edx
  int v99; // edi
  UCHAR v100; // al
  __int64 v101; // r8
  char v102; // al
  __int64 v103; // rax
  unsigned int v104; // r8d
  int v105; // edx
  int v106; // ecx
  __int64 v107; // rdx
  __int64 v108; // rcx
  unsigned int v109; // eax
  __int16 v110; // ax
  int v111; // eax
  PDEVICE_OBJECT v112; // rcx
  __int64 v113; // r9
  __int64 v114; // rdx
  _QWORD *v115; // r14
  char *v116; // rax
  __int64 v117; // r13
  __int64 v118; // rcx
  int v119; // [rsp+28h] [rbp-E0h]
  char v120; // [rsp+28h] [rbp-E0h]
  int v121; // [rsp+28h] [rbp-E0h]
  int v122; // [rsp+28h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v123; // [rsp+30h] [rbp-D8h]
  int v124; // [rsp+30h] [rbp-D8h]
  int v125; // [rsp+40h] [rbp-C8h]
  char v126; // [rsp+88h] [rbp-80h] BYREF
  bool v127; // [rsp+89h] [rbp-7Fh]
  __int128 v128; // [rsp+90h] [rbp-78h]
  __int128 v129; // [rsp+A0h] [rbp-68h]
  __int64 v130; // [rsp+B0h] [rbp-58h]
  int v131; // [rsp+B8h] [rbp-50h] BYREF
  int v132; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned int v133; // [rsp+C0h] [rbp-48h]
  __int128 v134; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v135; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v136; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v137; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v138; // [rsp+108h] [rbp+0h] BYREF
  __int128 v139; // [rsp+118h] [rbp+10h] BYREF
  __int128 v140; // [rsp+128h] [rbp+20h] BYREF
  __int128 v141; // [rsp+138h] [rbp+30h] BYREF
  __int128 v142; // [rsp+148h] [rbp+40h] BYREF
  char v143[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v144; // [rsp+178h] [rbp+70h]
  __int64 v145; // [rsp+180h] [rbp+78h]
  int *v146; // [rsp+188h] [rbp+80h]
  __int64 v147; // [rsp+190h] [rbp+88h]
  char *v148; // [rsp+198h] [rbp+90h]
  __int64 v149; // [rsp+1A0h] [rbp+98h]

  LODWORD(a3) = HIDWORD(KeGetPcr()[1].LockArray);
  v133 = a3;
  v4 = *(_BYTE *)(a1 + 640);
  if ( !v4 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    ++*(_DWORD *)(a1 + 1012);
    ++*(_DWORD *)(*(_QWORD *)(v5 + 128) + 192 * a3 + 152);
    v4 = *(_BYTE *)(a1 + 640);
  }
  if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
  {
    v70 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL);
    if ( v4 )
      ++*(_DWORD *)(v70 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(v70 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v71 = *(_DWORD *)(v70 + 88);
      if ( v71 != -1 )
      {
        *(_DWORD *)(v70 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(v70 + 32) += v71;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 24LL);
      }
      *(_BYTE *)(v70 + 44) = 1;
    }
  }
  v6 = (unsigned int)a3;
  v7 = *(_BYTE *)(a1 + 640) + 1;
  if ( *(_BYTE *)(a1 + 640) == 0xFF )
    v7 = -1;
  *(_BYTE *)(a1 + 640) = v7;
  ++*((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)(unsigned int)a3 + 12);
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v134 = 0LL;
    if ( (byte_1C0206C42 & 0x20) != 0 )
    {
      v134 = (unsigned __int64)a1;
      v125 = TcpComputeRtoTcb(a1);
      McTemplateK0pqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
        (unsigned int)&v134,
        a1,
        *(_DWORD *)(a1 + 124),
        *(_BYTE *)(a1 + 640),
        v72,
        v125);
    }
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState(a1, 12LL);
  v8 = *(_BYTE *)(a1 + 640);
  if ( *(int *)(a1 + 108) >= 4 )
  {
    v127 = 0;
    if ( v8 == 1 )
    {
      v9 = *(_QWORD *)(a1 + 760);
      if ( (*(_DWORD *)(v9 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v9 + 440) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v9 + 36), 0x20000u);
    }
    else
    {
      if ( v8 >= 3u && *(char *)(a1 + 690) < 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v88) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v88, BindingHandleByTcb);
        v8 = *(_BYTE *)(a1 + 640);
        *(_WORD *)(a1 + 690) &= ~0x80u;
      }
      if ( v8 >= (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v60 = *(_QWORD *)(a1 + 760);
        if ( (*(_DWORD *)(v60 + 36) & 0x20000) != 0 )
          ++*(_DWORD *)(v60 + 440);
      }
    }
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v136 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
      {
        v89 = *(_DWORD *)(a1 + 116);
        v90 = *(_QWORD *)(a1 + 16);
        v91 = 23;
        v92 = 23;
        if ( (v89 & 0x10) == 0 )
          v92 = *(_WORD *)(v90 + 24);
        v93 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( (v89 & 0x10) == 0 )
        {
          v90 = *(_QWORD *)(a1 + 16);
          v91 = *(_WORD *)(v90 + 24);
        }
        v94 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v90 + 24),
                (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v95 = *(_BYTE *)(a1 + 640);
        v96 = (__int64)v94;
        v136 = (unsigned __int64)a1;
        v97 = SOCKADDR_SIZE(v92);
        LOBYTE(v98) = v93 != 0;
        v99 = v97;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v98, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
        v100 = SOCKADDR_SIZE(v91);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
          (unsigned int)&v136,
          a1,
          v100,
          v101,
          v99,
          v96,
          0,
          v95);
      }
    }
    if ( *(_BYTE *)(a1 + 640) == 1 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(a1 + 196) == -1 )
      {
        v51 = *(unsigned __int16 *)(a1 + 670);
        v52 = *(_DWORD *)(a1 + 192);
        if ( v52 <= 2 * v51 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v51 > 4u )
        {
          v53 = *(_WORD *)(a1 + 670);
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
          {
            v137 = 0LL;
            v53 = v51;
            if ( (byte_1C0206C42 & 8) != 0 )
            {
              v137 = (unsigned __int64)a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
                (unsigned int)&v137,
                a1,
                v52,
                4,
                0,
                0,
                0,
                0);
              v53 = *(_WORD *)(a1 + 670);
            }
          }
          *(_WORD *)(a1 + 670) = 4;
          if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
          {
            KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v54 = LockArray_high;
              v55 = MEMORY[0xFFFFF78000000008];
              v56 = &TimerTable[51 * v54];
              if ( MEMORY[0xFFFFF78000000008] != v56[3] )
              {
                v56[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v54], MEMORY[0xFFFFF78000000008]);
                v56[3] = v55;
              }
              v57 = v56[2];
            }
            else
            {
              v57 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v58 = v57 / 0x3E8;
            if ( TcpPerfImpactedConnectionLogTickCount
              && (int)v58 - TcpPerfImpactedConnectionLogTickCount >= 0
              && (int)v58 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
            {
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            }
            else
            {
              TcpPerfImpactedConnectionLogTickCount = v58;
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
              if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
              {
                v131 = TcpPerfImpactedConnections;
                v145 = 4LL;
                v144 = &v131;
                v132 = v53;
                v146 = &v132;
                v102 = (*(_BYTE *)(a1 + 686) >> 2) & 3;
                v147 = 4LL;
                v126 = v102;
                v148 = &v126;
                v149 = 1LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (int)&dword_1C01FECD0,
                  (int)&dword_1C01CEB26,
                  0,
                  0,
                  5u,
                  (PEVENT_DATA_DESCRIPTOR)v143);
              }
              _InterlockedExchange(&TcpPerfImpactedConnections, 0);
            }
          }
        }
      }
    }
    if ( (*(_WORD *)(a1 + 120) & 0x300) == 0
      && *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 336) - *(_DWORD *)(a1 + 164) - *(_DWORD *)(a1 + 132) >= 0 )
    {
      v59 = *(_DWORD **)(a1 + 800);
      if ( v59 )
        goto LABEL_115;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x65526354u);
      *(_QWORD *)(a1 + 800) = PoolWithTag;
      v59 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x48uLL);
        **(_DWORD **)(a1 + 800) = *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL) = *(_DWORD *)(a1 + 124);
        v59 = *(_DWORD **)(a1 + 800);
      }
      if ( v59 )
      {
LABEL_115:
        *(_WORD *)(a1 + 120) |= 0x300u;
        v59[2] = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 12LL) = *(_DWORD *)(a1 + 192);
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v138 = 0LL;
          if ( (byte_1C0206C42 & 0x20) != 0 )
          {
            v119 = *(_DWORD *)(a1 + 124);
            v138 = (unsigned __int64)a1;
            McTemplateK0pq_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
              &v138,
              a1,
              v119);
          }
        }
      }
    }
    v11 = *(_DWORD **)(a1 + 800);
    if ( v11 )
    {
      *v11 = *(_DWORD *)(a1 + 132);
      *(_DWORD *)(a1 + 808) = *(_DWORD *)(a1 + 132);
      if ( (*(_DWORD *)(a1 + 692) & 0x8000000) == 0 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v12 = MEMORY[0xFFFFF78000000008];
          v13 = &TimerTable[51 * v6];
          if ( MEMORY[0xFFFFF78000000008] != v13[3] )
          {
            v13[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v6], MEMORY[0xFFFFF78000000008]);
            v13[3] = v12;
          }
          v14 = v13[2];
        }
        else
        {
          LODWORD(v14) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        *(_DWORD *)(a1 + 692) |= 0x8000000u;
        *(_DWORD *)(a1 + 1024) = v14;
      }
      v15 = (_QWORD **)(*(_QWORD *)(a1 + 800) + 24LL);
      v16 = *v15;
      v17 = *v15 != 0LL;
      if ( *v15 )
      {
        do
        {
          *v15 = (_QWORD *)*v16;
          FsbFree(v16);
          v103 = *(_QWORD *)(a1 + 800);
          v15 = (_QWORD **)(v103 + 24);
          v16 = *(_QWORD **)(v103 + 24);
        }
        while ( v16 );
        *(_DWORD *)(v103 + 32) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 36LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL) = *(_DWORD *)(a1 + 124);
      }
      v18 = 1;
      v19 = v17;
      if ( dword_1C01FECA4 != 1
        || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0
        || (v139 = 0LL, v19 = v17, (byte_1C0206C42 & 8) == 0) )
      {
LABEL_34:
        if ( (*(_WORD *)(a1 + 690) & 0x800) == 0 )
          goto LABEL_52;
        v20 = (unsigned int *)(a1 + 192);
        v21 = *(_DWORD *)(a1 + 192);
        if ( (*(_BYTE *)(a1 + 680) & 7) != 1 )
        {
          if ( (*(_BYTE *)(a1 + 680) & 7) == 2 )
          {
            CTcpTimeout(a1 + 208, a1 + 192, a1 + 196, *(_DWORD *)(a1 + 148), *(_DWORD *)(a1 + 164));
LABEL_47:
            if ( *v20 <= v21 )
            {
              v26 = *(_DWORD *)(a1 + 132);
              if ( *(_DWORD *)(a1 + 124) != v26 )
                --v26;
              *(_DWORD *)(a1 + 700) = v26;
              v27 = *(_DWORD *)(a1 + 692);
              if ( (v27 & 0x2000) != 0 )
                *(_DWORD *)(a1 + 692) = v27 | 0x8000;
            }
LABEL_52:
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
            {
              v141 = 0LL;
              if ( (byte_1C0206C42 & 2) != 0 )
              {
                v124 = *(_DWORD *)(a1 + 196);
                v121 = *(_DWORD *)(a1 + 192);
                v141 = (unsigned __int64)a1;
                McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v18,
                  (unsigned int)&v141,
                  a1,
                  v121,
                  v124);
              }
            }
            if ( *(_BYTE *)(a1 + 160) )
            {
              *(_DWORD *)(a1 + 116) &= ~0x2000000u;
              *(_WORD *)(a1 + 120) &= ~0x40u;
              *(_BYTE *)(a1 + 160) = 0;
            }
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
            {
              v142 = 0LL;
              if ( (byte_1C0206C42 & 0x40) != 0 )
              {
                LODWORD(v123) = *(_DWORD *)(a1 + 132);
                v122 = *(_DWORD *)(a1 + 124);
                v142 = (unsigned __int64)a1;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
                  (unsigned int)&v142,
                  a1,
                  v122,
                  v123);
              }
            }
            v28 = *(_BYTE *)(a1 + 681);
            if ( (v28 & 1) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL)
              || (v28 & 4) != 0
              || *(_WORD *)(a1 + 666) < 0x12Cu )
            {
              goto LABEL_65;
            }
            v68 = *(_WORD *)(a1 + 120) & 0xE7FF | 0x800;
            *(_WORD *)(a1 + 120) = v68;
            if ( (v68 & 0x2000) != 0 )
            {
              v69 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_65;
              }
              v107 = 17LL;
            }
            else
            {
              if ( !v19 )
              {
                v69 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  v107 = 19LL;
                  goto LABEL_234;
                }
LABEL_65:
                if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
                {
                  v108 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL);
                  v109 = *(_DWORD *)(a1 + 196);
                  if ( v109 > *(_DWORD *)(v108 + 20) )
                  {
                    *(_DWORD *)(v108 + 20) = v109;
                    v109 = *(_DWORD *)(a1 + 196);
                  }
                  if ( v109 < *(_DWORD *)(v108 + 24) )
                    *(_DWORD *)(v108 + 24) = v109;
                }
                goto LABEL_66;
              }
              *(_WORD *)(a1 + 120) = v68 & 0xE7FF;
              v69 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_65;
              }
              v107 = 18LL;
            }
LABEL_234:
            WPP_SF_q(*((_QWORD *)v69 + 3), v107, &WPP_a9e568c91e0b3daf57e5b6027748aa8b_Traceguids, a1);
            goto LABEL_65;
          }
          if ( (*(_BYTE *)(a1 + 680) & 7) != 3 )
          {
            if ( (*(_BYTE *)(a1 + 680) & 7) == 4 )
            {
              v104 = *(_DWORD *)(a1 + 164);
              v105 = 2 * v104;
              if ( 2 * v104 <= v21 >> 1 )
                v105 = v21 >> 1;
              *(_DWORD *)(a1 + 196) = v105;
              *v20 = v104;
              LedbatEtwEvent(a1 + 208, 7LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            }
            else if ( (*(_BYTE *)(a1 + 680) & 7) == 5 )
            {
              v22 = *(_DWORD *)(a1 + 164);
              v23 = *(_DWORD *)(a1 + 196);
              *(_WORD *)(a1 + 236) = 2;
              if ( dword_1C01FECA4 == 1 )
              {
                if ( !TcpipTraceFiltersExist || (v18 = 512, (*(_WORD *)(a1 + 690) & 0x200) != 0) )
                {
                  v140 = 0LL;
                  if ( (byte_1C0206C42 & 8) != 0 )
                  {
                    v140 = (unsigned __int64)a1;
                    McTemplateK0phqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v18,
                      (unsigned int)&v140,
                      a1,
                      2,
                      v21,
                      v23);
                  }
                }
              }
              v24 = 2 * v22;
              v18 = 7 * *v20 / 0xA;
              if ( 2 * v22 <= v18 )
                v24 = 7 * *v20 / 0xA;
              *(_DWORD *)(a1 + 196) = v24;
              *v20 = v22;
              v25 = *(_DWORD *)(a1 + 196);
              *(_QWORD *)(a1 + 216) = 0LL;
              *(_DWORD *)(a1 + 224) = v25;
              *(_DWORD *)(a1 + 228) = v25;
            }
            goto LABEL_47;
          }
        }
        v18 = *(_DWORD *)(a1 + 164);
        v106 = 2 * v18;
        if ( 2 * v18 <= v21 >> 1 )
          v106 = v21 >> 1;
        *(_DWORD *)(a1 + 196) = v106;
        *v20 = v18;
        goto LABEL_47;
      }
      v120 = *(_DWORD *)(a1 + 124);
      v139 = (unsigned __int64)a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_SACK,
        (unsigned int)&v139,
        a1,
        v120,
        0,
        (__int64)L"Send retransmit exiting loss recovery",
        0);
    }
    else
    {
      v19 = v127;
    }
    v18 = 1;
    goto LABEL_34;
  }
  ++*(_BYTE *)(a1 + 1016);
  if ( v8 == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v6 + 108);
    v65 = *(_QWORD *)(a1 + 760);
    if ( (*(_DWORD *)(v65 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v65 + 440) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v65 + 36), 0x20000u);
  }
  else if ( v8 >= *(_BYTE *)(a1 + 677) )
  {
    v66 = *(_QWORD *)(a1 + 760);
    if ( (*(_DWORD *)(v66 + 36) & 0x20000) != 0 )
      ++*(_DWORD *)(v66 + 440);
  }
  if ( !*(_DWORD *)(a1 + 148) )
    *(_DWORD *)(a1 + 116) |= 0x80000u;
  v61 = *(_DWORD *)(a1 + 692);
  if ( (v61 & 0x2000) != 0 && *(_BYTE *)(a1 + 640) > 1u )
    *(_DWORD *)(a1 + 692) = v61 & 0xFFFF1FFF;
  v62 = *(_BYTE *)(a1 + 681);
  v63 = v62;
  if ( (v62 & 8) != 0 && ((*(_DWORD *)(a1 + 644) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL)) )
  {
    v63 = *(_BYTE *)(a1 + 681);
    if ( *(_BYTE *)(a1 + 640) > 1u )
    {
      v63 = v62 & 0xF7;
      *(_BYTE *)(a1 + 689) = 0;
      *(_BYTE *)(a1 + 681) = v62 & 0xF7;
      if ( *(_DWORD *)(a1 + 648) > 0xFFFFu )
      {
        *(_DWORD *)(a1 + 648) = 0xFFFF;
        *(_DWORD *)(a1 + 424) = 0xFFFF;
      }
    }
  }
  if ( (v63 & 4) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 640) > 1u )
    *(_BYTE *)(a1 + 681) = v63 & 0xFB;
  v64 = *(_WORD *)(a1 + 122) & 0x1F;
  if ( (unsigned __int16)(v64 - 4) <= 1u )
  {
    TcpTcbChangeFastopenState(a1, 16LL);
    v73 = 192 * v6;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v73 + 104);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v73 + 112);
  }
  else if ( ((v64 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 640) == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v6 + 112);
  }
  if ( *(_WORD *)(a1 + 664) )
    *(_BYTE *)(*(_QWORD *)(a1 + 784) + 72LL) ^= (*(_BYTE *)(a1 + 640) ^ *(_BYTE *)(*(_QWORD *)(a1 + 784) + 72LL)) & 7;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v135 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v74 = *(_DWORD *)(a1 + 116);
      v75 = 23;
      v76 = *(_QWORD *)(a1 + 16);
      v77 = 23;
      if ( (v74 & 0x10) == 0 )
        v77 = *(_WORD *)(v76 + 24);
      v78 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( (v74 & 0x10) == 0 )
      {
        v76 = *(_QWORD *)(a1 + 16);
        v75 = *(_WORD *)(v76 + 24);
      }
      v79 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v76 + 24),
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v80 = *(_BYTE *)(a1 + 640);
      v81 = (__int64)v79;
      v135 = (unsigned __int64)a1;
      v82 = SOCKADDR_SIZE(v77);
      LOBYTE(v83) = v78 != 0;
      v84 = v82;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v83, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v85 = SOCKADDR_SIZE(v75);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_RETRANSMIT,
        (unsigned int)&v135,
        a1,
        v85,
        v86,
        v84,
        v81,
        0,
        v80);
    }
  }
LABEL_66:
  if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v29 = (char *)qword_1C0209A10;
      v30 = a1 + 592;
      *(_DWORD *)(a1 + 116) |= 0x800000u;
      v31 = &v29[64 * v6];
      *(_QWORD *)(a1 + 592) = 0LL;
      if ( *((_QWORD *)v31 + 1) )
      {
        **((_QWORD **)v31 + 2) = v30;
        v31 = (char *)qword_1C0209A10 + 64 * v6;
      }
      else
      {
        *((_QWORD *)v31 + 1) = v30;
      }
      *((_QWORD *)v31 + 2) = v30;
      if ( !*(_DWORD *)v31 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v32 = MEMORY[0xFFFFF78000000008];
          v33 = &TimerTable[51 * v6];
          if ( MEMORY[0xFFFFF78000000008] != v33[3] )
          {
            v33[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v6], MEMORY[0xFFFFF78000000008]);
            v33[3] = v32;
          }
          v34 = v33[2];
        }
        else
        {
          v34 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v35 = v34 / 0x3E8 + 10;
        if ( !v35 )
          v35 = 1;
        v36 = &TimerTable[51 * v6];
        KeAcquireSpinLockAtDpcLevel(v36);
        if ( (v36[1] & 8) == 0 )
          goto LABEL_86;
        v37 = *((_DWORD *)v36 + 86);
        v38 = 0;
        if ( !v37 || v35 - v37 < 0 )
        {
          *((_DWORD *)v36 + 86) = v35;
          v38 = 1;
        }
        v39 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v40 = &TimerTable[51 * v39];
          v41 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v40[3] )
          {
            v40[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v39], MEMORY[0xFFFFF78000000008]);
            v40[3] = v41;
          }
          v42 = v40[2];
        }
        else
        {
          v42 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v43 = v42 / 0x3E8;
        if ( !v38 )
        {
          if ( (__int64)(10000 * (v35 - (unsigned __int64)(unsigned int)v43)) >= (__int64)(v36[19]
                                                                                         - v36[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_86;
          ++*((_DWORD *)v36 + 42);
        }
        v110 = *((_WORD *)v36 + 4);
        if ( (v110 & 2) == 0 )
        {
          if ( (v110 & 4) != 0 )
          {
            v112 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_86;
            }
            v113 = (char *)v36
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v36 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v114 = 11LL;
          }
          else
          {
            *((_WORD *)v36 + 4) = v110 | 4;
            v111 = v43 + 10;
            if ( (_DWORD)v43 == -10 )
              v111 = 1;
            *((_DWORD *)v36 + 86) = v111;
            TcpTimerReschedule((__int64)v36, v43);
            v112 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_86;
            }
            v113 = (char *)v36
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v36 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v114 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v112 + 3),
            v114,
            &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
            ((unsigned __int64)v113 >> 63) + (v113 >> 8),
            v43);
        }
LABEL_86:
        KeReleaseSpinLockFromDpcLevel(v36);
      }
    }
  }
  v44 = *(__int64 ***)(a1 + 344);
  v45 = *(_DWORD *)(a1 + 124);
  v128 = 0LL;
  v46 = 0;
  v130 = 0LL;
  result = *(_QWORD *)(a1 + 336);
  LODWORD(v128) = v45;
  *((_QWORD *)&v128 + 1) = v44;
  v129 = 0LL;
  if ( v44 )
  {
    v48 = (unsigned __int64)v44[3];
    v49 = v44[1];
    v50 = *((unsigned int *)v44 + 4);
    *(_QWORD *)&v129 = v48;
    *((_QWORD *)&v129 + 1) = v49;
    LODWORD(v130) = v50;
  }
  else
  {
    v50 = (unsigned int)v130;
    v49 = (__int64 *)*((_QWORD *)&v129 + 1);
    v48 = v129;
  }
  if ( result )
  {
    if ( !v48 )
    {
      do
      {
        v44 = (__int64 **)*v44;
        v46 -= v129;
        result = v46;
        v48 = (unsigned __int64)v44[3];
        v49 = v44[1];
        v50 = *((unsigned int *)v44 + 4);
        *(_QWORD *)&v129 = v48;
        *((_QWORD *)&v129 + 1) = v49;
        LODWORD(v130) = v50;
      }
      while ( v46 >= v48 );
      *((_QWORD *)&v128 + 1) = v44;
    }
    if ( v46 )
    {
      v48 -= v46;
      result = (unsigned int)(*((_DWORD *)v49 + 10) - v50);
      *(_QWORD *)&v129 = v48;
      if ( v46 >= (unsigned int)result )
      {
        do
        {
          v49 = (__int64 *)*v49;
          v46 -= result;
          result = *((unsigned int *)v49 + 10);
        }
        while ( v46 >= (unsigned int)result );
        *((_QWORD *)&v129 + 1) = v49;
        v50 = v46;
        LODWORD(v130) = v46;
      }
      else
      {
        v50 = v46 + (unsigned int)v50;
        LODWORD(v130) = v50;
      }
    }
  }
  else
  {
    v44 = 0LL;
    *((_QWORD *)&v128 + 1) = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v45;
  *(_QWORD *)(a1 + 360) = v44;
  if ( v44 )
  {
    *(_QWORD *)(a1 + 368) = v48;
    *(_QWORD *)(a1 + 376) = v49;
    *(_DWORD *)(a1 + 384) = v50;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v115 = (_QWORD *)(a1 + 592);
    v116 = (char *)qword_1C0209A10;
    v117 = v6 << 6;
    *v115 = 0LL;
    if ( *(_QWORD *)&v116[v117 + 8] )
    {
      **(_QWORD **)&v116[v117 + 16] = v115;
      v116 = (char *)qword_1C0209A10;
    }
    else
    {
      *(_QWORD *)&v116[v117 + 8] = v115;
    }
    v118 = v133;
    *(_QWORD *)&v116[v117 + 16] = v115;
    return TcpScheduleFlushDelay(v118, v49, v50);
  }
  return result;
}
