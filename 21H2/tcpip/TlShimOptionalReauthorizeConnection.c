/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C006DC40
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C006D4B0 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C0121444 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     AlepEdgeIFCacheAction @ 0x1C001F210 (AlepEdgeIFCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x1C001F3E8 (AleEdgeIFsFlushCache.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C003B934 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     AleReleaseEndpointLock @ 0x1C0056740 (AleReleaseEndpointLock.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006591C (WfpAleModifyFlagsAtomic.c)
 *     WfpAleReauthorizeConnection @ 0x1C006EB18 (WfpAleReauthorizeConnection.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WPP_SF_qIDDd @ 0x1C00A905C (WPP_SF_qIDDd.c)
 *     AleAcquireEndpointLock @ 0x1C01202DC (AleAcquireEndpointLock.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0131388 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0135F60 (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E498 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpQueryForSingleProfile @ 0x1C01C102C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        KSPIN_LOCK *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20)
{
  bool v20; // zf
  volatile signed __int32 *v21; // r14
  int v22; // r12d
  __int64 v23; // r15
  unsigned __int16 v24; // bx
  unsigned __int16 v25; // di
  __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned int ProfileIdFromPacketInbound; // r13d
  __int64 v29; // rsi
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v31; // rdx
  PVOID v32; // rcx
  int v33; // edi
  int v34; // r15d
  unsigned int v35; // eax
  int v36; // r8d
  int v37; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v39; // si
  _QWORD **v40; // rcx
  _QWORD *v41; // rax
  _QWORD *v42; // rbx
  KIRQL v43; // si
  _QWORD *v44; // rax
  _QWORD *v45; // rdi
  bool v46; // cc
  int v47; // ebx
  KIRQL v48; // si
  _QWORD **v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rdi
  KIRQL v52; // si
  _QWORD *v53; // rax
  _QWORD *v54; // rbx
  __int64 v55; // rdi
  char v56; // bl
  __int64 v57; // rsi
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rax
  int v61; // r9d
  __int64 v62; // rcx
  char v63; // bl
  bool v64; // r14
  __int64 v65; // rdi
  char v66; // al
  char v67; // r15
  char v68; // al
  _QWORD *v69; // rax
  __int64 result; // rax
  int v71; // r14d
  int v72; // ebx
  unsigned __int16 v73; // di
  int v74; // eax
  unsigned int v75; // r14d
  char v76; // r12
  int v77; // edi
  char v78; // bl
  _SLIST_ENTRY *v79; // r14
  int v80; // ecx
  char v81; // r15
  _SLIST_ENTRY *v82; // rax
  _QWORD *v83; // rcx
  PSLIST_ENTRY v84; // rcx
  _QWORD *v85; // rcx
  int v86; // eax
  int v87; // eax
  __int64 v88; // r9
  int v89; // [rsp+48h] [rbp-E8h]
  unsigned int v90; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v91; // [rsp+B4h] [rbp-7Ch]
  int v92; // [rsp+B8h] [rbp-78h]
  unsigned int v93; // [rsp+BCh] [rbp-74h]
  int v95; // [rsp+D0h] [rbp-60h]
  int v96; // [rsp+D8h] [rbp-58h] BYREF
  int v97; // [rsp+DCh] [rbp-54h] BYREF
  int v98; // [rsp+E0h] [rbp-50h]
  PKSPIN_LOCK v99; // [rsp+E8h] [rbp-48h]
  PVOID Context; // [rsp+F0h] [rbp-40h] BYREF
  PSLIST_ENTRY v101; // [rsp+F8h] [rbp-38h] BYREF
  volatile signed __int32 *v102; // [rsp+100h] [rbp-30h]
  __int64 v103[2]; // [rsp+108h] [rbp-28h] BYREF
  __int128 v104; // [rsp+118h] [rbp-18h]
  __int64 v105; // [rsp+128h] [rbp-8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v107; // [rsp+148h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v108; // [rsp+160h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v109; // [rsp+178h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v110; // [rsp+190h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v111; // [rsp+1A8h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v112; // [rsp+1C0h] [rbp+90h] BYREF

  v91 = a2;
  v20 = (*(_DWORD *)(a3 + 36) & 0x80000) == 0;
  v21 = (volatile signed __int32 *)(a3 + 36);
  v99 = a1;
  v22 = a4;
  v95 = 1;
  v23 = a3;
  v92 = 0;
  *(_OWORD *)v103 = 0LL;
  v105 = 0LL;
  v104 = 0LL;
  v102 = (volatile signed __int32 *)(a3 + 36);
  if ( !v20 )
  {
    v22 = a4 | 0x200;
    WfpAleModifyFlagsAtomic(v21, 0x80000u, 0);
  }
  v96 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v96)
      || (v92 = v96, v96 != *(_DWORD *)(a5 + 48)) )
    {
      v22 |= 1u;
    }
  }
  v24 = 82;
  v25 = 85;
  if ( *(_WORD *)(v23 + 40) != 2 )
  {
    v24 = 86;
    v25 = 89;
  }
  if ( v24 <= v25 )
  {
    while ( 1 )
    {
      v97 = 0;
      KfdGetLayerPreclassifyEpoch(v24, &v97);
      if ( v97 != *(_DWORD *)(v23 + 4LL * ((v24 - 82) % 4) + 384) )
        break;
      if ( ++v24 > v25 )
        goto LABEL_14;
    }
    v22 |= 0x8000u;
  }
LABEL_14:
  if ( a16 == 1 || (v26 = 0LL, a16) )
  {
    v26 = a13;
    v27 = 0LL;
    if ( a16 != 1 )
      v26 = 0LL;
  }
  else
  {
    v27 = a12;
  }
  Context = 0LL;
  ProfileIdFromPacketInbound = 0;
  v90 = 0;
  v29 = a14;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 48) + 20LL) != 131 )
  {
    if ( v27 || !v26 )
    {
      ProfileIdFromPacketInbound = *(_DWORD *)(a14 + 56);
      v90 = ProfileIdFromPacketInbound;
      goto LABEL_97;
    }
    v34 = *(_DWORD *)(v26 + 272);
    v90 = 0;
    v35 = 0;
    v36 = 0;
    v98 = 0;
    v37 = 0;
    if ( !v34 )
      goto LABEL_90;
    ThreadObjectCompartmentId = **(_DWORD **)a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v39 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C01FE7F8);
    if ( !KeTestSpinLock(&qword_1C01FE7F0) )
    {
      _InterlockedDecrement(&dword_1C01FE7F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FE7F0, &LockHandle);
      _InterlockedIncrement(&dword_1C01FE7F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v40 = (_QWORD **)(qword_1C01FE7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FE7E4 - 1)));
    v41 = *v40;
    if ( *v40 == v40 )
    {
LABEL_41:
      v42 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v42 = v41 - 6;
        if ( *((_DWORD *)v41 - 12) == ThreadObjectCompartmentId )
          break;
        v41 = (_QWORD *)*v41;
        if ( v41 == v40 )
          goto LABEL_41;
      }
      _InterlockedIncrement((volatile signed __int32 *)v42 + 8);
    }
    _InterlockedDecrement(&dword_1C01FE7F8);
    KeLowerIrql(v39);
    if ( v42 )
    {
      v43 = KfRaiseIrql(2u);
      memset(&v107, 0, sizeof(v107));
      _InterlockedIncrement((volatile signed __int32 *)v42 + 38);
      if ( !KeTestSpinLock(v42 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v42 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v42 + 18, &v107);
        _InterlockedIncrement((volatile signed __int32 *)v42 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v107);
      }
      v44 = (_QWORD *)v42[20];
      if ( v44 == v42 + 20 )
      {
LABEL_48:
        v45 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v45 = v44 - 22;
          if ( *((_DWORD *)v44 - 42) == v34 )
            break;
          v44 = (_QWORD *)*v44;
          if ( v44 == v42 + 20 )
            goto LABEL_48;
        }
        _InterlockedIncrement((volatile signed __int32 *)v45 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v42 + 38);
      KeLowerIrql(v43);
      if ( *((int *)v42 + 8) <= 0 )
        goto LABEL_82;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v42 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v42[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v42);
      if ( v45 )
      {
        v46 = *((_DWORD *)v45 + 38) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v45 + 14);
        v90 = ProfileIdFromPacketInbound;
        v98 = 1;
        if ( v46 )
          goto LABEL_82;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v45 + 38, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            (PIO_WORKITEM)v45[18],
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            v45);
      }
    }
    v47 = **(_DWORD **)a14;
    if ( !v47 )
      v47 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v48 = KfRaiseIrql(2u);
    memset(&v108, 0, sizeof(v108));
    _InterlockedIncrement(dword_1C01F8D88);
    if ( !KeTestSpinLock(&qword_1C01F8D80) )
    {
      _InterlockedDecrement(dword_1C01F8D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8D80, &v108);
      _InterlockedIncrement(dword_1C01F8D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
    }
    v49 = (_QWORD **)(qword_1C01F8D78 + 16LL * (v47 & (unsigned int)(dword_1C01F8D74 - 1)));
    v50 = *v49;
    if ( *v49 == v49 )
    {
LABEL_63:
      v51 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v51 = v50 - 6;
        if ( *((_DWORD *)v50 - 12) == v47 )
          break;
        v50 = (_QWORD *)*v50;
        if ( v50 == v49 )
          goto LABEL_63;
      }
      _InterlockedIncrement((volatile signed __int32 *)v51 + 8);
    }
    _InterlockedDecrement(dword_1C01F8D88);
    KeLowerIrql(v48);
    if ( !v51 )
      goto LABEL_83;
    v52 = KfRaiseIrql(2u);
    memset(&v109, 0, sizeof(v109));
    _InterlockedIncrement((volatile signed __int32 *)v51 + 38);
    if ( !KeTestSpinLock(v51 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v51 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v51 + 18, &v109);
      _InterlockedIncrement((volatile signed __int32 *)v51 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
    }
    v53 = (_QWORD *)v51[20];
    if ( v53 == v51 + 20 )
    {
LABEL_70:
      v54 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v54 = v53 - 22;
        if ( *((_DWORD *)v53 - 42) == v34 )
          break;
        v53 = (_QWORD *)*v53;
        if ( v53 == v51 + 20 )
          goto LABEL_70;
      }
      _InterlockedIncrement((volatile signed __int32 *)v54 + 38);
    }
    _InterlockedDecrement((volatile signed __int32 *)v51 + 38);
    KeLowerIrql(v52);
    if ( *((int *)v51 + 8) <= 0 )
      goto LABEL_82;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v51 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v51[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v51);
    if ( !v54 )
    {
LABEL_83:
      v35 = 0;
      v37 = 0;
      goto LABEL_84;
    }
    v37 = 1;
    v35 = *((_DWORD *)v54 + 14);
    v93 = v35;
    if ( *((int *)v54 + 38) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v54 + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          (PIO_WORKITEM)v54[18],
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          v54);
        v35 = v93;
        v37 = 1;
      }
