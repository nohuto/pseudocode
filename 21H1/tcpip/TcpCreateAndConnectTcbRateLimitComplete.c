/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005B670 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C0102B40 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000BE10 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateIsnPartition @ 0x1C0050994 (TcpUpdateIsnPartition.c)
 *     TcpRoundTcbRcvWnd @ 0x1C00509D8 (TcpRoundTcbRcvWnd.c)
 *     TcpInsertTcb @ 0x1C0050A50 (TcpInsertTcb.c)
 *     MD5ComputeTransform @ 0x1C0051C7C (MD5ComputeTransform.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpCleanupTcb @ 0x1C005D54C (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     InetInspectConnectComplete @ 0x1C00F0818 (InetInspectConnectComplete.c)
 *     McTemplateK0pqqu_EtwWriteTransfer @ 0x1C010119C (McTemplateK0pqqu_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C01012DC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0102B74 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0119964 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(KSPIN_LOCK *SpinLock)
{
  PKSPIN_LOCK v1; // r15
  int v2; // ecx
  KSPIN_LOCK v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  int v6; // ecx
  KSPIN_LOCK v7; // r9
  int v8; // eax
  char v9; // cl
  char v10; // al
  char v11; // r10
  unsigned __int8 v12; // r8
  int v13; // r11d
  int v14; // edx
  unsigned __int8 v15; // al
  unsigned __int8 v16; // dl
  unsigned int v17; // eax
  KSPIN_LOCK v18; // r8
  __int64 *v19; // rdx
  __int64 v20; // rax
  __int16 v21; // ax
  int v22; // ecx
  int v23; // ecx
  KSPIN_LOCK v24; // rdi
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rsi
  int v28; // ebx
  __int64 v29; // r8
  unsigned int v30; // r14d
  ADDRESS_FAMILY v31; // r13
  unsigned int v32; // r12d
  int v33; // ebx
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rax
  KSPIN_LOCK v37; // rbx
  _QWORD *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdi
  int v41; // esi
  int v42; // eax
  __int16 v43; // di
  int v44; // esi
  int v45; // ebx
  KSPIN_LOCK *v46; // r14
  unsigned int LockArray_high; // r12d
  int inserted; // ebx
  KSPIN_LOCK v49; // rdx
  KSPIN_LOCK v50; // rax
  __int64 v51; // r8
  __int64 *v52; // rcx
  KSPIN_LOCK v53; // rbx
  __int64 v54; // r14
  KSPIN_LOCK *v55; // rdi
  unsigned __int64 v56; // rbx
  KSPIN_LOCK v57; // rsi
  __int64 *v58; // rax
  unsigned __int64 v59; // rbx
  void *v60; // rcx
  __int64 v61; // rax
  KSPIN_LOCK *v62; // rdi
  KSPIN_LOCK *v63; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v65; // r11
  int v66; // r13d
  unsigned int i; // edi
  unsigned __int8 v68; // si
  volatile signed __int32 *v69; // rdi
  unsigned int v70; // esi
  signed __int32 v71; // esi
  __int64 v72; // rdi
  char *v73; // rdi
  __int64 v74; // rcx
  char *v75; // rdi
  int v76; // ecx
  KSPIN_LOCK v77; // rax
  __int64 v78; // rcx
  __int64 result; // rax
  unsigned int v80; // edx
  char *v81; // rsi
  unsigned __int64 v82; // rdi
  KSPIN_LOCK *v83; // r12
  KIRQL v84; // al
  unsigned int v85; // r8d
  char *v86; // r13
  unsigned int v87; // r14d
  unsigned int v88; // ecx
  __int64 v89; // rbx
  __int64 v90; // rax
  __int64 v91; // rcx
  int v92; // ebx
  char v93; // di
  KSPIN_LOCK v94; // rcx
  char *v95; // rax
  __int64 v96; // rsi
  UCHAR v97; // al
  int v98; // edx
  int v99; // ebx
  UCHAR v100; // al
  __int64 v101; // rdx
  ADDRESS_FAMILY v102; // bx
  int v103; // r8d
  int updated; // esi
  unsigned __int64 v105; // rdx
  ADDRESS_FAMILY v106; // di
  KSPIN_LOCK v107; // rcx
  int v108; // r10d
  bool v109; // si
  char *v110; // r14
  UCHAR v111; // al
  int v112; // edx
  int v113; // edi
  UCHAR v114; // al
  __int64 v115; // rdx
  int v116; // [rsp+28h] [rbp-E0h]
  int v117; // [rsp+28h] [rbp-E0h]
  int v118; // [rsp+30h] [rbp-D8h]
  char v119; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int16 v123; // [rsp+70h] [rbp-98h] BYREF
  __int16 v124; // [rsp+78h] [rbp-90h] BYREF
  __int16 v125; // [rsp+80h] [rbp-88h]
  __int16 v126; // [rsp+88h] [rbp-80h]
  __int16 v127; // [rsp+90h] [rbp-78h] BYREF
  __int16 v128; // [rsp+98h] [rbp-70h] BYREF
  __int16 v129; // [rsp+A0h] [rbp-68h]
  __int16 v130; // [rsp+A2h] [rbp-66h]
  unsigned int v131; // [rsp+A4h] [rbp-64h] BYREF
  int v132; // [rsp+A8h] [rbp-60h] BYREF
  KSPIN_LOCK *v133; // [rsp+B0h] [rbp-58h]
  __int64 v134; // [rsp+B8h] [rbp-50h]
  _WORD Argument2[2]; // [rsp+C0h] [rbp-48h] BYREF
  int v136; // [rsp+C4h] [rbp-44h]
  __int64 v137; // [rsp+C8h] [rbp-40h]
  __int64 v138; // [rsp+D0h] [rbp-38h]
  __int64 v139; // [rsp+D8h] [rbp-30h]
  __int16 v140; // [rsp+E0h] [rbp-28h]
  __int16 v141; // [rsp+E2h] [rbp-26h]
  int v142; // [rsp+E4h] [rbp-24h]
  int v143; // [rsp+E8h] [rbp-20h]
  int v144; // [rsp+ECh] [rbp-1Ch]
  void *Src; // [rsp+F0h] [rbp-18h]
  void *v146; // [rsp+F8h] [rbp-10h]
  _QWORD v147[6]; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v149[4]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v150[18]; // [rsp+168h] [rbp+60h] BYREF
  PKSPIN_LOCK v151; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v152; // [rsp+200h] [rbp+F8h]
  PKSPIN_LOCK v153; // [rsp+208h] [rbp+100h] BYREF
  __int64 v154; // [rsp+210h] [rbp+108h]
  _QWORD v155[2]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v156[2]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v157[2]; // [rsp+238h] [rbp+130h] BYREF

  v1 = SpinLock;
  v133 = SpinLock;
  v2 = *((_DWORD *)SpinLock + 41);
  *((_DWORD *)v1 + 49) = -1;
  *((_DWORD *)v1 + 37) = 2 * v2;
  *((_DWORD *)v1 + 48) = 10 * v2;
  memset(v150, 0, 0x88uLL);
  v3 = v1[2];
  v149[0] = v1[3];
  v149[2] = v150;
  v149[1] = v1[96];
  v4 = *(_QWORD *)(v3 + 48);
  v149[3] = 0LL;
  if ( (*(int (__fastcall **)(_QWORD *))(v4 + 80))(v149) < 0 || *(_QWORD *)((char *)&v150[3] + 4) == 1024000LL )
  {
    v5 = 0;
    v6 = 24576000;
  }
  else
  {
    v5 = 4 * LODWORD(v150[4]);
    v6 = 8 * HIDWORD(v150[3]);
  }
  *((_DWORD *)v1 + 150) = v6;
  *((_DWORD *)v1 + 151) = v5;
  if ( v150[14] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v1[2] + 48) + 128LL))(v150[14]);
  if ( *((_DWORD *)v1 + 27) == 2 )
  {
    v7 = v1[2];
    v8 = *(_DWORD *)(v7 + 192);
    if ( v8 == -2 )
      v8 = *(_DWORD *)(v7 + 188);
    if ( !v8 || (v9 = 8, (v1[85] & 0x18) == 8) )
      v9 = 0;
    v10 = v9 | *((_BYTE *)v1 + 681) & 0xF7;
    *((_BYTE *)v1 + 681) = v10;
    if ( (v10 & 8) != 0 )
    {
      v11 = *((_BYTE *)v1 + 680);
      v12 = 0;
      if ( v11 >= 0 )
        goto LABEL_13;
      v80 = *((_DWORD *)v1 + 162);
      if ( v80 > 0xFFFF )
      {
        do
          ++v12;
        while ( v80 >> v12 > 0xFFFF );
      }
      if ( (*((_BYTE *)v1 + 684) & 0x10) != 0 )
      {
LABEL_13:
        v13 = *(_DWORD *)(v7 + 192);
        v14 = v13;
        if ( v13 == -2 )
          v14 = *(_DWORD *)(v7 + 188);
        if ( v14 > 0 && (v11 & 0x18) == 0x10 )
        {
          v12 = 2;
        }
        else
        {
          if ( v14 )
          {
            switch ( v14 )
            {
              case 1:
                v15 = 2;
                break;
              case 2:
                v15 = 4;
                break;
              case 3:
                v15 = 8;
                break;
              default:
                v15 = 14;
                break;
            }
          }
          else
          {
            v15 = 0;
          }
          if ( v15 == v12 && !*(_BYTE *)(v7 + 152) && v13 == -2 )
          {
            v91 = (unsigned int)(v14 + 1);
            if ( (int)v91 >= 4 )
              v91 = 4LL;
            v15 = TcpRcvWindScaleFactorFromAutoTuningLevel(v91);
          }
          v16 = v15;
          if ( v15 <= v12 )
            v16 = v12;
          v12 = v16;
        }
      }
      *((_BYTE *)v1 + 689) = v12;
      if ( *((char *)v1 + 680) >= 0 )
      {
        v17 = *((_DWORD *)v1 + 162);
        if ( v17 <= 1 << v12 )
          v17 = 1 << v12;
        *((_DWORD *)v1 + 162) = v17;
        TcpRoundTcbRcvWnd((__int64)v1);
        *((_DWORD *)v1 + 29) |= 0x800u;
      }
    }
    else
    {
      *((_BYTE *)v1 + 689) = 0;
      if ( *((char *)v1 + 680) < 0 && *((_DWORD *)v1 + 162) > 0xFFFFu )
        *((_DWORD *)v1 + 162) = 0xFFFF;
    }
  }
  v18 = v1[2];
  v19 = (__int64 *)v1[3];
  v147[5] = 0LL;
  v147[4] = 6LL;
  v147[0] = *(_QWORD *)(v18 + 40);
  v20 = *v19;
  v147[1] = 0LL;
  v147[2] = **(_QWORD **)(v20 + 16);
  v147[3] = v19[2];
  v21 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v18 + 48) + 8LL))(v147);
  v22 = *((_DWORD *)v1 + 161) << 8;
  *((_WORD *)v1 + 85) = v21;
  v23 = v22 >> 8;
  *((_DWORD *)v1 + 106) = *((_DWORD *)v1 + 162);
  if ( v23 != TcpGlobalDefaultTemplate
    && dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0)
    && (byte_1C0206C46 & 8) != 0 )
  {
    v155[1] = 0LL;
    v155[0] = v1;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      512,
      (unsigned int)v155,
      (_DWORD)v1,
      v23,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v24 = v1[2];
  v124 = *((_WORD *)v1 + 56);
  v123 = *((_WORD *)v1 + 57);
  v25 = (_QWORD *)v1[3];
  v26 = *v25;
  v27 = v25[2];
  if ( *(_QWORD *)(*v25 + 48LL) )
    v28 = *(_DWORD *)(v26 + 48);
  else
    v28 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v26 + 16),
            *(unsigned __int16 *)(v24 + 72),
            *(unsigned __int16 *)(v24 + 72));
  v29 = *(unsigned __int16 *)(v24 + 72);
  v30 = 32;
  v31 = 23;
  v32 = 34;
  if ( *(_WORD *)(v24 + 24) == 23 )
  {
    v33 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v27, v29, 0LL) ^ v28;
    v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123, 2LL, 32LL);
    v35 = 34LL;
  }
  else
  {
    v33 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v27, v29, 0LL) ^ v28;
    v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123, 2LL, 8LL);
    v35 = 10LL;
  }
  v36 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v124, 2LL, v35) ^ v34 ^ v33;
  v37 = v1[2];
  v1[7] = v36 | 0x80000000LL;
  v125 = *((_WORD *)v1 + 56);
  v126 = *((_WORD *)v1 + 57);
  v38 = (_QWORD *)v1[3];
  v39 = *v38;
  v40 = v38[2];
  if ( *(_QWORD *)(*v38 + 48LL) )
    v41 = *(_DWORD *)(v39 + 48);
  else
    v41 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v39 + 16),
            *(unsigned __int16 *)(v37 + 72),
            *(unsigned __int16 *)(v37 + 72));
  v42 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v40, *(unsigned __int16 *)(v37 + 72), 0LL);
  v43 = *(_WORD *)(v37 + 24);
  v44 = v42 ^ v41;
  v128 = v125;
  v127 = v126;
  if ( v43 != 23 )
    v30 = 8;
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v127, 2LL, v30);
  if ( v43 != 23 )
    v32 = 10;
  v1[10] = v44 ^ (v45 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v128, 2LL, v32)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v1[2] + 24) == 23 )
  {
    v81 = (char *)PartitionTable;
    v82 = 192 * (v1[7] % (unsigned __int16)PartitionCount);
    v83 = (KSPIN_LOCK *)((char *)PartitionTable + v82);
    v84 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)((char *)PartitionTable + v82 + 96));
    v85 = *(_DWORD *)&v81[v82 + 88];
    v86 = (char *)v1 + 332;
    NewIrql_1 = v84;
    v87 = 4;
    do
    {
      v88 = v87;
      if ( v87 >= *(_DWORD *)&v81[v82 + 92] - v85 )
        v88 = *(_DWORD *)&v81[v82 + 92] - v85;
      v89 = v88;
      memmove(v86, (const void *)(*(_QWORD *)&v81[v82 + 80] + v85), v88);
      v87 -= v89;
      v90 = *(unsigned int *)&v81[v82 + 92];
      v85 = v89 + *(_DWORD *)&v81[v82 + 88];
      v86 += v89;
      *(_DWORD *)&v81[v82 + 88] = v85;
      if ( v85 == (_DWORD)v90 )
      {
        SystemPrng(*(_QWORD *)&v81[v82 + 80], v90);
        v85 = 0;
        *(_DWORD *)&v81[v82 + 88] = 0;
      }
    }
    while ( v87 );
    KeReleaseSpinLock(v83 + 12, NewIrql_1);
    v1 = v133;
    v31 = 23;
  }
  if ( (*((_WORD *)v1 + 61) & 0x100) != 0 )
  {
    NewIrql = KfRaiseIrql(2u);
    LOWORD(v116) = *((_WORD *)v1 + 57);
    v92 = InetInspectConnectComplete(v1, v1[95], v1[3], *((unsigned __int16 *)v1 + 56), v116, 0);
    KeAcquireSpinLockAtDpcLevel(v1);
    if ( v92 < 0 )
    {
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v156[1] = 0LL;
        v156[0] = v1;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v156,
          0,
          0LL,
          0,
          0LL,
          v92,
          0,
          0,
          (char)v1,
          0);
      }
      goto LABEL_124;
    }
    *((_DWORD *)v1 + 173) ^= *((_DWORD *)v1 + 173) & 0x800;
  }
  else
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc(v1);
  }
  v46 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)v1 + 140));
  KeAcquireSpinLockAtDpcLevel(v46);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)v1 + 564) = 1;
  if ( *((_BYTE *)v1 + 565) )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0) )
    {
      v152 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v102 = 23;
        v94 = v1[2];
        v103 = *((_DWORD *)v1 + 29) & 0x10;
        if ( !v103 )
        {
          v102 = *(_WORD *)(v94 + 24);
          v31 = *(_WORD *)(v1[2] + 24);
        }
        v93 = v103 != 0;
        if ( !v103 )
          v94 = v1[2];
        v95 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v94 + 24),
                v93,
                1,
                *(_QWORD *)(v1[3] + 16),
                *(_DWORD *)(v1[3] + 8),
                *((_WORD *)v1 + 57));
        v151 = v1;
        v152 = 0LL;
        v96 = (__int64)v95;
        v97 = SOCKADDR_SIZE(v102);
        LOBYTE(v98) = v93;
        v99 = v97;
        InetFormatLocalSockAddrAtDispatchLevel(v1[2], v98, *(_QWORD *)v1[3], *((_WORD *)v1 + 56));
        v100 = SOCKADDR_SIZE(v31);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_CANCEL,
          (unsigned int)&v151,
          v100,
          v101,
          v99,
          v96,
          0,
          0,
          0,
          (char)v1,
          0);
      }
    }
    KeReleaseSpinLockFromDpcLevel(v46);
