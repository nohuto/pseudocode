/*
 * XREFs of UdpCloseEndpoint @ 0x1C005DEA8
 * Callers:
 *     UdpTlProviderCloseEndpoint @ 0x1C005DE90 (UdpTlProviderCloseEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0078E44 (UdpCreateEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C0080750 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0080CA0 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C011C370 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C011C3F0 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C005EBA8 (AleNotifyEndpointTeardown.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C005EC68 (RemoveEndpointFromPerProcEndpointTable.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00616A8 (AleNotifyEndpointDeactivate.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F1D3C (CleanupAssignmentPerProcEndpointTable.c)
 *     DeleteExclusion @ 0x1C00F4978 (DeleteExclusion.c)
 *     DeleteExclusionsByKey @ 0x1C00F4B48 (DeleteExclusionsByKey.c)
 *     InetDereferenceTransport @ 0x1C00F4E70 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C00F5560 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009DC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C011BDC8 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C011C870 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C011D280 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C011D98C (UdpUninitTimestampQueue.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C0135FA8 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013ED8C (WfpAlepReleasePeerInformation.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142084 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149AC4 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B3630 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     PtClientReleasePortRange @ 0x1C01B43B0 (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 *     InetWakeReleasePort @ 0x1C01BA708 (InetWakeReleasePort.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r15
  int v6; // eax
  _QWORD *v7; // rcx
  _QWORD *i; // rax
  _QWORD *v9; // rbx
  unsigned int *v10; // rax
  unsigned int v11; // esi
  PVOID v12; // rdi
  __int64 v13; // rsi
  struct _ERESOURCE **v14; // rax
  struct _ERESOURCE *v15; // rsi
  unsigned int v16; // r14d
  PVOID *p_SharedWaiters; // rdi
  PVOID *v18; // rcx
  int v19; // r12d
  _QWORD *v20; // rsi
  _QWORD *v21; // r14
  bool v22; // zf
  void (__fastcall *v23)(_QWORD, _QWORD); // rax
  __int64 v24; // rdi
  _QWORD *v25; // rbx
  int v26; // eax
  signed __int32 v27; // ecx
  int v28; // ecx
  _QWORD *v29; // rcx
  _QWORD *v30; // rsi
  int v31; // eax
  ULONG TimeIncrement; // eax
  ULONG v33; // ecx
  _DWORD *v34; // rax
  __int64 v35; // rbx
  int v36; // r13d
  unsigned int v37; // r15d
  unsigned __int64 v38; // r12
  unsigned __int8 CurrentIrql; // di
  __int64 v40; // rcx
  char *v41; // rax
  __int64 v42; // r12
  __int64 v43; // r13
  volatile signed __int32 **v44; // rcx
  volatile signed __int32 *v45; // r15
  _QWORD *v46; // rdi
  _QWORD *v47; // r15
  char *v48; // r12
  __int64 v49; // r13
  _DWORD **v50; // rax
  _QWORD **v51; // rbx
  char v52; // r9
  signed __int32 v53; // edx
  unsigned __int32 v54; // ecx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  void *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rbx
  __int64 v64; // rbx
  _QWORD *v65; // rcx
  __int64 v67; // rdi
  int v68; // eax
  signed __int32 v69; // ecx
  unsigned int *v70; // rax
  PVOID v71; // rdi
  unsigned int v72; // esi
  __int64 v73; // rsi
  char v74; // r13
  unsigned __int16 v75; // r15
  struct _ERESOURCE *v76; // rsi
  __int64 v77; // r14
  __int64 v78; // rdi
  __int64 *v79; // r12
  __int64 v80; // rcx
  _QWORD *v81; // rsi
  __int64 v82; // rdx
  __int64 *v83; // rax
  __int64 v84; // rcx
  PERESOURCE v86; // r8
  _WORD *j; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  _QWORD *v90; // rsi
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdx
  volatile signed __int32 **v95; // rcx
  volatile signed __int32 *v96; // rdi
  signed __int32 Flink; // ecx
  volatile signed __int32 *v98; // rax
  __int64 v99; // r8
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rax
  KIRQL v105; // r14
  ADDRESS_FAMILY v106; // si
  int v107; // edx
  __int64 v108; // rcx
  __int16 v109; // r9
  __int64 v110; // r8
  UCHAR v111; // al
  __int64 v112; // rdx
  __int64 CompartmentUnderLock; // rax
  __int64 v114; // r8
  int v115; // eax
  int v116; // r8d
  char v117; // cl
  __int64 v118; // rax
  __int64 v119; // r9
  __int64 v120; // rax
  __int64 v121; // r8
  int v122; // eax
  _QWORD *v123; // rdx
  _QWORD *v124; // rdi
  int v125; // ecx
  __int64 v126; // rcx
  __int64 v127; // rcx
  int v128; // edi
  __int16 v129; // di
  UCHAR v130; // al
  char v131; // dl
  int v132; // ecx
  int v133; // r8d
  _QWORD *v134; // rax
  __int64 v135; // rcx
  _SLIST_ENTRY *v136; // rcx
  __int64 v137; // rcx
  void (__fastcall *v138)(__int64); // rax
  void *v139; // rcx
  volatile signed __int32 *BitNumber; // [rsp+50h] [rbp-B8h]
  ULONG BitNumbera; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *BitNumberb; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *BitNumberc; // [rsp+50h] [rbp-B8h]
  ULONG BitNumberd; // [rsp+50h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v146; // [rsp+5Eh] [rbp-AAh]
  PERESOURCE Resource; // [rsp+60h] [rbp-A8h]
  unsigned int v148; // [rsp+68h] [rbp-A0h]
  unsigned int v149; // [rsp+6Ch] [rbp-9Ch]
  __int64 v150; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v151; // [rsp+78h] [rbp-90h]
  __int64 v152; // [rsp+80h] [rbp-88h]
  _QWORD *v153; // [rsp+88h] [rbp-80h]
  __int64 v154; // [rsp+90h] [rbp-78h]
  __int64 v155; // [rsp+98h] [rbp-70h]
  volatile signed __int32 *v156; // [rsp+A0h] [rbp-68h]
  _QWORD *v157; // [rsp+A8h] [rbp-60h]
  _QWORD *v158; // [rsp+B0h] [rbp-58h]
  _QWORD v159[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v160; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v162; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v163; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v164[3]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v165; // [rsp+140h] [rbp+38h] BYREF
  __int128 v166; // [rsp+148h] [rbp+40h]
  __int64 v167; // [rsp+158h] [rbp+50h]
  __int128 v168; // [rsp+160h] [rbp+58h]
  _QWORD v169[8]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v170; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v171; // [rsp+1C0h] [rbp+B8h]
  _QWORD v172[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v173[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v174[128]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v175[128]; // [rsp+268h] [rbp+160h] BYREF
  _OWORD v176[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v177; // [rsp+308h] [rbp+200h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  LODWORD(v5) = 0;
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_DWORD *)(a1 + 20) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v105 = KfRaiseIrql(2u);
    if ( dword_1C01FECA4 == 1 )
    {
      v171 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v106 = 23;
        v107 = *(_DWORD *)(a1 + 20) & 0x20;
        v108 = *(_QWORD *)(a1 + 32);
        if ( (*(_DWORD *)(a1 + 20) & 0x20) == 0 )
          v106 = *(_WORD *)(v108 + 24);
        v109 = *(_WORD *)(a1 + 160);
        v110 = *(_QWORD *)(a1 + 96);
        LOBYTE(v107) = v107 != 0;
        v171 = 0LL;
        v170 = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v108, v107, v110, v109);
        v111 = SOCKADDR_SIZE(v106);
        McTemplateK0qbr0qp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
          (unsigned int)&v170,
          v111,
          v112,
          0,
          a1);
      }
    }
    KeLowerIrql(v105);
  }
  else if ( dword_1C01FECA4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v172[1] = 0LL;
    v172[0] = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v172,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 208) = *a2;
    *(_QWORD *)(a1 + 216) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  v6 = *(_DWORD *)(a1 + 20);
  if ( (v6 & 4) != 0 )
  {
    v67 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v6 & 0xFFFFFFFB;
    if ( v67 )
    {
      v68 = *(_DWORD *)(v67 + 32);
      memset(&v160, 0, sizeof(v160));
      if ( (v68 & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v67 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v67, a1, 4LL) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v67, &v160);
        while ( *(_DWORD *)(v67 + 8) )
          ;
        BitNumberc = (volatile signed __int32 *)(v67 + 104);
        while ( 1 )
        {
          v69 = *BitNumberc;
          if ( (*BitNumberc & 1) == 0 )
            break;
          if ( v69 == _InterlockedCompareExchange(BitNumberc, v69 & 0xFFFFFFFE, v69) )
          {
            if ( (v69 & 0xFFFFFFFE) < 4 )
              (*(void (__fastcall **)(_QWORD))(v67 + 120))(*(_QWORD *)(v67 + 112));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v160);
      }
    }
    if ( *(_QWORD *)(a1 + 176) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_QWORD *)(a1 + 296) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 304) + 48LL) + 128LL))();
    *(_QWORD *)(a1 + 296) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 288) )
  {
    v100 = *(_QWORD *)(a1 + 304);
    v159[0] = *(_QWORD *)(a1 + 288);
    v159[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v100 + 48) + 72LL))(v159);
    v102 = *(_QWORD *)(a1 + 304);
    if ( v102 != *(_QWORD *)(a1 + 104) )
      InetDereferenceAf(v102, v101);
    *(_QWORD *)(a1 + 288) = 0LL;
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v7 = (_QWORD *)(a1 + 200);
  if ( !KeGetCurrentIrql() )
  {
    *v7 = 0LL;
    for ( i = 0LL; ; i = (_QWORD *)*v153 )
    {
      v9 = v7 - 25;
      v153 = i;
      v158 = i;
      if ( (*((_DWORD *)v7 - 45) & 1) == 0 )
        goto LABEL_16;
      v70 = (unsigned int *)v9[9];
      v71 = UdpCompartmentSet;
      v148 = 0;
      v72 = *v70;
      if ( *v70 == 1 )
      {
        v73 = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v71, v72, 0LL);
        LOBYTE(v114) = v5;
        v73 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v71, v148, v114);
      }
      v74 = 0;
      v75 = __ROR2__(*((_WORD *)v9 + 80), 8);
      v76 = **(struct _ERESOURCE ***)(v73 + 32);
      Resource = v76;
      memset(&v162, 0, sizeof(v162));
      BitNumberd = v75;
      v77 = *((_QWORD *)&v76[2].OwnerTable + HIBYTE(v75));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v76, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v77, &v162);
      while ( *(_DWORD *)(v77 + 8) )
        ;
      v78 = *(_QWORD *)(v77 + 24) + 32LL * (unsigned __int8)v75;
      v79 = (__int64 *)(v78 + 16);
      v80 = *(_QWORD *)(v78 + 16);
      v81 = (_QWORD *)(v78 + 16);
      if ( !v80 )
        goto LABEL_175;
      do
      {
        v82 = v80;
        if ( (_QWORD *)(v80 & 0xFFFFFFFFFFFFFFFCuLL) == v9 + 14 )
          break;
        v81 = (_QWORD *)(v80 & 0xFFFFFFFFFFFFFFFCuLL);
        v80 = *(_QWORD *)(v80 & 0xFFFFFFFFFFFFFFFCuLL);
        v82 = v80;
      }
      while ( v80 );
      if ( v82 )
      {
        RemoveEndpointFromPerProcEndpointTable(v78);
        v83 = (__int64 *)(*v81 & 0xFFFFFFFFFFFFFFFCuLL);
        v84 = *v83;
        *v81 = *v83;
        if ( v84 && (v84 & 3) == 0 )
          *(_QWORD *)((v84 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v81;
        v86 = Resource;
        for ( j = Resource[1].SharedWaiters; ; j = *(_WORD **)j )
        {
          if ( !j )
            goto LABEL_129;
          if ( v75 <= j[4] )
            break;
          if ( v75 <= j[5] )
            goto LABEL_189;
        }
        if ( v75 < j[4] )
        {
LABEL_129:
          LODWORD(v5) = 0;
          j = 0LL;
          goto LABEL_130;
        }
LABEL_189:
        LODWORD(v5) = 0;
LABEL_130:
        v88 = *v79;
        v89 = *v79;
        if ( !*v79 )
        {
LABEL_131:
          if ( !j )
            RtlClearBit((PRTL_BITMAP)&v86[2], BitNumberd);
          if ( (*(_DWORD *)v78 & 2) != 0 )
            CleanupAssignmentPerProcEndpointTable(v78);
          if ( PortTrackerEnabled )
          {
            if ( *(_DWORD *)v78 < 0x20u )
            {
              v74 = 1;
              goto LABEL_136;
            }
            v90 = v9 + 14;
            if ( *(_QWORD *)(v78 + 8) )
              v74 = 1;
            else
              *(_QWORD *)(v78 + 8) = v9[15];
          }
          else
          {
LABEL_136:
            v90 = v9 + 14;
          }
          v22 = (*(_WORD *)(v77 + 16))-- == 1;
          if ( v22 && _InterlockedExchangeAdd((volatile signed __int32 *)(v77 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v77 + 24), 0);
            *(_QWORD *)(v77 + 24) = 0LL;
          }
          goto LABEL_140;
        }
        while ( (v89 & 3) == 0 )
        {
          v89 = *(_QWORD *)(v89 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v89 )
          {
            v86 = Resource;
            goto LABEL_131;
          }
        }
        if ( !PortTrackerEnabled )
          goto LABEL_174;
        if ( *(_DWORD *)v78 >= 0x20u )
        {
          v115 = 0;
          do
          {
            v116 = v115;
            if ( !v88 || (v117 = 1, (v88 & 3) != 0) )
              v117 = 0;
            ++v115;
            if ( v117 )
              v115 = v116;
            v88 = *(_QWORD *)(v88 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v88 );
          v90 = v9 + 14;
          if ( v115 )
            v74 = 1;
          else
            *(_QWORD *)(v78 + 8) = v9[15];
          goto LABEL_140;
        }
        v74 = 1;
      }
      else
      {
LABEL_175:
        LODWORD(v5) = 0;
      }
LABEL_174:
      v90 = v9 + 14;
LABEL_140:
      KeReleaseInStackQueuedSpinLock(&v162);
      ExReleaseResourceLite(Resource);
      KeLeaveCriticalRegion();
      if ( v74 )
        PtClientReleasePortRange(v90[1]);
      v90[1] = 0LL;
      if ( (*((_DWORD *)v9 + 5) & 0x10000) != 0 )
      {
        v118 = v9[12];
        if ( v118 )
          v119 = *(_QWORD *)(v118 + 8);
        else
          LODWORD(v119) = 0;
        InetWakeReleasePort(*((unsigned __int16 *)v9 + 80), v9[4], v9[13], v119, (__int64)UdpWakePortPool);
        *((_DWORD *)v9 + 5) &= 0xFFFCFFFF;
      }
      _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                      + *(_QWORD *)(v9[13] + 128LL)
                                                      + 24));
      v91 = v9[12];
      if ( v91 )
      {
        v103 = v9[13];
        v167 = v9[12];
        v166 = 0LL;
        v165 = *(_QWORD *)(v103 + 40);
        v104 = *(_QWORD *)(v103 + 48);
        v168 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v104 + 152))(&v165);
      }
      v92 = v9[13];
      if ( v92 != v9[4] )
        InetDereferenceAf(v92, v91);
LABEL_16:
      v10 = (unsigned int *)v9[9];
      if ( v10 )
      {
        v11 = *v10;
        v12 = UdpCompartmentSet;
        v149 = 0;
        if ( v11 == 1 )
        {
          v13 = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
          v120 = InetGetCompartmentUnderLock(v12, v11, 0LL);
          LOBYTE(v121) = v5;
          v13 = v120;
          RtlReleaseScalableReadLock(v12, v149, v121);
        }
        v14 = *(struct _ERESOURCE ***)(v13 + 32);
        memset(v176, 0, sizeof(v176));
        v15 = *v14;
        v177 = 0LL;
        v16 = 5;
        LODWORD(v150) = 5;
        do
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v15, 1u);
          if ( PortTrackerEnabled )
          {
            v122 = DeleteExclusionsByKey((_DWORD)v15, (_DWORD)v9, (unsigned int)v176, 5, (__int64)&v150);
            v16 = v150;
            v19 = v122;
          }
          else
          {
            p_SharedWaiters = &v15[1].SharedWaiters;
            while ( 1 )
            {
              v18 = (PVOID *)*p_SharedWaiters;
              if ( !*p_SharedWaiters )
                break;
              if ( v18[3] == v9 )
              {
                v123 = *p_SharedWaiters;
                *p_SharedWaiters = *v18;
                DeleteExclusion(v15, v123);
              }
              else
              {
                p_SharedWaiters = (PVOID *)*p_SharedWaiters;
              }
            }
            v19 = 0;
          }
          ExReleaseResourceLite(v15);
          KeLeaveCriticalRegion();
          if ( PortTrackerEnabled && v16 )
          {
            v124 = v176;
            v5 = v16;
            do
            {
              PtClientReleasePortRange(*v124);
              *v124++ = 0LL;
              --v5;
            }
            while ( v5 );
          }
        }
        while ( v19 == 261 );
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 4, 0xFFFFFFFF) == 1 )
      {
        v20 = v9 + 25;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v9 + 25);
        }
        else
        {
          *v20 = 0LL;
          do
          {
            v21 = v20 - 25;
            v20 = (_QWORD *)*v20;
            v22 = (*((_DWORD *)v21 + 5) & 0x100000) == 0;
            v151 = v20;
            if ( v22 )
              MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
            v23 = (void (__fastcall *)(_QWORD, _QWORD))v21[26];
            if ( v23 )
              v23(v21[27], 0LL);
            v24 = v21[8];
            if ( v24 )
            {
              v25 = *(_QWORD **)(v24 + 664);
              if ( v25 )
              {
                if ( *v25 )
                  EQoSDereferenceQoSFlow(*v25);
                v125 = *(_DWORD *)(v24 + 656);
                if ( (*(_BYTE *)(v24 + 656) & 1) != 0 || (v125 & 2) != 0 && (v125 & 0x20) == 0 )
                {
                  v126 = v25[1];
                  if ( v126 )
                    EQoSDereferenceQoSProfile(v126);
                  v127 = v25[2];
                  if ( v127 )
                    EQoSDereferenceQoSFlow(v127);
                }
                ExFreePoolWithTag(v25, 0x65535145u);
                *(_QWORD *)(v24 + 664) = 0LL;
              }
              WfpStreamEndpointCleanupBegin(v24);
              v26 = *(_DWORD *)(v24 + 36);
              if ( (v26 & 4) != 0 )
              {
                AleNotifyEndpointTeardown(v24, 2LL);
                v26 = *(_DWORD *)(v24 + 36);
              }
              if ( (v26 & 8) != 0 )
                AleNotifyEndpointTeardown(v24, 23LL);
              BitNumber = (volatile signed __int32 *)(v24 + 104);
              while ( 1 )
              {
                v27 = *BitNumber;
                if ( (*BitNumber & 1) == 0 )
                  break;
                if ( v27 == _InterlockedCompareExchange(BitNumber, v27 & 0xFFFFFFFE, v27) )
                {
                  if ( (v27 & 0xFFFFFFFE) < 4 )
                    (*(void (__fastcall **)(_QWORD))(v24 + 120))(*(_QWORD *)(v24 + 112));
                  break;
                }
              }
              if ( *(_QWORD *)(v24 + 544) )
                WfpAleDecrementWaitRef(v24 + 104);
              v28 = *(_DWORD *)(v24 + 24);
              if ( v28 == 6 )
              {
                if ( (*(_DWORD *)(v24 + 32) & 0x410) == 0x400 )
                {
                  KfdAleNotifyFlowDeletion(v24 + 48);
                  FwppStreamDeleteDpcQueue(v24 + 48);
                  v28 = *(_DWORD *)(v24 + 24);
                }
                if ( v28 == 6 && (*(_DWORD *)(v24 + 32) & 0x10) == 0 )
                  goto LABEL_238;
              }
              if ( (*(_DWORD *)(v24 + 32) & 0x200) == 0 )
              {
LABEL_238:
                WfpAleDecrementWaitRef(v24 + 104);
              }
              else
              {
                v29 = (_QWORD *)(v24 + 624);
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&endpointCleanupWorkQueue, v24 + 624);
                }
                else
                {
                  *(_WORD *)&LockState[1].LockState = 0;
                  v146 = 0;
                  do
                  {
                    v30 = v29 - 78;
                    v157 = (_QWORD *)*v29;
                    v31 = *((_DWORD *)v29 - 148);
                    if ( (v31 & 0x40) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v30 + 8, 0xFFFFFFBF);
                      v31 = *((_DWORD *)v30 + 8);
                    }
                    if ( (v31 & 0x80u) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v30 + 8, 0xFFFFFF7F);
                    if ( (*((_DWORD *)v30 + 9) & 0x40000) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v30 + 9, 0xFFFBFFFF);
                    while ( 1 )
                    {
                      do
                      {
                        HIDWORD(v152) = v5;
                        *(_WORD *)&LockState[0].OldIrql = 0;
                        LockState[0].Flags = 0;
                        memset(&v163, 0, sizeof(v163));
                        TimeIncrement = KeQueryTimeIncrement();
                        v33 = v5;
                        LODWORD(v152) = 0xF4240 / TimeIncrement;
                        v34 = pRemoteEndpointTable;
                        v35 = v152 + MEMORY[0xFFFFF78000000320];
                        BitNumbera = v5;
                      }
                      while ( *(_DWORD *)pRemoteEndpointTable <= (unsigned int)v5 );
                      do
                      {
                        v36 = v34[2];
                        v37 = v33 & v36;
                        v38 = (unsigned __int64)(v33 & v36) << 7;
                        CurrentIrql = KeGetCurrentIrql();
                        NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)v34 + v38 + 64), LockState, 0);
                        if ( CurrentIrql != 2 && gWfpPerProContext )
                        {
                          v40 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          *(_QWORD *)(v40 + 8) = MEMORY[0xFFFFF78000000008];
                          *(_DWORD *)v40 = 4;
                        }
                        v41 = (char *)pRemoteEndpointTable;
                        if ( v36 != *((_DWORD *)pRemoteEndpointTable + 2) )
                        {
                          do
                          {
                            WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v41[v38 + 64], LockState);
                            v128 = *((_DWORD *)pRemoteEndpointTable + 2);
                            v37 = BitNumbera & v128;
                            v38 = (unsigned __int64)(BitNumbera & v128) << 7;
                            WfpAcquireFastWriteLock(
                              (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v38 + 64),
                              LockState);
                            v41 = (char *)pRemoteEndpointTable;
                          }
                          while ( v128 != *((_DWORD *)pRemoteEndpointTable + 2) );
                        }
                        KeAcquireInStackQueuedSpinLock(v30, &v163);
                        while ( *((_DWORD *)v30 + 2) )
                          ;
                        v42 = 16LL * v37;
                        v43 = v37;
                        do
                        {
                          v44 = (volatile signed __int32 **)(v42 + v30[70]);
                          v45 = *v44;
                          if ( *v44 == (volatile signed __int32 *)v44 )
                            break;
                          v93 = *(_QWORD *)v45;
                          if ( *((volatile signed __int32 ***)v45 + 1) != v44
                            || *(volatile signed __int32 **)(v93 + 8) != v45
                            || (*v44 = (volatile signed __int32 *)v93,
                                *(_QWORD *)(v93 + 8) = v44,
                                _InterlockedOr(v45 - 142, 0x800u),
                                _InterlockedAnd(v45 - 142, 0xFFFDFFFF),
                                v94 = *((_QWORD *)v45 - 10),
                                v95 = (volatile signed __int32 **)*((_QWORD *)v45 - 9),
                                *(volatile signed __int32 **)(v94 + 8) != v45 - 20)
                            || *v95 != v45 - 20 )
                          {
LABEL_268:
                            __fastfail(3u);
                          }
                          *v95 = (volatile signed __int32 *)v94;
                          v96 = v45 - 124;
                          *(_QWORD *)(v94 + 8) = v95;
                          v156 = v45 - 124;
                          WfpAleDecrementWaitRef(v45 - 124);
                          v155 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(v45 - 2));
                          v154 = v155 << 7;
                          RtlRemoveEntryHashTable(
                            (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * v155 + 72),
                            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v45 - 1,
                            0LL);
                          Resource = (PERESOURCE)(v45 - 124);
                          while ( 1 )
                          {
                            Flink = (signed __int32)Resource->SystemResourcesList.Flink;
                            if ( ((__int64)Resource->SystemResourcesList.Flink & 1) == 0 )
                              break;
                            if ( Flink == _InterlockedCompareExchange(
                                            (volatile signed __int32 *)Resource,
                                            Flink & 0xFFFFFFFE,
                                            Flink) )
                            {
                              if ( (Flink & 0xFFFFFFFE) < 4 )
                                ((void (__fastcall *)(_LIST_ENTRY *))Resource->OwnerTable)(Resource->SystemResourcesList.Blink);
                              break;
                            }
                          }
                          v98 = (volatile signed __int32 *)*((_QWORD *)v45 - 43);
                          if ( v98 )
                            _InterlockedDecrement(v98);
                          if ( (byte_1C0206C49 & 4) != 0 )
                          {
                            memset(v175, 0, sizeof(v175));
                            memset(v174, 0, sizeof(v174));
                            v129 = *((_WORD *)v45 - 280);
                            INETADDR_SETSOCKADDR(
                              v129,
                              (__int64)v175,
                              *((__int128 **)v45 - 14),
                              scopeid_unspecified.Value,
                              *((_WORD *)v45 - 279));
                            INETADDR_SETSOCKADDR(
                              v129,
                              (__int64)v174,
                              *((__int128 **)v45 - 73),
                              scopeid_unspecified.Value,
                              *((_WORD *)v45 - 278));
                            v130 = SOCKADDR_SIZE(v129);
                            McTemplateK0qbr0br0xx_EtwWriteTransfer(
                              v132,
                              (unsigned int)&REMOTEENDPOINT_DELETE,
                              v133,
                              v130,
                              (__int64)v175,
                              (__int64)v174,
                              v155,
                              v131);
                            v96 = v156;
                          }
                          WfpAleDecrementWaitRef(v96);
                        }
                        while ( MEMORY[0xFFFFF78000000320] <= v35 );
                        v46 = (_QWORD *)(v42 + v30[70]);
                        v47 = (_QWORD *)*v46;
                        KeReleaseInStackQueuedSpinLock(&v163);
                        v48 = (char *)pRemoteEndpointTable;
                        v49 = v43 << 7;
                        if ( gWfpPerProContext )
                        {
                          v50 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          if ( **v50 == 4 )
                            **v50 = 0;
                        }
                        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v48[v49 + 64], LockState);
                        v34 = pRemoteEndpointTable;
                        v33 = BitNumbera + 1;
                        BitNumbera = v33;
                      }
                      while ( v33 < *(_DWORD *)pRemoteEndpointTable );
                      if ( v47 == v46 )
                        break;
                      LODWORD(v5) = 0;
                    }
                    v51 = (_QWORD **)(v30 + 74);
                    while ( *v51 != v51 )
                    {
                      WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&LockState[1].LockState);
                      v134 = *v51;
                      if ( *v51 != v51 )
                      {
                        v135 = *v134;
                        if ( (_QWORD **)v134[1] != v51 || *(_QWORD **)(v135 + 8) != v134 )
                          goto LABEL_268;
                        *v51 = (_QWORD *)v135;
                        *(_QWORD *)(v135 + 8) = v51;
                        v136 = (_SLIST_ENTRY *)(v134 - 1);
                        v22 = *((_BYTE *)v134 - 8) == 0;
                        *((_BYTE *)v134 + 96) = 0;
                        if ( v22 )
                        {
                          LOBYTE(v136->Next) = 1;
                          WfpAlepReleasePeerInformation(v136);
                        }
                      }
                      WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&LockState[1].LockState);
                    }
                    LODWORD(v5) = 0;
                    BitNumberb = (volatile signed __int32 *)(v30 + 13);
                    v52 = *((_BYTE *)v30 + 108);
                    do
                    {
                      v54 = *BitNumberb & 3 | (4 * ((unsigned __int32)*BitNumberb >> 2) - 4);
                      if ( v52 && v54 < 4 )
                        v54 |= 2u;
                      v53 = *BitNumberb;
                    }
                    while ( v53 != _InterlockedCompareExchange(BitNumberb, v54, v53) );
                    if ( v54 < 4 && ((v54 & 1) == 0 || (v54 & 2) != 0) )
                      ((void (__fastcall *)(_QWORD))v30[15])(v30[14]);
                    v29 = v157;
                  }
                  while ( v157 );
                }
              }
              v20 = v151;
            }
            v55 = v21[28];
            if ( v55 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)(v21[4] + 48LL) + 264LL))(v55);
            v56 = v21[31];
            if ( v56 )
            {
              if ( v21[30] )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v56 + 48) + 264LL))(v21[30]);
                v56 = v21[31];
              }
              v99 = *(_QWORD *)(v56 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v99
                                                + (unsigned int)(*(_DWORD *)(v99 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v99 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v99 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                InetCleanupAf(v56);
              }
            }
            v57 = v21[7];
            if ( v57 )
              ObDereferenceSecurityDescriptor(v57, 1LL);
            v58 = (void *)v21[6];
            if ( v58 )
              ObfDereferenceObject(v58);
            ObfDereferenceObject((PVOID)v21[5]);
            v59 = v21[9];
            if ( v59 )
            {
              v60 = v21[4];
              v164[2] = 0LL;
              v164[1] = v59;
              v164[0] = *(_QWORD *)(v60 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v60 + 48) + 224LL))(v164);
            }
            v61 = v21[4];
            v62 = *(_QWORD *)(v61 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v62
                                              + (unsigned int)(*(_DWORD *)(v62 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v62 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v62 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              InetCleanupAf(v61);
            }
            v63 = v21[3];
            if ( !*(_DWORD *)(v63 + 16) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 16), 0xFFFFFFFF) == 1 )
            {
              v137 = *(_QWORD *)(v63 + 24);
              if ( v137 )
              {
                v138 = *(void (__fastcall **)(__int64))(v137 + 760);
                if ( v138 )
                {
                  v138(v63);
                  v137 = *(_QWORD *)(v63 + 24);
                }
                InetDereferenceTransport(v137);
              }
              v139 = *(void **)(v63 + 48);
              if ( v139 )
                NmrProviderDetachClientComplete(v139);
            }
            v64 = v21[22];
            if ( v64 )
            {
              memset(v169, 0, sizeof(v169));
              v169[0] = v64;
              NetioNcmTlObjectRequest(v169, 2LL);
              if ( v169[6] )
                FsbFree(v169[6]);
              NetioNcmTlObjectRequest(v169, 4LL);
            }
            v65 = v21 + 44;
            if ( v21[44] )
              UdpUninitTimestampQueue(v65);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v173[1] = 0LL;
              v173[0] = v21;
              EtwEx_tidActivityInfo(v65, &ActivityStop, v173);
            }
            ExFreePoolWithTag(v21, 0);
          }
          while ( v20 );
        }
      }
      v7 = v158;
      if ( !v158 )
        return 259LL;
    }
  }
  NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 200);
  return 259LL;
}
