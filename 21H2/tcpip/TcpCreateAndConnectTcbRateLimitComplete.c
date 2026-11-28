/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0063930 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C0102B30 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000467C (TcpStartTimerTcbAndTraceInternal.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateIsnPartition @ 0x1C0057C74 (TcpUpdateIsnPartition.c)
 *     TcpRoundTcbRcvWnd @ 0x1C0057CB8 (TcpRoundTcbRcvWnd.c)
 *     TcpInsertTcb @ 0x1C0057D30 (TcpInsertTcb.c)
 *     MD5ComputeTransform @ 0x1C0058F5C (MD5ComputeTransform.c)
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     InetInspectConnectComplete @ 0x1C00F0798 (InetInspectConnectComplete.c)
 *     McTemplateK0pqqu_EtwWriteTransfer @ 0x1C010118C (McTemplateK0pqqu_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C01012CC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0102B64 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C01195D4 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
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
  int inserted; // eax
  int v49; // ebx
  KSPIN_LOCK v50; // rdx
  KSPIN_LOCK v51; // rax
  __int64 v52; // r8
  __int64 *v53; // rcx
  KSPIN_LOCK v54; // rbx
  __int64 v55; // r14
  KSPIN_LOCK *v56; // rdi
  unsigned __int64 v57; // rbx
  KSPIN_LOCK v58; // rsi
  __int64 *v59; // rax
  unsigned __int64 v60; // rbx
  void *v61; // rcx
  __int64 v62; // rax
  KSPIN_LOCK *v63; // rdi
  KSPIN_LOCK *v64; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v66; // r11
  int v67; // r13d
  unsigned int i; // edi
  unsigned __int8 v69; // si
  volatile signed __int32 *v70; // rdi
  unsigned int v71; // esi
  signed __int32 v72; // esi
  __int64 v73; // rdi
  char *v74; // rdi
  __int64 v75; // rcx
  char *v76; // rdi
  int v77; // ecx
  KSPIN_LOCK v78; // rax
  __int64 v79; // rcx
  __int64 result; // rax
  unsigned int v81; // edx
  char *v82; // rsi
  unsigned __int64 v83; // rdi
  KSPIN_LOCK *v84; // r12
  KIRQL v85; // al
  unsigned int v86; // r8d
  char *v87; // r13
  unsigned int v88; // r14d
  unsigned int v89; // ecx
  __int64 v90; // rbx
  __int64 v91; // rax
  __int64 v92; // rcx
  int v93; // ebx
  unsigned int v94; // r9d
  int v95; // edx
  char v96; // di
  KSPIN_LOCK v97; // rcx
  char *v98; // rax
  __int64 v99; // rsi
  UCHAR v100; // al
  int v101; // edx
  int v102; // ebx
  UCHAR v103; // al
  __int64 v104; // rdx
  ADDRESS_FAMILY v105; // bx
  int v106; // r8d
  int updated; // esi
  unsigned __int64 v108; // rdx
  ADDRESS_FAMILY v109; // di
  KSPIN_LOCK v110; // rcx
  int v111; // r10d
  bool v112; // si
  char *v113; // r14
  UCHAR v114; // al
  int v115; // edx
  int v116; // edi
  UCHAR v117; // al
  __int64 v118; // rdx
  int v119; // ebx
  int v120; // [rsp+28h] [rbp-E0h]
  int v121; // [rsp+28h] [rbp-E0h]
  int v122; // [rsp+30h] [rbp-D8h]
  char v123; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int16 v127; // [rsp+70h] [rbp-98h] BYREF
  __int16 v128; // [rsp+78h] [rbp-90h] BYREF
  __int16 v129; // [rsp+80h] [rbp-88h]
  __int16 v130; // [rsp+88h] [rbp-80h]
  __int16 v131; // [rsp+90h] [rbp-78h] BYREF
  __int16 v132; // [rsp+98h] [rbp-70h] BYREF
  __int16 v133; // [rsp+A0h] [rbp-68h]
  __int16 v134; // [rsp+A2h] [rbp-66h]
  unsigned int v135; // [rsp+A4h] [rbp-64h] BYREF
  int v136; // [rsp+A8h] [rbp-60h] BYREF
  KSPIN_LOCK *v137; // [rsp+B0h] [rbp-58h]
  __int64 v138; // [rsp+B8h] [rbp-50h]
  _WORD Argument2[2]; // [rsp+C0h] [rbp-48h] BYREF
  int v140; // [rsp+C4h] [rbp-44h]
  __int64 v141; // [rsp+C8h] [rbp-40h]
  __int64 v142; // [rsp+D0h] [rbp-38h]
  __int64 v143; // [rsp+D8h] [rbp-30h]
  __int16 v144; // [rsp+E0h] [rbp-28h]
  __int16 v145; // [rsp+E2h] [rbp-26h]
  int v146; // [rsp+E4h] [rbp-24h]
  int v147; // [rsp+E8h] [rbp-20h]
  int v148; // [rsp+ECh] [rbp-1Ch]
  void *Src; // [rsp+F0h] [rbp-18h]
  void *v150; // [rsp+F8h] [rbp-10h]
  _QWORD v151[6]; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v153[4]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v154[18]; // [rsp+168h] [rbp+60h] BYREF
  PKSPIN_LOCK v155; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v156; // [rsp+200h] [rbp+F8h]
  PKSPIN_LOCK v157; // [rsp+208h] [rbp+100h] BYREF
  __int64 v158; // [rsp+210h] [rbp+108h]
  _QWORD v159[2]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v160[2]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v161[2]; // [rsp+238h] [rbp+130h] BYREF

  v1 = SpinLock;
  v137 = SpinLock;
  v2 = *((_DWORD *)SpinLock + 41);
  *((_DWORD *)v1 + 49) = -1;
  *((_DWORD *)v1 + 37) = 2 * v2;
  *((_DWORD *)v1 + 48) = 10 * v2;
  memset(v154, 0, 0x88uLL);
  v3 = v1[2];
  v153[0] = v1[3];
  v153[2] = v154;
  v153[1] = v1[96];
  v4 = *(_QWORD *)(v3 + 48);
  v153[3] = 0LL;
  if ( (*(int (__fastcall **)(_QWORD *))(v4 + 80))(v153) < 0 || *(_QWORD *)((char *)&v154[3] + 4) == 1024000LL )
  {
    v5 = 0;
    v6 = 24576000;
  }
  else
  {
    v5 = 4 * LODWORD(v154[4]);
    v6 = 8 * HIDWORD(v154[3]);
  }
  *((_DWORD *)v1 + 150) = v6;
  *((_DWORD *)v1 + 151) = v5;
  if ( v154[14] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v1[2] + 48) + 128LL))(v154[14]);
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
      v81 = *((_DWORD *)v1 + 162);
      if ( v81 > 0xFFFF )
      {
        do
          ++v12;
        while ( v81 >> v12 > 0xFFFF );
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
            v92 = (unsigned int)(v14 + 1);
            if ( (int)v92 >= 4 )
              v92 = 4LL;
            v15 = TcpRcvWindScaleFactorFromAutoTuningLevel(v92);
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
  v151[5] = 0LL;
  v151[4] = 6LL;
  v151[0] = *(_QWORD *)(v18 + 40);
  v20 = *v19;
  v151[1] = 0LL;
  v151[2] = **(_QWORD **)(v20 + 16);
  v151[3] = v19[2];
  v21 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v18 + 48) + 8LL))(v151);
  v22 = *((_DWORD *)v1 + 161) << 8;
  *((_WORD *)v1 + 85) = v21;
  v23 = v22 >> 8;
  *((_DWORD *)v1 + 106) = *((_DWORD *)v1 + 162);
  if ( v23 != TcpGlobalDefaultTemplate
    && dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0)
    && (byte_1C0207DE6 & 8) != 0 )
  {
    v159[1] = 0LL;
    v159[0] = v1;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      512,
      (unsigned int)v159,
      (_DWORD)v1,
      v23,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v24 = v1[2];
  v128 = *((_WORD *)v1 + 56);
  v127 = *((_WORD *)v1 + 57);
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
    v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v127, 2LL, 32LL);
    v35 = 34LL;
  }
  else
  {
    v33 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v27, v29, 0LL) ^ v28;
    v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v127, 2LL, 8LL);
    v35 = 10LL;
  }
  v36 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v128, 2LL, v35) ^ v34 ^ v33;
  v37 = v1[2];
  v1[7] = v36 | 0x80000000LL;
  v129 = *((_WORD *)v1 + 56);
  v130 = *((_WORD *)v1 + 57);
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
  v132 = v129;
  v131 = v130;
  if ( v43 != 23 )
    v30 = 8;
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v131, 2LL, v30);
  if ( v43 != 23 )
    v32 = 10;
  v1[10] = v44 ^ (v45 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v132, 2LL, v32)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v1[2] + 24) == 23 )
  {
    v82 = (char *)PartitionTable;
    v83 = 192 * (v1[7] % (unsigned __int16)PartitionCount);
    v84 = (KSPIN_LOCK *)((char *)PartitionTable + v83);
    v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)((char *)PartitionTable + v83 + 96));
    v86 = *(_DWORD *)&v82[v83 + 88];
    v87 = (char *)v1 + 332;
    NewIrql_1 = v85;
    v88 = 4;
    do
    {
      v89 = v88;
      if ( v88 >= *(_DWORD *)&v82[v83 + 92] - v86 )
        v89 = *(_DWORD *)&v82[v83 + 92] - v86;
      v90 = v89;
      memmove(v87, (const void *)(*(_QWORD *)&v82[v83 + 80] + v86), v89);
      v88 -= v90;
      v91 = *(unsigned int *)&v82[v83 + 92];
      v86 = v90 + *(_DWORD *)&v82[v83 + 88];
      v87 += v90;
      *(_DWORD *)&v82[v83 + 88] = v86;
      if ( v86 == (_DWORD)v91 )
      {
        SystemPrng(*(_QWORD *)&v82[v83 + 80], v91);
        v86 = 0;
        *(_DWORD *)&v82[v83 + 88] = 0;
      }
    }
    while ( v88 );
    KeReleaseSpinLock(v84 + 12, NewIrql_1);
    v1 = v137;
    v31 = 23;
  }
  if ( (*((_WORD *)v1 + 61) & 0x100) != 0 )
  {
    NewIrql = KfRaiseIrql(2u);
    LOWORD(v120) = *((_WORD *)v1 + 57);
    v93 = InetInspectConnectComplete(v1, v1[95], v1[3], *((unsigned __int16 *)v1 + 56), v120, 0);
    KeAcquireSpinLockAtDpcLevel(v1);
    if ( v93 < 0 )
    {
      if ( dword_1C01FFDA4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v160[1] = 0LL;
        v160[0] = v1;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v160,
          0,
          0LL,
          0,
          0LL,
          v93,
          0,
          0,
          (char)v1,
          0);
      }
      v94 = 12;
      v95 = v93;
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
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0) )
    {
      v156 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v105 = 23;
        v97 = v1[2];
        v106 = *((_DWORD *)v1 + 29) & 0x10;
        if ( !v106 )
        {
          v105 = *(_WORD *)(v97 + 24);
          v31 = *(_WORD *)(v1[2] + 24);
        }
        v96 = v106 != 0;
        if ( !v106 )
          v97 = v1[2];
        v98 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v97 + 24),
                v96,
                1,
                *(_QWORD *)(v1[3] + 16),
                *(_DWORD *)(v1[3] + 8),
                *((_WORD *)v1 + 57));
        v155 = v1;
        v156 = 0LL;
        v99 = (__int64)v98;
        v100 = SOCKADDR_SIZE(v105);
        LOBYTE(v101) = v96;
        v102 = v100;
        InetFormatLocalSockAddrAtDispatchLevel(v1[2], v101, *(_QWORD *)v1[3], *((_WORD *)v1 + 56));
        v103 = SOCKADDR_SIZE(v31);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_CANCEL,
          (unsigned int)&v155,
          v103,
          v104,
          v102,
          v99,
          0,
          0,
          0,
          (char)v1,
          0);
      }
    }
    KeReleaseSpinLockFromDpcLevel(v46);
    v94 = 13;
    v95 = -1073741536;
