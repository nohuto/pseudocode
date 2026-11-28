/*
 * XREFs of TcpDeliverDataToClient @ 0x1C0012520
 * Callers:
 *     TcpDeliverReceive @ 0x1C0012280 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0052ED0 (TcpDeliverInput.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C000A6F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C000CA74 (TcpCompleteClientReceiveRequest.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0011DA0 (TcpSatisfyReceiveRequests.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0013240 (TcpAdvanceTcbRcvWnd.c)
 *     TcpIndicateData @ 0x1C0013330 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C00136C0 (TcpLeaveTcbDelivery.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0021174 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpNetBufferListChainDelay @ 0x1C004F848 (TcpNetBufferListChainDelay.c)
 *     TcpBwUpdateEre @ 0x1C004F8E0 (TcpBwUpdateEre.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpRoundTcbRcvWnd @ 0x1C00509D8 (TcpRoundTcbRcvWnd.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C007AD98 (TcpBwUpdateCwndEstimate.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C007EF2C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00985BC (TcpRtbNotifyInputReleased.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C0098610 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009C210 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_q @ 0x1C00F5D78 (WPP_SF_q.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE7C4 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     WPP_SF_qDd @ 0x1C010097C (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100BA4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C0119890 (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 */

char __fastcall TcpDeliverDataToClient(
        unsigned int *SpinLock,
        __int64 a2,
        __int64 **a3,
        unsigned int *a4,
        unsigned int a5,
        unsigned int a6)
{
  int v8; // eax
  __int64 **v9; // rsi
  __int64 v10; // rdx
  unsigned int *v11; // r15
  unsigned __int64 v12; // r12
  char v13; // r14
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // r15
  __int64 v17; // rax
  unsigned int v18; // ecx
  KSPIN_LOCK v19; // rsi
  int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // rsi
  __int16 v23; // ax
  unsigned __int16 v24; // dx
  unsigned __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  _OWORD *v32; // r14
  _QWORD *v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // edx
  char v37; // al
  char v38; // cl
  char v39; // al
  int v40; // eax
  unsigned __int64 v41; // rsi
  int v42; // r14d
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // rsi
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r8
  int v50; // r13d
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v52; // rbx
  KSPIN_LOCK v53; // rbx
  KSPIN_LOCK *v54; // rsi
  __int64 v55; // rsi
  int v56; // edx
  int v57; // ecx
  char v58; // r12
  int v59; // r9d
  unsigned __int8 v60; // r14
  bool v61; // r11
  unsigned int v62; // r15d
  KSPIN_LOCK v63; // rax
  __int64 v64; // rcx
  unsigned int v65; // r10d
  __int64 v66; // rcx
  unsigned int v67; // edx
  int v68; // edx
  unsigned int v69; // eax
  char v70; // dl
  unsigned __int8 v71; // cl
  __int64 v72; // rax
  unsigned int v73; // eax
  unsigned int v74; // r9d
  unsigned int v75; // kr00_4
  unsigned __int64 v76; // rdx
  unsigned int v77; // r15d
  unsigned int v78; // ecx
  _OWORD *v79; // rax
  unsigned int v80; // r8d
  unsigned int v81; // r9d
  ADDRESS_FAMILY v82; // r12
  KSPIN_LOCK v83; // r11
  ADDRESS_FAMILY v84; // si
  int v85; // ecx
  bool v86; // r14
  char *v87; // rax
  __int64 v88; // r15
  int v89; // esi
  UCHAR v90; // al
  __int64 v91; // r8
  __int64 v92; // [rsp+28h] [rbp-D8h]
  unsigned int v93; // [rsp+60h] [rbp-A0h]
  __int64 v95; // [rsp+78h] [rbp-88h] BYREF
  __int64 v96; // [rsp+80h] [rbp-80h]
  __int64 v97; // [rsp+88h] [rbp-78h] BYREF
  __int64 v98; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v99; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v101; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v102; // [rsp+C0h] [rbp-40h]
  __int128 v103; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v104; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v105; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v106[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v107; // [rsp+108h] [rbp+8h] BYREF
  int v108; // [rsp+118h] [rbp+18h]

  v108 = 0;
  v101 = a4;
  v8 = 0x200000;
  v9 = a3;
  v10 = 0x400000LL;
  v97 = 0LL;
  v96 = 0LL;
  if ( (unsigned int *)a2 != SpinLock + 110 )
    v8 = 0x400000;
  LODWORD(v95) = 0;
  SpinLock[29] |= v8;
  v11 = a4;
  LOBYTE(v12) = 0;
  *(_QWORD *)a2 = &v107;
  v13 = 0;
  v107 = 0LL;
  while ( 1 )
  {
    v14 = *(_QWORD *)(a2 + 8);
    v15 = *v9;
    if ( v14 )
    {
      if ( !v15 )
        break;
      v16 = *(_QWORD *)(a2 + 16);
      *(_BYTE *)(a2 + 98) &= ~1u;
      v98 = v14;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v17 = TcpSatisfyReceiveRequests((PKSPIN_LOCK)SpinLock, a2, a5, v9, &v98, &v95);
      v96 += v17;
      v12 = v17;
      if ( (unsigned int *)a2 == SpinLock + 110 )
      {
        if ( (_DWORD)v95 )
        {
          if ( (_DWORD)v95 == 1 )
          {
            SpinLock[266] = 0;
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v103 = 0LL;
              if ( byte_1C0206C41 < 0 )
              {
                LODWORD(v92) = 0;
                v103 = (unsigned __int64)SpinLock;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_STOP_TIMER,
                  (unsigned int)&v103,
                  (_DWORD)SpinLock,
                  3,
                  v92);
              }
            }
          }
        }
        else
        {
          v18 = SpinLock[29];
          v19 = *((_QWORD *)SpinLock + 7);
          memset(&LockHandle, 0, sizeof(LockHandle));
          if ( (v18 & 8) == 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v20 = a6 + 500;
          if ( a6 + 500 != SpinLock[266] )
          {
            if ( a6 == -500 )
              v20 = 1;
            SpinLock[266] = v20;
            v21 = SpinLock[262];
            if ( !v21 || (int)(v20 - v21) < 0 )
            {
              v22 = TcpGetAndWriteLockPartitionAtDpcLevel(v19, &LockHandle);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v22 + 64)) )
                RtlResumeTimerWheel(*(_QWORD *)(v22 + 64), a6);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v22 + 64), SpinLock + 258) )
                TcpPartitionUpdateNextExpirationTick(v22, SpinLock[262]);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
          }
          if ( byte_1C0206C41 < 0 )
          {
            v23 = TimerTable[51 * a5 + 4];
            v24 = v23 - 1;
            if ( !v23 )
              v24 = 2;
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v106[1] = 0LL;
              v106[0] = SpinLock;
              McTemplateK0pqqqxxii_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                51 * a5 + v24,
                (unsigned int)v106,
                (_DWORD)SpinLock,
                3,
                244,
                a5,
                TimerTable[51 * a5 + 3],
                TimerTable[51 * a5 + 2],
                TimerTable[51 * a5 + 5 + v24],
                TimerTable[51 * a5 + 8 + v24]);
            }
          }
          v9 = a3;
        }
      }
      SpinLock[29] |= 0x800u;
      v25 = *(_QWORD *)(a2 + 24);
      if ( v25 < v12 )
      {
        v12 -= v25;
        v10 = (__int64)ReceiveDpcTable + 64 * (unsigned __int64)a5;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * a5 + 72) -= v25;
        v26 = *(_DWORD *)(v10 + 20);
        if ( (v26 & 1) != 0 )
          *(_DWORD *)(v10 + 20) = v26 | 2;
        else
          TcpStartRcvWndTuningTimer(a6);
        v27 = *(_QWORD *)(a2 + 72);
        *(_QWORD *)(a2 + 32) -= v12;
        *(_QWORD *)(a2 + 24) = 0LL;
        if ( v27 + v12 )
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v12 + v27));
        *(_QWORD *)(a2 + 72) = 0LL;
      }
      else
      {
        TcpRtbNotifyInputReleased(SpinLock, v12, a5, a6);
        *(_QWORD *)(a2 + 24) -= v12;
      }
      v28 = v98;
      if ( v98 )
      {
        v29 = *(_QWORD *)(a2 + 8);
        if ( v29 )
          *(_QWORD *)(v16 + 56) = v29;
        else
          *(_QWORD *)(a2 + 16) = v16;
        *(_QWORD *)(a2 + 8) = v28;
      }
      v11 = v101;
      goto LABEL_48;
    }
    if ( !v15 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[30] & 1) != 0 )
      break;
    v99 = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v40 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)v9, (unsigned int)&v97, (__int64)&v99, a5);
    v41 = v99;
    v42 = v40;
    v96 += v99;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v104 = 0LL;
      if ( (byte_1C0206C42 & 0x10) != 0 )
      {
        v93 = SpinLock[102];
        v104 = (unsigned __int64)SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_INDICATED,
          (unsigned int)&v104,
          (_DWORD)SpinLock,
          a2,
          0,
          v97,
          0,
          v99,
          v40,
          0,
          0,
          v93);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v42 == -1073741285 )
    {
      *(_BYTE *)(a2 + 98) |= 1u;
      v9 = a3;
      goto LABEL_48;
    }
    v13 = v97;
    if ( v41 != v97 )
      *(_BYTE *)(a2 + 98) |= 1u;
    SpinLock[29] |= 0x800u;
    v43 = *(_QWORD *)(a2 + 24);
    if ( v43 < v41 )
    {
      v44 = v41 - v43;
      v10 = (__int64)ReceiveDpcTable + 64 * (unsigned __int64)a5;
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * a5 + 72) -= v43;
      v45 = *(_DWORD *)(v10 + 20);
      if ( (v45 & 1) != 0 )
        *(_DWORD *)(v10 + 20) = v45 | 2;
      else
        TcpStartRcvWndTuningTimer(a6);
      v46 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 32) -= v44;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( !(v46 + v44) )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        v47 = 0LL;
        goto LABEL_88;
      }
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v44 + v46));
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    else
    {
      TcpRtbNotifyInputReleased(SpinLock, v41, a5, a6);
      *(_QWORD *)(a2 + 24) -= v41;
    }
    v47 = *(_QWORD *)(a2 + 24);
