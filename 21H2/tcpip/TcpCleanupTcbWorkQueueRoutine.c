/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00056F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0007E30 (TcpPeriodicTimeoutHandler.c)
 *     TcpReceive @ 0x1C000CAC0 (TcpReceive.c)
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C007B790 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C001B6E0 (TcpDereferenceListener.c)
 *     AleNotifyEndpointTeardown @ 0x1C0026034 (AleNotifyEndpointTeardown.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0077CA0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_822760760__private_IsEnabledDeviceUsage @ 0x1C00A808C (Feature_822760760__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C00F4E18 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C00F5510 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009CC (EtwEx_tidActivityInfo.c)
 *     CTcpUninitializeConnection @ 0x1C01192AC (CTcpUninitializeConnection.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0141DF0 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149844 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B37A0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rsi
  _QWORD *v6; // rbx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  signed __int32 v11; // ecx
  char v12; // r9
  signed __int32 v13; // edx
  unsigned __int32 v14; // ecx
  int v15; // eax
  int v16; // edx
  char v17; // r9
  signed __int32 v18; // edx
  unsigned __int32 v19; // ecx
  __int16 v20; // cx
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  void (__fastcall *v26)(_QWORD, _QWORD); // rax
  void *v27; // rcx
  void *v28; // rcx
  PVOID *v29; // rcx
  __int16 v30; // ax
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rbx
  _QWORD *v35; // rcx
  void *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  _QWORD *v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rbx
  __int64 v45; // rcx
  void (__fastcall *v46)(__int64); // rax
  unsigned int v47; // r8d
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // rbx
  PSLIST_ENTRY result; // rax
  volatile signed __int32 *v52; // [rsp+38h] [rbp-D0h]
  volatile signed __int32 *v53; // [rsp+38h] [rbp-D0h]
  volatile signed __int32 *v54; // [rsp+38h] [rbp-D0h]
  _QWORD v55[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v56[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v57[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v58; // [rsp+78h] [rbp-90h]
  __int128 v59; // [rsp+88h] [rbp-80h]
  PVOID P[2]; // [rsp+98h] [rbp-70h]
  __int128 v61; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v62; // [rsp+B8h] [rbp-50h]
  __int128 v63; // [rsp+C8h] [rbp-40h]
  __int128 v64; // [rsp+D8h] [rbp-30h]
  __int128 v65; // [rsp+E8h] [rbp-20h]
  __int128 v66; // [rsp+F8h] [rbp-10h]
  __int64 v67; // [rsp+108h] [rbp+0h]
  _QWORD v68[2]; // [rsp+118h] [rbp+10h] BYREF

  do
  {
    v2 = a1 - 73;
    v3 = (*((_DWORD *)a1 - 117) & 0x40000000) == 0;
    a1 = (_QWORD *)*a1;
    if ( v3 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCB was cleaned up without being closed");
    if ( (*((_DWORD *)v2 + 29) & 1) == 0 )
    {
      v4 = v2[88];
      if ( v4 )
        TcpDereferenceListener(v4);
    }
    v5 = v2[95];
    if ( v5 )
    {
      v6 = *(_QWORD **)(v5 + 664);
      if ( v6 )
      {
        if ( *v6 )
          EQoSDereferenceQoSFlow(*v6);
        v7 = *(_DWORD *)(v5 + 656);
        if ( (*(_BYTE *)(v5 + 656) & 1) != 0 || (v7 & 2) != 0 && (v7 & 0x20) == 0 )
        {
          v8 = v6[1];
          if ( v8 )
            EQoSDereferenceQoSProfile(v8);
          v9 = v6[2];
          if ( v9 )
            EQoSDereferenceQoSFlow(v9);
        }
        ExFreePoolWithTag(v6, 0x65535145u);
        *(_QWORD *)(v5 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v5);
      v10 = *(_DWORD *)(v5 + 36);
      if ( (v10 & 4) != 0 )
      {
        AleNotifyEndpointTeardown(v5, 2LL);
        v10 = *(_DWORD *)(v5 + 36);
      }
      if ( (v10 & 8) != 0 )
        AleNotifyEndpointTeardown(v5, 23LL);
      v52 = (volatile signed __int32 *)(v5 + 104);
      while ( 1 )
      {
        v11 = *v52;
        if ( (*v52 & 1) == 0 )
          break;
        if ( v11 == _InterlockedCompareExchange(v52, v11 & 0xFFFFFFFE, v11) )
        {
          if ( (v11 & 0xFFFFFFFE) < 4 )
            (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v5 + 544) )
      {
        v53 = (volatile signed __int32 *)(v5 + 104);
        v12 = *(_BYTE *)(v5 + 108);
        do
        {
          v14 = *v53 & 3 | (4 * ((unsigned __int32)*v53 >> 2) - 4);
          if ( v12 && v14 < 4 )
            v14 |= 2u;
          v13 = *v53;
        }
        while ( v13 != _InterlockedCompareExchange(v53, v14, v13) );
        if ( v14 < 4 && ((v14 & 1) == 0 || (v14 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
      }
      v15 = *(_DWORD *)(v5 + 24);
      if ( v15 == 6 )
      {
        v16 = *(_DWORD *)(v5 + 32);
        if ( (v16 & 0x10) == 0 && (v16 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v5 + 48);
          FwppStreamDeleteDpcQueue(v5 + 48);
          v15 = *(_DWORD *)(v5 + 24);
        }
      }
      if ( (v15 != 6 || (*(_DWORD *)(v5 + 32) & 0x10) != 0) && (*(_DWORD *)(v5 + 32) & 0x200) != 0 )
      {
        if ( KeGetCurrentIrql() )
          NetioInsertWorkQueue(&endpointCleanupWorkQueue, v5 + 624);
        else
          WfpAlepEndpointCleanupWorkQueueRoutine(v5 + 624);
      }
      else
      {
        v54 = (volatile signed __int32 *)(v5 + 104);
        v17 = *(_BYTE *)(v5 + 108);
        do
        {
          v19 = *v54 & 3 | (4 * ((unsigned __int32)*v54 >> 2) - 4);
          if ( v17 && v19 < 4 )
            v19 |= 2u;
          v18 = *v54;
        }
        while ( v18 != _InterlockedCompareExchange(v54, v19, v18) );
        if ( v19 < 4 && ((v19 & 1) == 0 || (v19 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
      }
    }
    v20 = *((_WORD *)v2 + 345);
    if ( (v20 & 0x800) != 0 )
    {
      if ( (v2[85] & 7) == 2 )
      {
        CTcpUninitializeConnection(v2 + 26);
        v20 = *((_WORD *)v2 + 345);
      }
      v20 &= ~0x800u;
      *((_WORD *)v2 + 345) = v20;
    }
    if ( v2[96] )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2[2] + 48LL) + 264LL))(v2[96]);
      v20 = *((_WORD *)v2 + 345);
    }
    if ( (v20 & 8) != 0 )
    {
      v21 = v2[3];
      if ( v21 )
      {
        v67 = 0LL;
        v61 = v21;
        v22 = v2[2];
        v62 = 0LL;
        LODWORD(v62) = 32;
        v65 = 0LL;
        v23 = *(_QWORD *)(v22 + 48);
        v63 = 0LL;
        *((_QWORD *)&v65 + 1) = 0LL;
        v64 = 0LL;
        v66 = 0LL;
        (*(void (__fastcall **)(__int128 *))(v23 + 88))(&v61);
      }
    }
    if ( v2[3] )
    {
      v55[0] = v2[3];
      v24 = v2[2];
      v55[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v24 + 48) + 72LL))(v55);
    }
    v25 = v2[97];
    if ( v25 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[2] + 48LL) + 128LL))(v25);
    v26 = (void (__fastcall *)(_QWORD, _QWORD))v2[69];
    if ( v26 )
      v26(v2[70], 0LL);
    v27 = (void *)v2[100];
    if ( v27 )
      ExFreePoolWithTag(v27, 0);
    v28 = (void *)v2[68];
    if ( v28 )
      ExFreePoolWithTag(v28, 0);
    v29 = (PVOID *)v2[98];
    if ( v29 )
    {
      v30 = *((_WORD *)v2 + 332);
      if ( (v30 & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v2[98], 0);
        v30 = *((_WORD *)v2 + 332);
        v29 = (PVOID *)v2[98];
      }
      if ( (v30 & 4) != 0 )
      {
        ExFreePoolWithTag(v29[1], 0);
        v30 = *((_WORD *)v2 + 332);
        v29 = (PVOID *)v2[98];
      }
      if ( (v30 & 2) != 0 )
      {
        ExFreePoolWithTag(v29[2], 0);
        v30 = *((_WORD *)v2 + 332);
        v29 = (PVOID *)v2[98];
      }
      if ( (v30 & 8) != 0 )
      {
        ExFreePoolWithTag(v29[3], 0);
        v30 = *((_WORD *)v2 + 332);
        v29 = (PVOID *)v2[98];
      }
      if ( (v30 & 0x10) != 0 )
      {
        ExFreePoolWithTag(v29[4], 0);
        v30 = *((_WORD *)v2 + 332);
        v29 = (PVOID *)v2[98];
      }
      if ( (v30 & 0x20) != 0 )
      {
        ExFreePoolWithTag(v29[5], 0);
        v30 = *((_WORD *)v2 + 332);
      }
      if ( (v30 & 0x40) != 0 )
      {
        v31 = v2[98];
        v32 = *(_QWORD *)(v31 + 48);
        if ( *(_QWORD *)(v32 + 32) )
        {
          FsbFree(*(_QWORD *)(v32 + 32));
          *(_QWORD *)(v32 + 32) = 0LL;
          v31 = v2[98];
        }
        ExFreePoolWithTag(*(PVOID *)(v31 + 48), 0);
      }
      v33 = v2[98];
      v34 = *(_QWORD *)(v33 + 56);
      if ( v34 )
      {
        if ( *(_QWORD *)(v34 + 32) )
        {
          FsbFree(*(_QWORD *)(v34 + 32));
          *(_QWORD *)(v34 + 32) = 0LL;
          v33 = v2[98];
        }
        FsbFree(*(_QWORD *)(v33 + 56));
      }
      v35 = (_QWORD *)v2[98];
      if ( v35[8] )
      {
        FsbFree(v35[8]);
        v35 = (_QWORD *)v2[98];
      }
      ExFreePoolWithTag(v35, 0);
      v2[98] = 0LL;
    }
    v36 = (void *)v2[99];
    if ( v36 )
      ExFreePoolWithTag(v36, 0);
    v37 = v2[92];
    if ( v37 )
      ObDereferenceSecurityDescriptor(v37, 1LL);
    ObfDereferenceObject((PVOID)v2[91]);
    if ( (*((_BYTE *)v2 + 690) & 2) == 0 )
    {
      v38 = v2[4];
      if ( v38 )
      {
        v57[1] = 0LL;
        v58 = 0LL;
        v59 = 0LL;
        *(_OWORD *)P = 0LL;
        v57[0] = v38;
        NetioNcmTlObjectRequest(v57, 2LL);
        if ( !(unsigned int)Feature_822760760__private_IsEnabledDeviceUsage(v39) && P[0] )
          ExFreePoolWithTag(P[0], 0);
        NetioNcmTlObjectRequest(v57, 4LL);
      }
    }
    if ( v2[124] )
      NetioNrtDisassociateContext(v2);
    v40 = v2[123];
    if ( v40 )
    {
      v41 = v2[2];
      v56[2] = 0LL;
      v56[1] = v40;
      v56[0] = *(_QWORD *)(v41 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v41 + 48) + 224LL))(v56);
    }
    v42 = (_QWORD *)v2[2];
    v43 = v42[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v43
                                      + (unsigned int)(*(_DWORD *)(v43 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v43 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v43 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v42);
    }
    v44 = v2[1];
    if ( !*(_DWORD *)(v44 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 16), 0xFFFFFFFF) == 1 )
    {
      v45 = *(_QWORD *)(v44 + 24);
      if ( v45 )
      {
        v46 = *(void (__fastcall **)(__int64))(v45 + 760);
        if ( v46 )
        {
          v46(v44);
          v45 = *(_QWORD *)(v44 + 24);
        }
        InetDereferenceTransport(v45);
      }
      v42 = *(_QWORD **)(v44 + 48);
      if ( v42 )
        NmrProviderDetachClientComplete(v42);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v68[1] = 0LL;
      v68[0] = v2;
      EtwEx_tidActivityInfo(v42, &ActivityStop, v68);
    }
    v47 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v48 = *((_QWORD *)TcpEndpointPool + 4);
    v49 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v47 < *(_DWORD *)TcpEndpointPool )
      v49 = v47;
    v50 = *(_QWORD *)(v48 + 8 * v49);
    if ( !*(_BYTE *)(v50 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v48 + 8 * v49));
    ++*(_DWORD *)(v50 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v50) < *(_WORD *)(v50 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v50, (PSLIST_ENTRY)v2);
    }
    else
    {
      ++*(_DWORD *)(v50 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v50 + 56))(v2, v50);
    }
  }
  while ( a1 );
  return result;
}
