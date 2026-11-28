/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C00676B4
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0068AD0 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003780 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     TcpTimerReschedule @ 0x1C004C4E8 (TcpTimerReschedule.c)
 *     TcpScheduleFlushDelay @ 0x1C00642FC (TcpScheduleFlushDelay.c)
 *     TcpComputeRtoTcb @ 0x1C00645B0 (TcpComputeRtoTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C00F4608 (WPP_SF_q.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FBC64 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FC5B8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FC628 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FCA10 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FCB60 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer @ 0x1C00FCE34 (McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FD154 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FED74 (TcpTcbChangeFastopenState.c)
 *     LedbatEtwEvent @ 0x1C01147D8 (LedbatEtwEvent.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1C0114F84 (McTemplateK0phqq_EtwWriteTransfer.c)
 *     CTcpTimeout @ 0x1C0117410 (CTcpTimeout.c)
 */

unsigned __int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // r13
  char v9; // al
  char v10; // r11
  unsigned __int8 v11; // dl
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // eax
  char v15; // dl
  char v16; // cl
  __int16 v17; // cx
  __int64 v18; // rdx
  int v19; // eax
  ADDRESS_FAMILY v20; // r15
  __int64 v21; // rcx
  ADDRESS_FAMILY v22; // di
  int v23; // r12d
  char *v24; // rax
  char v25; // bl
  __int64 v26; // rsi
  UCHAR v27; // al
  int v28; // edx
  int v29; // edi
  UCHAR v30; // al
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 BindingHandleByTcb; // rax
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rcx
  ADDRESS_FAMILY v38; // r15
  ADDRESS_FAMILY v39; // di
  int v40; // r12d
  char *v41; // rax
  char v42; // bl
  __int64 v43; // rsi
  UCHAR v44; // al
  int v45; // edx
  int v46; // edi
  UCHAR v47; // al
  __int64 v48; // r8
  unsigned int LockArray_high; // ebx
  int v50; // ecx
  unsigned int v51; // edx
  unsigned __int16 v52; // si
  unsigned __int64 v53; // rcx
  __int64 v54; // rax
  KSPIN_LOCK v55; // rbx
  KSPIN_LOCK *v56; // rdi
  unsigned __int64 v57; // rcx
  char v58; // al
  _DWORD *v59; // rcx
  _DWORD *PoolWithTag; // rax
  _DWORD *v61; // rcx
  KSPIN_LOCK v62; // rax
  KSPIN_LOCK v63; // rbx
  KSPIN_LOCK *v64; // rdi
  _QWORD **v65; // rdx
  _QWORD *v66; // rcx
  bool v67; // bl
  __int64 v68; // rax
  unsigned int v69; // edx
  bool v70; // r12
  unsigned int *v71; // rbx
  unsigned int v72; // edi
  unsigned int v73; // esi
  int v74; // ecx
  unsigned int v75; // eax
  int v76; // eax
  unsigned int v77; // r8d
  int v78; // edx
  int v79; // ecx
  int v80; // eax
  int v81; // eax
  char v82; // cl
  __int16 v83; // ax
  PDEVICE_OBJECT v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  unsigned int v87; // eax
  char *v88; // rcx
  __int64 v89; // rdx
  char *v90; // rcx
  unsigned __int64 v91; // rbx
  KSPIN_LOCK v92; // rbx
  KSPIN_LOCK *v93; // rdi
  int v94; // ebx
  KSPIN_LOCK *v95; // rsi
  int v96; // ecx
  char v97; // r12
  unsigned int v98; // ecx
  unsigned __int64 v99; // rdi
  KSPIN_LOCK *v100; // r15
  KSPIN_LOCK v101; // rdi
  unsigned __int64 v102; // rdi
  __int16 v103; // ax
  int v104; // eax
  PDEVICE_OBJECT v105; // rcx
  __int64 v106; // r9
  __int64 v107; // rdx
  __int64 *v108; // rcx
  unsigned int v109; // r11d
  __int64 v110; // rdx
  unsigned __int64 v111; // r10
  __int64 *v112; // r8
  unsigned int v113; // r9d
  unsigned __int64 result; // rax
  unsigned int v115; // edx
  _QWORD *v116; // r14
  char *v117; // rax
  __int64 v118; // r13
  unsigned int v119; // ecx
  int v120; // [rsp+28h] [rbp-E0h]
  char v121; // [rsp+28h] [rbp-E0h]
  int v122; // [rsp+28h] [rbp-E0h]
  int v123; // [rsp+28h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v124; // [rsp+30h] [rbp-D8h]
  int v125; // [rsp+30h] [rbp-D8h]
  int v126; // [rsp+40h] [rbp-C8h]
  char v127; // [rsp+88h] [rbp-80h] BYREF
  bool v128; // [rsp+89h] [rbp-7Fh]
  __int64 v129; // [rsp+90h] [rbp-78h]
  __int64 *v130; // [rsp+98h] [rbp-70h]
  __int128 v131; // [rsp+A0h] [rbp-68h]
  __int64 v132; // [rsp+B0h] [rbp-58h]
  int v133; // [rsp+B8h] [rbp-50h] BYREF
  int v134; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned int v135; // [rsp+C0h] [rbp-48h]
  __int128 v136; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v137; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v138; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v139; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v140; // [rsp+108h] [rbp+0h] BYREF
  __int128 v141; // [rsp+118h] [rbp+10h] BYREF
  __int128 v142; // [rsp+128h] [rbp+20h] BYREF
  __int128 v143; // [rsp+138h] [rbp+30h] BYREF
  __int128 v144; // [rsp+148h] [rbp+40h] BYREF
  char v145[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v146; // [rsp+178h] [rbp+70h]
  __int64 v147; // [rsp+180h] [rbp+78h]
  int *v148; // [rsp+188h] [rbp+80h]
  __int64 v149; // [rsp+190h] [rbp+88h]
  char *v150; // [rsp+198h] [rbp+90h]
  __int64 v151; // [rsp+1A0h] [rbp+98h]

  LODWORD(a3) = HIDWORD(KeGetPcr()[1].LockArray);
  v135 = a3;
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
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL);
    if ( v4 )
      ++*(_DWORD *)(v6 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(v6 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v7 = *(_DWORD *)(v6 + 88);
      if ( v7 != -1 )
      {
        *(_DWORD *)(v6 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(v6 + 32) += v7;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 24LL);
      }
      *(_BYTE *)(v6 + 44) = 1;
    }
  }
  v8 = (unsigned int)a3;
  v9 = *(_BYTE *)(a1 + 640) + 1;
  if ( *(_BYTE *)(a1 + 640) == 0xFF )
    v9 = -1;
  *(_BYTE *)(a1 + 640) = v9;
  ++*((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)(unsigned int)a3 + 12);
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v136 = 0LL;
    if ( (byte_1C0206DA2 & 0x20) != 0 )
    {
      v136 = (unsigned __int64)a1;
      v126 = TcpComputeRtoTcb(a1);
      McTemplateK0pqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
        (unsigned int)&v136,
        a1,
        *(_DWORD *)(a1 + 124),
        *(_BYTE *)(a1 + 640),
        v10,
        v126);
    }
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState(a1, 12LL);
  v11 = *(_BYTE *)(a1 + 640);
  if ( *(int *)(a1 + 108) < 4 )
  {
    ++*(_BYTE *)(a1 + 1016);
    if ( v11 == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v8 + 108);
      v12 = *(_QWORD *)(a1 + 760);
      if ( (*(_DWORD *)(v12 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v12 + 440) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v12 + 36), 0x20000u);
    }
    else if ( v11 >= *(_BYTE *)(a1 + 677) )
    {
      v13 = *(_QWORD *)(a1 + 760);
      if ( (*(_DWORD *)(v13 + 36) & 0x20000) != 0 )
        ++*(_DWORD *)(v13 + 440);
    }
    if ( !*(_DWORD *)(a1 + 148) )
      *(_DWORD *)(a1 + 116) |= 0x80000u;
    v14 = *(_DWORD *)(a1 + 692);
    if ( (v14 & 0x2000) != 0 && *(_BYTE *)(a1 + 640) > 1u )
      *(_DWORD *)(a1 + 692) = v14 & 0xFFFF1FFF;
    v15 = *(_BYTE *)(a1 + 681);
    v16 = v15;
    if ( (v15 & 8) != 0 && ((*(_DWORD *)(a1 + 644) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL)) )
    {
      v16 = *(_BYTE *)(a1 + 681);
      if ( *(_BYTE *)(a1 + 640) > 1u )
      {
        v16 = v15 & 0xF7;
        *(_BYTE *)(a1 + 689) = 0;
        *(_BYTE *)(a1 + 681) = v15 & 0xF7;
        if ( *(_DWORD *)(a1 + 648) > 0xFFFFu )
        {
          *(_DWORD *)(a1 + 648) = 0xFFFF;
          *(_DWORD *)(a1 + 424) = 0xFFFF;
        }
      }
    }
    if ( (v16 & 4) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 640) > 1u )
      *(_BYTE *)(a1 + 681) = v16 & 0xFB;
    v17 = *(_WORD *)(a1 + 122) & 0x1F;
    if ( (unsigned __int16)(v17 - 4) <= 1u )
    {
      TcpTcbChangeFastopenState(a1, 16LL);
      v18 = 192 * v8;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v18 + 104);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v18 + 112);
    }
    else if ( ((v17 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 640) == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v8 + 112);
    }
    if ( *(_WORD *)(a1 + 664) )
      *(_BYTE *)(*(_QWORD *)(a1 + 784) + 72LL) ^= (*(_BYTE *)(a1 + 640) ^ *(_BYTE *)(*(_QWORD *)(a1 + 784) + 72LL)) & 7;
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v137 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
      {
        v19 = *(_DWORD *)(a1 + 116);
        v20 = 23;
        v21 = *(_QWORD *)(a1 + 16);
        v22 = 23;
        if ( (v19 & 0x10) == 0 )
          v22 = *(_WORD *)(v21 + 24);
        v23 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( (v19 & 0x10) == 0 )
        {
          v21 = *(_QWORD *)(a1 + 16);
          v20 = *(_WORD *)(v21 + 24);
        }
        v24 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v21 + 24),
                (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v25 = *(_BYTE *)(a1 + 640);
        v26 = (__int64)v24;
        v137 = (unsigned __int64)a1;
        v27 = SOCKADDR_SIZE(v22);
        LOBYTE(v28) = v23 != 0;
        v29 = v27;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v28, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
        v30 = SOCKADDR_SIZE(v20);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_RETRANSMIT,
          (unsigned int)&v137,
          a1,
          v30,
          v31,
          v29,
          v26,
          0,
          v25);
      }
    }
    goto LABEL_193;
  }
  v128 = 0;
  if ( v11 == 1 )
  {
    v32 = *(_QWORD *)(a1 + 760);
    if ( (*(_DWORD *)(v32 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v32 + 440) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v32 + 36), 0x20000u);
  }
  else
  {
    if ( v11 >= 3u && *(char *)(a1 + 690) < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v34) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v34, BindingHandleByTcb);
      v11 = *(_BYTE *)(a1 + 640);
      *(_WORD *)(a1 + 690) &= ~0x80u;
    }
    if ( v11 >= (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
    {
      v35 = *(_QWORD *)(a1 + 760);
      if ( (*(_DWORD *)(v35 + 36) & 0x20000) != 0 )
        ++*(_DWORD *)(v35 + 440);
    }
  }
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v138 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v36 = *(_DWORD *)(a1 + 116);
      v37 = *(_QWORD *)(a1 + 16);
      v38 = 23;
      v39 = 23;
      if ( (v36 & 0x10) == 0 )
        v39 = *(_WORD *)(v37 + 24);
      v40 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( (v36 & 0x10) == 0 )
      {
        v37 = *(_QWORD *)(a1 + 16);
        v38 = *(_WORD *)(v37 + 24);
      }
      v41 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v37 + 24),
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v42 = *(_BYTE *)(a1 + 640);
      v43 = (__int64)v41;
      v138 = (unsigned __int64)a1;
      v44 = SOCKADDR_SIZE(v39);
      LOBYTE(v45) = v40 != 0;
      v46 = v44;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v45, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v47 = SOCKADDR_SIZE(v38);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)&v138,
        a1,
        v47,
        v48,
        v46,
        v43,
        0,
        v42);
    }
  }
  if ( *(_BYTE *)(a1 + 640) == 1 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(a1 + 196) == -1 )
    {
      v50 = *(unsigned __int16 *)(a1 + 670);
      v51 = *(_DWORD *)(a1 + 192);
      if ( v51 <= 2 * v50 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v50 > 4u )
      {
        v52 = *(_WORD *)(a1 + 670);
        if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v139 = 0LL;
          v52 = v50;
          if ( (byte_1C0206DA2 & 8) != 0 )
          {
            v139 = (unsigned __int64)a1;
            McTemplateK0pqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
              (unsigned int)&v139,
              a1,
              v51,
              4,
              0,
              0,
              0,
              0);
            v52 = *(_WORD *)(a1 + 670);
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
              v56[2] = TcpConvertPerformanceCounterToMicroseconds(
                         (__int64)&TimerTable[51 * v54],
                         MEMORY[0xFFFFF78000000008]);
              v56[3] = v55;
            }
            v53 = v56[2];
          }
          else
          {
            v53 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v57 = v53 / 0x3E8;
          if ( TcpPerfImpactedConnectionLogTickCount
            && (int)v57 - TcpPerfImpactedConnectionLogTickCount >= 0
            && (int)v57 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
          {
            KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          }
          else
          {
            TcpPerfImpactedConnectionLogTickCount = v57;
            KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            if ( (unsigned int)dword_1C01FED90 > 5 && tlgKeywordOn((__int64)&dword_1C01FED90, 0x400000000000LL) )
            {
              v133 = TcpPerfImpactedConnections;
              v147 = 4LL;
              v146 = &v133;
              v134 = v52;
              v148 = &v134;
              v58 = (*(_BYTE *)(a1 + 686) >> 2) & 3;
              v149 = 4LL;
              v127 = v58;
              v150 = &v127;
              v151 = 1LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (int)&dword_1C01FED90,
                (int)&dword_1C01CE7F6,
                0,
                0,
                5u,
                (PEVENT_DATA_DESCRIPTOR)v145);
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
      goto LABEL_108;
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
LABEL_108:
      *(_WORD *)(a1 + 120) |= 0x300u;
      v59[2] = *(_DWORD *)(a1 + 196);
      *(_DWORD *)(*(_QWORD *)(a1 + 800) + 12LL) = *(_DWORD *)(a1 + 192);
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v140 = 0LL;
        if ( (byte_1C0206DA2 & 0x20) != 0 )
        {
          v120 = *(_DWORD *)(a1 + 124);
          v140 = (unsigned __int64)a1;
          McTemplateK0pq_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
            &v140,
            a1,
            v120);
        }
      }
    }
  }
  v61 = *(_DWORD **)(a1 + 800);
  if ( !v61 )
  {
    v70 = v128;
    goto LABEL_130;
  }
  *v61 = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a1 + 808) = *(_DWORD *)(a1 + 132);
  if ( (*(_DWORD *)(a1 + 692) & 0x8000000) == 0 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v63 = MEMORY[0xFFFFF78000000008];
      v64 = &TimerTable[51 * v8];
      if ( MEMORY[0xFFFFF78000000008] != v64[3] )
      {
        v64[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v8], MEMORY[0xFFFFF78000000008]);
        v64[3] = v63;
      }
      v62 = v64[2];
    }
    else
    {
      LODWORD(v62) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(a1 + 692) |= 0x8000000u;
    *(_DWORD *)(a1 + 1024) = v62;
  }
  v65 = (_QWORD **)(*(_QWORD *)(a1 + 800) + 24LL);
  v66 = *v65;
  v67 = *v65 != 0LL;
  if ( *v65 )
  {
    do
    {
      *v65 = (_QWORD *)*v66;
      FsbFree(v66);
      v68 = *(_QWORD *)(a1 + 800);
      v65 = (_QWORD **)(v68 + 24);
      v66 = *(_QWORD **)(v68 + 24);
    }
    while ( v66 );
    *(_DWORD *)(v68 + 32) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 36LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL) = *(_DWORD *)(a1 + 124);
  }
  v69 = 1;
  v70 = v67;
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v141 = 0LL;
    v70 = v67;
    if ( (byte_1C0206DA2 & 8) != 0 )
    {
      v121 = *(_DWORD *)(a1 + 124);
      v141 = (unsigned __int64)a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_SACK,
        (unsigned int)&v141,
        a1,
        v121,
        0,
        (__int64)L"Send retransmit exiting loss recovery",
        0);