LABEL_88:
    v9 = a3;
    v14 = *(_QWORD *)(a2 + 32) + v47;
    if ( !v14 )
      break;
LABEL_48:
    v30 = *(_QWORD *)(a2 + 48);
    if ( *v9 )
    {
      if ( !v30 )
        goto LABEL_97;
      **(_QWORD **)v11 = v30;
    }
    else
    {
      if ( !v30 )
      {
        v31 = *(_QWORD *)(a2 + 40);
        v32 = (_OWORD *)(a2 + 40);
        if ( v31 )
        {
          v33 = *(_QWORD **)(a2 + 8);
          if ( v33 && v33[5] )
          {
            v34 = v33[7];
            *(_QWORD *)(a2 + 8) = v34;
            if ( !v34 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v105 = 0LL;
              if ( byte_1C0206C42 < 0 )
              {
                v35 = v33[4];
                v105 = (unsigned __int64)SpinLock;
                McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_COMPLETING,
                  (unsigned int)&v105,
                  (_DWORD)SpinLock,
                  a2,
                  0,
                  v33[5],
                  0,
                  v35,
                  0,
                  0,
                  0,
                  0);
              }
            }
            TcpCompleteClientReceiveRequest((__int64)v33, 0LL, (__int64)SpinLock);
            FsbFree(v33);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            v31 = *(_QWORD *)(a2 + 40);
          }
          *v32 = *(_OWORD *)v31;
          *(_QWORD *)(a2 + 56) = *(_QWORD *)(v31 + 16);
          v36 = SpinLock[29] ^ (SpinLock[29] ^ ~SpinLock[29]) & 0x8000000;
          SpinLock[29] = v36;
          if ( *(_QWORD *)(a2 + 64) == v31 )
          {
            *(_QWORD *)(a2 + 64) = v32;
            v36 = SpinLock[29];
          }
          v37 = *((_BYTE *)SpinLock + 682);
          v38 = v37 & 0x7F;
          v39 = v37 | 0x80;
          if ( (v36 & 0x8000000) == 0 )
            v38 = v39;
          *((_BYTE *)SpinLock + 682) = v38;
          FsbFree(v31);
          v9 = a3;
        }
      }
      *v9 = *(__int64 **)(a2 + 48);
    }
    *(_QWORD *)v11 = *(_QWORD *)(a2 + 56);
