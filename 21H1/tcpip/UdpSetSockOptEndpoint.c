/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C0063914
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0063850 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0002584 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0002A04 (InetInspectSocketOption.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C008F374 (UdpCacheDefaultUsoInformation.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0090D6C (WfpAleQueryEndpointHandle.c)
 *     UdpDequeueTimestamp @ 0x1C0099598 (UdpDequeueTimestamp.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     InetInspectFirewallSystemPort @ 0x1C00F0AF4 (InetInspectFirewallSystemPort.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0100D3C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     UdpHandleSockOptSioWake @ 0x1C011C93C (UdpHandleSockOptSioWake.c)
 *     UdpInitTimestampQueue @ 0x1C011CA90 (UdpInitTimestampQueue.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011CB70 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C011CF70 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C011D98C (UdpUninitTimestampQueue.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C011DD10 (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C0142228 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0142394 (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01BA064 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        unsigned __int16 *SpinLock,
        __int64 a2,
        KSPIN_LOCK a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *Source2,
        unsigned __int64 a7,
        int *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  int v11; // ebx
  __int64 v12; // r12
  int v13; // ecx
  KSPIN_LOCK v14; // rcx
  __int64 v15; // rdx
  int v16; // ecx
  KSPIN_LOCK v17; // rax
  __int64 v18; // r8
  int v19; // ecx
  PKSPIN_LOCK v20; // rdx
  KSPIN_LOCK v21; // rbx
  __int64 v22; // r8
  PKSPIN_LOCK v23; // rbx
  __int64 v24; // rax
  KSPIN_LOCK *v25; // r13
  KSPIN_LOCK v26; // r12
  KSPIN_LOCK v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  _DWORD *v30; // rax
  KSPIN_LOCK v31; // r13
  _QWORD *v32; // rax
  _QWORD *v33; // r13
  KSPIN_LOCK v34; // rbx
  unsigned int v35; // esi
  __int64 v36; // rax
  int v37; // eax
  __int64 *v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  int v42; // edx
  int v43; // ecx
  unsigned int v44; // edx
  int v45; // ecx
  int v46; // edx
  int v47; // edx
  int v48; // ecx
  unsigned int v49; // eax
  int v50; // edx
  int v51; // edx
  int v52; // ecx
  int v53; // edx
  bool v54; // zf
  unsigned __int16 v55; // ax
  KSPIN_LOCK v56; // r8
  unsigned int v57; // eax
  PKSPIN_LOCK v58; // rcx
  KSPIN_LOCK v59; // rax
  int inited; // eax
  int v61; // eax
  __int64 v63; // rdx
  KSPIN_LOCK v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rbx
  KSPIN_LOCK v67; // r14
  int v68; // eax
  int *v69; // r14
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v71; // rax
  KSPIN_LOCK v72; // r8
  char v73; // si
  KSPIN_LOCK v74; // rcx
  int v75; // eax
  PKSPIN_LOCK v76; // rdx
  _QWORD *v77; // rdx
  int v78; // [rsp+28h] [rbp-D8h]
  char v79; // [rsp+30h] [rbp-D0h]
  int v80; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  KSPIN_LOCK v83; // [rsp+70h] [rbp-90h]
  unsigned int v84; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v85; // [rsp+80h] [rbp-80h]
  __int64 *v86; // [rsp+88h] [rbp-78h]
  int *v87; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v88; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK v89; // [rsp+A0h] [rbp-60h]
  __int64 v90; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v91; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK v92; // [rsp+B8h] [rbp-48h]
  _DWORD *v93; // [rsp+C0h] [rbp-40h]
  __int64 v94; // [rsp+C8h] [rbp-38h] BYREF
  KSPIN_LOCK v95; // [rsp+D0h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v97[20]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v98[8]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int16 *v99; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v100; // [rsp+1D8h] [rbp+D8h]

  v86 = a10;
  v91 = a2;
  v11 = 0;
  v84 = a4;
  v88 = a3;
  v87 = a8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( v84 == 17 )
  {
    if ( a5 == 1 )
    {
      if ( !a7 )
        goto LABEL_122;
      v48 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
      v49 = *((_DWORD *)SpinLock + 5) & 0xFFFFFFBF;
      goto LABEL_117;
    }
    if ( a5 == 2 )
    {
      if ( a7 >= 4 )
      {
        *((_DWORD *)SpinLock + 90) = *(_DWORD *)Source2;
        UdpCacheDefaultUsoInformation(SpinLock);
        goto LABEL_132;
      }
      goto LABEL_122;
    }
    if ( a5 != 3 )
      goto LABEL_144;
    if ( a7 < 4 )
    {
LABEL_122:
      v11 = -1073741306;
      goto LABEL_132;
    }
    *((_DWORD *)SpinLock + 94) = *(_DWORD *)Source2;
LABEL_132:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v11;
  }
  v12 = 4LL;
  if ( v84 == 41 )
  {
    if ( a5 != 27 )
      goto LABEL_28;
    if ( !a7 )
      goto LABEL_122;
    v47 = *((_DWORD *)SpinLock + 5);
    if ( (v47 & 1) == 0 )
    {
      v43 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
      v44 = v47 & 0xFFFFFFEF;
      goto LABEL_89;
    }
    goto LABEL_154;
  }
  if ( v84 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 0x20u:
        if ( !a7 )
          goto LABEL_122;
        v48 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
        v49 = *((_DWORD *)SpinLock + 5) & 0xFFFFFF7F;
        goto LABEL_117;
      case 4u:
        if ( !a7 )
          goto LABEL_122;
        v42 = *((_DWORD *)SpinLock + 5);
        if ( (v42 & 1) == 0 )
        {
          if ( (v42 & 0xC000) == 0 )
          {
            v43 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
            v44 = v42 & 0xFFFFFEFF;
LABEL_89:
            v45 = v44 | v43;
LABEL_90:
            *((_DWORD *)SpinLock + 5) = v45;
            goto LABEL_132;
          }
LABEL_143:
          v11 = -1073741637;
          goto LABEL_132;
        }
        goto LABEL_154;
      case 0x3008u:
        if ( !a7 )
          goto LABEL_122;
        v51 = *((_DWORD *)SpinLock + 5);
        if ( (v51 & 1) == 0 )
        {
          if ( (v51 & 0x4300) == 0 )
          {
            v43 = *(_BYTE *)Source2 != 0 ? 0x8000 : 0;
            v44 = v51 & 0xFFFF7FFF;
            goto LABEL_89;
          }
          goto LABEL_143;
        }
        goto LABEL_154;
      case 0xFFFFFFFB:
        if ( !a7 )
          goto LABEL_122;
        v50 = *((_DWORD *)SpinLock + 5);
        if ( (v50 & 1) == 0 )
        {
          if ( (v50 & 0x8000) == 0 )
          {
            v43 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
            v44 = v50 & 0xFFFFFDFF;
            goto LABEL_89;
          }
          goto LABEL_143;
        }
LABEL_154:
        v11 = -1073741256;
        goto LABEL_132;
      case 0x3005u:
        if ( !a7 )
          goto LABEL_122;
        v46 = *((_DWORD *)SpinLock + 5);
        if ( (v46 & 1) == 0 )
        {
          v43 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
          v44 = v46 & 0xFFFFFBFF;
          goto LABEL_89;
        }
        goto LABEL_154;
      case 0x3004u:
        goto LABEL_132;
      case 0x10u:
        if ( !a7 )
          goto LABEL_122;
        v48 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
        v49 = *((_DWORD *)SpinLock + 5) & 0xFFFFEFFF;
LABEL_117:
        v45 = v49 | v48;
        goto LABEL_90;
    }
    if ( a5 != 12297 )
      goto LABEL_28;
    if ( a7 < 8 )
      goto LABEL_122;
    v52 = *(_DWORD *)Source2 & 1;
    v53 = *(_DWORD *)Source2 & 2;
    v54 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
    *(_DWORD *)Source2 &= 0xFFFFFFFC;
    if ( !v54 )
      goto LABEL_144;
    if ( v53 )
    {
      v55 = Source2[2];
      if ( !v55 )
        goto LABEL_144;
      v56 = *((_QWORD *)SpinLock + 44);
      if ( v56 )
      {
        if ( v55 != *(_WORD *)(v56 + 18) )
          goto LABEL_143;
      }
    }
    v57 = (v52 << 19) | *((_DWORD *)SpinLock + 5) & 0xFFF7FFFF;
    v58 = (PKSPIN_LOCK)(SpinLock + 176);
    *((_DWORD *)SpinLock + 5) = v57;
    v59 = *((_QWORD *)SpinLock + 44);
    if ( !v53 )
    {
      if ( v59 )
        UdpUninitTimestampQueue(v58);
      goto LABEL_132;
    }
    if ( !v59 )
    {
      inited = UdpInitTimestampQueue(v58, Source2[2]);
LABEL_190:
      v11 = inited;
      goto LABEL_132;
    }
    goto LABEL_132;
  }
  if ( v84 != 65532 )
    goto LABEL_28;
  switch ( a5 )
  {
    case 0x98000015:
      if ( a7 < 2 )
        goto LABEL_122;
      v61 = *((_DWORD *)SpinLock + 5);
      if ( (v61 & 1) == 0 )
      {
        if ( (v61 & 0x8100) == 0 )
        {
          *((_DWORD *)SpinLock + 5) = v61 | 0x4000;
          SpinLock[81] = *Source2;
          goto LABEL_132;
        }
        goto LABEL_143;
      }
      goto LABEL_154;
    case 0x8800000B:
    case 0x8800001A:
      if ( !*((_QWORD *)SpinLock + 8) )
      {
        v11 = -1073741808;
        goto LABEL_132;
      }
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v74 = *((_QWORD *)SpinLock + 8);
      if ( a5 == -2013265909 )
        v75 = QimInspectSetQoS(v74, Source2, a7);
      else
        v75 = QimInspectAssociateQoS(v74, Source2, a7);
      v11 = v75;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
      {
        v76 = (PKSPIN_LOCK)(SpinLock + 100);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v76);
        }
        else
        {
          *v76 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)SpinLock + 25);
        }
      }
      return (unsigned int)v11;
    case 0x98000022:
      inited = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 8), Source2, a7);
      goto LABEL_190;
  }
  if ( a5 + 1744830264 <= 0x16 && (v13 = 4194317, _bittest(&v13, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(
                           (__int64)SpinLock,
                           *((KSPIN_LOCK **)SpinLock + 8),
                           a5,
                           (__int64)Source2,
                           a7,
                           (__int64)a8,
                           a9,
                           (__int64)v86);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v64 = *((_QWORD *)SpinLock + 8);
    if ( v64 && a9 >= 8 && a8 )
    {
      *(_QWORD *)a8 = WfpAleQueryEndpointHandle(v64, v63);
      if ( v86 )
        *v86 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v11;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    v65 = FsbAllocate(UdpEndpointWorkQueueContextPool);
    v66 = v65;
    if ( !v65 )
    {
      v11 = -1073741801;
      goto LABEL_132;
    }
    *(_QWORD *)(v65 + 8) = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_QWORD *)(v66 + 16) = v91;
    *(_QWORD *)(v66 + 24) = v88;
    *(_QWORD *)(v66 + 48) = a7;
    *(_QWORD *)(v66 + 56) = v87;
    *(_QWORD *)(v66 + 64) = a9;
    *(_DWORD *)(v66 + 32) = a5;
    *(_QWORD *)(v66 + 40) = Source2;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v66);
    }
    else
    {
      *(_QWORD *)v66 = 0LL;
      UdpPortReservationWorkQueueRoutine(v66);
    }
    return 259;
  }
  switch ( a5 )
  {
    case 0x48000025u:
      return (unsigned int)UdpFindReceiveProcessorEndpoint(SpinLock, &LockHandle, a8, a9, v86);
    case 0x98000013:
      if ( !Source2 || a7 < 0x20 )
        goto LABEL_122;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
        goto LABEL_144;
      return (unsigned int)UdpScheduleNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
    case 0x98000014:
      if ( Source2 && a8 && a7 >= 0x10 && a9 >= 4 )
      {
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
        {
          v67 = *((_QWORD *)SpinLock + 22);
          if ( v67 )
          {
            memset(v98, 0, sizeof(v98));
            v98[0] = v67;
            NetioNcmTlObjectRequest(v98, 2LL);
            v68 = v98[5];
            v69 = v87;
            *v87 = v98[5];
            if ( v68 != 1 || (*((_DWORD *)SpinLock + 5) & 4) != 0 )
            {
LABEL_182:
              if ( v86 )
                *v86 = 4LL;
              goto LABEL_184;
            }
          }
          else
          {
            v69 = v87;
            if ( (*((_DWORD *)SpinLock + 5) & 4) != 0 )
            {
              v11 = -1073741637;
LABEL_184:
              if ( dword_1C01FECA4 == 1 )
              {
                v100 = 0LL;
                if ( (byte_1C0206C43 & 1) != 0 )
                {
                  ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
                  v80 = *v69;
                  v79 = ProcessId;
                  v71 = *((_QWORD *)SpinLock + 22);
                  v78 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
                  v100 = 0LL;
                  v99 = SpinLock;
                  McTemplateK0ppqqqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                    (unsigned int)&v99,
                    (_DWORD)SpinLock,
                    v71,
                    v78,
                    v79,
                    0,
                    v80,
                    v11);
                }
              }
              goto LABEL_132;
            }
          }
          *v69 = 5;
          goto LABEL_182;
        }
LABEL_144:
        v11 = -1073741811;
        goto LABEL_132;
      }
      goto LABEL_122;
    case 0x980000E8:
      inited = UdpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
      goto LABEL_190;
    case 0x980000E9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v72 = *((_QWORD *)SpinLock + 4);
      v73 = *(_WORD *)(v72 + 24) == 23 && (*((_DWORD *)SpinLock + 5) & 0x10) == 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (_DWORD)Source2,
                             a7,
                             v72,
                             *((_QWORD *)SpinLock + 13),
                             *((_QWORD *)SpinLock + 9),
                             v73,
                             (__int64)UdpWakePortPool);
    case 0x980000EA:
      if ( a9 >= 8 && a7 >= 4 )
      {
        v14 = *((_QWORD *)SpinLock + 44);
        if ( v14 )
        {
          v15 = *(unsigned int *)Source2;
          v90 = 0LL;
          v11 = UdpDequeueTimestamp(v14, v15, &v90);
          if ( v11 >= 0 )
            *(_QWORD *)a8 = v90;
          goto LABEL_132;
        }
        goto LABEL_143;
      }
      goto LABEL_122;
  }