LABEL_84:
      v36 = v98;
      if ( v98 )
      {
        if ( !v37 )
          goto LABEL_91;
      }
      else if ( v37 )
      {
        ProfileIdFromPacketInbound = v35;
        v90 = v35;
        goto LABEL_92;
      }
      if ( ProfileIdFromPacketInbound < v35 )
      {
        v90 = ProfileIdFromPacketInbound;
        goto LABEL_91;
      }
LABEL_90:
      ProfileIdFromPacketInbound = v35;
      v90 = v35;
LABEL_91:
      if ( v36 )
      {
        v29 = a14;
LABEL_95:
        v23 = a3;
        v21 = v102;
        goto LABEL_97;
      }
LABEL_92:
      v29 = a14;
      if ( !v37 )
      {
        ProfileIdFromPacketInbound = *(_DWORD *)(a14 + 56);
        v23 = a3;
        v21 = v102;
        v90 = ProfileIdFromPacketInbound;
        goto LABEL_97;
      }
      goto LABEL_95;
    }
LABEL_82:
    KeBugCheck(0x1Cu);
  }
  if ( v27 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           a14,
                                           a10,
                                           0,
                                           v27,
                                           (__int64)&Context,
                                           0LL);
    v32 = Context;
    v33 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)Context + 14);
      v90 = ProfileIdFromPacketInbound;
      IppDereferenceInterface(Context);
    }
    if ( v33 == -1073741802 || v33 == -1073741267 )
      IppResolveNeighbor(v27, 0LL, 1, 0);
    if ( !ProfileIdFromPacketInbound && *(_DWORD *)(*(_QWORD *)(a14 + 48) + 24LL) == 14 )
    {
      ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v32, v31);
      v90 = ProfileIdFromPacketInbound;
    }
  }
  else if ( v26 )
  {
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a14, a2, v26);
    v90 = ProfileIdFromPacketInbound;
  }