LABEL_97:
    v13 = v97;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 42)
      && *((char *)SpinLock + 690) < 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v10) )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v12, v13);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) == 0 )
  {
    if ( (SpinLock[166] & 0x100) == 0 )
      return 0;
    v50 = v96;
    if ( !v96 )
      return 0;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v53 = MEMORY[0xFFFFF78000000008];
      v54 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v54[3] )
      {
        v54[2] = TcpConvertPerformanceCounterToMicroseconds(
                   &TimerTable[51 * LockArray_high],
                   MEMORY[0xFFFFF78000000008]);
        v54[3] = v53;
      }
      v52 = v54[2];
    }
    else
    {
      LODWORD(v52) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v55 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, SpinLock);
    }
    v56 = *(_DWORD *)(v55 + 20);
    v57 = *(_DWORD *)(v55 + 24);
    if ( (int)v52 - v56 - v57 >= 0 )
    {
      if ( v55 == *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL) )
      {
        TcpBwUpdateCwndEstimate(SpinLock);
        v57 = *(_DWORD *)(v55 + 24);
        v58 = 1;
        v56 = *(_DWORD *)(v55 + 20);
      }
      else
      {
        v58 = 0;
      }
      v59 = v56 + v57;
      v60 = 0;
      v61 = (SpinLock[166] & 0x100) != 0 && v55 == *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL);
      while ( 1 )
      {
        v62 = 1000;
        if ( (int)v52 - v59 < 0 )
          break;
        if ( v60 >= 0x10u )
          goto LABEL_141;
        if ( v61 )
        {
          v63 = *((_QWORD *)SpinLock + 68);
          if ( v63 )
            v64 = *(_QWORD *)(v63 + 24);
          else
            LODWORD(v64) = 0;
          v65 = v64 + SpinLock[116];
          v66 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 64LL);
          v67 = *(_DWORD *)(v66 + 16);
          v48 = *(unsigned int *)(v66 + 8);
          if ( v67 )
            v68 = v48 + v67 - (v67 >> 4);
          else
            v68 = 16 * v48;
          v69 = *(_DWORD *)(v66 + 12);
          *(_DWORD *)(v66 + 16) = v68;
          if ( v69 <= (unsigned int)v48 )
            v69 = v48;
          *(_DWORD *)(v66 + 8) = 0;
          *(_DWORD *)(v66 + 12) = v69;
          if ( v65 >= SpinLock[162] >> 3 )
          {
            if ( v65 < SpinLock[162] - (SpinLock[162] >> 4) )
              *(_BYTE *)(v66 + 24) |= 2u;
          }
          else
          {
            *(_BYTE *)(v66 + 24) |= 3u;
          }
        }
        v70 = *(_BYTE *)(v55 + 16);
        v71 = v70 + 1;
        v72 = *(_QWORD *)(v55 + 32);
        if ( v70 == 15 )
          v71 = 0;
        *(_BYTE *)(v55 + 16) = v71;
        *(_DWORD *)(v72 + 4LL * v71) = 0;
        *(_DWORD *)(v55 + 20) = v59;
        v59 += *(_DWORD *)(v55 + 24);
        ++v60;
      }
      if ( v60 < 0x10u )
        goto LABEL_144;