LABEL_28:
  v16 = *((_DWORD *)SpinLock + 5);
  v17 = *((_QWORD *)SpinLock + 4);
  v89 = 0LL;
  v83 = v17;
  if ( (v16 & 1) != 0 )
  {
    v18 = SpinLock[83];
  }
  else
  {
    v18 = *(unsigned __int16 *)(v17 + 24);
    if ( (_WORD)v18 == 23 && (v16 & 0x10) == 0 )
      v18 = 0LL;
    else
      v83 = v17;
  }
  v19 = v16 & 0x20;
  v20 = (PKSPIN_LOCK)(SpinLock + 112);
  if ( (_WORD)v18 )
  {
    LOBYTE(v18) = v19 != 0;
    if ( !v19 )
    {
LABEL_42:
      v12 = 1LL;
      v23 = (PKSPIN_LOCK)(SpinLock + 112);
      v24 = 12LL;
      goto LABEL_43;
    }
  }
  else
  {
    LOBYTE(v18) = v19 != 0;
  }
  if ( v84 )
  {
    if ( (_BYTE)v18 )
    {
      v26 = 0LL;
      v85 = 0LL;
      v93 = 0LL;
      goto LABEL_207;
    }
    v83 = v17;
    goto LABEL_42;
  }
  v83 = *((_QWORD *)SpinLock + 31);
  if ( !v83 )
  {
    NewIrql = KfRaiseIrql(2u);
    memset(&v96, 0, sizeof(v96));
    _InterlockedAdd(dword_1C0205A78, 1u);
    if ( !KeTestSpinLock(&qword_1C0205A70) )
    {
      _InterlockedDecrement(dword_1C0205A78);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0205A70, &v96);
      _InterlockedAdd(dword_1C0205A78, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v96);
    }
    v21 = qword_1C0205B68;
    v83 = qword_1C0205B68;
    if ( qword_1C0205B68 )
    {
      v22 = *(_QWORD *)(qword_1C0205B68 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v22
                                        + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C0205A78);
    KeLowerIrql(NewIrql);
    v20 = (PKSPIN_LOCK)(SpinLock + 112);
    *((_QWORD *)SpinLock + 31) = v21;
  }
  v23 = v20 + 2;
  v24 = 36LL;
