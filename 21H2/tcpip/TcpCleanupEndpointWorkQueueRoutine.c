/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00198E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpDereferenceEndpoint @ 0x1C001B690 (TcpDereferenceEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0028B48 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C002B610 (TcpBindEndpointInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     AleNotifyEndpointTeardown @ 0x1C0026034 (AleNotifyEndpointTeardown.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0077CA0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     DeleteExclusionsByKey @ 0x1C008B25C (DeleteExclusionsByKey.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C009B724 (TcpCheckAndDeplumbWakePattern.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_2229682490__private_IsEnabledDeviceUsage @ 0x1C00A7270 (Feature_2229682490__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     DeleteExclusion @ 0x1C00F4968 (DeleteExclusion.c)
 *     InetDereferenceTransport @ 0x1C00F4E18 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C00F5510 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009CC (EtwEx_tidActivityInfo.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0141DF0 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149844 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B37A0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     PtClientReleasePortRange @ 0x1C01B47BC (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  int v2; // r15d
  _QWORD *v3; // rdi
  _QWORD *v4; // rdi
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  unsigned int v11; // esi
  PVOID v12; // rbx
  __int64 v13; // rsi
  __int64 CompartmentUnderLock; // rax
  __int64 v15; // r8
  struct _ERESOURCE **v16; // rax
  struct _ERESOURCE *v17; // rsi
  unsigned int v18; // r12d
  __int64 v19; // rcx
  int v20; // eax
  PVOID *p_SharedWaiters; // rbx
  _QWORD *v22; // rdx
  PVOID *v23; // rcx
  _QWORD *v24; // rbx
  __int64 v25; // r14
  bool v26; // zf
  void (__fastcall *v27)(_QWORD, _QWORD); // rax
  __int64 v28; // rsi
  _QWORD *v29; // rbx
  int v30; // ecx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // eax
  signed __int32 v34; // ecx
  char v35; // r9
  signed __int32 v36; // edx
  unsigned __int32 v37; // ecx
  int v38; // eax
  int v39; // edx
  char v40; // r9
  signed __int32 v41; // edx
  unsigned __int32 v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  void *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  void *v49; // rcx
  _QWORD *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rbx
  __int64 v53; // rcx
  void (__fastcall *v54)(__int64); // rax
  unsigned int v55; // r8d
  __int64 v56; // r9
  __int64 v57; // rax
  __int64 v58; // rbx
  PSLIST_ENTRY result; // rax
  volatile signed __int32 *v60; // [rsp+40h] [rbp-61h]
  volatile signed __int32 *v61; // [rsp+40h] [rbp-61h]
  volatile signed __int32 *v62; // [rsp+40h] [rbp-61h]
  int v63; // [rsp+4Ch] [rbp-55h] BYREF
  _QWORD v64[3]; // [rsp+50h] [rbp-51h] BYREF
  __int64 v65; // [rsp+68h] [rbp-39h] BYREF
  __int128 v66; // [rsp+70h] [rbp-31h]
  __int64 v67; // [rsp+80h] [rbp-21h]
  __int128 v68; // [rsp+88h] [rbp-19h]
  _QWORD v69[2]; // [rsp+98h] [rbp-9h] BYREF
  _OWORD v70[2]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v71; // [rsp+C8h] [rbp+27h]

  v2 = 0;
  do
  {
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v3 - 17;
    if ( (*((_DWORD *)v4 + 3) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
    v5 = *((_DWORD *)v4 + 3);
    if ( (v5 & 1) != 0 && (v5 & 2) == 0 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v6 = v4[11];
      if ( v6 )
        TcpCheckAndDeplumbWakePattern(v4[3], v4[12], v6, *((unsigned __int16 *)v4 + 53), (__int64)(v4 + 20));
    }
    if ( v4[11] )
    {
      v7 = v4[12];
      v67 = v4[11];
      v66 = 0LL;
      v65 = *(_QWORD *)(v7 + 40);
      v8 = *(_QWORD *)(v7 + 48);
      v68 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v8 + 152))(&v65);
    }
    v9 = v4[12];
    if ( v9 != v4[3] )
      InetDereferenceAf(v9);
    v10 = (unsigned int *)v4[10];
    if ( v10 )
    {
      v11 = *v10;
      v12 = TcpCompartmentSet;
      if ( *v10 == 1 )
      {
        v13 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v12, v11, 0LL);
        LOBYTE(v15) = 0;
        v13 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v12, 0LL, v15);
      }
      v16 = *(struct _ERESOURCE ***)(v13 + 32);
      memset(v70, 0, sizeof(v70));
      v17 = *v16;
      v71 = 0LL;
      v18 = 5;
      v63 = 5;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v17, 1u);
        if ( PortTrackerEnabled )
        {
          v20 = DeleteExclusionsByKey((_DWORD)v17, (_DWORD)v4, (unsigned int)v70, 5, (__int64)&v63);
          v18 = v63;
          v2 = v20;
        }
        else
        {
          Feature_2229682490__private_IsEnabledDeviceUsage(v19);
          p_SharedWaiters = &v17[1].SharedWaiters;
          while ( 1 )
          {
            v23 = (PVOID *)*p_SharedWaiters;
            if ( !*p_SharedWaiters )
              break;
            if ( v23[3] == v4 )
            {
              v22 = *p_SharedWaiters;
              *p_SharedWaiters = *v23;
              DeleteExclusion(v17, v22);
            }
            else
            {
              p_SharedWaiters = (PVOID *)*p_SharedWaiters;
            }
          }
        }
        ExReleaseResourceLite(v17);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v18 )
        {
          v24 = v70;
          v25 = v18;
          do
          {
            PtClientReleasePortRange(*v24);
            *v24++ = 0LL;
            --v25;
          }
          while ( v25 );
        }
        v26 = v2 == 261;
        v2 = 0;
      }
      while ( v26 );
    }
    v27 = (void (__fastcall *)(_QWORD, _QWORD))v4[18];
    if ( v27 )
      v27(v4[19], 0LL);
    v28 = v4[9];
    if ( v28 )
    {
      v29 = *(_QWORD **)(v28 + 664);
      if ( v29 )
      {
        if ( *v29 )
          EQoSDereferenceQoSFlow(*v29);
        v30 = *(_DWORD *)(v28 + 656);
        if ( (*(_BYTE *)(v28 + 656) & 1) != 0 || (v30 & 2) != 0 && (v30 & 0x20) == 0 )
        {
          v31 = v29[1];
          if ( v31 )
            EQoSDereferenceQoSProfile(v31);
          v32 = v29[2];
          if ( v32 )
            EQoSDereferenceQoSFlow(v32);
        }
        ExFreePoolWithTag(v29, 0x65535145u);
        *(_QWORD *)(v28 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v28);
      v33 = *(_DWORD *)(v28 + 36);
      if ( (v33 & 4) != 0 )
      {
        AleNotifyEndpointTeardown(v28, 2LL);
        v33 = *(_DWORD *)(v28 + 36);
      }
      if ( (v33 & 8) != 0 )
        AleNotifyEndpointTeardown(v28, 23LL);
      v60 = (volatile signed __int32 *)(v28 + 104);
      while ( 1 )
      {
        v34 = *v60;
        if ( (*v60 & 1) == 0 )
          break;
        if ( v34 == _InterlockedCompareExchange(v60, v34 & 0xFFFFFFFE, v34) )
        {
          if ( (v34 & 0xFFFFFFFE) < 4 )
            (*(void (__fastcall **)(_QWORD))(v28 + 120))(*(_QWORD *)(v28 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v28 + 544) )
      {
        v61 = (volatile signed __int32 *)(v28 + 104);
        v35 = *(_BYTE *)(v28 + 108);
        do
        {
          v37 = *v61 & 3 | (4 * ((unsigned __int32)*v61 >> 2) - 4);
          if ( v35 && v37 < 4 )
            v37 |= 2u;
          v36 = *v61;
        }
        while ( v36 != _InterlockedCompareExchange(v61, v37, v36) );
        if ( v37 < 4 && ((v37 & 1) == 0 || (v37 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v28 + 120))(*(_QWORD *)(v28 + 112));
      }
      v38 = *(_DWORD *)(v28 + 24);
      if ( v38 == 6 )
      {
        v39 = *(_DWORD *)(v28 + 32);
        if ( (v39 & 0x10) == 0 && (v39 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v28 + 48);
          FwppStreamDeleteDpcQueue(v28 + 48);
          v38 = *(_DWORD *)(v28 + 24);
        }
      }
      if ( (v38 != 6 || (*(_DWORD *)(v28 + 32) & 0x10) != 0) && (*(_DWORD *)(v28 + 32) & 0x200) != 0 )
      {
        if ( KeGetCurrentIrql() )
          NetioInsertWorkQueue(&endpointCleanupWorkQueue, v28 + 624);
        else
          WfpAlepEndpointCleanupWorkQueueRoutine(v28 + 624);
      }
      else
      {
        v62 = (volatile signed __int32 *)(v28 + 104);
        v40 = *(_BYTE *)(v28 + 108);
        do
        {
          v42 = *v62 & 3 | (4 * ((unsigned __int32)*v62 >> 2) - 4);
          if ( v40 && v42 < 4 )
            v42 |= 2u;
          v41 = *v62;
        }
        while ( v41 != _InterlockedCompareExchange(v62, v42, v41) );
        if ( v42 < 4 && ((v42 & 1) == 0 || (v42 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v28 + 120))(*(_QWORD *)(v28 + 112));
      }
    }
    v43 = v4[25];
    if ( v43 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v4[3] + 48LL) + 264LL))(v43);
    v44 = v4[28];
    if ( v44 )
    {
      if ( v4[27] )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v44 + 48) + 264LL))(v4[27]);
        v44 = v4[28];
      }
      InetDereferenceAf(v44);
    }
    v45 = v4[6];
    if ( v45 )
      ObDereferenceSecurityDescriptor(v45, 1LL);
    v46 = (void *)v4[5];
    if ( v46 )
      ObfDereferenceObject(v46);
    ObfDereferenceObject((PVOID)v4[4]);
    v47 = v4[10];
    if ( v47 )
    {
      v48 = v4[3];
      v64[2] = 0LL;
      v64[1] = v47;
      v64[0] = *(_QWORD *)(v48 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v48 + 48) + 224LL))(v64);
    }
    if ( v4[35] )
      NetioNrtDisassociateContext(v4);
    v49 = (void *)v4[36];
    if ( v49 )
      ExFreePoolWithTag(v49, 0x49546354u);
    v50 = (_QWORD *)v4[3];
    v51 = v50[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v51
                                      + (unsigned int)(*(_DWORD *)(v51 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v51 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v51 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v50);
    }
    v52 = v4[2];
    if ( !*(_DWORD *)(v52 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 16), 0xFFFFFFFF) == 1 )
    {
      v53 = *(_QWORD *)(v52 + 24);
      if ( v53 )
      {
        v54 = *(void (__fastcall **)(__int64))(v53 + 760);
        if ( v54 )
        {
          v54(v52);
          v53 = *(_QWORD *)(v52 + 24);
        }
        InetDereferenceTransport(v53);
      }
      v50 = *(_QWORD **)(v52 + 48);
      if ( v50 )
        NmrProviderDetachClientComplete(v50);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v69[1] = 0LL;
      v69[0] = v4;
      EtwEx_tidActivityInfo(v50, &ActivityStop, v69);
    }
    v55 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v56 = *((_QWORD *)TcpEndpointPool + 4);
    v57 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v55 < *(_DWORD *)TcpEndpointPool )
      v57 = v55;
    v58 = *(_QWORD *)(v56 + 8 * v57);
    if ( !*(_BYTE *)(v58 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v56 + 8 * v57));
    ++*(_DWORD *)(v58 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v58) < *(_WORD *)(v58 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v58, (PSLIST_ENTRY)v4);
    }
    else
    {
      ++*(_DWORD *)(v58 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v58 + 56))(v4, v58);
    }
  }
  while ( a1 );
  return result;
}
