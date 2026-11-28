/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C00417A0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0041010 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C0121758 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     AleEdgeIFsFlushCache @ 0x1C0009870 (AleEdgeIFsFlushCache.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028C74 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     WfpAleReauthorizeConnection @ 0x1C0042510 (WfpAleReauthorizeConnection.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C006B2D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0124FC0 (WfpAleModifyFlagsAtomic.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0131548 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0136210 (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E55C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpQueryForSingleProfile @ 0x1C01C09DC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C0A8C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        KSPIN_LOCK *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned __int16 a7,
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
  volatile signed __int32 *v20; // r14
  unsigned int v21; // esi
  bool v22; // zf
  int v23; // r12d
  __int64 v24; // r15
  unsigned __int16 v25; // bx
  unsigned __int16 v26; // di
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // r10
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v31; // rdx
  PVOID v32; // rcx
  int v33; // edi
  unsigned int v34; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  unsigned int v36; // edx
  int v37; // r9d
  int ThreadObjectCompartmentId; // edi
  KIRQL v39; // r14
  _QWORD **v40; // rcx
  _QWORD *v41; // rax
  _QWORD *v42; // rbx
  KIRQL v43; // r14
  _QWORD *v44; // rax
  volatile signed __int32 *v45; // rdi
  bool v46; // cc
  int v47; // ebx
  KIRQL v48; // r14
  _QWORD **v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rdi
  KIRQL v52; // r14
  _QWORD *v53; // rax
  volatile signed __int32 *v54; // rbx
  _QWORD *v55; // rbx
  __int64 v56; // rsi
  char v57; // di
  bool v58; // r14
  char v59; // al
  char v60; // r12
  char v61; // al
  _QWORD *v62; // rax
  __int64 result; // rax
  int v64; // eax
  __int64 v65; // r8
  int v66; // ecx
  bool v67; // al
  int v68; // esi
  char v69; // di
  __int64 v70; // r14
  _QWORD *v71; // rcx
  _QWORD *v72; // rax
  _OWORD *v73; // rcx
  _QWORD *v74; // rcx
  _QWORD *v75; // rcx
  int v76; // eax
  int v77; // eax
  __int64 v78; // r9
  int v79; // [rsp+48h] [rbp-E8h]
  unsigned __int16 v80; // [rsp+B0h] [rbp-80h]
  int v81; // [rsp+B4h] [rbp-7Ch]
  unsigned int v82; // [rsp+B8h] [rbp-78h]
  int v83; // [rsp+C4h] [rbp-6Ch] BYREF
  int v84; // [rsp+C8h] [rbp-68h] BYREF
  int v85; // [rsp+CCh] [rbp-64h]
  int v86; // [rsp+D0h] [rbp-60h]
  unsigned int v87; // [rsp+D4h] [rbp-5Ch]
  PKSPIN_LOCK SpinLock; // [rsp+D8h] [rbp-58h]
  PVOID Context; // [rsp+E0h] [rbp-50h] BYREF
  _OWORD *v90; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v91[2]; // [rsp+F0h] [rbp-40h] BYREF
  __int128 v92; // [rsp+100h] [rbp-30h]
  __int64 v93; // [rsp+110h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v95; // [rsp+130h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+148h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v97; // [rsp+160h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v98; // [rsp+178h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v99; // [rsp+190h] [rbp+60h] BYREF

  v20 = (volatile signed __int32 *)(a3 + 36);
  v21 = 0;
  v80 = a2;
  SpinLock = a1;
  v22 = (*(_DWORD *)(a3 + 36) & 0x80000) == 0;
  v23 = a4;
  v87 = 1;
  v24 = a3;
  v81 = 0;
  *(_OWORD *)v91 = 0LL;
  v93 = 0LL;
  v92 = 0LL;
  if ( !v22 )
  {
    v23 = a4 | 0x200;
    WfpAleModifyFlagsAtomic(v20, 0x80000LL, 0LL);
  }
  v83 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v83)
      || (v81 = v83, v83 != *(_DWORD *)(a5 + 48)) )
    {
      v23 |= 1u;
    }
  }
  v25 = 82;
  v26 = 85;
  if ( *(_WORD *)(v24 + 40) != 2 )
  {
    v25 = 86;
    v26 = 89;
  }
  if ( v25 <= v26 )
  {
    while ( 1 )
    {
      v84 = 0;
      KfdGetLayerPreclassifyEpoch(v25, &v84);
      if ( v84 != *(_DWORD *)(v24 + 4LL * ((v25 - 82) % 4) + 384) )
        break;
      if ( ++v25 > v26 )
        goto LABEL_14;
    }
    v23 |= 0x8000u;
  }
LABEL_14:
  if ( a16 == 1 || (v27 = 0LL, a16) )
  {
    v27 = a13;
    v28 = 0LL;
    if ( a16 != 1 )
      v27 = 0LL;
  }
  else
  {
    v28 = a12;
  }
  v29 = a14;
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 48) + 20LL) != 131 )
  {
    if ( v28 || !v27 )
    {
      v21 = *(_DWORD *)(a14 + 56);
      goto LABEL_96;
    }
    v36 = 0;
    v37 = 0;
    v86 = 0;
    a3 = 0LL;
    v85 = *(_DWORD *)(v27 + 272);
    if ( !v85 )
      goto LABEL_87;
    ThreadObjectCompartmentId = **(_DWORD **)a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v39 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C01FD780);
    if ( !KeTestSpinLock(&qword_1C01FD778) )
    {
      _InterlockedDecrement(&dword_1C01FD780);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &LockHandle);
      _InterlockedIncrement(&dword_1C01FD780);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v40 = (_QWORD **)(qword_1C01FD770 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD76C - 1)));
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
    _InterlockedDecrement(&dword_1C01FD780);
    KeLowerIrql(v39);
    if ( v42 )
    {
      v43 = KfRaiseIrql(2u);
      memset(&v95, 0, sizeof(v95));
      _InterlockedIncrement((volatile signed __int32 *)v42 + 38);
      if ( !KeTestSpinLock(v42 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v42 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v42 + 18, &v95);
        _InterlockedIncrement((volatile signed __int32 *)v42 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v95);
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
          v45 = (volatile signed __int32 *)(v44 - 22);
          if ( *((_DWORD *)v44 - 42) == v85 )
            break;
          v44 = (_QWORD *)*v44;
          if ( v44 == v42 + 20 )
            goto LABEL_48;
        }
        _InterlockedIncrement(v45 + 38);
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
        v21 = *((_DWORD *)v45 + 14);
        v86 = 1;
        if ( v46 )
          goto LABEL_82;
        if ( _InterlockedExchangeAdd(v45 + 38, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v45 + 18),
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v45);
      }
    }
    v47 = **(_DWORD **)a14;
    if ( !v47 )
      v47 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v48 = KfRaiseIrql(2u);
    memset(&v96, 0, sizeof(v96));
    _InterlockedIncrement(&dword_1C01F8550);
    if ( !KeTestSpinLock(&qword_1C01F8548) )
    {
      _InterlockedDecrement(&dword_1C01F8550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v96);
      _InterlockedIncrement(&dword_1C01F8550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v96);
    }
    v49 = (_QWORD **)(qword_1C01F8540 + 16LL * (v47 & (unsigned int)(dword_1C01F853C - 1)));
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
    _InterlockedDecrement(&dword_1C01F8550);
    KeLowerIrql(v48);
    if ( !v51 )
      goto LABEL_83;
    v52 = KfRaiseIrql(2u);
    memset(&v97, 0, sizeof(v97));
    _InterlockedIncrement((volatile signed __int32 *)v51 + 38);
    if ( !KeTestSpinLock(v51 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v51 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v51 + 18, &v97);
      _InterlockedIncrement((volatile signed __int32 *)v51 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v97);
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
        v54 = (volatile signed __int32 *)(v53 - 22);
        if ( *((_DWORD *)v53 - 42) == v85 )
          break;
        v53 = (_QWORD *)*v53;
        if ( v53 == v51 + 20 )
          goto LABEL_70;
      }
      _InterlockedIncrement(v54 + 38);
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
      v36 = 0;
      a3 = 0LL;
      goto LABEL_84;
    }
    a3 = 1LL;
    v36 = *((_DWORD *)v54 + 14);
    v82 = v36;
    if ( *((int *)v54 + 38) > 0 )
    {
      if ( _InterlockedExchangeAdd(v54 + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v54 + 18),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v54);
        v36 = v82;
        a3 = 1LL;
      }