LABEL_130:
      v69 = 1;
    }
  }
  if ( (*(_WORD *)(a1 + 690) & 0x800) == 0 )
    goto LABEL_157;
  v71 = (unsigned int *)(a1 + 192);
  v72 = *(_DWORD *)(a1 + 192);
  if ( (*(_BYTE *)(a1 + 680) & 7) == 1 )
    goto LABEL_149;
  if ( (*(_BYTE *)(a1 + 680) & 7) != 2 )
  {
    if ( (*(_BYTE *)(a1 + 680) & 7) != 3 )
    {
      if ( (*(_BYTE *)(a1 + 680) & 7) == 4 )
      {
        v77 = *(_DWORD *)(a1 + 164);
        v78 = 2 * v77;
        if ( 2 * v77 <= v72 >> 1 )
          v78 = v72 >> 1;
        *(_DWORD *)(a1 + 196) = v78;
        *v71 = v77;
        LedbatEtwEvent(a1 + 208, 7LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      }
      else if ( (*(_BYTE *)(a1 + 680) & 7) == 5 )
      {
        v73 = *(_DWORD *)(a1 + 164);
        v74 = *(_DWORD *)(a1 + 196);
        *(_WORD *)(a1 + 236) = 2;
        if ( dword_1C01FED64 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v69 = 512, (*(_WORD *)(a1 + 690) & 0x200) != 0) )
          {
            v142 = 0LL;
            if ( (byte_1C0206DA2 & 8) != 0 )
            {
              v142 = (unsigned __int64)a1;
              McTemplateK0phqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v69,
                (unsigned int)&v142,
                a1,
                2,
                v72,
                v74);
            }
          }
        }
        v75 = 2 * v73;
        v69 = 7 * *v71 / 0xA;
        if ( 2 * v73 <= v69 )
          v75 = 7 * *v71 / 0xA;
        *(_DWORD *)(a1 + 196) = v75;
        *v71 = v73;
        v76 = *(_DWORD *)(a1 + 196);
        *(_QWORD *)(a1 + 216) = 0LL;
        *(_DWORD *)(a1 + 224) = v76;
        *(_DWORD *)(a1 + 228) = v76;
      }
      goto LABEL_152;
    }
