/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960
 * Callers:
 *     TcpDereferenceEndpoint @ 0x1C0020FB0 (TcpDereferenceEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C005D6A0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpSetSockOptEndpoint @ 0x1C00641D8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0066C80 (TcpBindEndpointInspectComplete.c)
 * Callees:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C001FFA0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     AleNotifyEndpointTeardown @ 0x1C005EBA8 (AleNotifyEndpointTeardown.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0090004 (TcpCheckAndDeplumbWakePattern.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     DeleteExclusion @ 0x1C00F4978 (DeleteExclusion.c)
 *     DeleteExclusionsByKey @ 0x1C00F4B48 (DeleteExclusionsByKey.c)
 *     InetDereferenceTransport @ 0x1C00F4E70 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C00F5560 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009DC (EtwEx_tidActivityInfo.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142084 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149AC4 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B3630 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     PtClientReleasePortRange @ 0x1C01B43B0 (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  int v2; // r15d
  _QWORD *v3; // rdi
  _QWORD *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int *v8; // rax
  unsigned int v9; // esi
  PVOID v10; // rbx
  __int64 v11; // rsi
  struct _ERESOURCE **v12; // rax
  struct _ERESOURCE *v13; // rsi
  unsigned int v14; // r12d
  PVOID *p_SharedWaiters; // rbx
  PVOID *v16; // rcx
  bool v17; // zf
  void (__fastcall *v18)(_QWORD, _QWORD); // rax
  __int64 v19; // rsi
  _QWORD *v20; // rbx
  int v21; // eax
  signed __int32 v22; // ecx
  char v23; // r9
  signed __int32 v24; // edx
  unsigned __int32 v25; // ecx
  int v26; // ecx
  char v27; // r9
  signed __int32 v28; // edx
  unsigned __int32 v29; // ecx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  void *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  void *v36; // rcx
  _QWORD *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rbx
  unsigned int v40; // r8d
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // rbx
  PSLIST_ENTRY result; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v48; // r8
  int v49; // eax
  _QWORD *v50; // rdx
  _QWORD *v51; // rbx
  __int64 v52; // r14
  int v53; // ecx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  void (__fastcall *v58)(__int64); // rax
  volatile signed __int32 *v59; // [rsp+40h] [rbp-61h]
  volatile signed __int32 *v60; // [rsp+40h] [rbp-61h]
  volatile signed __int32 *v61; // [rsp+40h] [rbp-61h]
  int v62; // [rsp+4Ch] [rbp-55h] BYREF
  _QWORD v63[3]; // [rsp+50h] [rbp-51h] BYREF
  __int64 v64; // [rsp+68h] [rbp-39h] BYREF
  __int128 v65; // [rsp+70h] [rbp-31h]
  __int64 v66; // [rsp+80h] [rbp-21h]
  __int128 v67; // [rsp+88h] [rbp-19h]
  _QWORD v68[2]; // [rsp+98h] [rbp-9h] BYREF
  _OWORD v69[2]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v70; // [rsp+C8h] [rbp+27h]

  v2 = 0;
  do
  {
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v3 - 17;
    if ( (*((_DWORD *)v4 + 3) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
    if ( (*((_DWORD *)v4 + 3) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v5 = v4[11];
      if ( v5 )
        TcpCheckAndDeplumbWakePattern(v4[3], v4[12], v5, *((unsigned __int16 *)v4 + 53), (__int64)(v4 + 20));
    }
    v6 = v4[11];
    if ( v6 )
    {
      v45 = v4[12];
      v66 = v4[11];
      v65 = 0LL;
      v64 = *(_QWORD *)(v45 + 40);
      v46 = *(_QWORD *)(v45 + 48);
      v67 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v46 + 152))(&v64);
    }
    v7 = v4[12];
    if ( v7 != v4[3] )
      InetDereferenceAf(v7, v6);
    v8 = (unsigned int *)v4[10];
    if ( v8 )
    {
      v9 = *v8;
      v10 = TcpCompartmentSet;
      if ( *v8 == 1 )
      {
        v11 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v10, v9, 0LL);
        LOBYTE(v48) = 0;
        v11 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v10, 0LL, v48);
      }
      v12 = *(struct _ERESOURCE ***)(v11 + 32);
      memset(v69, 0, sizeof(v69));
      v13 = *v12;
      v70 = 0LL;
      v14 = 5;
      v62 = 5;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v13, 1u);
        if ( PortTrackerEnabled )
        {
          v49 = DeleteExclusionsByKey((_DWORD)v13, (_DWORD)v4, (unsigned int)v69, 5, (__int64)&v62);
          v14 = v62;
          v2 = v49;
        }
        else
        {
          p_SharedWaiters = &v13[1].SharedWaiters;
          while ( 1 )
          {
            v16 = (PVOID *)*p_SharedWaiters;
            if ( !*p_SharedWaiters )
              break;
            if ( v16[3] == v4 )
            {
              v50 = *p_SharedWaiters;
              *p_SharedWaiters = *v16;
              DeleteExclusion(v13, v50);
            }
            else
            {
              p_SharedWaiters = (PVOID *)*p_SharedWaiters;
            }
          }
        }
        ExReleaseResourceLite(v13);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v14 )
        {
          v51 = v69;
          v52 = v14;
          do
          {
            PtClientReleasePortRange(*v51);
            *v51++ = 0LL;
            --v52;
          }
          while ( v52 );
        }
        v17 = v2 == 261;
        v2 = 0;
      }
      while ( v17 );
    }
    v18 = (void (__fastcall *)(_QWORD, _QWORD))v4[18];
    if ( v18 )
      v18(v4[19], 0LL);
    v19 = v4[9];
    if ( v19 )
    {
      v20 = *(_QWORD **)(v19 + 664);
      if ( v20 )
      {
        if ( *v20 )
          EQoSDereferenceQoSFlow(*v20);
        v53 = *(_DWORD *)(v19 + 656);
        if ( (*(_BYTE *)(v19 + 656) & 1) != 0 || (v53 & 2) != 0 && (v53 & 0x20) == 0 )
        {
          v54 = v20[1];
          if ( v54 )
            EQoSDereferenceQoSProfile(v54);
          v55 = v20[2];
          if ( v55 )
            EQoSDereferenceQoSFlow(v55);
        }
        ExFreePoolWithTag(v20, 0x65535145u);
        *(_QWORD *)(v19 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v19);
      v21 = *(_DWORD *)(v19 + 36);
      if ( (v21 & 4) != 0 )
      {
        AleNotifyEndpointTeardown(v19, 2LL);
        v21 = *(_DWORD *)(v19 + 36);
      }
      if ( (v21 & 8) != 0 )
        AleNotifyEndpointTeardown(v19, 23LL);
      v59 = (volatile signed __int32 *)(v19 + 104);
      while ( 1 )
      {
        v22 = *v59;
        if ( (*v59 & 1) == 0 )
          break;
        if ( v22 == _InterlockedCompareExchange(v59, v22 & 0xFFFFFFFE, v22) )
        {
          if ( (v22 & 0xFFFFFFFE) < 4 )
            (*(void (__fastcall **)(_QWORD))(v19 + 120))(*(_QWORD *)(v19 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v19 + 544) )
      {
        v60 = (volatile signed __int32 *)(v19 + 104);
        v23 = *(_BYTE *)(v19 + 108);
        do
        {
          v25 = *v60 & 3 | (4 * ((unsigned __int32)*v60 >> 2) - 4);
          if ( v23 && v25 < 4 )
            v25 |= 2u;
          v24 = *v60;
        }
        while ( v24 != _InterlockedCompareExchange(v60, v25, v24) );
        if ( v25 < 4 && (v25 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v19 + 120))(*(_QWORD *)(v19 + 112));
      }
      v26 = *(_DWORD *)(v19 + 24);
      if ( v26 == 6 )
      {
        if ( (*(_DWORD *)(v19 + 32) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v19 + 48);
          FwppStreamDeleteDpcQueue(v19 + 48);
          v26 = *(_DWORD *)(v19 + 24);
        }
        if ( v26 == 6 && (*(_DWORD *)(v19 + 32) & 0x10) == 0 )
          goto LABEL_43;
      }
      if ( (*(_DWORD *)(v19 + 32) & 0x200) == 0 )
      {
LABEL_43:
        v61 = (volatile signed __int32 *)(v19 + 104);
        v27 = *(_BYTE *)(v19 + 108);
        do
        {
          v29 = *v61 & 3 | (4 * ((unsigned __int32)*v61 >> 2) - 4);
          if ( v27 && v29 < 4 )
            v29 |= 2u;
          v28 = *v61;
        }
        while ( v28 != _InterlockedCompareExchange(v61, v29, v28) );
        if ( v29 < 4 && ((v29 & 1) == 0 || (v29 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v19 + 120))(*(_QWORD *)(v19 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v19 + 624);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(v19 + 624));
      }
    }
    v30 = v4[25];
    if ( v30 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v4[3] + 48LL) + 264LL))(v30);
    v31 = v4[28];
    if ( v31 )
    {
      v56 = v4[27];
      if ( v56 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v31 + 48) + 264LL))(v4[27]);
        v31 = v4[28];
      }
      InetDereferenceAf(v31, v56);
    }
    v32 = v4[6];
    if ( v32 )
      ObDereferenceSecurityDescriptor(v32, 1LL);
    v33 = (void *)v4[5];
    if ( v33 )
      ObfDereferenceObject(v33);
    ObfDereferenceObject((PVOID)v4[4]);
    v34 = v4[10];
    if ( v34 )
    {
      v35 = v4[3];
      v63[2] = 0LL;
      v63[1] = v34;
      v63[0] = *(_QWORD *)(v35 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v35 + 48) + 224LL))(v63);
    }
    if ( v4[35] )
      NetioNrtDisassociateContext(v4);
    v36 = (void *)v4[36];
    if ( v36 )
      ExFreePoolWithTag(v36, 0x49546354u);
    v37 = (_QWORD *)v4[3];
    v38 = v37[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v38
                                      + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v38 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v37);
    }
    v39 = v4[2];
    if ( !*(_DWORD *)(v39 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 16), 0xFFFFFFFF) == 1 )
    {
      v57 = *(_QWORD *)(v39 + 24);
      if ( v57 )
      {
        v58 = *(void (__fastcall **)(__int64))(v57 + 760);
        if ( v58 )
        {
          v58(v39);
          v57 = *(_QWORD *)(v39 + 24);
        }
        InetDereferenceTransport(v57);
      }
      v37 = *(_QWORD **)(v39 + 48);
      if ( v37 )
        NmrProviderDetachClientComplete(v37);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v68[1] = 0LL;
      v68[0] = v4;
      EtwEx_tidActivityInfo(v37, &ActivityStop, v68);
    }
    v40 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v41 = *((_QWORD *)TcpEndpointPool + 4);
    v42 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v40 < *(_DWORD *)TcpEndpointPool )
      v42 = v40;
    v43 = *(_QWORD *)(v41 + 8 * v42);
    if ( !*(_BYTE *)(v43 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v41 + 8 * v42));
    ++*(_DWORD *)(v43 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v43) < *(_WORD *)(v43 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v43, (PSLIST_ENTRY)v4);
    }
    else
    {
      ++*(_DWORD *)(v43 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v43 + 56))(v4, v43);
    }
  }
  while ( a1 );
  return result;
}