LABEL_84:
      v37 = v86;
      if ( v86 )
      {
        if ( !(_DWORD)a3 )
          goto LABEL_88;
      }
      else if ( (_DWORD)a3 )
      {
        v21 = v36;
        goto LABEL_89;
      }
      if ( v21 < v36 )
      {
LABEL_88:
        if ( v37 )
        {
          v29 = a14;
          goto LABEL_94;
        }
LABEL_89:
        v29 = a14;
        if ( !(_DWORD)a3 )
        {
          v21 = *(_DWORD *)(a14 + 56);
          v20 = (volatile signed __int32 *)(v24 + 36);
          goto LABEL_96;
        }
LABEL_94:
        v20 = (volatile signed __int32 *)(v24 + 36);
        goto LABEL_96;
      }
LABEL_87:
      v21 = v36;
      goto LABEL_88;
    }
LABEL_82:
    KeBugCheck(0x1Cu);
  }
  if ( v28 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           a14,
                                           a10,
                                           0,
                                           v28,
                                           (__int64)&Context,
                                           0LL);
    v32 = Context;
    v33 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v21 = *((_DWORD *)Context + 14);
      IppDereferenceInterface(Context);
    }
    if ( v33 == -1073741802 || v33 == -1073741267 )
      IppResolveNeighbor(v28, 0LL, 1, 0);
    v29 = a14;
    if ( !v21 && *(_DWORD *)(*(_QWORD *)(a14 + 48) + 24LL) == 14 )
    {
      v34 = WfpQueryForSingleProfile(v32, v31);
      v29 = a14;
      v21 = v34;
    }
  }
  else if ( v27 )
  {
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a14, a2, v27);
    v29 = a14;
    v21 = ProfileIdFromPacketInbound;
  }