LABEL_149:
    v69 = *(_DWORD *)(a1 + 164);
    v79 = 2 * v69;
    if ( 2 * v69 <= v72 >> 1 )
      v79 = v72 >> 1;
    *(_DWORD *)(a1 + 196) = v79;
    *v71 = v69;
    goto LABEL_152;
  }
  CTcpTimeout(a1 + 208, a1 + 192, a1 + 196, *(_DWORD *)(a1 + 148), *(_DWORD *)(a1 + 164));
LABEL_152:
  if ( *v71 <= v72 )
  {
    v80 = *(_DWORD *)(a1 + 132);
    if ( *(_DWORD *)(a1 + 124) != v80 )
      --v80;
    *(_DWORD *)(a1 + 700) = v80;
    v81 = *(_DWORD *)(a1 + 692);
    if ( (v81 & 0x2000) != 0 )
      *(_DWORD *)(a1 + 692) = v81 | 0x8000;
  }
LABEL_157:
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v143 = 0LL;
    if ( (byte_1C0206DA2 & 2) != 0 )
    {
      v125 = *(_DWORD *)(a1 + 196);
      v122 = *(_DWORD *)(a1 + 192);
      v143 = (unsigned __int64)a1;
      McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v69,
        (unsigned int)&v143,
        a1,
        v122,
        v125);
    }
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    *(_DWORD *)(a1 + 116) &= ~0x2000000u;
    *(_WORD *)(a1 + 120) &= ~0x40u;
    *(_BYTE *)(a1 + 160) = 0;
  }
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v144 = 0LL;
    if ( (byte_1C0206DA2 & 0x40) != 0 )
    {
      LODWORD(v124) = *(_DWORD *)(a1 + 132);
      v123 = *(_DWORD *)(a1 + 124);
      v144 = (unsigned __int64)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
        (unsigned int)&v144,
        a1,
        v123,
        v124);
    }
  }
  v82 = *(_BYTE *)(a1 + 681);
  if ( (v82 & 1) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL) || (v82 & 4) != 0 || *(_WORD *)(a1 + 666) < 0x12Cu )
    goto LABEL_188;
  v83 = *(_WORD *)(a1 + 120) & 0xE7FF | 0x800;
  *(_WORD *)(a1 + 120) = v83;
  if ( (v83 & 0x2000) != 0 )
  {
    v84 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v85 = 17LL;
LABEL_187:
      WPP_SF_q(*((_QWORD *)v84 + 3), v85, &WPP_ef20b102754339b498954eb4e546f31c_Traceguids, a1);
    }
  }
  else if ( v70 )
  {
    *(_WORD *)(a1 + 120) = v83 & 0xE7FF;
    v84 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v85 = 18LL;
      goto LABEL_187;
    }
  }
  else
  {
    v84 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v85 = 19LL;
      goto LABEL_187;
    }
  }