LABEL_124:
    TcpShutdownTcb(v1);
LABEL_125:
    KeReleaseSpinLock(v1, NewIrql);
    return TcpCloseTcb(v1);
  }
  KeReleaseSpinLockFromDpcLevel(v46);
  inserted = TcpInsertTcb((__int64)v1, 0LL, LockArray_high);
  if ( inserted < 0 )
  {
    TcpShutdownTcb(v1);
    if ( inserted == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision(v1[2]);
    goto LABEL_125;
  }
  v49 = v1[3];
  v50 = v1[2];
  Argument2[1] = 0;
  v137 = 3LL;
  v51 = *(_QWORD *)v49;
  Argument2[0] = *(_WORD *)(v50 + 24);
  v136 = 1;
  v52 = *(__int64 **)(v51 + 16);
  v138 = *v52;
  v139 = *(_QWORD *)(v49 + 16);
  v140 = *((_WORD *)v1 + 56);
  v141 = *((_WORD *)v1 + 57);
  v142 = *((_DWORD *)v52 + 2);
  v143 = *(_DWORD *)(v49 + 8);
  v144 = *(_DWORD *)(*(_QWORD *)(v51 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v53 = MEMORY[0xFFFFF78000000008];
    v54 = LockArray_high;
    v55 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v55[3] )
    {
      v55[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * LockArray_high],
                 MEMORY[0xFFFFF78000000008]);
      v55[3] = v53;
    }
    v56 = v55[2];
  }
  else
  {
    v56 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v54 = LockArray_high;
  }
  v57 = v1[7];
  v130 = *((_WORD *)v1 + 57);
  v129 = *((_WORD *)v1 + 56);
  v58 = (__int64 *)v1[3];
  v59 = v56 / 0x3E8;
  v60 = (void *)v58[2];
  v61 = *v58;
  v146 = v60;
  Src = **(void ***)(v61 + 16);
  v62 = *(KSPIN_LOCK **)(v1[2] + 80);
  v63 = &TimerTable[51 * v54];
  v133 = v62;
  if ( (unsigned int)(v59 - *((_DWORD *)v63 + 87)) >= 0xA )
  {
    *((_DWORD *)v63 + 87) = v59;
    if ( *((int *)v63 + 96) < 0 )
      ++*((_DWORD *)v63 + 97);
    *((_DWORD *)v63 + 96) = 50;
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C02060F8);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C02060F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedIncrement(&dword_1C02060F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v65 = AfIsnListHead;
    LODWORD(v134) = ActiveProcessorCount;
    if ( (__int64 *)AfIsnListHead != &AfIsnListHead )
    {
      v66 = v134;
      do
      {
        for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v65 + 16); i += v66 )
          TcpUpdateIsnPartition((volatile signed __int32 *)(*(_QWORD *)(v65 + 32) + 12LL * i), v59);
        v65 = *(_QWORD *)v65;
      }
      while ( (__int64 *)v65 != &AfIsnListHead );
      v62 = v133;
      v31 = 23;
    }
    _InterlockedDecrement(&dword_1C02060F8);
  }
  v68 = v57 & 3;
  v134 = *(_QWORD *)(v62[3] + 8 * v54);
  v69 = (volatile signed __int32 *)(v62[4] + 12LL * v68);
  if ( *((_DWORD *)v69 + 2) && _InterlockedExchangeAdd(v69 + 2, 0xFFFFFFFF) > 1 )
  {
    v131 = 0;
    SystemPrng(&v131, 4LL);
    v70 = v131 & 0x1FFF | 0x2000;
    v131 = v70;
  }
  else if ( v68 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high
         || (updated = TcpUpdateIsnPartition(v69, v59)) == 0 )
  {
    v70 = 0;
  }
  else
  {
    _InterlockedDecrement(v69 + 2);
    v132 = 0;
    SystemPrng(&v132, 4LL);
    v132 = v132 & 0x1FFF | 0x2000;
    v70 = v132 * updated;
  }
  v71 = _InterlockedExchangeAdd(v69, v70);
  v72 = v134 + 16;
  memmove((void *)(v134 + 16), Src, *((unsigned __int16 *)v133 + 10));
  v73 = (char *)(*((unsigned __int16 *)v133 + 10) + v72);
  memmove(v73, v146, *((unsigned __int16 *)v133 + 11));
  v74 = v134;
  v75 = &v73[*((unsigned __int16 *)v133 + 11)];
  *(_WORD *)v75 = v129;
  *((_WORD *)v75 + 1) = v130;
  v76 = MD5ComputeTransform(v74) + v71;
  v77 = v1[71];
  *((_DWORD *)v1 + 175) = v76;
  *((_DWORD *)v1 + 31) = v76;
  *((_DWORD *)v1 + 32) = v76;
  *((_DWORD *)v1 + 33) = v76;
  *((_DWORD *)v1 + 36) = v76;
  v78 = *(_QWORD *)(v77 + 104);
  if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v105 = (__int64)((unsigned __int128)(v78 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((__int64)v1, 1, v105 + (v105 >> 63), v59, LockArray_high, 1);
  }
  ++*(_DWORD *)(192 * v54 + *(_QWORD *)(v1[2] + 128));
  if ( dword_1C01FECA4 == 1 )
  {
    if ( TcpipTraceFiltersExist && (*((_WORD *)v1 + 345) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 4) == 0
      || (v119 = *((_BYTE *)v1 + 689),
          v118 = *((_DWORD *)v1 + 106),
          v117 = *((_DWORD *)v1 + 32),
          v157[1] = 0LL,
          v157[0] = v1,
          McTemplateK0pqqu_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            192 * v54,
            (unsigned int)v157,
            (_DWORD)v1,
            v117,
            v118,
            v119),
          dword_1C01FECA4 == 1) )
    {
      if ( !TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0 )
      {
        v154 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v106 = 23;
          v107 = v1[2];
          v108 = *((_DWORD *)v1 + 29) & 0x10;
          if ( !v108 )
          {
            v106 = *(_WORD *)(v107 + 24);
            v31 = *(_WORD *)(v1[2] + 24);
          }
          v109 = v108 != 0;
          if ( !v108 )
            v107 = v1[2];
          v110 = InetFormatSockAddrAtDispatchLevel(
                   *(_WORD *)(v107 + 24),
                   v108 != 0,
                   1,
                   *(_QWORD *)(v1[3] + 16),
                   *(_DWORD *)(v1[3] + 8),
                   *((_WORD *)v1 + 57));
          v153 = v1;
          v154 = 0LL;
          v111 = SOCKADDR_SIZE(v106);
          LOBYTE(v112) = v109;
          v113 = v111;
          InetFormatLocalSockAddrAtDispatchLevel(v1[2], v112, *(_QWORD *)v1[3], *((_WORD *)v1 + 56));
          v114 = SOCKADDR_SIZE(v31);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
            (unsigned int)&v153,
            v114,
            v115,
            v113,
            (__int64)v110,
            0,
            0,
            0,
            (char)v1,
            0);
        }
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v1 + 26);
  if ( *(_QWORD *)(v1[71] + 272) )
  {
    if ( (int)TcpEnqueueTcbSend(v1, 1, 0) < 0 )
    {
      NewIrqla = KeAcquireSpinLockRaiseToDpc(v1);
      TcpShutdownTcb(v1);
      KeReleaseSpinLock(v1, NewIrqla);
      TcpCloseTcb(v1);
    }
  }
  else
  {
    TcpTcbSend(v1);
  }
  if ( !*((_DWORD *)v1 + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v1 + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpCleanupTcb(v1);
  return result;
}
