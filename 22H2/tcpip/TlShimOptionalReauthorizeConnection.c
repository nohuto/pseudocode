/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C00196F0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0018F60 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C011FCD4 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAleModifyFlagsAtomic @ 0x1C00113CC (WfpAleModifyFlagsAtomic.c)
 *     WfpAleReauthorizeConnection @ 0x1C001A5C8 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C002AA84 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     AleReleaseEndpointLock @ 0x1C0045764 (AleReleaseEndpointLock.c)
 *     AlepEdgeIFCacheAction @ 0x1C004C130 (AlepEdgeIFCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x1C004C308 (AleEdgeIFsFlushCache.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WPP_SF_qIDDd @ 0x1C00A5E3C (WPP_SF_qIDDd.c)
 *     AleAcquireEndpointLock @ 0x1C011EB6C (AleAcquireEndpointLock.c)
 *     AleRequestTcpConnectionAbort @ 0x1C012FA88 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0134600 (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013CA48 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpQueryForSingleProfile @ 0x1C01BF2FC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01BF3AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        KSPIN_LOCK *a1,
        unsigned __int16 a2,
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
  __int64 v32; // r8
  __int64 v33; // r9
  PVOID v34; // rcx
  int v35; // edi
  int v36; // r15d
  unsigned int v37; // eax
  int v38; // r8d
  int v39; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v41; // si
  _QWORD **v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rbx
  KIRQL v45; // si
  _QWORD *v46; // rax
  volatile signed __int32 *v47; // rdi
  bool v48; // cc
  int v49; // ebx
  KIRQL v50; // si
  _QWORD **v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rdi
  KIRQL v54; // si
  _QWORD *v55; // rax
  volatile signed __int32 *v56; // rbx
  __int64 v57; // rdi
  char v58; // bl
  __int64 v59; // rsi
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 *v62; // rax
  int v63; // r9d
  __int64 v64; // rcx
  char v65; // bl
  bool v66; // r14
  __int64 v67; // rdi
  char v68; // al
  char v69; // r15
  char v70; // al
  _QWORD *v71; // rax
  __int64 result; // rax
  int v73; // r14d
  int v74; // ebx
  unsigned __int16 v75; // di
  int v76; // eax
  unsigned int v77; // r14d
  char v78; // r12
  int v79; // edi
  unsigned __int8 v80; // bl
  __int64 v81; // r14
  int v82; // ecx
  bool v83; // r15
  _QWORD *v84; // rax
  _QWORD *v85; // rcx
  _QWORD *v86; // rcx
  _QWORD *v87; // rcx
  int v88; // eax
  int v89; // eax
  __int64 v90; // r9
  int v91; // [rsp+48h] [rbp-E8h]
  unsigned int v92; // [rsp+B0h] [rbp-80h]
  unsigned int v94; // [rsp+B8h] [rbp-78h]
  unsigned int v95; // [rsp+BCh] [rbp-74h]
  int v97; // [rsp+D0h] [rbp-60h]
  unsigned int v98; // [rsp+D8h] [rbp-58h] BYREF
  int v99; // [rsp+DCh] [rbp-54h] BYREF
  int v100; // [rsp+E0h] [rbp-50h]
  PKSPIN_LOCK v101; // [rsp+E8h] [rbp-48h]
  PVOID Context; // [rsp+F0h] [rbp-40h] BYREF
  _OWORD *v103; // [rsp+F8h] [rbp-38h] BYREF
  volatile signed __int32 *v104; // [rsp+100h] [rbp-30h]
  __int64 v105[2]; // [rsp+108h] [rbp-28h] BYREF
  __int128 v106; // [rsp+118h] [rbp-18h]
  __int64 v107; // [rsp+128h] [rbp-8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v109; // [rsp+148h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v110; // [rsp+160h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v111; // [rsp+178h] [rbp+48h] BYREF
  __int128 v112; // [rsp+190h] [rbp+60h] BYREF
  __int64 v113; // [rsp+1A0h] [rbp+70h]
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+1A8h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+1C0h] [rbp+90h] BYREF

  v20 = (*(_DWORD *)(a3 + 36) & 0x80000) == 0;
  v21 = (volatile signed __int32 *)(a3 + 36);
  v101 = a1;
  v22 = a4;
  v97 = 1;
  v23 = a3;
  v94 = 0;
  *(_OWORD *)v105 = 0LL;
  v107 = 0LL;
  v106 = 0LL;
  v104 = (volatile signed __int32 *)(a3 + 36);
  if ( !v20 )
  {
    v22 = a4 | 0x200;
    WfpAleModifyFlagsAtomic(v21, 0x80000u, 0);
  }
  v98 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v98)
      || (v94 = v98, v98 != *(_DWORD *)(a5 + 48)) )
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
      v99 = 0;
      KfdGetLayerPreclassifyEpoch(v24, &v99);
      if ( v99 != *(_DWORD *)(v23 + 4LL * ((v24 - 82) % 4) + 384) )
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
  v92 = 0;
  v29 = a14;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 48) + 20LL) != 131 )
  {
    if ( v27 || !v26 )
    {
      ProfileIdFromPacketInbound = *(_DWORD *)(a14 + 56);
      v92 = ProfileIdFromPacketInbound;
      goto LABEL_97;
    }
    v36 = *(_DWORD *)(v26 + 272);
    v92 = 0;
    v37 = 0;
    v38 = 0;
    v100 = 0;
    v39 = 0;
    if ( !v36 )
      goto LABEL_90;
    ThreadObjectCompartmentId = **(_DWORD **)a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v41 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C01FD7F8);
    if ( !KeTestSpinLock(&qword_1C01FD7F0) )
    {
      _InterlockedDecrement(&dword_1C01FD7F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD7F0, &LockHandle);
      _InterlockedIncrement(&dword_1C01FD7F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v42 = (_QWORD **)(qword_1C01FD7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD7E4 - 1)));
    v43 = *v42;
    if ( *v42 == v42 )
    {
LABEL_41:
      v44 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v44 = v43 - 6;
        if ( *((_DWORD *)v43 - 12) == ThreadObjectCompartmentId )
          break;
        v43 = (_QWORD *)*v43;
        if ( v43 == v42 )
          goto LABEL_41;
      }
      _InterlockedIncrement((volatile signed __int32 *)v44 + 8);
    }
    _InterlockedDecrement(&dword_1C01FD7F8);
    KeLowerIrql(v41);
    if ( v44 )
    {
      v45 = KfRaiseIrql(2u);
      memset(&v109, 0, sizeof(v109));
      _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
      if ( !KeTestSpinLock(v44 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v44 + 18, &v109);
        _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
      }
      v46 = (_QWORD *)v44[20];
      if ( v46 == v44 + 20 )
      {
LABEL_48:
        v47 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v47 = (volatile signed __int32 *)(v46 - 22);
          if ( *((_DWORD *)v46 - 42) == v36 )
            break;
          v46 = (_QWORD *)*v46;
          if ( v46 == v44 + 20 )
            goto LABEL_48;
        }
        _InterlockedIncrement(v47 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
      KeLowerIrql(v45);
      if ( *((int *)v44 + 8) <= 0 )
        goto LABEL_82;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v44[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v44);
      if ( v47 )
      {
        v48 = *((_DWORD *)v47 + 38) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v47 + 14);
        v92 = ProfileIdFromPacketInbound;
        v100 = 1;
        if ( v48 )
          goto LABEL_82;
        if ( _InterlockedExchangeAdd(v47 + 38, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v47 + 18),
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v47);
      }
    }
    v49 = **(_DWORD **)a14;
    if ( !v49 )
      v49 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v50 = KfRaiseIrql(2u);
    memset(&v110, 0, sizeof(v110));
    _InterlockedIncrement(dword_1C01F7D88);
    if ( !KeTestSpinLock(&qword_1C01F7D80) )
    {
      _InterlockedDecrement(dword_1C01F7D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v110);
      _InterlockedIncrement(dword_1C01F7D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
    }
    v51 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v49 & (unsigned int)(dword_1C01F7D74 - 1)));
    v52 = *v51;
    if ( *v51 == v51 )
    {
LABEL_63:
      v53 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v53 = v52 - 6;
        if ( *((_DWORD *)v52 - 12) == v49 )
          break;
        v52 = (_QWORD *)*v52;
        if ( v52 == v51 )
          goto LABEL_63;
      }
      _InterlockedIncrement((volatile signed __int32 *)v53 + 8);
    }
    _InterlockedDecrement(dword_1C01F7D88);
    KeLowerIrql(v50);
    if ( !v53 )
      goto LABEL_83;
    v54 = KfRaiseIrql(2u);
    memset(&v111, 0, sizeof(v111));
    _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
    if ( !KeTestSpinLock(v53 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v53 + 18, &v111);
      _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v111);
    }
    v55 = (_QWORD *)v53[20];
    if ( v55 == v53 + 20 )
    {
LABEL_70:
      v56 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v56 = (volatile signed __int32 *)(v55 - 22);
        if ( *((_DWORD *)v55 - 42) == v36 )
          break;
        v55 = (_QWORD *)*v55;
        if ( v55 == v53 + 20 )
          goto LABEL_70;
      }
      _InterlockedIncrement(v56 + 38);
    }
    _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
    KeLowerIrql(v54);
    if ( *((int *)v53 + 8) <= 0 )
      goto LABEL_82;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v53 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v53[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v53);
    if ( !v56 )
    {
LABEL_83:
      v37 = 0;
      v39 = 0;
      goto LABEL_84;
    }
    v39 = 1;
    v37 = *((_DWORD *)v56 + 14);
    v95 = v37;
    if ( *((int *)v56 + 38) > 0 )
    {
      if ( _InterlockedExchangeAdd(v56 + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v56 + 18),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v56);
        v37 = v95;
        v39 = 1;
      }