LABEL_96:
  v55 = (_QWORD *)(v24 + 272);
  LOBYTE(a3) = (*(_BYTE *)(v24 + 296) & 1) != 0 && v21 != *(_DWORD *)(v24 + 300);
  if ( (*v20 & 0x8000) != 0 && v21 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v24 + 272, v21, a3) )
    _InterlockedAnd(v20, 0xFFFF7FFF);
  if ( (_BYTE)a3 )
  {
    v23 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !v21 )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(v24 + 32) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 9) & 0x800) != 0 )
  {
    v23 |= 0x80u;
    WfpAleModifyFlagsAtomic((char *)SpinLock + 36, 2048LL, 0LL);
  }
  if ( (*v20 & 0x800000) != 0 )
  {
    v23 |= 0x4000u;
    WfpAleModifyFlagsAtomic(v20, 0x800000LL, 0LL);
  }
  if ( v23 )
  {
    if ( (v23 & 1) != 0 )
      AleEdgeIFsFlushCache(v24 + 272, v24, v81);
    goto LABEL_147;
  }
  v56 = *(_QWORD *)(v29 + 16);
  v57 = 0;
  v58 = 0;
  v22 = (*(_BYTE *)(v24 + 296) & 1) == 0;
  memset(&v98, 0, sizeof(v98));
  if ( v22 )
  {
LABEL_142:
    v23 = 2;
    if ( a16 != 1 )
      v23 = 4;
LABEL_147:
    v64 = WfpAleReauthorizeConnection(
            SpinLock,
            a10,
            a7,
            a6,
            a11,
            a8,
            v79,
            a9,
            a17,
            a18,
            a14,
            a15,
            v23,
            a16,
            a12,
            a13,
            a19,
            a20,
            (__int64)v91);
    if ( (v23 & 1) != 0 )
      *(_DWORD *)(v24 + 376) = v81;
    if ( v64 >= 0 )
    {
      v66 = 1;
    }
    else
    {
      if ( (v93 & 0x20000000) != 0 && a16 == 1 )
        v66 = 3;
      else
        v66 = 0;
      if ( (BYTE12(v92) & 1) != 0 )
        v66 = 2;
      v87 = v66;
    }
    v67 = (v23 & 8) != 0 && (v23 & 6) == 0;
    if ( v66 == 2 )
      return v87;
    if ( v67 )
    {
      if ( !v66 || v66 == 3 )
      {
        if ( *((_DWORD *)SpinLock + 6) != 6 || (v76 = *((_DWORD *)SpinLock + 8), (v76 & 0x10) != 0) )
        {
          if ( (*(_DWORD *)(v24 + 32) & 0x8800) == 0 )
            WfpAleCloseRemoteEndpointConnection(v24);
          return v87;
        }
        if ( (v76 & 0x800) == 0 )
        {
          v77 = SpinLock[4] & 0x8020;
          if ( gDropTCPIfInterfaceDisconnected == 1 )
          {
            if ( v77 != 32 )
              return v87;
          }
          else if ( v77 != 32 || !*(_DWORD *)(a14 + 40) )
          {
            return v87;
          }
          LOBYTE(v65) = 1;
          WfpAleModifyFlagsAtomic(SpinLock + 4, 2048LL, v65);
          AleRequestTcpConnectionAbort(v80, a10, a7, a11, *(_DWORD *)(v78 + 28), a8);
        }
      }
      return v87;
    }
    v68 = (*(_DWORD *)(v24 + 32) & 0x100000) == 0;
    if ( v66 == 1 )
      v69 = 1;
    else
      v69 = (v66 != 0) + 2;
    memset(&v99, 0, sizeof(v99));
    v70 = *(_QWORD *)(a14 + 16);
    if ( (*(_BYTE *)(v24 + 296) & 1) == 0 )
      return v87;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &v99);
    while ( *(_DWORD *)(v24 + 8) )
      ;
    if ( *(_DWORD *)(v24 + 304) == v81 )
    {
      if ( !*v55 )
      {
        *v55 = v70;
        if ( a16 == 1 )
        {
          *(_BYTE *)(v24 + 288) = v69;
          if ( v68 == 1 )
            *(_BYTE *)(v24 + 289) = v69;
        }
        else
        {
          *(_BYTE *)(v24 + 289) = v69;
          if ( a16 == v68 )
            *(_BYTE *)(v24 + 288) = v69;
        }
        goto LABEL_196;
      }
      if ( *v55 == v70 )
      {
        v71 = (_QWORD *)(v24 + 272);
      }
      else
      {
        v72 = *(_QWORD **)(v24 + 280);
        if ( v72 )
        {
          while ( 1 )
          {
            v71 = v72 - 1;
            if ( *(v72 - 1) == v70 )
              break;
            v72 = (_QWORD *)*v72;
            if ( !v72 )
              goto LABEL_181;
          }
        }
        else
        {
LABEL_181:
          v71 = 0LL;
        }
      }
      v90 = v71;
      if ( v71 )
      {
        if ( a16 == 1 )
        {
          *((_BYTE *)v71 + 16) = v69;
          if ( v68 == 1 )
            *((_BYTE *)v71 + 17) = v69;
        }
        else
        {
          *((_BYTE *)v71 + 17) = v69;
          if ( a16 == v68 )
            *((_BYTE *)v71 + 16) = v69;
        }
        goto LABEL_196;
      }
      if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v90) )
      {
        v73 = v90;
        if ( v90 )
        {
          *v90 = 0LL;
          *((_QWORD *)v73 + 2) = 0LL;
          *(_QWORD *)v73 = v70;
          if ( a16 == 1 )
          {
            *((_BYTE *)v73 + 16) = v69;
            if ( v68 == 1 )
            {
              *((_BYTE *)v73 + 17) = v69;
              v74 = (_QWORD *)v73 + 1;
              *v74 = *(_QWORD *)(v24 + 280);
              *(_QWORD *)(v24 + 280) = v74;
              goto LABEL_196;
            }
          }
          else
          {
            *((_BYTE *)v73 + 17) = v69;
            if ( a16 == v68 )
              *((_BYTE *)v73 + 16) = v69;
          }
          v75 = (_QWORD *)v73 + 1;
          *v75 = *(_QWORD *)(v24 + 280);
          *(_QWORD *)(v24 + 280) = v75;
        }
      }
    }