LABEL_97:
  v55 = *(_QWORD *)(v29 + 16);
  v56 = 0;
  v20 = (*(_BYTE *)(v23 + 296) & 1) == 0;
  v57 = v23 + 272;
  memset(&v110, 0, sizeof(v110));
  if ( !v20 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      AleAcquireEndpointLock(v23, &v110);
      v60 = v23 + 280;
      if ( v23 != -280 )
      {
        while ( 1 )
        {
          v59 = *(_QWORD *)(v60 - 8);
          if ( v59 == v55 )
            break;
          v60 = *(_QWORD *)v60;
          if ( !v60 )
            goto LABEL_113;
        }
        v61 = *(_DWORD *)(v60 + 12);
        if ( v61 != ProfileIdFromPacketInbound )
        {
          v56 = 1;
          *(_WORD *)(v60 + 8) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              WPP_GLOBAL_Control,
              v23,
              v59,
              v61,
              ProfileIdFromPacketInbound);
          }
        }
      }
LABEL_113:
      AleReleaseEndpointLock(v59, &v110);
    }
    else
    {
      v58 = *(unsigned int *)(v23 + 300);
      if ( ProfileIdFromPacketInbound != (_DWORD)v58 )
      {
        v56 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v58, v23, 0LL, v58, ProfileIdFromPacketInbound);
        }
      }
    }
  }
  if ( (*v21 & 0x8000) != 0
    && ProfileIdFromPacketInbound
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v23, ProfileIdFromPacketInbound) )
  {
    _InterlockedAnd(v21, 0xFFFF7FFF);
  }
  if ( v56 )
  {
    v22 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !ProfileIdFromPacketInbound )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(v23 + 32) & 0x100000) == 0 && (*((_DWORD *)v99 + 9) & 0x800) != 0 )
  {
    v22 |= 0x80u;
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)v99 + 9, 0x800u, 0);
  }
  if ( (*v21 & 0x800000) != 0 )
  {
    v22 |= 0x4000u;
    WfpAleModifyFlagsAtomic(v21, 0x800000u, 0);
  }
  if ( v22 )
  {
    if ( (v22 & 1) != 0 )
      AleEdgeIFsFlushCache(v23, v92);
    v71 = a16;
LABEL_162:
    v72 = a11;
    v73 = a7;
    v74 = WfpAleReauthorizeConnection(
            v99,
            a10,
            a7,
            a6,
            a11,
            a8,
            v89,
            a9,
            a17,
            a18,
            a14,
            a15,
            v22,
            v71,
            a12,
            a13,
            a19,
            a20,
            (__int64)v103);
    if ( (v22 & 1) != 0 )
      *(_DWORD *)(v23 + 376) = v92;
    if ( v74 >= 0 )
    {
      v75 = 1;
    }
    else
    {
      if ( (v105 & 0x20000000) != 0 && v71 == 1 )
        v75 = 3;
      else
        v75 = 0;
      if ( (BYTE12(v104) & 1) != 0 )
        v75 = 2;
      v95 = v75;
    }
    if ( gCachePerInterfaceProfileCrossing )
      v76 = v22 & 8;
    else
      v76 = (v22 & 0xE) == 8;
    if ( v75 != 2 )
    {
      if ( !gCachePerInterfaceProfileCrossing && v76 )
      {
LABEL_209:
        if ( !v75 || v75 == 3 )
        {
          if ( *((_DWORD *)v99 + 6) != 6 || (v86 = *((_DWORD *)v99 + 8), (v86 & 0x10) != 0) )
          {
            if ( (*(_DWORD *)(v23 + 32) & 0x8800) == 0 )
              WfpAleCloseRemoteEndpointConnection(v23);
            return v75;
          }
          if ( (v86 & 0x800) == 0 )
          {
            v87 = v99[4] & 0x8020;
            if ( gDropTCPIfInterfaceDisconnected != 1 )
            {
              if ( v87 != 32 || !*(_DWORD *)(a14 + 40) )
                return v75;
              goto LABEL_219;
            }
            if ( v87 == 32 )
            {
LABEL_219:
              WfpAleModifyFlagsAtomic((volatile signed __int32 *)v99 + 8, 0x800u, 1);
              AleRequestTcpConnectionAbort(v91, a10, v73, v72, *(_DWORD *)(v88 + 28), a8);
            }
          }
        }
        return v75;
      }
      v77 = (*(_DWORD *)(v23 + 32) & 0x100000) == 0;
      if ( v75 == 1 )
        v78 = 1;
      else
        v78 = (v75 != 0) + 2;
      memset(&v112, 0, sizeof(v112));
      v79 = *(_SLIST_ENTRY **)(a14 + 16);
      if ( (*(_BYTE *)(v57 + 24) & 1) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &v112);
        while ( *(_DWORD *)(v23 + 8) )
          ;
        if ( *(_DWORD *)(v57 + 32) == v92 )
        {
          v80 = a16;
          v81 = a16 == v77;
          if ( *(_QWORD *)v57 )
          {
            if ( *(_SLIST_ENTRY **)v57 == v79 )
            {
              v82 = (_SLIST_ENTRY *)v57;
            }
            else
            {
              v83 = *(_QWORD **)(v57 + 8);
              if ( v83 )
              {
                while ( 1 )
                {
                  v82 = (_SLIST_ENTRY *)(v83 - 1);
                  if ( (_SLIST_ENTRY *)*(v83 - 1) == v79 )
                    break;
                  v83 = (_QWORD *)*v83;
                  if ( !v83 )
                    goto LABEL_193;
                }
              }
              else
              {
LABEL_193:
                v82 = 0LL;
              }
              v80 = a16;
            }
            v101 = v82;
            if ( v82 )
            {
              if ( v80 == 1 )
              {
                LOBYTE(v82[1].Next) = v78;
                if ( v77 == 1 )
                  BYTE1(v82[1].Next) = v78;
              }
              else
              {
                BYTE1(v82[1].Next) = v78;
                if ( v80 == v77 )
                  LOBYTE(v82[1].Next) = v78;
              }
              HIDWORD(v82[1].Next) = v90;
            }
            else if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v101) )
            {
              v84 = v101;
              if ( v101 )
              {
                *v101 = 0LL;
                v84[1].Next = 0LL;
                v84->Next = v79;
                AlepEdgeIFCacheAction((__int64)v84, a16, v78, v81, v90);
                *++v85 = *(_QWORD *)(v57 + 8);
                *(_QWORD *)(v57 + 8) = v85;
              }
            }
          }
          else
          {
            *(_QWORD *)v57 = v79;
            AlepEdgeIFCacheAction(v57, a16, v78, v81, v90);
          }
          v23 = a3;
        }
        KeReleaseInStackQueuedSpinLock(&v112);
      }
      v75 = v95;
      v73 = a7;
      v72 = a11;
    }
    if ( !v76 )
      return v75;
    goto LABEL_209;
  }
  v62 = a14;
  v63 = 0;
  v64 = 0;
  v20 = (*(_BYTE *)(v23 + 296) & 1) == 0;
  v65 = *(_QWORD *)(a14 + 16);
  memset(&v111, 0, sizeof(v111));
  if ( v20 )
  {
LABEL_156:
    v71 = a16;
    v22 = 2;
    if ( a16 != 1 )
      v22 = 4;
    goto LABEL_162;
  }
  if ( *(_DWORD *)(v23 + 304) == v92 && *(_QWORD *)v57 == v65 )
  {
    v66 = a16 == 1 ? *(_BYTE *)(v23 + 288) : *(_BYTE *)(v23 + 289);
    if ( v66 )
    {
      v63 = v66;
      if ( *(_DWORD *)(v23 + 304) == v92 )
        goto LABEL_151;
    }
  }
  v67 = v63;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v111);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  if ( *(_DWORD *)(v57 + 32) == v92 )
  {
    if ( *(_QWORD *)v57 != v65 )
    {
      v69 = *(_QWORD **)(v57 + 8);
      if ( !v69 )
        goto LABEL_149;
      while ( *(v69 - 1) != v65 )
      {
        v69 = (_QWORD *)*v69;
        if ( !v69 )
          goto LABEL_149;
      }
    }
    if ( a16 == 1 )
      v68 = *(_BYTE *)(v57 + 16);
    else
      v68 = *(_BYTE *)(v57 + 17);
    v63 = v68;
    v64 = v68 != 0;
    if ( !v68 )
      v63 = v67;
  }
LABEL_149:
  KeReleaseInStackQueuedSpinLock(&v111);
  v23 = a3;
  if ( !v64 )
    goto LABEL_156;
  v62 = a14;
LABEL_151:
  if ( v63 == 1 )
    return 1LL;
  LODWORD(v103[0]) = 4097;
  WfpAleReauthorizeConnection(
    v99,
    a10,
    a7,
    a6,
    a11,
    a8,
    v89,
    a9,
    a17,
    a18,
    v62,
    a15,
    0,
    a16,
    a12,
    a13,
    a19,
    0LL,
    (__int64)v103);
  result = 3LL;
  if ( v63 == 2 )
    return 0LL;
  return result;
}