LABEL_124:
    TcpShutdownTcb((unsigned int *)v1, v95, 0, v94);
LABEL_125:
    KeReleaseSpinLock(v1, NewIrql);
    return TcpCloseTcb((unsigned __int64)v1, 0LL);
  }
  KeReleaseSpinLockFromDpcLevel(v46);
  inserted = TcpInsertTcb((__int64)v1, 0LL, LockArray_high);
  v49 = inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb((unsigned int *)v1, inserted, 0, 0x10u);
    if ( v49 == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision(v1[2]);
    goto LABEL_125;
  }
  v50 = v1[3];
  v51 = v1[2];
  Argument2[1] = 0;
  v141 = 3LL;
  v52 = *(_QWORD *)v50;
  Argument2[0] = *(_WORD *)(v51 + 24);
  v140 = 1;
  v53 = *(__int64 **)(v52 + 16);
  v142 = *v53;
  v143 = *(_QWORD *)(v50 + 16);
  v144 = *((_WORD *)v1 + 56);
  v145 = *((_WORD *)v1 + 57);
  v146 = *((_DWORD *)v53 + 2);
  v147 = *(_DWORD *)(v50 + 8);
  v148 = *(_DWORD *)(*(_QWORD *)(v52 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v54 = MEMORY[0xFFFFF78000000008];
    v55 = LockArray_high;
    v56 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v56[3] )
    {
      v56[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * LockArray_high],
                 MEMORY[0xFFFFF78000000008]);
      v56[3] = v54;
    }
    v57 = v56[2];
  }
  else
  {
    v57 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v55 = LockArray_high;
  }
  v58 = v1[7];
  v134 = *((_WORD *)v1 + 57);
  v133 = *((_WORD *)v1 + 56);
  v59 = (__int64 *)v1[3];
  v60 = v57 / 0x3E8;
  v61 = (void *)v59[2];
  v62 = *v59;
  v150 = v61;
  Src = **(void ***)(v62 + 16);
  v63 = *(KSPIN_LOCK **)(v1[2] + 80);
  v64 = &TimerTable[51 * v55];
  v137 = v63;
  if ( (unsigned int)(v60 - *((_DWORD *)v64 + 87)) >= 0xA )
  {
    *((_DWORD *)v64 + 87) = v60;
    if ( *((int *)v64 + 96) < 0 )
      ++*((_DWORD *)v64 + 97);
    *((_DWORD *)v64 + 96) = 50;
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C02072B8);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C02072B8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedIncrement(&dword_1C02072B8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v66 = AfIsnListHead;
    LODWORD(v138) = ActiveProcessorCount;
    if ( (__int64 *)AfIsnListHead != &AfIsnListHead )
    {
      v67 = v138;
      do
      {
        for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v66 + 16); i += v67 )
          TcpUpdateIsnPartition((volatile signed __int32 *)(*(_QWORD *)(v66 + 32) + 12LL * i), v60);
        v66 = *(_QWORD *)v66;
      }
      while ( (__int64 *)v66 != &AfIsnListHead );
      v63 = v137;
      v31 = 23;
    }
    _InterlockedDecrement(&dword_1C02072B8);
  }
  v69 = v58 & 3;
  v138 = *(_QWORD *)(v63[3] + 8 * v55);
  v70 = (volatile signed __int32 *)(v63[4] + 12LL * v69);
  if ( *((_DWORD *)v70 + 2) && _InterlockedExchangeAdd(v70 + 2, 0xFFFFFFFF) > 1 )
  {
    v135 = 0;
    SystemPrng(&v135, 4LL);
    v71 = v135 & 0x1FFF | 0x2000;
    v135 = v71;
  }
  else if ( v69 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high
         || (updated = TcpUpdateIsnPartition(v70, v60)) == 0 )
  {
    v71 = 0;
  }
  else
  {
    _InterlockedDecrement(v70 + 2);
    v136 = 0;
    SystemPrng(&v136, 4LL);
    v136 = v136 & 0x1FFF | 0x2000;
    v71 = v136 * updated;
  }
  v72 = _InterlockedExchangeAdd(v70, v71);
  v73 = v138 + 16;
  memmove((void *)(v138 + 16), Src, *((unsigned __int16 *)v137 + 10));
  v74 = (char *)(*((unsigned __int16 *)v137 + 10) + v73);
  memmove(v74, v150, *((unsigned __int16 *)v137 + 11));
  v75 = v138;
  v76 = &v74[*((unsigned __int16 *)v137 + 11)];
  *(_WORD *)v76 = v133;
  *((_WORD *)v76 + 1) = v134;
  v77 = MD5ComputeTransform(v75) + v72;
  v78 = v1[71];
  *((_DWORD *)v1 + 175) = v77;
  *((_DWORD *)v1 + 31) = v77;
  *((_DWORD *)v1 + 32) = v77;
  *((_DWORD *)v1 + 33) = v77;
  *((_DWORD *)v1 + 36) = v77;
  v79 = *(_QWORD *)(v78 + 104);
  if ( (unsigned __int64)(v79 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v108 = (__int64)((unsigned __int128)(v79 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((__int64)v1, 1, v108 + (v108 >> 63), v60, LockArray_high, 1);
  }
  ++*(_DWORD *)(192 * v55 + *(_QWORD *)(v1[2] + 128));
  if ( dword_1C01FFDA4 == 1 )
  {
    if ( TcpipTraceFiltersExist && (*((_WORD *)v1 + 345) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 4) == 0
      || (v123 = *((_BYTE *)v1 + 689),
          v122 = *((_DWORD *)v1 + 106),
          v121 = *((_DWORD *)v1 + 32),
          v161[1] = 0LL,
          v161[0] = v1,
          McTemplateK0pqqu_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            192 * v55,
            (unsigned int)v161,
            (_DWORD)v1,
            v121,
            v122,
            v123),
          dword_1C01FFDA4 == 1) )
    {
      if ( !TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0 )
      {
        v158 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v109 = 23;
          v110 = v1[2];
          v111 = *((_DWORD *)v1 + 29) & 0x10;
          if ( !v111 )
          {
            v109 = *(_WORD *)(v110 + 24);
            v31 = *(_WORD *)(v1[2] + 24);
          }
          v112 = v111 != 0;
          if ( !v111 )
            v110 = v1[2];
          v113 = InetFormatSockAddrAtDispatchLevel(
                   *(_WORD *)(v110 + 24),
                   v111 != 0,
                   1,
                   *(_QWORD *)(v1[3] + 16),
                   *(_DWORD *)(v1[3] + 8),
                   *((_WORD *)v1 + 57));
          v157 = v1;
          v158 = 0LL;
          v114 = SOCKADDR_SIZE(v109);
          LOBYTE(v115) = v112;
          v116 = v114;
          InetFormatLocalSockAddrAtDispatchLevel(v1[2], v115, *(_QWORD *)v1[3], *((_WORD *)v1 + 56));
          v117 = SOCKADDR_SIZE(v31);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
            (unsigned int)&v157,
            v117,
            v118,
            v116,
            (__int64)v113,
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
    v119 = TcpEnqueueTcbSend(v1, 1, 0);
    if ( v119 < 0 )
    {
      NewIrqla = KeAcquireSpinLockRaiseToDpc(v1);
      TcpShutdownTcb((unsigned int *)v1, v119, 0, 0xFu);
      KeReleaseSpinLock(v1, NewIrqla);
      TcpCloseTcb((unsigned __int64)v1, 0LL);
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
    return TcpCleanupTcb((__int64)v1);
  return result;
}