LABEL_196:
    KeReleaseInStackQueuedSpinLock(&v99);
    return v87;
  }
  if ( *(_DWORD *)(v24 + 304) == v81 && *v55 == v56 )
  {
    v59 = a16 == 1 ? *(_BYTE *)(v24 + 288) : *(_BYTE *)(v24 + 289);
    if ( v59 )
    {
      v57 = v59;
      if ( *(_DWORD *)(v24 + 304) == v81 )
        goto LABEL_137;
    }
  }
  v60 = v57;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &v98);
  while ( *(_DWORD *)(v24 + 8) )
    ;
  if ( *(_DWORD *)(v24 + 304) == v81 )
  {
    if ( *v55 != v56 )
    {
      v62 = *(_QWORD **)(v24 + 280);
      if ( !v62 )
        goto LABEL_135;
      while ( *(v62 - 1) != v56 )
      {
        v62 = (_QWORD *)*v62;
        if ( !v62 )
          goto LABEL_135;
      }
    }
    if ( a16 == 1 )
      v61 = *(_BYTE *)(v24 + 288);
    else
      v61 = *(_BYTE *)(v24 + 289);
    v57 = v61;
    v58 = v61 != 0;
    if ( !v61 )
      v57 = v60;
  }
LABEL_135:
  KeReleaseInStackQueuedSpinLock(&v98);
  if ( !v58 )
    goto LABEL_142;
  v29 = a14;
LABEL_137:
  if ( v57 == 1 )
    return 1LL;
  LODWORD(v91[0]) = 4097;
  WfpAleReauthorizeConnection(
    SpinLock,
    a10,
    a7,
    a6,
    a11,
    a8,
    v79,
    a9,
    a17,
    a18,
    v29,
    a15,
    0,
    a16,
    a12,
    a13,
    a19,
    0LL,
    (__int64)v91);
  result = 3LL;
  if ( v57 == 2 )
    return 0LL;
  return result;
}