LABEL_43:
  v25 = &v20[v12];
  v26 = v83;
  v93 = (_DWORD *)((char *)v20 + v24);
  v85 = v25;
  if ( v83 )
  {
    v27 = *v23;
    if ( *v23 )
    {
      v29 = 0;
    }
    else
    {
      v94 = *(_QWORD *)(v83 + 40);
      v28 = *(_QWORD *)(v83 + 48);
      v95 = 0LL;
      v29 = (*(__int64 (__fastcall **)(__int64 *, PKSPIN_LOCK, __int64))(v28 + 240))(&v94, v20, v18);
      v27 = 0LL;
      if ( v29 >= 0 )
        v27 = v95;
      *v23 = v27;
      if ( v29 < 0 )
        goto LABEL_49;
    }
    v89 = v27;
LABEL_49:
    v85 = v25;
    v11 = v29;
    if ( v29 >= 0 )
    {
      if ( !v84 || (v85 = v25, v84 == 41) )
      {
        v85 = v25;
        if ( a5 == 23 )
        {
          v11 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 8), (int *)Source2, a7);
          v85 = v25;
        }
      }
    }
    goto LABEL_54;
  }
LABEL_207:
  v11 = -1073741808;
LABEL_54:
  v30 = (_DWORD *)*((_QWORD *)SpinLock + 9);
  if ( v30 )
  {
    v31 = 0LL;
    if ( v26 == *((_QWORD *)SpinLock + 4) )
      v31 = *((_QWORD *)SpinLock + 9);
    LODWORD(v83) = *v30;
    v92 = v31;
  }
  else
  {
    v92 = 0LL;
    LODWORD(v83) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 >= 0 )
  {
    v32 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v33 = v32;
    if ( !v32 )
      return (unsigned int)-1073741801;
    v32[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
    v32[2] = v91;
    v32[3] = v88;
    v34 = *((_QWORD *)SpinLock + 12);
    v88 = *((_QWORD *)SpinLock + 8);
    memset(v97, 0, 0x98uLL);
    v97[0] = *(_QWORD *)(v26 + 40);
    v97[2] = v92;
    LODWORD(v97[3]) = v83;
    if ( v34 )
      v97[4] = *(_QWORD *)(v34 + 8);
    else
      v97[4] = 0LL;
    v35 = v84;
    v97[6] = v89;
    v97[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v97[9]) = a7;
    v97[10] = v87;
    LODWORD(v97[11]) = a9;
    v97[15] = v88;
    v36 = *(_QWORD *)(v26 + 48);
    v97[1] = 0LL;
    v97[12] = v33;
    v97[7] = __PAIR64__(a5, v84);
    v97[8] = Source2;
    v37 = (*(__int64 (__fastcall **)(_QWORD *))(v36 + 256))(v97);
    v38 = v86;
    if ( v37 >= 0 )
    {
      if ( v86 )
        *v86 = LODWORD(v97[11]);
      if ( v85 )
        *(_DWORD *)v85 = v97[14];
      if ( v93 )
        *v93 = HIDWORD(v97[14]);
    }
    v11 = v37;
    if ( v37 >= 0 && (!v35 || v35 == 41) && a5 == 75 )
      *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFFBFFFF | (*(_BYTE *)Source2 != 0 ? 0x40000 : 0);
    if ( v37 != 259 )
    {
      if ( v38 )
      {
        v39 = *v38;
        if ( v37 >= 0 )
          *(_DWORD *)(v33[1] + 20LL) = *(_DWORD *)(v33[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v33 + 8) != 0
                                                                                ? 0x400000
                                                                                : 0);
      }
      else
      {
        if ( v37 >= 0 )
          *(_DWORD *)(v33[1] + 20LL) = *(_DWORD *)(v33[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v33 + 8) != 0
                                                                                ? 0x400000
                                                                                : 0);
        v39 = 0LL;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, __int64))v33[2])(v33[3], (unsigned int)v37, v39);
      v40 = v33[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 16), 0xFFFFFFFF) == 1 )
      {
        v77 = (_QWORD *)(v40 + 200);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v77);
        }
        else
        {
          *v77 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v77);
        }
      }
      FsbFree(v33);
      return 259;
    }
  }
  return (unsigned int)v11;
}
