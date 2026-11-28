/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C005A8B0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00597F8 (TcpDisconnectTcb.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C005A860 (TcpTlConnectionSendCalloutRoutine.c)
 *     InetInspectInjectSend @ 0x1C00F0B50 (InetInspectInjectSend.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpComputeRtoTcb @ 0x1C00033C0 (TcpComputeRtoTcb.c)
 *     TcpDereferenceTcb @ 0x1C0004370 (TcpDereferenceTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF5C4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WPP_SF_q @ 0x1C00F5D28 (WPP_SF_q.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FDE0C (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FE280 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE954 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FEA24 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     TcpMppNppEvaluationHelper @ 0x1C01133D0 (TcpMppNppEvaluationHelper.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(unsigned __int64 SpinLock, __int64 a2, char a3, KIRQL *a4, char a5, char a6)
{
  __int64 v6; // r12
  KIRQL *v7; // r15
  PKSPIN_LOCK v10; // r14
  KIRQL v11; // si
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rax
  int v15; // ecx
  int v16; // edx
  KSPIN_LOCK v17; // rbx
  KSPIN_LOCK *v18; // rdi
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  int v23; // edx
  char v24; // r8
  int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // edi
  int v29; // edx
  int v30; // r9d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // eax
  unsigned int v34; // ecx
  int v35; // r10d
  bool v36; // zf
  LARGE_INTEGER v37; // rax
  LARGE_INTEGER v38; // r9
  LARGE_INTEGER v39; // rcx
  unsigned __int64 v40; // rtt
  LONGLONG v41; // r11
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int64 v45; // r8
  unsigned __int16 v46; // ax
  unsigned __int16 v47; // ax
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v49; // rdi
  KSPIN_LOCK *v50; // r10
  unsigned __int64 v51; // rax
  KSPIN_LOCK v52; // rdi
  int v53; // esi
  LARGE_INTEGER v54; // rax
  LARGE_INTEGER v55; // r9
  LARGE_INTEGER v56; // r8
  unsigned __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned __int16 v59; // ax
  unsigned __int16 v60; // dx
  __int64 v61; // rdx
  __int64 BindingHandleByTcb; // rax
  int v63; // eax
  KIRQL v64; // dl
  unsigned __int64 v65; // rcx
  int v66; // ebx
  int v67; // ebx
  KSPIN_LOCK v68; // rax
  bool v69; // r15
  char *v70; // rax
  __int64 *v71; // r8
  __int64 v72; // r12
  KSPIN_LOCK v73; // rcx
  __int64 v74; // rbx
  int v75; // r14d
  UCHAR v76; // al
  __int64 v77; // r8
  const wchar_t *v78; // rcx
  int v79; // ecx
  unsigned int v80; // edi
  unsigned __int16 v81; // cx
  int v82; // edx
  char v83; // al
  char v84; // r11
  int v85; // eax
  unsigned int v86; // ecx
  __int64 v87; // rdx
  int v88; // [rsp+28h] [rbp-D8h]
  int v89; // [rsp+30h] [rbp-D0h]
  int v90; // [rsp+38h] [rbp-C8h]
  KIRQL v91; // [rsp+70h] [rbp-90h] BYREF
  char v92; // [rsp+71h] [rbp-8Fh] BYREF
  ADDRESS_FAMILY v93; // [rsp+72h] [rbp-8Eh]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  KIRQL *v95; // [rsp+80h] [rbp-80h]
  PKSPIN_LOCK v96; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER v97; // [rsp+90h] [rbp-70h] BYREF
  __int64 v98; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK v99; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v100; // [rsp+A8h] [rbp-58h]
  __int128 v101; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v102; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v103[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v104[2]; // [rsp+E0h] [rbp-20h] BYREF

  v95 = a4;
  v98 = 0LL;
  v7 = a4;
  LOBYTE(v93) = a3;
  v96 = (PKSPIN_LOCK)SpinLock;
  v10 = (PKSPIN_LOCK)SpinLock;
  v91 = 0;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( !v7 )
  {
    v7 = &v91;
    v95 = &v91;
    v91 = KeAcquireSpinLockRaiseToDpc(v10);
    v11 = v91;
    if ( a3 )
    {
      if ( (v10[15] & 2) == 0 )
        goto LABEL_8;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_ef20b102754339b498954eb4e546f31c_Traceguids, v10);
      }
      v27 = -1073741436;
    }
    else
    {
      SpinLock = *((unsigned int *)v10 + 27);
      if ( (((_DWORD)SpinLock - 3) & 0xFFFFFFFA) == 0 && (_DWORD)SpinLock != 8 )
        goto LABEL_8;
      v63 = *((_DWORD *)v10 + 29);
      if ( (v63 & 0x200) != 0 )
      {
        v27 = -1073741299;
      }
      else
      {
        v27 = -1073741436;
        if ( (v63 & 0x400) != 0 )
          v27 = -1073741247;
      }
    }
    v64 = v11;
LABEL_115:
    KeReleaseSpinLock(v10, v64);
    goto LABEL_48;
  }
LABEL_8:
  if ( (*((_BYTE *)v10 + 690) & 0x20) == 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(SpinLock, a2)
      && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v10[3] + 8LL) + 88LL) )
    {
      v27 = -1073741634;
      v65 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v65 + 80);
      if ( (byte_1C0207DE8 & 2) != 0
        && dword_1C01FFDA4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 345) & 0x200) != 0) )
      {
        v66 = *((_DWORD *)v10 + 29);
        v100 = 0LL;
        PerformanceFrequency.LowPart = 23;
        v67 = v66 & 0x10;
        if ( v67 )
        {
          v93 = 23;
          v68 = v10[2];
        }
        else
        {
          v68 = v10[2];
          v93 = *(_WORD *)(v68 + 24);
        }
        if ( !v67 )
          PerformanceFrequency.LowPart = *(unsigned __int16 *)(v68 + 24);
        PsGetProcessId((PEPROCESS)v10[91]);
        v69 = v67 != 0;
        v70 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v10[2] + 24),
                v67 != 0,
                1,
                *(_QWORD *)(v10[3] + 16),
                *(_DWORD *)(v10[3] + 8),
                *((_WORD *)v10 + 57));
        v71 = (__int64 *)v10[3];
        v72 = (__int64)v70;
        v73 = v10[91];
        v100 = 0LL;
        v99 = v10;
        v74 = *v71;
        PsGetProcessStartKey(v73);
        v75 = SOCKADDR_SIZE(v93);
        InetFormatLocalSockAddrAtDispatchLevel(v96[2], v69, v74, *((_WORD *)v96 + 56));
        v76 = SOCKADDR_SIZE(PerformanceFrequency.LowPart);
        v90 = v75;
        v10 = v96;
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v76,
          (unsigned int)&v99,
          1,
          (char)v96,
          v76,
          v77,
          v90,
          v72);
        v7 = v95;
        v27 = -1073741634;
      }
      v64 = *v7;
      goto LABEL_115;
    }
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 345) & 0x200) != 0) )
    {
      v101 = 0LL;
      if ( (byte_1C0207DE2 & 8) != 0 )
      {
        v78 = L"injected";
        v89 = *((_DWORD *)v10 + 31) + *((_DWORD *)v10 + 84);
        v88 = *(_DWORD *)(a2 + 40);
        if ( !a3 )
          v78 = L"posted";
        v101 = (unsigned __int64)v10;
        McTemplateK0pzqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_POSTED,
          (unsigned int)&v101,
          (_DWORD)v10,
          (__int64)v78,
          v88,
          v89);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 26);
    if ( (*((_DWORD *)v10 + 173) & 0x800) != 0 && a5 )
    {
      v52 = v10[95];
      v6 = 0LL;
      v92 = 0;
      if ( (*(_DWORD *)(v52 + 32) & 0x200) == 0 )
        v6 = InitializeEndpointContextFromParentContext(v52, 2048LL);
      if ( (int)v6 < 0 )
        v53 = 0;
      else
        v53 = WfpStreamInspectSend(v52, a2, &v92, &v98);
      if ( dword_1C01FFDA4 == 1 )
      {
        v102 = 0LL;
        if ( (byte_1C0207DEB & 0x10) != 0 )
        {
          v102 = (unsigned __int64)v10;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v102,
            (_DWORD)v10,
            v52,
            0,
            v53,
            v6);
        }
      }
      if ( v92 )
        *((_DWORD *)v10 + 173) &= ~0x800u;
      if ( v53 != 1 )
      {
        if ( v53 == 2 && *((_DWORD *)v10 + 27) == 2 )
          *((_WORD *)v10 + 61) &= ~0x200u;
        KeReleaseSpinLock(v10, *v7);
        if ( v53 != 2 )
          TcpDereferenceTcb((__int64)v10);
        v27 = 259;
        if ( v53 != 2 )
          v27 = -1073741790;
        goto LABEL_48;
      }
    }
    v12 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
    v13 = v12;
    if ( !v12 )
    {
      KeReleaseSpinLock(v10, *v7);
      v27 = -1073741801;
      goto LABEL_48;
    }
    *(_QWORD *)(v12 + 40) = *(_QWORD *)a2;
    *(_QWORD *)(v12 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v12 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v12 + 64) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v12 + 24) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v12 + 16) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(v12 + 60) = 1;
    *(_QWORD *)v12 = 0LL;
    *(_DWORD *)(v12 + 72) = 0;
    v14 = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(v13 + 96) = v14;
    v15 = *(_DWORD *)(a2 + 16);
    if ( v15 )
    {
      v16 = 0;
      if ( (v15 & 1) != 0 )
      {
        *(_DWORD *)(v13 + 72) = 2;
        v16 = 2;
        v15 = *(_DWORD *)(a2 + 16);
      }
      if ( (v15 & 2) != 0 )
        *(_DWORD *)(v13 + 72) = v16 | 4;
    }
    *(_QWORD *)(v13 + 80) = v10;
    if ( v14 && Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(*(_QWORD *)(v13 + 96), v10, 10LL);
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v17 = MEMORY[0xFFFFF78000000008];
      v18 = &TimerTable[51 * (unsigned int)v6];
      if ( MEMORY[0xFFFFF78000000008] != v18[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v37 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v38 = PerformanceFrequency;
        v39 = v37;
        v40 = 1000000 * HIDWORD(v37.QuadPart);
        v41 = v40 / PerformanceFrequency.QuadPart;
        v42 = ((v40 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v37.LowPart;
        if ( PerformanceFrequency.QuadPart == 10000000 )
          v43 = v42 / 0x989680;
        else
          v43 = v42 / PerformanceFrequency.QuadPart;
        v44 = *((unsigned __int16 *)v18 + 16);
        v45 = v43 + (v41 << 32);
        v46 = v44 - 1;
        if ( !(_WORD)v44 )
          v46 = 2;
        if ( (__int64)(v18[v46 + 5] - v39.QuadPart) > 0 )
          v18[v44 + 5] = v18[v46 + 5];
        else
          v18[v44 + 5] = v39.QuadPart;
        if ( (__int64)(v18[v46 + 11] - v45) > 0 )
        {
          v18[v44 + 11] = v18[v46 + 11];
          v45 = v18[v46 + 11];
        }
        else
        {
          v18[v44 + 11] = v45;
        }
        v18[v44 + 8] = v38.QuadPart;
        v18[v44 + 14] = v17;
        v47 = *((_WORD *)v18 + 16) + 1;
        v18[2] = v45;
        v18[3] = v17;
        *((_WORD *)v18 + 16) = v47 % 3u;
      }
      v19 = v18[2];
    }
    else
    {
      v19 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v20 = v19 / 0x3E8;
    if ( v10[43] )
    {
      *(_QWORD *)v10[44] = v13;
      v10[44] = v13;
      v10[42] += *(_QWORD *)(v13 + 64);
    }
    else
    {
      v29 = *((_DWORD *)v10 + 88);
      if ( v29 && v29 - (int)v20 < 0 )
      {
        v30 = *((_DWORD *)v10 + 27);
        if ( (v10[15] & 0x2000) != 0 )
        {
          v31 = *((_DWORD *)v10 + 154);
        }
        else if ( v30 < 4 )
        {
          v31 = *((unsigned __int16 *)v10 + 334);
        }
        else
        {
          v31 = *((unsigned __int16 *)v10 + 333);
          if ( v31 <= (unsigned int)(*((_DWORD *)v10 + 151) + (*((_DWORD *)v10 + 150) >> 3)) >> 10 )
            v31 = (unsigned int)(*((_DWORD *)v10 + 151) + (*((_DWORD *)v10 + 150) >> 3)) >> 10;
        }
        v32 = v31 << *((_BYTE *)v10 + 640);
        if ( v30 >= 4 )
        {
          v33 = *((unsigned __int16 *)v10 + 336) + 1;
          if ( v32 < v33 )
            v32 += v33;
        }
        v34 = *((_DWORD *)v10 + 165);
        if ( v34 - 1 <= 0xFFFFFFFD && (v35 = *((_DWORD *)v10 + 159), v34 < v32 + v35) )
        {
          v32 = v34 - v35;
        }
        else if ( v30 < 4 && *((_WORD *)v10 + 334) == 1000 && *((_BYTE *)v10 + 677) == 4 )
        {
          v79 = *((_DWORD *)v10 + 159);
          if ( v32 + v79 > 0x5208 )
            v32 = 21000 - v79;
        }
        if ( v32 > 0xEA60 )
          v32 = 60000;
        if ( (int)v20 - v29 > v32 + 10 )
        {
          if ( (*((_WORD *)v10 + 345) & 0x800) != 0 && (v10[85] & 7) == 5 )
          {
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v49 = MEMORY[0xFFFFF78000000008];
              v50 = &TimerTable[51 * LockArray_high];
              v95 = (KIRQL *)v50;
              if ( MEMORY[0xFFFFF78000000008] != v50[3] )
              {
                v97.QuadPart = 0LL;
                v54 = KeQueryPerformanceCounter(&v97);
                v55 = v97;
                v56 = v54;
                v57 = ((1000000 * HIDWORD(v54.QuadPart) / (unsigned __int64)v97.QuadPart) << 32)
                    + (((1000000 * HIDWORD(v54.QuadPart) % (unsigned __int64)v97.QuadPart) << 32)
                     + 1000000LL * v54.LowPart)
                    / v97.QuadPart;
                v50 = (KSPIN_LOCK *)v95;
                v58 = *((unsigned __int16 *)v95 + 16);
                v59 = v58 - 1;
                if ( !(_WORD)v58 )
                  v59 = 2;
                if ( *(_QWORD *)&v95[8 * v59 + 40] - v56.QuadPart > 0 )
                  *(_QWORD *)&v95[8 * v58 + 40] = *(_QWORD *)&v95[8 * v59 + 40];
                else
                  *(LARGE_INTEGER *)&v95[8 * v58 + 40] = v56;
                if ( (__int64)(v50[v59 + 11] - v57) > 0 )
                {
                  v50[v58 + 11] = v50[v59 + 11];
                  v57 = v50[v59 + 11];
                }
                else
                {
                  v50[v58 + 11] = v57;
                }
                v50[v58 + 8] = v55.QuadPart;
                v50[v58 + 14] = v49;
                v60 = *((_WORD *)v50 + 16) + 1;
                v50[2] = v57;
                v50[3] = v49;
                *((_WORD *)v50 + 16) = v60 % 3u;
              }
              v51 = v50[2];
            }
            else
            {
              v51 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v10[26] = v51 >> 10;
          }
          if ( (*((_BYTE *)v10 + 684) & 1) != 0 )
          {
            v80 = *((_DWORD *)v10 + 48);
            if ( v80 > *((_DWORD *)v10 + 41) * (unsigned int)*((unsigned __int16 *)v10 + 335) )
            {
              v81 = *((_WORD *)v10 + 335);
              v82 = *((_DWORD *)v10 + 41);
              if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 345) & 0x200) != 0) )
              {
                v81 = *((_WORD *)v10 + 335);
                v82 = *((_DWORD *)v10 + 41);
                if ( (byte_1C0207DE2 & 8) != 0 )
                {
                  v104[1] = 0LL;
                  v104[0] = v10;
                  v83 = TcpComputeRtoTcb((__int64)v10);
                  McTemplateK0pqqqqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CWND_RESTART,
                    (unsigned int)v104,
                    (_DWORD)v10,
                    v80,
                    v84,
                    v6,
                    v20,
                    *((_DWORD *)v10 + 88),
                    v83);
                  v81 = *((_WORD *)v10 + 335);
                  v82 = *((_DWORD *)v10 + 41);
                }
              }
              *((_DWORD *)v10 + 48) = v82 * v81;
            }
          }
        }
      }
      v36 = *((_DWORD *)v10 + 27) == 2;
      v10[43] = v13;
      v10[44] = v13;
      v10[42] = *(_QWORD *)(v13 + 64);
      if ( v36 && !(_BYTE)v93 )
        *((_WORD *)v10 + 61) &= ~0x200u;
    }
    v21 = *(_QWORD *)(v10[2] + 128) + 192 * v6;
    *(_QWORD *)(v21 + 80) += *(_QWORD *)(v13 + 64);
    if ( v10[4] )
    {
      v61 = *((unsigned __int16 *)v10 + 345);
      LOBYTE(v21) = (*((_WORD *)v10 + 345) & 2) == 0;
      if ( ((unsigned __int8)v21 & ((*((_BYTE *)v10 + 692) & 0x40) == 0)) != 0 )
      {
        if ( v10[42] == *(_QWORD *)(v13 + 64)
          && (v61 & 0x80u) != 0LL
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v21, v61) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        if ( *((char *)v10 + 690) >= 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v10);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            *((_WORD *)v10 + 345) |= 0x80u;
        }
      }
    }
    *(_DWORD *)(v13 + 88) = v20;
    if ( v10[43] == v10[44] )
    {
      v10[45] = v13;
      v10[46] = *(_QWORD *)(v13 + 24);
      v10[47] = *(_QWORD *)(v13 + 8);
      *((_DWORD *)v10 + 96) = *(_DWORD *)(v13 + 16);
      v23 = *(_DWORD *)(v13 + 72);
    }
    else
    {
      if ( !v10[45] )
      {
        v10[45] = v13;
        v10[46] = *(_QWORD *)(v13 + 24);
        v10[47] = *(_QWORD *)(v13 + 8);
        *((_DWORD *)v10 + 96) = *(_DWORD *)(v13 + 16);
      }
      v22 = v10[42] - (unsigned int)(*((_DWORD *)v10 + 33) - *((_DWORD *)v10 + 31));
      v23 = *(_DWORD *)(v13 + 72);
      if ( (((v23 & 4) == 0) & (unsigned __int8)~(*((_BYTE *)v10 + 681) >> 4)) != 0
        && *((unsigned int *)v10 + 41) > v22
        && v22 < (unsigned __int64)*((unsigned int *)v10 + 38) >> 1 )
      {
        v24 = 0;
LABEL_38:
        if ( (v23 & 2) != 0 )
        {
          v24 = 1;
          *((_DWORD *)v10 + 34) = *((_DWORD *)v10 + 84)
                                + *((_DWORD *)v10 + 31)
                                - ((*((unsigned __int8 *)v10 + 681) >> 6) & 1);
          v85 = *((_DWORD *)v10 + 29);
          if ( (v85 & 0x1000) == 0 )
            *((_DWORD *)v10 + 29) = v85 | 0x3000;
        }
        if ( (v10[83] & 8) != 0 )
        {
          v86 = *((_DWORD *)v10 + 84) + *((_DWORD *)v10 + 31) - *((_DWORD *)v10 + 33);
          v87 = *(_QWORD *)(v10[98] + 24);
          if ( *(_DWORD *)(v87 + 4) < v86 )
            *(_DWORD *)(v87 + 4) = v86;
        }
        if ( v24 && !a6 )
        {
          v25 = *((_DWORD *)v10 + 29);
          if ( (v25 & 0x200000) != 0 )
          {
            *(_BYTE *)v10[55] |= 8u;
          }
          else
          {
            if ( (v25 & 0x400000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v10 + 26);
              TcpTcbSend(v10);
              if ( !*((_DWORD *)v10 + 26) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)v10);
              goto LABEL_47;
            }
            **(_BYTE **)v10[68] |= 8u;
          }
        }
        KeReleaseSpinLock(v10, *v7);
LABEL_47:
        v27 = 259;
        goto LABEL_48;
      }
    }
    v24 = 1;
    goto LABEL_38;
  }
  v27 = -1073741436;
  KeReleaseSpinLock(v10, *v7);
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 345) & 0x200) != 0)
    && (byte_1C0207DE3 & 1) != 0 )
  {
    v103[1] = 0LL;
    v103[0] = v10;
    McTemplateK0pqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SILENTMODE,
      (unsigned int)v103,
      (_DWORD)v10,
      1,
      a2);
  }
LABEL_48:
  if ( v98 )
  {
    LOBYTE(v26) = 1;
    NetioDereferenceNetBufferList(v98, v26);
  }
  return v27;
}
