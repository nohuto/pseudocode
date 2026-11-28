/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C0017060
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D448 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00158E0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018120 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C004A174 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C002AA84 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     WfpQueryForSingleProfile @ 0x1C01BF2FC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01BF3AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall AlepFillEdgeInterfaceRelatedFields(
        __int64 a1,
        unsigned __int16 *a2,
        int **a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        __int64 a12)
{
  int **v12; // r10
  unsigned int ProfileIdFromPacketInbound; // ebp
  int v15; // esi
  int v16; // eax
  unsigned int v17; // r13d
  int v18; // ecx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v20; // r14
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  _QWORD *v24; // rax
  volatile signed __int32 *v25; // rbx
  int v26; // ebx
  _QWORD **v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rdi
  _QWORD *v30; // rax
  volatile signed __int32 *v31; // rbx
  __int64 result; // rax
  int v33; // ebp
  __int64 v34; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  PVOID v39; // rcx
  int v40; // esi
  int v41; // [rsp+34h] [rbp-A4h]
  PVOID Context; // [rsp+38h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+88h] [rbp-50h] BYREF
  KIRQL v47; // [rsp+E0h] [rbp+8h]
  KIRQL v48; // [rsp+E0h] [rbp+8h]
  KIRQL v49; // [rsp+E0h] [rbp+8h]

  v12 = a3;
  if ( a3 )
  {
    ProfileIdFromPacketInbound = 0;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[20] + 8) = a8;
    *(_DWORD *)(a12 + 16LL * a2[21]) = 4;
    *(_QWORD *)(a12 + 16LL * a2[21] + 8) = a3 + 2;
    *(_DWORD *)(a12 + 16LL * a2[22]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[22] + 8) = a3[6][5];
    *(_DWORD *)(a12 + 16LL * a2[23]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[23] + 8) = a3[6][6];
    *(_DWORD *)(a12 + 16LL * a2[24]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[24] + 8) = *((_DWORD *)a3 + 2);
    *(_DWORD *)(a12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 3;
    if ( a3[6][5] == 131 )
    {
      if ( a4 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a3);
      goto LABEL_55;
    }
    if ( !a4 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a3 + 14);
      goto LABEL_55;
    }
    v15 = *(_DWORD *)(a4 + 272);
    v16 = 0;
    v41 = 0;
    v17 = 0;
    v18 = 0;
    if ( v15 )
    {
      ThreadObjectCompartmentId = **a3;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v20 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(&dword_1C01FD7F8);
      if ( !KeTestSpinLock(&qword_1C01FD7F0) )
      {
        _InterlockedDecrement(&dword_1C01FD7F8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD7F0, &LockHandle);
        _InterlockedIncrement(&dword_1C01FD7F8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v21 = (_QWORD **)(qword_1C01FD7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD7E4 - 1)));
      v22 = *v21;
      if ( *v21 == v21 )
      {
LABEL_63:
        v23 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v23 = v22 - 6;
          if ( *((_DWORD *)v22 - 12) == ThreadObjectCompartmentId )
            break;
          v22 = (_QWORD *)*v22;
          if ( v22 == v21 )
            goto LABEL_63;
        }
        _InterlockedIncrement((volatile signed __int32 *)v23 + 8);
      }
      _InterlockedDecrement(&dword_1C01FD7F8);
      KeLowerIrql(v20);
      if ( v23 )
      {
        v47 = KfRaiseIrql(2u);
        memset(&v44, 0, sizeof(v44));
        _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
        if ( !KeTestSpinLock(v23 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 18, &v44);
          _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
        }
        v24 = (_QWORD *)v23[20];
        if ( v24 == v23 + 20 )
        {
LABEL_64:
          v25 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v25 = (volatile signed __int32 *)(v24 - 22);
            if ( *((_DWORD *)v24 - 42) == v15 )
              break;
            v24 = (_QWORD *)*v24;
            if ( v24 == v23 + 20 )
              goto LABEL_64;
          }
          _InterlockedIncrement(v25 + 38);
        }
        _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
        KeLowerIrql(v47);
        if ( *((int *)v23 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v23[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v23);
        if ( v25 )
        {
          v17 = *((_DWORD *)v25 + 14);
          v41 = 1;
          if ( *((int *)v25 + 38) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v25 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v25 + 18),
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v25);
        }
      }
      v26 = **a3;
      if ( !v26 )
        v26 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v48 = KfRaiseIrql(2u);
      memset(&v45, 0, sizeof(v45));
      _InterlockedIncrement(dword_1C01F7D88);
      if ( !KeTestSpinLock(&qword_1C01F7D80) )
      {
        _InterlockedDecrement(dword_1C01F7D88);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v45);
        _InterlockedIncrement(dword_1C01F7D88);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      }
      v27 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v26 & (unsigned int)(dword_1C01F7D74 - 1)));
      v28 = *v27;
      if ( *v27 == v27 )
      {
LABEL_68:
        v29 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v29 = v28 - 6;
          if ( *((_DWORD *)v28 - 12) == v26 )
            break;
          v28 = (_QWORD *)*v28;
          if ( v28 == v27 )
            goto LABEL_68;
        }
        _InterlockedIncrement((volatile signed __int32 *)v29 + 8);
      }
      _InterlockedDecrement(dword_1C01F7D88);
      KeLowerIrql(v48);
      if ( !v29 )
        goto LABEL_72;
      v49 = KfRaiseIrql(2u);
      memset(&v46, 0, sizeof(v46));
      _InterlockedIncrement((volatile signed __int32 *)v29 + 38);
      if ( !KeTestSpinLock(v29 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v29 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v29 + 18, &v46);
        _InterlockedIncrement((volatile signed __int32 *)v29 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
      }
      v30 = (_QWORD *)v29[20];
      if ( v30 == v29 + 20 )
      {
LABEL_69:
        v31 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v31 = (volatile signed __int32 *)(v30 - 22);
          if ( *((_DWORD *)v30 - 42) == v15 )
            break;
          v30 = (_QWORD *)*v30;
          if ( v30 == v29 + 20 )
            goto LABEL_69;
        }
        _InterlockedIncrement(v31 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v29 + 38);
      KeLowerIrql(v49);
      if ( *((int *)v29 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v29[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v29);
      if ( v31 )
      {
        v18 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v31 + 14);
        if ( *((int *)v31 + 38) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v31 + 38, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v31 + 18),
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v31);
          v18 = 1;
        }
      }
      else
      {
LABEL_72:
        v18 = 0;
      }
      v16 = v41;
      if ( v41 )
      {
        if ( !v18 )
        {
          v12 = a3;
LABEL_53:
          if ( v16 )
          {
LABEL_54:
            ProfileIdFromPacketInbound = v17;
LABEL_55:
            *(_DWORD *)(a12 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
            *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
            result = a11;
            *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
            return result;
          }
LABEL_76:
          if ( !v18 )
            v17 = *((_DWORD *)v12 + 14);
          goto LABEL_54;
        }
      }
      else if ( v18 )
      {
        v12 = a3;
        v17 = ProfileIdFromPacketInbound;
        goto LABEL_76;
      }
      v12 = a3;
      if ( v17 < ProfileIdFromPacketInbound )
        goto LABEL_53;
    }
    v17 = ProfileIdFromPacketInbound;
    goto LABEL_53;
  }
  v33 = 0;
  *(_DWORD *)(a12 + 16LL * a2[21]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[22]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[23]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[24]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[20]) = 0;
  if ( a5 )
  {
    *(_DWORD *)(a12 + 16LL * a2[26]) = 4;
    v34 = 2LL * a2[26];
    Context = 0LL;
    *(_QWORD *)(a12 + 8 * v34 + 8) = a5 + 16;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[27] + 8) = *(_DWORD *)(*(_QWORD *)(a5 + 48) + 20LL);
    *(_DWORD *)(a12 + 16LL * a2[28]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[28] + 8) = *(_DWORD *)(*(_QWORD *)(a5 + 48) + 24LL);
    *(_DWORD *)(a12 + 16LL * a2[29]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[29] + 8) = *(_DWORD *)(a5 + 8);
    *(_DWORD *)(a12 + 16LL * a2[25]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[25] + 8) = a9;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(a5 + 48) + 20LL) == 131 )
    {
      if ( a7 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a5,
                                               a6,
                                               0,
                                               a7,
                                               (__int64)&Context,
                                               0LL);
        v39 = Context;
        v40 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v33 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( v40 == -1073741802 || v40 == -1073741267 )
        {
          LOBYTE(v37) = 1;
          IppResolveNeighbor(a7, 0LL, v37, 0LL);
        }
        if ( !v33 && *(_DWORD *)(*(_QWORD *)(a5 + 48) + 24LL) == 14 )
          v33 = WfpQueryForSingleProfile(v39, v36, v37, v38);
      }
    }
    else
    {
      v33 = *(_DWORD *)(a5 + 56);
    }
    *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v33;
    *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
  }
  else
  {
    *(_DWORD *)(a12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
  }
  return result;
}