LABEL_188:
  if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
  {
    v86 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL);
    v87 = *(_DWORD *)(a1 + 196);
    if ( v87 > *(_DWORD *)(v86 + 20) )
    {
      *(_DWORD *)(v86 + 20) = v87;
      v87 = *(_DWORD *)(a1 + 196);
    }
    if ( v87 < *(_DWORD *)(v86 + 24) )
      *(_DWORD *)(v86 + 24) = v87;
  }
LABEL_193:
  if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v88 = (char *)qword_1C0209CA8;
      v89 = a1 + 592;
      *(_DWORD *)(a1 + 116) |= 0x800000u;
      v90 = &v88[64 * v8];
      *(_QWORD *)(a1 + 592) = 0LL;
      if ( *((_QWORD *)v90 + 1) )
      {
        **((_QWORD **)v90 + 2) = v89;
        v90 = (char *)qword_1C0209CA8 + 64 * v8;
      }
      else
      {
        *((_QWORD *)v90 + 1) = v89;
      }
      *((_QWORD *)v90 + 2) = v89;
      if ( !*(_DWORD *)v90 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v92 = MEMORY[0xFFFFF78000000008];
          v93 = &TimerTable[51 * v8];
          if ( MEMORY[0xFFFFF78000000008] != v93[3] )
          {
            v93[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v8],
                       MEMORY[0xFFFFF78000000008]);
            v93[3] = v92;
          }
          v91 = v93[2];
        }
        else
        {
          v91 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v94 = v91 / 0x3E8 + 10;
        if ( !v94 )
          v94 = 1;
        v95 = &TimerTable[51 * v8];
        KeAcquireSpinLockAtDpcLevel(v95);
        if ( (v95[1] & 8) == 0 )
          goto LABEL_231;
        v96 = *((_DWORD *)v95 + 86);
        v97 = 0;
        if ( !v96 || v94 - v96 < 0 )
        {
          *((_DWORD *)v95 + 86) = v94;
          v97 = 1;
        }
        v98 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v100 = &TimerTable[51 * v98];
          v101 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v100[3] )
          {
            v100[2] = TcpConvertPerformanceCounterToMicroseconds(
                        (__int64)&TimerTable[51 * v98],
                        MEMORY[0xFFFFF78000000008]);
            v100[3] = v101;
          }
          v99 = v100[2];
        }
        else
        {
          v99 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v102 = v99 / 0x3E8;
        if ( !v97 )
        {
          if ( (__int64)(10000 * (v94 - (unsigned __int64)(unsigned int)v102)) >= (__int64)(v95[19]
                                                                                          - v95[20]
                                                                                          - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_231;
          ++*((_DWORD *)v95 + 42);
        }
        v103 = *((_WORD *)v95 + 4);
        if ( (v103 & 2) == 0 )
        {
          if ( (v103 & 4) != 0 )
          {
            v105 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_231;
            }
            v106 = (char *)v95
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v95 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v107 = 11LL;
          }
          else
          {
            *((_WORD *)v95 + 4) = v103 | 4;
            v104 = v102 + 10;
            if ( (_DWORD)v102 == -10 )
              v104 = 1;
            *((_DWORD *)v95 + 86) = v104;
            TcpTimerReschedule((__int64)v95, v102);
            v105 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_231;
            }
            v106 = (char *)v95
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v95 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v107 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v105 + 3),
            v107,
            &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
            ((unsigned __int64)v106 >> 63) + (v106 >> 8),
            v102);
        }