LABEL_84:
      v38 = v100;
      if ( v100 )
      {
        if ( !v39 )
          goto LABEL_91;
      }
      else if ( v39 )
      {
        ProfileIdFromPacketInbound = v37;
        v92 = v37;
        goto LABEL_92;
      }
      if ( ProfileIdFromPacketInbound < v37 )
      {
        v92 = ProfileIdFromPacketInbound;
        goto LABEL_91;
      }
LABEL_90:
      ProfileIdFromPacketInbound = v37;
      v92 = v37;
LABEL_91:
      if ( v38 )
      {
        v29 = a14;
LABEL_95:
        v23 = a3;
        v21 = v104;
        goto LABEL_97;
      }
LABEL_92:
      v29 = a14;
      if ( !v39 )
      {
        ProfileIdFromPacketInbound = *(_DWORD *)(a14 + 56);
        v23 = a3;
        v21 = v104;
        v92 = ProfileIdFromPacketInbound;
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
    v34 = Context;
    v35 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)Context + 14);
      v92 = ProfileIdFromPacketInbound;
      IppDereferenceInterface(Context);
    }
    if ( v35 == -1073741802 || v35 == -1073741267 )
    {
      LOBYTE(v32) = 1;
      IppResolveNeighbor(v27, 0LL, v32, 0LL);
    }
    if ( !ProfileIdFromPacketInbound && *(_DWORD *)(*(_QWORD *)(a14 + 48) + 24LL) == 14 )
    {
      ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v34, v31, v32, v33);
      v92 = ProfileIdFromPacketInbound;
    }
  }
  else if ( v26 )
  {
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14);
    v92 = ProfileIdFromPacketInbound;
  }
