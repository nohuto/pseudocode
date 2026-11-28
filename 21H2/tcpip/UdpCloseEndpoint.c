/*
 * XREFs of UdpCloseEndpoint @ 0x1C0024708
 * Callers:
 *     UdpTlProviderCloseEndpoint @ 0x1C00246F0 (UdpTlProviderCloseEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C00654EC (UdpCreateEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C008AFC0 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C008BED0 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C011BFE0 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C011C060 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00243F8 (AleNotifyEndpointDeactivate.c)
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0026034 (AleNotifyEndpointTeardown.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     DeleteExclusionsByKey @ 0x1C008B25C (DeleteExclusionsByKey.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_2229682490__private_IsEnabledDeviceUsage @ 0x1C00A7270 (Feature_2229682490__private_IsEnabledDeviceUsage.c)
 *     Feature_822760760__private_IsEnabledDeviceUsage @ 0x1C00A808C (Feature_822760760__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F1D24 (CleanupAssignmentPerProcEndpointTable.c)
 *     DeleteExclusion @ 0x1C00F4968 (DeleteExclusion.c)
 *     InetDereferenceTransport @ 0x1C00F4E18 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C00F5510 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C011BA38 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C011C4F8 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C011CF40 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C011D64C (UdpUninitTimestampQueue.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C0135CF8 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013EAF8 (WfpAlepReleasePeerInformation.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0141DF0 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149844 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B37A0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     PtClientReleasePortRange @ 0x1C01B47BC (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 *     InetWakeReleasePort @ 0x1C01BAD74 (InetWakeReleasePort.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r15
  KIRQL v6; // r14
  ADDRESS_FAMILY v7; // si
  int v8; // edx
  __int64 v9; // rcx
  __int16 v10; // r9
  __int64 v11; // r8
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  signed __int32 v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *i; // rax
  _QWORD *v22; // rbx
  unsigned int *v23; // rax
  PVOID v24; // rdi
  unsigned int v25; // esi
  __int64 v26; // rsi
  __int64 CompartmentUnderLock; // rax
  __int64 v28; // r8
  char v29; // r13
  unsigned __int16 v30; // r15
  struct _ERESOURCE *v31; // rsi
  __int64 v32; // r14
  __int64 v33; // rdi
  __int64 *v34; // r12
  __int64 v35; // rdx
  __int64 *v36; // rsi
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  __int64 *v39; // rcx
  __int64 v40; // rax
  PERESOURCE v42; // r8
  _WORD *j; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  _QWORD *v46; // rsi
  bool v47; // zf
  int v48; // eax
  int v49; // r8d
  char v50; // cl
  __int64 v51; // rax
  __int64 v52; // r9
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  unsigned int *v56; // rax
  unsigned int v57; // esi
  PVOID v58; // rdi
  __int64 v59; // rsi
  __int64 v60; // rax
  __int64 v61; // r8
  struct _ERESOURCE **v62; // rax
  struct _ERESOURCE *v63; // rsi
  unsigned int v64; // r14d
  __int64 v65; // rcx
  int v66; // eax
  int v67; // r12d
  PVOID *p_SharedWaiters; // rdi
  _QWORD *v69; // rdx
  PVOID *v70; // rcx
  _QWORD *v71; // rdi
  _QWORD *v72; // rsi
  _QWORD *v73; // r14
  void (__fastcall *v74)(_QWORD, _QWORD); // rax
  __int64 v75; // rdi
  _QWORD *v76; // rbx
  int v77; // ecx
  __int64 v78; // rcx
  __int64 v79; // rcx
  int v80; // eax
  signed __int32 v81; // ecx
  int v82; // eax
  int v83; // edx
  _QWORD *v84; // rcx
  _QWORD *v85; // rsi
  int v86; // eax
  ULONG TimeIncrement; // eax
  ULONG v88; // ecx
  _DWORD *v89; // rax
  __int64 v90; // rbx
  int v91; // r13d
  unsigned int v92; // r15d
  unsigned __int64 v93; // r12
  unsigned __int8 CurrentIrql; // di
  __int64 v95; // rcx
  char *v96; // rax
  int v97; // edi
  __int64 v98; // r12
  __int64 v99; // r13
  volatile signed __int32 **v100; // rcx
  volatile signed __int32 *v101; // r15
  __int64 v102; // rax
  __int64 v103; // rdx
  volatile signed __int32 **v104; // rcx
  volatile signed __int32 *v105; // rdi
  signed __int32 Flink; // ecx
  volatile signed __int32 *v107; // rax
  __int16 v108; // di
  UCHAR v109; // al
  char v110; // dl
  int v111; // ecx
  int v112; // r8d
  _QWORD *v113; // rdi
  _QWORD *v114; // r15
  char *v115; // r12
  __int64 v116; // r13
  _DWORD **v117; // rax
  __int64 v118; // rcx
  _QWORD **v119; // rbx
  _QWORD *v120; // rax
  __int64 v121; // rcx
  _SLIST_ENTRY *v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // r8
  __int64 v126; // rcx
  void *v127; // rcx
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // rbx
  __int64 v133; // rcx
  void (__fastcall *v134)(__int64); // rax
  void *v135; // rcx
  __int64 v136; // rbx
  __int64 v137; // rcx
  _QWORD *v138; // rcx
  volatile signed __int32 *BitNumber; // [rsp+50h] [rbp-B8h]
  ULONG BitNumbera; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *BitNumberb; // [rsp+50h] [rbp-B8h]
  ULONG BitNumberc; // [rsp+50h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v145; // [rsp+5Eh] [rbp-AAh]
  PERESOURCE Resource; // [rsp+60h] [rbp-A8h]
  unsigned int v147; // [rsp+68h] [rbp-A0h]
  unsigned int v148; // [rsp+6Ch] [rbp-9Ch]
  __int64 v149; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v150; // [rsp+78h] [rbp-90h]
  __int64 v151; // [rsp+80h] [rbp-88h]
  _QWORD *v152; // [rsp+88h] [rbp-80h]
  __int64 v153; // [rsp+90h] [rbp-78h]
  __int64 v154; // [rsp+98h] [rbp-70h]
  volatile signed __int32 *v155; // [rsp+A0h] [rbp-68h]
  _QWORD *v156; // [rsp+A8h] [rbp-60h]
  _QWORD *v157; // [rsp+B0h] [rbp-58h]
  _QWORD v158[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v159; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v161; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v162; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v163[3]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v164; // [rsp+140h] [rbp+38h] BYREF
  __int128 v165; // [rsp+148h] [rbp+40h]
  __int64 v166; // [rsp+158h] [rbp+50h]
  __int128 v167; // [rsp+160h] [rbp+58h]
  _QWORD v168[8]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v169; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v170; // [rsp+1C0h] [rbp+B8h]
  _QWORD v171[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v172[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v173[128]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v174[128]; // [rsp+268h] [rbp+160h] BYREF
  _OWORD v175[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v176; // [rsp+308h] [rbp+200h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  v5 = 0LL;
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_DWORD *)(a1 + 20) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v6 = KfRaiseIrql(2u);
    if ( dword_1C01FFDA4 == 1 )
    {
      v170 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v7 = 23;
        v8 = *(_DWORD *)(a1 + 20) & 0x20;
        v9 = *(_QWORD *)(a1 + 32);
        if ( (*(_DWORD *)(a1 + 20) & 0x20) == 0 )
          v7 = *(_WORD *)(v9 + 24);
        v10 = *(_WORD *)(a1 + 160);
        v11 = *(_QWORD *)(a1 + 96);
        LOBYTE(v8) = v8 != 0;
        v170 = 0LL;
        v169 = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v9, v8, v11, v10);
        v12 = SOCKADDR_SIZE(v7);
        McTemplateK0qbr0qp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
          (unsigned int)&v169,
          v12,
          v13,
          0,
          a1);
      }
    }
    KeLowerIrql(v6);
  }
  else if ( dword_1C01FFDA4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v171[1] = 0LL;
    v171[0] = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v171,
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
  v14 = *(_DWORD *)(a1 + 20);
  if ( (v14 & 4) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v14 & 0xFFFFFFFB;
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 32);
      memset(&v159, 0, sizeof(v159));
      if ( (v16 & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v15 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v15, a1, 4) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &v159);
        while ( *(_DWORD *)(v15 + 8) )
          ;
        BitNumber = (volatile signed __int32 *)(v15 + 104);
        while ( 1 )
        {
          v17 = *BitNumber;
          if ( (*BitNumber & 1) == 0 )
            break;
          if ( v17 == _InterlockedCompareExchange(BitNumber, v17 & 0xFFFFFFFE, v17) )
          {
            if ( (v17 & 0xFFFFFFFE) < 4 )
              (*(void (__fastcall **)(_QWORD))(v15 + 120))(*(_QWORD *)(v15 + 112));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v159);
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
    v18 = *(_QWORD *)(a1 + 304);
    v158[0] = *(_QWORD *)(a1 + 288);
    v158[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v18 + 48) + 72LL))(v158);
    v19 = *(_QWORD *)(a1 + 304);
    if ( v19 != *(_QWORD *)(a1 + 104) )
      InetDereferenceAf(v19);
    *(_QWORD *)(a1 + 288) = 0LL;
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v20 = (_QWORD *)(a1 + 200);
  if ( !KeGetCurrentIrql() )
  {
    *v20 = 0LL;
    for ( i = 0LL; ; i = (_QWORD *)*v152 )
    {
      v22 = v20 - 25;
      v152 = i;
      v157 = i;
      if ( (*((_DWORD *)v20 - 45) & 1) == 0 )
        goto LABEL_112;
      v23 = (unsigned int *)v22[9];
      v24 = UdpCompartmentSet;
      v147 = v5;
      v25 = *v23;
      if ( *v23 == 1 )
      {
        v26 = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v24, v25, 0LL);
        LOBYTE(v28) = v5;
        v26 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v24, v147, v28);
      }
      v29 = v5;
      v30 = __ROR2__(*((_WORD *)v22 + 80), 8);
      v31 = **(struct _ERESOURCE ***)(v26 + 32);
      Resource = v31;
      memset(&v161, 0, sizeof(v161));
      BitNumbera = v30;
      v32 = *((_QWORD *)&v31[2].OwnerTable + HIBYTE(v30));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v31, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v32, &v161);
      while ( *(_DWORD *)(v32 + 8) )
        ;
      v33 = *(_QWORD *)(v32 + 24) + 32LL * (unsigned __int8)v30;
      v34 = (__int64 *)(v33 + 16);
      v35 = *(_QWORD *)(v33 + 16);
      v36 = (__int64 *)(v33 + 16);
      if ( !v35 )
        goto LABEL_99;
      do
      {
        v37 = v35;
        if ( (_QWORD *)(v35 & 0xFFFFFFFFFFFFFFFCuLL) == v22 + 14 )
          break;
        v36 = (__int64 *)(v35 & 0xFFFFFFFFFFFFFFFCuLL);
        v35 = *(_QWORD *)(v35 & 0xFFFFFFFFFFFFFFFCuLL);
        v37 = v35;
      }
      while ( v35 );
      if ( v37 )
      {
        if ( (*(_DWORD *)v33 & 2) != 0 )
        {
          v38 = v37 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( *(_BYTE *)((v37 & 0xFFFFFFFFFFFFFFFCuLL) + 52) )
          {
            *(_BYTE *)(v38 + 52) = 0;
            RtlRemoveEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(v33 + 24),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v38 + 24),
              0LL);
            v37 = *v36;
          }
        }
        v39 = (__int64 *)(v37 & 0xFFFFFFFFFFFFFFFCuLL);
        v40 = *v39;
        *v36 = *v39;
        if ( v40 && (v40 & 3) == 0 )
          *(_QWORD *)((v40 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v36;
        v42 = Resource;
        for ( j = Resource[1].SharedWaiters; j; j = *(_WORD **)j )
        {
          if ( v30 <= j[4] )
          {
            if ( v30 >= j[4] )
            {
LABEL_65:
              v5 = 0LL;
              goto LABEL_68;
            }
            break;
          }
          if ( v30 <= j[5] )
            goto LABEL_65;
        }
        v5 = 0LL;
        j = 0LL;
LABEL_68:
        v44 = *v34;
        v45 = *v34;
        if ( !*v34 )
        {
LABEL_72:
          if ( !j )
            RtlClearBit((PRTL_BITMAP)&v42[2], BitNumbera);
          if ( (*(_DWORD *)v33 & 2) != 0 )
            CleanupAssignmentPerProcEndpointTable(v33);
          if ( PortTrackerEnabled )
          {
            if ( *(_DWORD *)v33 < 0x20u )
            {
              v29 = 1;
              goto LABEL_79;
            }
            v46 = v22 + 14;
            if ( *(_QWORD *)(v33 + 8) )
              v29 = 1;
            else
              *(_QWORD *)(v33 + 8) = v22[15];
          }
          else
          {
LABEL_79:
            v46 = v22 + 14;
          }
          v47 = (*(_WORD *)(v32 + 16))-- == 1;
          if ( v47 && _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v32 + 24), 0);
            *(_QWORD *)(v32 + 24) = 0LL;
          }
          goto LABEL_101;
        }
        while ( (v45 & 3) == 0 )
        {
          v45 = *(_QWORD *)(v45 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v45 )
          {
            v42 = Resource;
            goto LABEL_72;
          }
        }
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v33 >= 0x20u )
          {
            v48 = 0;
            do
            {
              v49 = v48;
              if ( !v44 || (v50 = 1, (v44 & 3) != 0) )
                v50 = 0;
              ++v48;
              if ( v50 )
                v48 = v49;
              v44 = *(_QWORD *)(v44 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v44 );
            v46 = v22 + 14;
            if ( v48 )
              v29 = 1;
            else
              *(_QWORD *)(v33 + 8) = v22[15];
            goto LABEL_101;
          }
          v29 = 1;
        }
      }
      else
      {
LABEL_99:
        v5 = 0LL;
      }
      v46 = v22 + 14;
LABEL_101:
      KeReleaseInStackQueuedSpinLock(&v161);
      ExReleaseResourceLite(Resource);
      KeLeaveCriticalRegion();
      if ( v29 )
        PtClientReleasePortRange(v46[1]);
      v46[1] = 0LL;
      if ( (*((_DWORD *)v22 + 5) & 0x10000) != 0 )
      {
        v51 = v22[12];
        if ( v51 )
          v52 = *(_QWORD *)(v51 + 8);
        else
          LODWORD(v52) = 0;
        InetWakeReleasePort(*((unsigned __int16 *)v22 + 80), v22[4], v22[13], v52, (__int64)UdpWakePortPool);
        *((_DWORD *)v22 + 5) &= 0xFFFCFFFF;
      }
      _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                      + *(_QWORD *)(v22[13] + 128LL)
                                                      + 24));
      if ( v22[12] )
      {
        v53 = v22[13];
        v166 = v22[12];
        v165 = 0LL;
        v164 = *(_QWORD *)(v53 + 40);
        v54 = *(_QWORD *)(v53 + 48);
        v167 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v54 + 152))(&v164);
      }
      v55 = v22[13];
      if ( v55 != v22[4] )
        InetDereferenceAf(v55);
LABEL_112:
      v56 = (unsigned int *)v22[9];
      if ( v56 )
      {
        v57 = *v56;
        v58 = UdpCompartmentSet;
        v148 = v5;
        if ( v57 == 1 )
        {
          v59 = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
          v60 = InetGetCompartmentUnderLock(v58, v57, 0LL);
          LOBYTE(v61) = v5;
          v59 = v60;
          RtlReleaseScalableReadLock(v58, v148, v61);
        }
        v62 = *(struct _ERESOURCE ***)(v59 + 32);
        memset(v175, 0, sizeof(v175));
        v63 = *v62;
        v176 = 0LL;
        v64 = 5;
        LODWORD(v149) = 5;
        do
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v63, 1u);
          if ( PortTrackerEnabled == (_BYTE)v5 )
          {
            Feature_2229682490__private_IsEnabledDeviceUsage(v65);
            p_SharedWaiters = &v63[1].SharedWaiters;
            while ( 1 )
            {
              v70 = (PVOID *)*p_SharedWaiters;
              if ( !*p_SharedWaiters )
                break;
              if ( v70[3] == v22 )
              {
                v69 = *p_SharedWaiters;
                *p_SharedWaiters = *v70;
                DeleteExclusion(v63, v69);
              }
              else
              {
                p_SharedWaiters = (PVOID *)*p_SharedWaiters;
              }
            }
            v67 = v5;
          }
          else
          {
            v66 = DeleteExclusionsByKey((_DWORD)v63, (_DWORD)v22, (unsigned int)v175, 5, (__int64)&v149);
            v64 = v149;
            v67 = v66;
          }
          ExReleaseResourceLite(v63);
          KeLeaveCriticalRegion();
          if ( PortTrackerEnabled != (_BYTE)v5 && v64 )
          {
            v71 = v175;
            v5 = v64;
            do
            {
              PtClientReleasePortRange(*v71);
              *v71++ = 0LL;
              --v5;
            }
            while ( v5 );
          }
        }
        while ( v67 == 261 );
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 4, 0xFFFFFFFF) == 1 )
      {
        v72 = v22 + 25;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v22 + 25);
        }
        else
        {
          *v72 = v5;
          do
          {
            v73 = v72 - 25;
            v72 = (_QWORD *)*v72;
            v47 = (*((_DWORD *)v73 + 5) & 0x100000) == 0;
            v150 = v72;
            if ( v47 )
              MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
            v74 = (void (__fastcall *)(_QWORD, _QWORD))v73[26];
            if ( v74 )
              v74(v73[27], 0LL);
            v75 = v73[8];
            if ( v75 )
            {
              v76 = *(_QWORD **)(v75 + 664);
              if ( v76 )
              {
                if ( *v76 )
                  EQoSDereferenceQoSFlow(*v76);
                v77 = *(_DWORD *)(v75 + 656);
                if ( (*(_BYTE *)(v75 + 656) & 1) != 0 || (v77 & 2) != 0 && (v77 & 0x20) == 0 )
                {
                  v78 = v76[1];
                  if ( v78 )
                    EQoSDereferenceQoSProfile(v78);
                  v79 = v76[2];
                  if ( v79 )
                    EQoSDereferenceQoSFlow(v79);
                }
                ExFreePoolWithTag(v76, 0x65535145u);
                *(_QWORD *)(v75 + 664) = v5;
              }
              WfpStreamEndpointCleanupBegin(v75);
              v80 = *(_DWORD *)(v75 + 36);
              if ( (v80 & 4) != 0 )
              {
                AleNotifyEndpointTeardown(v75, 2LL);
                v80 = *(_DWORD *)(v75 + 36);
              }
              if ( (v80 & 8) != 0 )
                AleNotifyEndpointTeardown(v75, 23LL);
              BitNumberb = (volatile signed __int32 *)(v75 + 104);
              while ( 1 )
              {
                v81 = *BitNumberb;
                if ( (*BitNumberb & 1) == 0 )
                  break;
                if ( v81 == _InterlockedCompareExchange(BitNumberb, v81 & 0xFFFFFFFE, v81) )
                {
                  if ( (v81 & 0xFFFFFFFE) < 4 )
                    (*(void (__fastcall **)(_QWORD))(v75 + 120))(*(_QWORD *)(v75 + 112));
                  break;
                }
              }
              if ( *(_QWORD *)(v75 + 544) != v5 )
                WfpAleDecrementWaitRef(v75 + 104);
              v82 = *(_DWORD *)(v75 + 24);
              if ( v82 == 6 )
              {
                v83 = *(_DWORD *)(v75 + 32);
                if ( (v83 & 0x10) == 0 && (v83 & 0x400) != 0 )
                {
                  KfdAleNotifyFlowDeletion(v75 + 48);
                  FwppStreamDeleteDpcQueue(v75 + 48);
                  v82 = *(_DWORD *)(v75 + 24);
                }
              }
              if ( (v82 != 6 || (*(_DWORD *)(v75 + 32) & 0x10) != 0) && (*(_DWORD *)(v75 + 32) & 0x200) != 0 )
              {
                v84 = (_QWORD *)(v75 + 624);
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&endpointCleanupWorkQueue, v75 + 624);
                }
                else
                {
                  *(_WORD *)&LockState[1].LockState = 0;
                  v145 = 0;
                  do
                  {
                    v85 = v84 - 78;
                    v156 = (_QWORD *)*v84;
                    v86 = *((_DWORD *)v84 - 148);
                    if ( (v86 & 0x40) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v85 + 8, 0xFFFFFFBF);
                      v86 = *((_DWORD *)v85 + 8);
                    }
                    if ( (v86 & 0x80u) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v85 + 8, 0xFFFFFF7F);
                    if ( (*((_DWORD *)v85 + 9) & 0x40000) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v85 + 9, 0xFFFBFFFF);
                    do
                    {
                      do
                      {
                        HIDWORD(v151) = v5;
                        *(_WORD *)&LockState[0].OldIrql = 0;
                        LockState[0].Flags = 0;
                        memset(&v162, 0, sizeof(v162));
                        TimeIncrement = KeQueryTimeIncrement();
                        v88 = v5;
                        LODWORD(v151) = 0xF4240 / TimeIncrement;
                        v89 = pRemoteEndpointTable;
                        v90 = v151 + MEMORY[0xFFFFF78000000320];
                        BitNumberc = v5;
                      }
                      while ( *(_DWORD *)pRemoteEndpointTable <= (unsigned int)v5 );
                      do
                      {
                        v91 = v89[2];
                        v92 = v88 & v91;
                        v93 = (unsigned __int64)(v88 & v91) << 7;
                        CurrentIrql = KeGetCurrentIrql();
                        NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)v89 + v93 + 64), LockState, 0);
                        if ( CurrentIrql != 2 && gWfpPerProContext )
                        {
                          v95 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          *(_QWORD *)(v95 + 8) = MEMORY[0xFFFFF78000000008];
                          *(_DWORD *)v95 = 4;
                        }
                        v96 = (char *)pRemoteEndpointTable;
                        if ( v91 != *((_DWORD *)pRemoteEndpointTable + 2) )
                        {
                          do
                          {
                            WfpReleaseFastWriteLock(&v96[v93 + 64], LockState);
                            v97 = *((_DWORD *)pRemoteEndpointTable + 2);
                            v92 = BitNumberc & v97;
                            v93 = (unsigned __int64)(BitNumberc & v97) << 7;
                            WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + v93 + 64, LockState);
                            v96 = (char *)pRemoteEndpointTable;
                          }
                          while ( v97 != *((_DWORD *)pRemoteEndpointTable + 2) );
                        }
                        KeAcquireInStackQueuedSpinLock(v85, &v162);
                        while ( *((_DWORD *)v85 + 2) )
                          ;
                        v98 = 16LL * v92;
                        v99 = v92;
                        do
                        {
                          v100 = (volatile signed __int32 **)(v98 + v85[70]);
                          v101 = *v100;
                          if ( *v100 == (volatile signed __int32 *)v100 )
                            break;
                          v102 = *(_QWORD *)v101;
                          if ( *((volatile signed __int32 ***)v101 + 1) != v100
                            || *(volatile signed __int32 **)(v102 + 8) != v101
                            || (*v100 = (volatile signed __int32 *)v102,
                                *(_QWORD *)(v102 + 8) = v100,
                                _InterlockedOr(v101 - 144, 0x800u),
                                _InterlockedAnd(v101 - 144, 0xFFFDFFFF),
                                v103 = *((_QWORD *)v101 - 11),
                                v104 = (volatile signed __int32 **)*((_QWORD *)v101 - 10),
                                *(volatile signed __int32 **)(v103 + 8) != v101 - 22)
                            || *v104 != v101 - 22 )
                          {
LABEL_258:
                            __fastfail(3u);
                          }
                          *v104 = (volatile signed __int32 *)v103;
                          v105 = v101 - 126;
                          *(_QWORD *)(v103 + 8) = v104;
                          v155 = v101 - 126;
                          WfpAleDecrementWaitRef(v101 - 126);
                          v154 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(v101 - 2));
                          v153 = v154 << 7;
                          RtlRemoveEntryHashTable(
                            (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * v154 + 72),
                            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v101 - 1,
                            0LL);
                          Resource = (PERESOURCE)(v101 - 126);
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
                          v107 = (volatile signed __int32 *)*((_QWORD *)v101 - 44);
                          if ( v107 )
                            _InterlockedDecrement(v107);
                          if ( (byte_1C0207DE9 & 4) != 0 )
                          {
                            memset(v174, 0, sizeof(v174));
                            memset(v173, 0, sizeof(v173));
                            v108 = *((_WORD *)v101 - 284);
                            INETADDR_SETSOCKADDR(
                              v108,
                              (__int64)v174,
                              *((__int128 **)v101 - 15),
                              scopeid_unspecified.Value,
                              *((_WORD *)v101 - 283));
                            INETADDR_SETSOCKADDR(
                              v108,
                              (__int64)v173,
                              *((__int128 **)v101 - 74),
                              scopeid_unspecified.Value,
                              *((_WORD *)v101 - 282));
                            v109 = SOCKADDR_SIZE(v108);
                            McTemplateK0qbr0br0xx_EtwWriteTransfer(
                              v111,
                              (unsigned int)&REMOTEENDPOINT_DELETE,
                              v112,
                              v109,
                              (__int64)v174,
                              (__int64)v173,
                              v154,
                              v110);
                            v105 = v155;
                          }
                          WfpAleDecrementWaitRef(v105);
                        }
                        while ( MEMORY[0xFFFFF78000000320] <= v90 );
                        v113 = (_QWORD *)(v98 + v85[70]);
                        v114 = (_QWORD *)*v113;
                        KeReleaseInStackQueuedSpinLock(&v162);
                        v115 = (char *)pRemoteEndpointTable;
                        v116 = v99 << 7;
                        if ( gWfpPerProContext )
                        {
                          v117 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          if ( **v117 == 4 )
                            **v117 = 0;
                        }
                        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v115[v116 + 64], LockState);
                        v89 = pRemoteEndpointTable;
                        v88 = BitNumberc + 1;
                        BitNumberc = v88;
                      }
                      while ( v88 < *(_DWORD *)pRemoteEndpointTable );
                      v47 = v114 == v113;
                      v5 = 0LL;
                    }
                    while ( !v47 );
                    v118 = v85[92];
                    if ( v118 )
                    {
                      WfpAleDecrementWaitRef(v118 + 104);
                      v85[92] = 0LL;
                    }
                    v119 = (_QWORD **)(v85 + 74);
                    while ( *v119 != v119 )
                    {
                      WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState[1].LockState);
                      v120 = *v119;
                      if ( *v119 != v119 )
                      {
                        v121 = *v120;
                        if ( (_QWORD **)v120[1] != v119 || *(_QWORD **)(v121 + 8) != v120 )
                          goto LABEL_258;
                        *v119 = (_QWORD *)v121;
                        *(_QWORD *)(v121 + 8) = v119;
                        v122 = (_SLIST_ENTRY *)(v120 - 1);
                        *((_BYTE *)v120 + 96) = 0;
                        if ( !*((_BYTE *)v120 - 8) )
                        {
                          LOBYTE(v122->Next) = 1;
                          WfpAlepReleasePeerInformation(v122);
                        }
                      }
                      WfpReleaseFastWriteLock(&gAleHashtableLock, &LockState[1].LockState);
                    }
                    WfpAleDecrementWaitRef(v85 + 13);
                    v84 = v156;
                  }
                  while ( v156 );
                }
              }
              else
              {
                WfpAleDecrementWaitRef(v75 + 104);
              }
              v72 = v150;
            }
            v123 = v73[28];
            if ( v123 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)(v73[4] + 48LL) + 264LL))(v123);
            v124 = v73[31];
            if ( v124 )
            {
              if ( v73[30] )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v124 + 48) + 264LL))(v73[30]);
                v124 = v73[31];
              }
              v125 = *(_QWORD *)(v124 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v125
                                                + (unsigned int)(*(_DWORD *)(v125 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v125 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v125 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                InetCleanupAf(v124);
              }
            }
            v126 = v73[7];
            if ( v126 )
              ObDereferenceSecurityDescriptor(v126, 1LL);
            v127 = (void *)v73[6];
            if ( v127 )
              ObfDereferenceObject(v127);
            ObfDereferenceObject((PVOID)v73[5]);
            v128 = v73[9];
            if ( v128 )
            {
              v129 = v73[4];
              v163[2] = v5;
              v163[1] = v128;
              v163[0] = *(_QWORD *)(v129 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v129 + 48) + 224LL))(v163);
            }
            v130 = v73[4];
            v131 = *(_QWORD *)(v130 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v131
                                              + (unsigned int)(*(_DWORD *)(v131 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v131 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v131 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              InetCleanupAf(v130);
            }
            v132 = v73[3];
            if ( *(_DWORD *)(v132 + 16) <= (unsigned int)v5 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v132 + 16), 0xFFFFFFFF) == 1 )
            {
              v133 = *(_QWORD *)(v132 + 24);
              if ( v133 )
              {
                v134 = *(void (__fastcall **)(__int64))(v133 + 760);
                if ( v134 )
                {
                  v134(v132);
                  v133 = *(_QWORD *)(v132 + 24);
                }
                InetDereferenceTransport(v133);
              }
              v135 = *(void **)(v132 + 48);
              if ( v135 )
                NmrProviderDetachClientComplete(v135);
            }
            v136 = v73[22];
            if ( v136 )
            {
              memset(v168, 0, sizeof(v168));
              v168[0] = v136;
              NetioNcmTlObjectRequest(v168, 2LL);
              if ( !(unsigned int)Feature_822760760__private_IsEnabledDeviceUsage(v137) && v168[6] )
                FsbFree(v168[6]);
              NetioNcmTlObjectRequest(v168, 4LL);
            }
            v138 = v73 + 44;
            if ( v73[44] != v5 )
              UdpUninitTimestampQueue(v138);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v172[1] = v5;
              v172[0] = v73;
              EtwEx_tidActivityInfo(v138, &ActivityStop, v172);
            }
            ExFreePoolWithTag(v73, 0);
          }
          while ( v72 );
        }
      }
      v20 = v157;
      if ( !v157 )
        return 259LL;
    }
  }
  NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 200);
  return 259LL;
}