LABEL_231:
        KeReleaseSpinLockFromDpcLevel(v95);
      }
    }
  }
  v108 = *(__int64 **)(a1 + 344);
  v109 = *(_DWORD *)(a1 + 124);
  v110 = *(_QWORD *)(a1 + 336);
  v132 = 0LL;
  v129 = v109;
  v130 = v108;
  v131 = 0LL;
  if ( v108 )
  {
    v111 = v108[3];
    v112 = (__int64 *)v108[1];
    v113 = *((_DWORD *)v108 + 4);
    *(_QWORD *)&v131 = v111;
    *((_QWORD *)&v131 + 1) = v112;
    LODWORD(v132) = v113;
  }
  else
  {
    v113 = v132;
    v112 = (__int64 *)*((_QWORD *)&v131 + 1);
    v111 = v131;
  }
  result = 0LL;
  if ( v110 )
  {
    v115 = 0;
    if ( !v111 )
    {
      do
      {
        v108 = (__int64 *)*v108;
        v115 -= v131;
        result = v115;
        v111 = v108[3];
        v112 = (__int64 *)v108[1];
        v113 = *((_DWORD *)v108 + 4);
        *(_QWORD *)&v131 = v111;
        *((_QWORD *)&v131 + 1) = v112;
        LODWORD(v132) = v113;
      }
      while ( v115 >= v111 );
      v130 = v108;
    }
    if ( v115 )
    {
      v111 -= v115;
      result = *((_DWORD *)v112 + 10) - v113;
      *(_QWORD *)&v131 = v111;
      if ( v115 >= (unsigned int)result )
      {
        do
        {
          v112 = (__int64 *)*v112;
          v115 -= result;
          result = *((unsigned int *)v112 + 10);
        }
        while ( v115 >= (unsigned int)result );
        *((_QWORD *)&v131 + 1) = v112;
        v113 = v115;
        LODWORD(v132) = v115;
      }
      else
      {
        v113 += v115;
        LODWORD(v132) = v113;
      }
    }
  }
  else
  {
    v108 = 0LL;
    v130 = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v109;
  *(_QWORD *)(a1 + 360) = v108;
  if ( v108 )
  {
    *(_QWORD *)(a1 + 368) = v111;
    *(_QWORD *)(a1 + 376) = v112;
    *(_DWORD *)(a1 + 384) = v113;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v116 = (_QWORD *)(a1 + 592);
    v117 = (char *)qword_1C0209CA8;
    v118 = v8 << 6;
    *v116 = 0LL;
    if ( *(_QWORD *)&v117[v118 + 8] )
    {
      **(_QWORD **)&v117[v118 + 16] = v116;
      v117 = (char *)qword_1C0209CA8;
    }
    else
    {
      *(_QWORD *)&v117[v118 + 8] = v116;
    }
    v119 = v135;
    *(_QWORD *)&v117[v118 + 16] = v116;
    return (unsigned __int64)TcpScheduleFlushDelay(v119);
  }
  return result;
}