LABEL_97:
  v57 = *(_QWORD *)(v29 + 16);
  v58 = 0;
  v113 = 0LL;
  v20 = (*(_BYTE *)(v23 + 296) & 1) == 0;
  v59 = v23 + 272;
  v112 = 0LL;
  if ( !v20 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      AleAcquireEndpointLock(v23, &v112);
      v62 = (__int64 *)(v23 + 280);
      if ( v23 != -280 )
      {
        while ( 1 )
        {
          v61 = *(v62 - 1);
          if ( v61 == v57 )
            break;
          v62 = (__int64 *)*v62;
          if ( !v62 )
            goto LABEL_113;
        }
        v63 = *((_DWORD *)v62 + 3);
        if ( v63 != ProfileIdFromPacketInbound )
        {
          v58 = 1;
          *((_WORD *)v62 + 4) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              WPP_GLOBAL_Control,
              v23,
              v61,
              v63,
              ProfileIdFromPacketInbound);
          }
        }
      }
LABEL_113:
      AleReleaseEndpointLock(v61, &v112);
    }
    else
    {
      v60 = *(unsigned int *)(v23 + 300);
      if ( ProfileIdFromPacketInbound != (_DWORD)v60 )
      {
        v58 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v60, v23, 0LL, v60, ProfileIdFromPacketInbound);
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
  if ( v58 )
  {
    v22 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !ProfileIdFromPacketInbound )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(v23 + 32) & 0x100000) == 0 && (*((_DWORD *)v101 + 9) & 0x800) != 0 )
  {
    v22 |= 0x80u;
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)v101 + 9, 0x800u, 0);
  }
  if ( (*v21 & 0x800000) != 0 )
  {
    v22 |= 0x4000u;
    WfpAleModifyFlagsAtomic(v21, 0x800000u, 0);
  }
  if ( v22 )
  {
    if ( (v22 & 1) != 0 )
      AleEdgeIFsFlushCache(v23, v94);
    v73 = a16;
LABEL_162:
    v74 = a11;
    v75 = a7;
    v76 = WfpAleReauthorizeConnection(
            v101,
            a10,
            a7,
            a6,
            a11,
            a8,
            v91,
            a9,
            a17,
            a18,
            a14,
            a15,
            v22,
            v73,
            a12,
            a13,
            a19,
            a20,
            (__int64)v105);
    if ( (v22 & 1) != 0 )
      *(_DWORD *)(v23 + 376) = v94;
    if ( v76 >= 0 )
    {
      v77 = 1;
    }
    else
    {
      if ( (v107 & 0x20000000) != 0 && v73 == 1 )
        v77 = 3;
      else
        v77 = 0;
      if ( (BYTE12(v106) & 1) != 0 )
        v77 = 2;
      v97 = v77;
    }
    if ( gCachePerInterfaceProfileCrossing )
      v78 = v22 & 8;
    else
      v78 = (v22 & 0xE) == 8;
    if ( v77 != 2 )
    {
      if ( !gCachePerInterfaceProfileCrossing && v78 )
      {
LABEL_209:
        if ( !v77 || v77 == 3 )
        {
          if ( *((_DWORD *)v101 + 6) != 6 || (v88 = *((_DWORD *)v101 + 8), (v88 & 0x10) != 0) )
          {
            if ( (*(_DWORD *)(v23 + 32) & 0x8800) == 0 )
              WfpAleCloseRemoteEndpointConnection(v23);
            return v77;
          }
          if ( (v88 & 0x800) == 0 )
          {
            v89 = v101[4] & 0x8020;
            if ( gDropTCPIfInterfaceDisconnected != 1 )
            {
              if ( v89 != 32 || !*(_DWORD *)(a14 + 40) )
                return v77;
              goto LABEL_219;
            }
            if ( v89 == 32 )
            {
LABEL_219:
              WfpAleModifyFlagsAtomic((volatile signed __int32 *)v101 + 8, 0x800u, 1);
              AleRequestTcpConnectionAbort(a2, a10, v75, v74, *(_DWORD *)(v90 + 28), a8);
            }
          }
        }
        return v77;
      }
      v79 = (*(_DWORD *)(v23 + 32) & 0x100000) == 0;
      if ( v77 == 1 )
        v80 = 1;
      else
        v80 = (v77 != 0) + 2;
      memset(&v115, 0, sizeof(v115));
      v81 = *(_QWORD *)(a14 + 16);
      if ( (*(_BYTE *)(v59 + 24) & 1) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &v115);
        while ( *(_DWORD *)(v23 + 8) )
          ;
        if ( *(_DWORD *)(v59 + 32) == v94 )
        {
          v82 = a16;
          v83 = a16 == v79;
          if ( *(_QWORD *)v59 )
          {
            if ( *(_QWORD *)v59 == v81 )
            {
              v84 = (_QWORD *)v59;
            }
            else
            {
              v85 = *(_QWORD **)(v59 + 8);
              if ( v85 )
              {
                while ( 1 )
                {
                  v84 = v85 - 1;
                  if ( *(v85 - 1) == v81 )
                    break;
                  v85 = (_QWORD *)*v85;
                  if ( !v85 )
                    goto LABEL_193;
                }
              }
              else
              {
LABEL_193:
                v84 = 0LL;
              }
              v82 = a16;
            }
            v103 = v84;
            if ( v84 )
            {
              if ( v82 == 1 )
              {
                *((_BYTE *)v84 + 16) = v80;
                if ( v79 == 1 )
                  *((_BYTE *)v84 + 17) = v80;
              }
              else
              {
                *((_BYTE *)v84 + 17) = v80;
                if ( v82 == v79 )
                  *((_BYTE *)v84 + 16) = v80;
              }
              *((_DWORD *)v84 + 5) = v92;
            }
            else if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v103) )
            {
              v86 = v103;
              if ( v103 )
              {
                *v103 = 0LL;
                v86[2] = 0LL;
                *v86 = v81;
                AlepEdgeIFCacheAction((_DWORD)v86, a16, v80, v83, v92);
                *++v87 = *(_QWORD *)(v59 + 8);
                *(_QWORD *)(v59 + 8) = v87;
              }
            }
          }
          else
          {
            *(_QWORD *)v59 = v81;
            AlepEdgeIFCacheAction(v59, a16, v80, v83, v92);
          }
          v23 = a3;
        }
        KeReleaseInStackQueuedSpinLock(&v115);
      }
      v77 = v97;
      v75 = a7;
      v74 = a11;
    }
    if ( !v78 )
      return v77;
    goto LABEL_209;
  }
  v64 = a14;
  v65 = 0;
  v66 = 0;
  v20 = (*(_BYTE *)(v23 + 296) & 1) == 0;
  v67 = *(_QWORD *)(a14 + 16);
  memset(&v114, 0, sizeof(v114));
  if ( v20 )
  {
LABEL_156:
    v73 = a16;
    v22 = 2;
    if ( a16 != 1 )
      v22 = 4;
    goto LABEL_162;
  }
  if ( *(_DWORD *)(v23 + 304) == v94 && *(_QWORD *)v59 == v67 )
  {
    v68 = a16 == 1 ? *(_BYTE *)(v23 + 288) : *(_BYTE *)(v23 + 289);
    if ( v68 )
    {
      v65 = v68;
      if ( *(_DWORD *)(v23 + 304) == v94 )
        goto LABEL_151;
    }
  }
  v69 = v65;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v114);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  if ( *(_DWORD *)(v59 + 32) == v94 )
  {
    if ( *(_QWORD *)v59 != v67 )
    {
      v71 = *(_QWORD **)(v59 + 8);
      if ( !v71 )
        goto LABEL_149;
      while ( *(v71 - 1) != v67 )
      {
        v71 = (_QWORD *)*v71;
        if ( !v71 )
          goto LABEL_149;
      }
    }
    if ( a16 == 1 )
      v70 = *(_BYTE *)(v59 + 16);
    else
      v70 = *(_BYTE *)(v59 + 17);
    v65 = v70;
    v66 = v70 != 0;
    if ( !v70 )
      v65 = v69;
  }
LABEL_149:
  KeReleaseInStackQueuedSpinLock(&v114);
  v23 = a3;
  if ( !v66 )
    goto LABEL_156;
  v64 = a14;
LABEL_151:
  if ( v65 == 1 )
    return 1LL;
  LODWORD(v105[0]) = 4097;
  WfpAleReauthorizeConnection(
    v101,
    a10,
    a7,
    a6,
    a11,
    a8,
    v91,
    a9,
    a17,
    a18,
    v64,
    a15,
    0,
    a16,
    a12,
    a13,
    a19,
    0LL,
    (__int64)v105);
  result = 3LL;
  if ( v65 == 2 )
    return 0LL;
  return result;
}