LABEL_141:
      v73 = 1000;
      *(_DWORD *)(v55 + 20) = v52;
      if ( SpinLock[150] >> 3 > 0x3E8 )
        v73 = SpinLock[150] >> 3;
      *(_DWORD *)(v55 + 24) = v73 / 0xF;
LABEL_144:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20LL,
          &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
          SpinLock,
          v60,
          16);
      }
      LOBYTE(v48) = v60 >= 0x10u;
      TcpBwUpdateEre(SpinLock, v55, v48, (unsigned int)v52);
      if ( v58 )
      {
        if ( *((char *)SpinLock + 664) < 0 )
          goto LABEL_152;
      }
      else if ( (SpinLock[166] & 0x40) != 0 )
      {
LABEL_152:
        v74 = *(_DWORD *)(v55 + 24);
        if ( SpinLock[150] >> 3 > 0x3E8 )
          v62 = SpinLock[150] >> 3;
        v75 = v62;
        v76 = (v62 * (unsigned __int128)0x8888888888888889uLL) >> 64;
        v77 = v62 / 0xF;
        v78 = v75 / 0xF - v74;
        if ( v75 / 0xF <= v74 )
          v78 = v74 - v75 / 0xF;
        if ( v74 >> 2 <= v78 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              21LL,
              &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
              SpinLock,
              v74,
              v76 >> 3);
          }
          *(_DWORD *)(v55 + 24) = v77;
          if ( v60 < 0x10u )
          {
            v79 = *(_OWORD **)(v55 + 32);
            *v79 = 0LL;
            v79[1] = 0LL;
            v79[2] = 0LL;
            v79[3] = 0LL;
            *(_DWORD *)(v55 + 20) = v52;
          }
        }
      }
    }
    if ( (SpinLock[166] & 0x100) != 0 )
    {
      v80 = SpinLock[162];
      v81 = v50 + SpinLock[101];
      SpinLock[101] = v81;
      if ( v81 > v80 >> 2 )
      {
        if ( v81 * ((unsigned __int64)SpinLock[150] >> 3) > ((unsigned __int64)v80 >> 2)
                                                          * ((unsigned int)v52 - SpinLock[100]) )
        {
          SpinLock[162] = 2 * v80;
          TcpRoundTcbRcvWnd(SpinLock);
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
          {
            v102 = 0LL;
            if ( (byte_1C0206C42 & 0x10) != 0 )
            {
              v82 = 23;
              v83 = *((_QWORD *)SpinLock + 2);
              v84 = 23;
              v85 = SpinLock[29] & 0x10;
              if ( !v85 )
              {
                v84 = *(_WORD *)(v83 + 24);
                v82 = v84;
              }
              v86 = v85 != 0;
              v87 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(v83 + 24),
                      v85 != 0,
                      1,
                      *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                      *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                      *((_WORD *)SpinLock + 57));
              v102 = 0LL;
              v88 = (__int64)v87;
              v101 = SpinLock;
              v89 = SOCKADDR_SIZE(v84);
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v86,
                **((_QWORD **)SpinLock + 3),
                *((_WORD *)SpinLock + 56));
              v90 = SOCKADDR_SIZE(v82);
              McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
                (unsigned int)&v101,
                v90,
                v91,
                v89,
                v88,
                SpinLock[162]);
            }
          }
        }
        SpinLock[100] = v52;
        SpinLock[101] = 0;
      }
    }
    return 0;
  }
  if ( *v9 )
  {
    **(_QWORD **)v11 = 0LL;
    TcpNetBufferListChainDelay(*v9, *(_QWORD *)v11, a5);
  }
  return 1;
}
